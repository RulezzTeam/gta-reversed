# Function: `RenderEntity`

> **Qualified Name:** `CVisibilityPlugins::RenderEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fbcb4` |
| **Signature** | `void RenderEntity(void * pObj, float dist)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 163 |
| **Body Range** | `0x7fbcb4` .. `0x7fbf3f` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1869
DWARF DIE: 12efea4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fbcb4
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void RenderEntity(void * pObj, float dist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RenderOneNonRoad @ 0x31b130 | CRenderer
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: emu_EnableAlphaModulate @ 0x3266e0 | (global)
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * CALLEE: emu_DisableAlphaModulate @ 0x31ede0 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: ulong | ulong
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* VisibilityPlugins.cpp:1869
   DWARF DIE: 12efea4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVisibilityPlugins::RenderEntity(void *pObj,float dist)

{
  byte bVar1;
  uint uVar2;
  void *value;
  ulong uVar3;
  RpAtomic *atomic;
  CBaseModelInfo *pCVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int local_44;
  
                    /* Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: CEntity * pEntity@[???] */
                    /* Begin: inline RwObject * GetRwObject(CEntity * this) */
  if (*(long *)((long)pObj + 0x20) != 0) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar4 = CModelInfo::ms_modelInfoPtrs[*(short *)((long)pObj + 0x32)];
    if (((byte)pCVar4->m_flags >> 3 & 1) != 0) {
      RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
    }
    if (*(char *)((long)pObj + 0x29) < '\0') {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 alpha@[???]
                       Unresolved local var: bool bResetColours@[???] */
      RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x0);
                    /* Begin: inline int32 CalculateFadingAtomicAlpha(CBaseModelInfo * pModelInfo,
                       CEntity * pEntity, float dist)
                       Unresolved local var: float fadeDist@[???]
                       Unresolved local var: float lodDist@[???]
                       Unresolved local var: float ratio@[???]
                       Begin: inline float GetFadeDistMult(void) */
                    /* Begin: inline float GetLodDistance(CBaseModelInfo * this) */
      fVar6 = FadeDistMult * 22.0;
      fVar8 = (float)NEON_fminnm(pCVar4->m_lodDistance * TheCamera.LODDistMultiplier,
                                 CRenderer::ms_fFarClipPlane +
                                 (pCVar4->m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius);
      fVar7 = fVar6;
      if (*(long *)((long)pObj + 0x50) == 0) {
                    /* Begin: lexical_block_2_0_5
                       Unresolved local var: float lodDistUnscaled@[???] */
                    /* Begin: inline float Min(float v1, float v2) */
        fVar9 = (float)NEON_fminnm(pCVar4->m_lodDistance,fVar8);
        if (150.0 < fVar9) {
          fVar7 = fVar9 / 15.0 + 10.0;
        }
        uVar3 = *(ulong *)((long)pObj + 0x28);
        if (((uint)uVar3 >> 8 & 1) != 0) {
                    /* Begin: inline float GetLowLodDistanceScale(void) */
          fVar8 = fVar8 * CRenderer::ms_lowLodDistScale;
        }
      }
      else {
        uVar3 = *(ulong *)((long)pObj + 0x28);
      }
      bVar1 = pCVar4->m_alpha;
      fVar7 = (float)NEON_fminnm((((fVar6 + fVar8) - dist) / fVar7) * 0.8,0x3f800000);
      *(ulong *)((long)pObj + 0x28) = uVar3 | 0x2000;
      if (((uint)uVar3 >> 0x1b & 1) == 0) {
        RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
      }
      iVar5 = (int)(fVar7 * (float)bVar1);
      uVar2 = (**(code **)(*(long *)pObj + 0xa0))(pObj);
      atomic = *(RpAtomic **)((long)pObj + 0x20);
      if ((atomic->object).object.type == '\x01') {
                    /* Begin: inline void RenderFadingAtomic(CBaseModelInfo * pModelInfo, RpAtomic *
                       pAtomic, int32 alpha)
                       Begin: inline void SetupRenderFadingAtomic(CBaseModelInfo * pModelInfo, int32
                       alpha) */
        if (((byte)pCVar4->m_flags >> 2 & 1) != 0) {
          RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
        }
                    /* Begin: inline void RenderAtomicWithAlpha(RpAtomic * pAtomic, int32 alpha) */
        emu_EnableAlphaModulate((float)(float16)ZEXT416((uint)((float)iVar5 / 255.0)));
        AtomicDefaultRenderCallBack(atomic);
        emu_DisableAlphaModulate();
                    /* Begin: inline void RenderFadingClump(CBaseModelInfo * pModelInfo, RpClump *
                       pClump, int32 alpha)
                       Begin: inline void ResetRenderFadingAtomic(CBaseModelInfo * pModelInfo) */
        bVar1 = (byte)pCVar4->m_flags;
      }
      else {
                    /* Begin: inline void SetupRenderFadingAtomic(CBaseModelInfo * pModelInfo, int32
                       alpha) */
        local_44 = iVar5;
        if (((byte)pCVar4->m_flags >> 2 & 1) != 0) {
          RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
        }
        RpClumpForAllAtomics((RpClump *)atomic,RenderAtomicWithAlphaCB,&local_44);
        bVar1 = (byte)pCVar4->m_flags;
      }
      if ((bVar1 >> 2 & 1) != 0) {
        RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
      }
      (**(code **)(*(long *)pObj + 0xa8))(pObj,uVar2 & 1);
      uVar3 = *(ulong *)((long)pObj + 0x28);
      *(ulong *)((long)pObj + 0x28) = uVar3 & 0xffffffffffffdfff;
      if (((uint)uVar3 >> 0x1b & 1) == 0) {
        RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x2);
      }
      bVar1 = (byte)pCVar4->m_flags;
    }
    else {
      if ((CGame::currArea == AREA_MAIN_MAP) && (((byte)pCVar4->m_flags >> 3 & 1) == 0)) {
        value = (void *)0x64;
      }
      else {
        value = (void *)0x0;
      }
      RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,value);
      CRenderer::RenderOneNonRoad(pObj);
      bVar1 = (byte)pCVar4->m_flags;
    }
    if ((bVar1 >> 3 & 1) != 0) {
      RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fbcd4` | **INT_ADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (const, 0x20, 8)` | Integer addition |
| 1 | `0x7fbcd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7fbcd4` | **CAST** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x7fbcd4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 4 | `0x7fbcdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x7fbcdc` | **CBRANCH** | `` | `(ram, 0x7fbf24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7fbce4` | **INT_ADD** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (const, 0x32, 8)` | Integer addition |
| 7 | `0x7fbce4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x7fbce4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x7fbce4` | **CAST** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x7fbce4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 11 | `0x7fbcec` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x7fbcec` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7fbcec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f0, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7fbcf0` | **LOAD** | `(unique, 0x100001d8, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x7fbcf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7fbcf0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001d8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x7fbcf4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x7fbcf4` | **CBRANCH** | `` | `(ram, 0x7fbd04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7fbcf4` | **INT_RIGHT** | `(unique, 0x100000c2, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x7fbcf4` | **INT_AND** | `(unique, 0x100000c3, 1)` | `(unique, 0x100000c2, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x7fbd00` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 22 | `0x7fbd00` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7fbd00` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7fbd00` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7fbd00` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7fbd00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7fbd00` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7fbd04` | **INT_ADD** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x29, 8)` | Integer addition |
| 29 | `0x7fbd04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x7fbd04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7fbd04` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7fbd04` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7fbd04` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7fbd04` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7fbd04` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7fbd04` | **CAST** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x7fbd04` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 38 | `0x7fbd08` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 39 | `0x7fbd08` | **CBRANCH** | `` | `(ram, 0x7fbd30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7fbd18` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x7fbd18` | **CBRANCH** | `` | `(ram, 0x7fbd94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7fbd1c` | **LOAD** | `(unique, 0x100001da, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x7fbd1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7fbd1c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001da, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x7fbd20` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x7fbd20` | **CBRANCH** | `` | `(ram, 0x7fbd94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7fbd20` | **INT_RIGHT** | `(unique, 0x100000c6, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x7fbd20` | **INT_AND** | `(unique, 0x100000c7, 1)` | `(unique, 0x100000c6, 1), (const, 0x1, 1)` | Bitwise AND |
| 49 | `0x7fbd28` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x64, 8)` | Direct copy/assignment of a value |
| 50 | `0x7fbd2c` | **BRANCH** | `` | `(ram, 0x7fbd9c, 1)` | Unconditional jump to target address |
| 51 | `0x7fbd38` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8)` | Direct function call |
| 52 | `0x7fbd38` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7fbd38` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7fbd38` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7fbd38` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7fbd38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7fbd38` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7fbd48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x7fbd48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7fbd58` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x7fbd58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7fbd68` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x7fbd68` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7fbd68` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000166, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7fbd68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7fbd6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98636c, 4), (const, 0x41b00000, 4)` | Floating-point multiplication |
| 67 | `0x7fbd74` | **INT_ADD** | `(unique, 0x10000234, 8)` | `(unique, 0x1000022c, 8), (const, 0x50, 8)` | Integer addition |
| 68 | `0x7fbd74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x7fbd74` | **CAST** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 70 | `0x7fbd74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 71 | `0x7fbd78` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (ram, 0xcba9c4, 4)` | Floating-point multiplication |
| 72 | `0x7fbd7c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0xccf8e0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 73 | `0x7fbd80` | **CALLOTHER** | `(unique, 0x1000023c, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 74 | `0x7fbd80` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| 75 | `0x7fbd84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x7fbd84` | **CBRANCH** | `` | `(ram, 0x7fbdb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7fbd84` | **COPY** | `(unique, 0x100001f8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 78 | `0x7fbd88` | **INT_ADD** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (const, 0x28, 8)` | Integer addition |
| 79 | `0x7fbd88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x7fbd88` | **CAST** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x7fbd88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 82 | `0x7fbd90` | **BRANCH** | `` | `(ram, 0x7fbdf4, 1)` | Unconditional jump to target address |
| 83 | `0x7fbd98` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x7fbd9c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (register, 0x4008, 8)` | Direct function call |
| 85 | `0x7fbd9c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7fbd9c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7fbd9c` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7fbd9c` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7fbd9c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7fbd9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7fbd9c` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7fbda4` | **CALL** | `` | `(ram, 0x31b130, 8), (register, 0x4000, 8)` | Direct function call |
| 93 | `0x7fbda4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7fbda4` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7fbda4` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7fbda4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7fbda4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7fbda4` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7fbda8` | **LOAD** | `(unique, 0x100001dc, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x7fbda8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7fbda8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001dc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x7fbdbc` | **CALLOTHER** | `(unique, 0x10000240, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 103 | `0x7fbdbc` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| 104 | `0x7fbdc8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43160000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 105 | `0x7fbdc8` | **CBRANCH** | `` | `(ram, 0x7fbddc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x7fbdd0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x41700000, 4)` | Floating-point division |
| 107 | `0x7fbdd8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 108 | `0x7fbddc` | **INT_ADD** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x28, 8)` | Integer addition |
| 109 | `0x7fbddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x7fbddc` | **MULTIEQUAL** | `(unique, 0x100000d4, 4)` | `(unique, 0x100001f8, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7fbddc` | **CAST** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 112 | `0x7fbddc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000024c, 8)` | Type cast without changing bit representation |
| 113 | `0x7fbde0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x7fbde0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 115 | `0x7fbde0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 116 | `0x7fbde0` | **CBRANCH** | `` | `(ram, 0x7fbdf4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7fbde0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x7fbdf0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0x986368, 4)` | Floating-point multiplication |
| 119 | `0x7fbdf4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7fbdf4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7fbdf4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100001f8, 4), (unique, 0x100000d4, 4), (unique, 0x100000d4...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7fbdfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 123 | `0x7fbe00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x7fbe00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7fbe04` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 126 | `0x7fbe08` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 127 | `0x7fbe10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 128 | `0x7fbe14` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x100000df, 4)` | P-code operation |
| 129 | `0x7fbe14` | **INT_ZEXT** | `(unique, 0x100000df, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x7fbe18` | **CALLOTHER** | `(unique, 0x10000264, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 131 | `0x7fbe18` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| 132 | `0x7fbe1c` | **INT_OR** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0x2000, 8)` | Bitwise OR |
| 133 | `0x7fbe20` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 134 | `0x7fbe24` | **INT_ADD** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x28, 8)` | Integer addition |
| 135 | `0x7fbe24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 136 | `0x7fbe24` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7fbe24` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7fbe24` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7fbe24` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7fbe24` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7fbe24` | **CAST** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 142 | `0x7fbe24` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000270, 8)` | Type cast without changing bit representation |
| 143 | `0x7fbe28` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| 144 | `0x7fbe28` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 145 | `0x7fbe28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 146 | `0x7fbe28` | **CBRANCH** | `` | `(ram, 0x7fbe38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x7fbe28` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x7fbe34` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 149 | `0x7fbe34` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7fbe34` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7fbe34` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7fbe34` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7fbe34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7fbe34` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7fbe38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 156 | `0x7fbe38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7fbe38` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7fbe38` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7fbe38` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7fbe38` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7fbe38` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7fbe38` | **CAST** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 163 | `0x7fbe40` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5100, 4)` | P-code operation |
| 164 | `0x7fbe44` | **INT_ADD** | `(unique, 0x10000280, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Integer addition |
| 165 | `0x7fbe44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x7fbe44` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8)` | Type cast without changing bit representation |
| 167 | `0x7fbe48` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 168 | `0x7fbe48` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7fbe48` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7fbe48` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7fbe48` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7fbe48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7fbe48` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7fbe4c` | **INT_ADD** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x20, 8)` | Integer addition |
| 175 | `0x7fbe4c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x7fbe4c` | **CAST** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 177 | `0x7fbe4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000290, 8)` | Type cast without changing bit representation |
| 178 | `0x7fbe54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8)` | Load value from memory address |
| 179 | `0x7fbe54` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7fbe54` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7fbe54` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7fbe58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 183 | `0x7fbe5c` | **CBRANCH** | `` | `(ram, 0x7fbea0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x7fbe60` | **LOAD** | `(unique, 0x100001de, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 185 | `0x7fbe60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7fbe60` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001de, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x7fbe64` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 188 | `0x7fbe64` | **CBRANCH** | `` | `(ram, 0x7fbe74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 189 | `0x7fbe64` | **INT_RIGHT** | `(unique, 0x100000ca, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 190 | `0x7fbe64` | **INT_AND** | `(unique, 0x100000cb, 1)` | `(unique, 0x100000ca, 1), (const, 0x1, 1)` | Bitwise AND |
| 191 | `0x7fbe70` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 192 | `0x7fbe70` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7fbe70` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7fbe70` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7fbe70` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7fbe70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7fbe70` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7fbe74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7fbe74` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7fbe74` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x7fbe74` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7fbe74` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7fbe74` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x7fbe7c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 205 | `0x7fbe80` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 206 | `0x7fbe80` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100002a0, 4)` | Zero-extend integer to a larger bit-width |
| 207 | `0x7fbe80` | **CAST** | `(unique, 0x100002a0, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 208 | `0x7fbe84` | **CALL** | `` | `(ram, 0x3266e0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 209 | `0x7fbe84` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100002a4, 16)` | P-code operation |
| 210 | `0x7fbe84` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7fbe84` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7fbe84` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7fbe84` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7fbe84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7fbe84` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7fbe84` | **CAST** | `(unique, 0x100002a4, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 217 | `0x7fbe8c` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x40a8, 8)` | Direct function call |
| 218 | `0x7fbe8c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7fbe8c` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7fbe8c` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7fbe8c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7fbe8c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7fbe8c` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7fbe90` | **CALL** | `` | `(ram, 0x31ede0, 8)` | Direct function call |
| 225 | `0x7fbe90` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7fbe90` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7fbe90` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7fbe90` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7fbe90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7fbe90` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7fbe94` | **LOAD** | `(unique, 0x100001e0, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 232 | `0x7fbe94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7fbe94` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001e0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 234 | `0x7fbea4` | **LOAD** | `(unique, 0x100001e2, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 235 | `0x7fbea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7fbea4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001e2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x7fbea8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cf, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 238 | `0x7fbea8` | **CBRANCH** | `` | `(ram, 0x7fbeb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 239 | `0x7fbea8` | **INT_RIGHT** | `(unique, 0x100000ce, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 240 | `0x7fbea8` | **INT_AND** | `(unique, 0x100000cf, 1)` | `(unique, 0x100000ce, 1), (const, 0x1, 1)` | Bitwise AND |
| 241 | `0x7fbea8` | **COPY** | `(unique, 0x100001f4, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 242 | `0x7fbeb4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 243 | `0x7fbeb4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100001f4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7fbeb4` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7fbeb4` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7fbeb4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7fbeb4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7fbeb4` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7fbeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100001f4, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7fbeb8` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7fbeb8` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7fbeb8` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7fbeb8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7fbeb8` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7fbec0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7fbec8` | **CALL** | `` | `(ram, 0x31d940, 8), (unique, 0x10000298, 8), (unique, 0x100000e8, 8),...` | Direct function call |
| 257 | `0x7fbec8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7fbec8` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7fbec8` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7fbec8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7fbec8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7fbec8` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7fbec8` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0x7fa134, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7fbec8` | **CAST** | `(unique, 0x10000298, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 265 | `0x7fbecc` | **LOAD** | `(unique, 0x100001e4, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 266 | `0x7fbecc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7fbecc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001e4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x7fbed0` | **INT_NOTEQUAL** | `(unique, 0x10000110, 1)` | `(unique, 0x10000142, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 269 | `0x7fbed0` | **CBRANCH** | `` | `(ram, 0x7fbee0, 1), (unique, 0x10000110, 1)` | Conditional branch based on boolean condition |
| 270 | `0x7fbed0` | **INT_RIGHT** | `(unique, 0x10000143, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 271 | `0x7fbed0` | **INT_AND** | `(unique, 0x10000142, 1)` | `(unique, 0x10000143, 1), (const, 0x1, 1)` | Bitwise AND |
| 272 | `0x7fbed0` | **MULTIEQUAL** | `(unique, 0x10000111, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7fbed0` | **MULTIEQUAL** | `(unique, 0x10000115, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7fbed0` | **MULTIEQUAL** | `(unique, 0x10000119, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7fbed0` | **MULTIEQUAL** | `(unique, 0x1000011d, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7fbed0` | **MULTIEQUAL** | `(unique, 0x10000121, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7fbed0` | **MULTIEQUAL** | `(unique, 0x10000125, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7fbed0` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7fbedc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 280 | `0x7fbedc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000111, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7fbedc` | **INDIRECT** | `(ram, 0x986368, 4)` | `(unique, 0x10000115, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7fbedc` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(unique, 0x10000119, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7fbedc` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(unique, 0x1000011d, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7fbedc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000121, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7fbedc` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(unique, 0x10000125, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7fbee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b4, 8)` | Load value from memory address |
| 287 | `0x7fbee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x10000111, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7fbee0` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (unique, 0x10000115, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7fbee0` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (unique, 0x10000119, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7fbee0` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (unique, 0x1000011d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7fbee0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (unique, 0x10000121, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7fbee0` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (unique, 0x10000125, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7fbee0` | **CAST** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 294 | `0x7fbee4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 295 | `0x7fbeec` | **INT_ADD** | `(unique, 0x100002bc, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Integer addition |
| 296 | `0x7fbeec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 297 | `0x7fbeec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002bc, 8)` | Type cast without changing bit representation |
| 298 | `0x7fbef0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x24300, 4)` | Indirect (virtual/computed) function call |
| 299 | `0x7fbef0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7fbef0` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7fbef0` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7fbef0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7fbef0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7fbef0` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7fbef4` | **INT_ADD** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (const, 0x28, 8)` | Integer addition |
| 306 | `0x7fbef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 307 | `0x7fbef4` | **CAST** | `(unique, 0x100002c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 308 | `0x7fbef4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| 309 | `0x7fbef8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffdfff, 8)` | Bitwise AND |
| 310 | `0x7fbefc` | **INT_ADD** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002d4, 8), (const, 0x28, 8)` | Integer addition |
| 311 | `0x7fbefc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 312 | `0x7fbefc` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7fbefc` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7fbefc` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7fbefc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7fbefc` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7fbefc` | **CAST** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 318 | `0x7fbefc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002dc, 8)` | Type cast without changing bit representation |
| 319 | `0x7fbf00` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| 320 | `0x7fbf00` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 321 | `0x7fbf00` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 322 | `0x7fbf00` | **CBRANCH** | `` | `(ram, 0x7fbf10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 323 | `0x7fbf00` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 324 | `0x7fbf0c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8)` | Direct function call |
| 325 | `0x7fbf0c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7fbf0c` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7fbf0c` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7fbf0c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7fbf0c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7fbf0c` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7fbf10` | **LOAD** | `(unique, 0x100001e6, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 332 | `0x7fbf10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x7fbf10` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x7fbf10` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x7fbf10` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x7fbf10` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x7fbf10` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x7fbf10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7fbf10` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001e6, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 340 | `0x7fbf14` | **INT_NOTEQUAL** | `(unique, 0x10000129, 1)` | `(unique, 0x10000144, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 341 | `0x7fbf14` | **CBRANCH** | `` | `(ram, 0x7fbf24, 1), (unique, 0x10000129, 1)` | Conditional branch based on boolean condition |
| 342 | `0x7fbf14` | **INT_RIGHT** | `(unique, 0x10000145, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 343 | `0x7fbf14` | **INT_AND** | `(unique, 0x10000144, 1)` | `(unique, 0x10000145, 1), (const, 0x1, 1)` | Bitwise AND |
| 344 | `0x7fbf14` | **MULTIEQUAL** | `(unique, 0x1000012a, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x7fbf14` | **MULTIEQUAL** | `(unique, 0x1000012e, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x7fbf14` | **MULTIEQUAL** | `(unique, 0x10000132, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x7fbf14` | **MULTIEQUAL** | `(unique, 0x10000136, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x7fbf14` | **MULTIEQUAL** | `(unique, 0x1000013a, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x7fbf14` | **MULTIEQUAL** | `(unique, 0x1000013e, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7fbf14` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x7fbf20` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 352 | `0x7fbf20` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000012a, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7fbf20` | **INDIRECT** | `(ram, 0x986368, 4)` | `(unique, 0x1000012e, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7fbf20` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(unique, 0x10000132, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7fbf20` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(unique, 0x10000136, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7fbf20` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x1000013a, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7fbf20` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(unique, 0x1000013e, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7fbf24` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4), (unique, 0x1000012e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7fbf24` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4), (unique, 0x10000132, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7fbf24` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (unique, 0x10000136, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7fbf24` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (unique, 0x1000013a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7fbf24` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (unique, 0x1000013e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7fbf3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 364 | `0x7fbf3c` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 365 | `0x7fbf3c` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 366 | `0x7fbf3c` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 367 | `0x7fbf3c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 368 | `0x7fbf3c` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| TRUNC | P-code operation |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4040, 8) | ? | — | 266 | 1038 | 772 |
| uVar3 | (register, 0x4040, 8) | ? | — | 219 | 1038 | 819 |
| uVar3 | (register, 0x4040, 8) | ? | — | 476 | 1038 | 562 |
| uVar3 | (register, 0x4040, 8) | ? | — | 367 | 1010 | 643 |
| atomic | (register, 0x40a8, 8) | ? | — | 294 | 2558 | 2264 |
| uVar2 | (register, 0x4000, 4) | ? | — | 292 | 358 | 66 |
| value | (register, 0x4008, 8) | ? | — | 91 | 972 | 881 |
| value | (register, 0x4008, 8) | ? | — | 88 | 972 | 884 |
| value | (register, 0x4008, 8) | ? | — | 145 | 972 | 827 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 237 | 2332 | 2095 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 2094 | 2500 | 406 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 2500 | 2530 | 30 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 2500 | 2528 | 28 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 2096 | 2503 | 407 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 2503 | 2531 | 28 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 2503 | 2526 | 23 |
| fVar8 | (register, 0x5020, 4) | ? | — | 231 | 1322 | 1091 |
| fVar8 | (register, 0x5020, 4) | ? | — | 436 | 2545 | 2109 |
| fVar8 | (register, 0x5020, 4) | ? | — | 491 | 1322 | 831 |
| fVar9 | (register, 0x5060, 4) | ? | — | 453 | 2546 | 2093 |
| fVar6 | (register, 0x5000, 4) | ? | — | 192 | 2536 | 2344 |
| fVar7 | (unique, 0x100000d4, 4) | ? | — | 2087 | 2098 | 11 |
| fVar7 | (unique, 0x100001f8, 4) | ? | — | 2087 | 2536 | 449 |
| fVar7 | (register, 0x5000, 4) | ? | — | 267 | 2551 | 2284 |
| fVar7 | (register, 0x5040, 4) | ? | — | 244 | 2087 | 1843 |
| fVar7 | (register, 0x5040, 4) | ? | — | 470 | 2098 | 1628 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 48 | 2517 | 2469 |
| pObj | (register, 0x4000, 8) | ? | — | 94 | 2565 | 2471 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 286 | 2535 | 2249 |
| dist | (register, 0x5000, 4) | ? | — | 239 | 239 | 0 |
| local_44 | (unique, 0x10000111, 4) | ? | — | 2109 | 2485 | 376 |
| local_44 | (unique, 0x1000012a, 4) | ? | — | 2114 | 2492 | 378 |
| local_44 | (unique, 0x100001f4, 4) | ? | — | 2103 | 2535 | 432 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2099 | 2123 | 24 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2099 | 2123 | 24 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2100 | 2123 | 23 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2100 | 2122 | 22 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2112 | 2113 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2113 | 2492 | 379 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2101 | 2122 | 21 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2102 | 2122 | 20 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2102 | 2120 | 18 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2105 | 2120 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2106 | 2120 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2106 | 2107 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2107 | 2108 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2108 | 2485 | 377 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2103 | 2121 | 18 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2104 | 2121 | 17 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2104 | 2485 | 381 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2109 | 2119 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2110 | 2119 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2110 | 2115 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2111 | 2115 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2115 | 2492 | 377 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2114 | 2114 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObj | void * | 1 |
| dist | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4040, 8) | 0x7fbdf4 | INT_OR@0x7fbe1c, SUBPIECE@0x7fbe28 |
| value | (register, 0x4008, 8) | 0x7fbd9c | CALL@0x7fbd9c |
| bVar1 | (unique, 0x4a100, 1) | 0x7fbed0 | INT_RIGHT@0x7fbed0 |
| bVar1 | (unique, 0x4a100, 1) | 0x7fbf14 | INT_RIGHT@0x7fbf14 |
| fVar8 | (register, 0x5020, 4) | 0x7fbdf4 | FLOAT_ADD@0x7fbdfc |
| fVar7 | (unique, 0x100000d4, 4) | 0x7fbddc | MULTIEQUAL@0x7fbdf4, MULTIEQUAL@0x7fbdf4 |
| fVar7 | (register, 0x5040, 4) | 0x7fbdf4 | FLOAT_DIV@0x7fbe08 |
| local_44 | (unique, 0x10000111, 4) | 0x7fbed0 | INDIRECT@0x7fbedc, MULTIEQUAL@0x7fbee0 |
| local_44 | (unique, 0x1000012a, 4) | 0x7fbf14 | INDIRECT@0x7fbf20 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x7fbd04 | INDIRECT@0x7fbd38, INDIRECT@0x7fbd9c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x7fbe38 | INDIRECT@0x7fbe48 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x7fbe74 | INDIRECT@0x7fbe84 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x7fbeb8 | INDIRECT@0x7fbec8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x7fbee0 | INDIRECT@0x7fbef0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x7fbf10 | MULTIEQUAL@0x7fbf14 |

### SSA Def-Use Graph

Nodes: 56 | Edges: 153

## Decompiler AST

Nodes: 771 | Edges: 770

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fbcb4 | — |
| block_1 | BlockNode | B1 | 0x7fbce0 | — |
| block_2 | BlockNode | B2 | 0x7fbcf8 | — |
| block_3 | BlockNode | B3 | 0x7fbd04 | — |
| block_4 | BlockNode | B4 | 0x7fbd30 | — |
| block_5 | BlockNode | B5 | 0x7fbdb4 | — |
| block_6 | BlockNode | B6 | 0x7fbdcc | — |
| block_7 | BlockNode | B7 | 0x7fbddc | — |
| block_8 | BlockNode | B8 | 0x7fbde4 | — |
| block_9 | BlockNode | B9 | 0x7fbd88 | — |
| block_10 | BlockNode | B10 | 0x7fbdf4 | — |
| block_11 | BlockNode | B11 | 0x7fbe2c | — |
| block_12 | BlockNode | B12 | 0x7fbe38 | — |
| block_13 | BlockNode | B13 | 0x7fbea0 | — |
| block_14 | BlockNode | B14 | 0x7fbeac | — |
| block_15 | BlockNode | B15 | 0x7fbeb8 | — |
| block_16 | BlockNode | B16 | 0x7fbe60 | — |
| block_17 | BlockNode | B17 | 0x7fbe68 | — |
| block_18 | BlockNode | B18 | 0x7fbe74 | — |
| block_19 | BlockNode | B19 | 0x7fbed0 | — |
| block_20 | BlockNode | B20 | 0x7fbed4 | — |
| block_21 | BlockNode | B21 | 0x7fbee0 | — |
| block_22 | BlockNode | B22 | 0x7fbf04 | — |
| block_23 | BlockNode | B23 | 0x7fbf10 | — |
| block_24 | BlockNode | B24 | 0x7fbd0c | — |
| block_25 | BlockNode | B25 | 0x7fbd1c | — |
| block_26 | BlockNode | B26 | 0x7fbd94 | — |
| block_27 | BlockNode | B27 | 0x7fbd24 | — |
| block_28 | BlockNode | B28 | 0x7fbd9c | — |
| block_29 | BlockNode | B29 | 0x7fbf14 | — |
| block_30 | BlockNode | B30 | 0x7fbf18 | — |
| block_31 | BlockNode | B31 | 0x7fbf24 | — |
| stmt_0 | StmtNode | assignment | 0x7fbcd4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7fbcd4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fbcd4 | 2 |
| expr_5 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fbcd4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000204, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fbcdc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7fbcdc | 5 |
| expr_11 | ExprNode | None (ram, 0x7fbf24, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fbce4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (const, 0x32, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7fbce4 | 7 |
| expr_15 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fbce4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fbce4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fbce4 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000214, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7fbcec | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fbcec | 12 |
| expr_25 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fbcec | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f0, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | load | 0x7fbcf0 | 14 |
| expr_29 | ExprNode | (unique, 0x100001d8, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fbcf0 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x2c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fbcf0 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100001d8, 2), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fbcf4 | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c3, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x7fbcf4 | 18 |
| expr_37 | ExprNode | None (ram, 0x7fbd04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fbcf4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c2, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fbcf4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c3, 1) (unique, 0x100000c2, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | call | 0x7fbd00 | 21 |
| expr_43 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fbd00 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fbd00 | 23 |
| expr_47 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fbd00 | 24 |
| expr_49 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fbd00 | 25 |
| expr_51 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fbd00 | 26 |
| expr_53 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fbd00 | 27 |
| expr_55 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x3c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fbd04 | 28 |
| expr_57 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (const, 0x29, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7fbd04 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fbd04 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x7fbd04 | 31 |
| expr_63 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (ram, 0x986368, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fbd04 | 32 |
| expr_65 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (ram, 0x98636c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fbd04 | 33 |
| expr_67 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fbd04 | 34 |
| expr_69 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fbd04 | 35 |
| expr_71 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fbd04 | 36 |
| expr_73 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fbd04 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000224, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fbd08 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x7fbd08 | 39 |
| expr_79 | ExprNode | None (ram, 0x7fbd30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fbd18 | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7fbd18 | 41 |
| expr_83 | ExprNode | None (ram, 0x7fbd94, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | load | 0x7fbd1c | 42 |
| expr_85 | ExprNode | (unique, 0x100001da, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fbd1c | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x2c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fbd1c | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100001da, 2), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fbd20 | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c7, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x7fbd20 | 46 |
| expr_93 | ExprNode | None (ram, 0x7fbd94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fbd20 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c6, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fbd20 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c7, 1) (unique, 0x100000c6, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fbd28 | 49 |
| expr_99 | ExprNode | (register, 0x4008, 8) (const, 0x64, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x7fbd2c | 50 |
| expr_101 | ExprNode | None (ram, 0x7fbd9c, 1) | — | — |
| stmt_102 | StmtNode | call | 0x7fbd38 | 51 |
| expr_103 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fbd38 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x97, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fbd38 | 53 |
| expr_107 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x97, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fbd38 | 54 |
| expr_109 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x97, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fbd38 | 55 |
| expr_111 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x97, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fbd38 | 56 |
| expr_113 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x97, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fbd38 | 57 |
| expr_115 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x97, 4) | — | — |
| stmt_116 | StmtNode | load | 0x7fbd48 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fbd48 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x38, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7fbd58 | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fbd58 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7fbd68 | 62 |
| expr_125 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fbd68 | 63 |
| expr_127 | ExprNode | (unique, 0x10000166, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fbd68 | 64 |
| expr_129 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000166, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7fbd68 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b8, 8), (const, 0xc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fbd6c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (ram, 0x98636c, 4), (const, 0x41b00000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fbd74 | 67 |
| expr_135 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000022c, 8), (const, 0x50, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7fbd74 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7fbd74 | 69 |
| expr_139 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7fbd74 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000234, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fbd78 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fbd7c | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (ram, 0xccf8e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_146 | StmtNode | call | 0x7fbd80 | 73 |
| expr_147 | ExprNode | (unique, 0x1000023c, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x7fbd80 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (unique, 0x1000023c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fbd84 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x7fbd84 | 76 |
| expr_153 | ExprNode | None (ram, 0x7fbdb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7fbd84 | 77 |
| expr_155 | ExprNode | (unique, 0x100001f8, 4) (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7fbd88 | 78 |
| expr_157 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (const, 0x28, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7fbd88 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7fbd88 | 80 |
| expr_161 | ExprNode | (unique, 0x10000254, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7fbd88 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x7fbd90 | 82 |
| expr_165 | ExprNode | None (ram, 0x7fbdf4, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7fbd98 | 83 |
| expr_167 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | call | 0x7fbd9c | 84 |
| expr_169 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1e, 4), (register, 0x4008, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7fbd9c | 85 |
| expr_171 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7fbd9c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x5b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7fbd9c | 87 |
| expr_175 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x5b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7fbd9c | 88 |
| expr_177 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x5b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7fbd9c | 89 |
| expr_179 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x5b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7fbd9c | 90 |
| expr_181 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x5b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7fbd9c | 91 |
| expr_183 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x5b, 4) | — | — |
| stmt_184 | StmtNode | call | 0x7fbda4 | 92 |
| expr_185 | ExprNode | None (ram, 0x31b130, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7fbda4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x5e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7fbda4 | 94 |
| expr_189 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x5e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7fbda4 | 95 |
| expr_191 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x5e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7fbda4 | 96 |
| expr_193 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x5e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7fbda4 | 97 |
| expr_195 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x5e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7fbda4 | 98 |
| expr_197 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x5e, 4) | — | — |
| stmt_198 | StmtNode | load | 0x7fbda8 | 99 |
| expr_199 | ExprNode | (unique, 0x100001dc, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7fbda8 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x2c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7fbda8 | 101 |
| expr_203 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100001dc, 2), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | call | 0x7fbdbc | 102 |
| expr_205 | ExprNode | (unique, 0x10000240, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_206 | StmtNode | assignment | 0x7fbdbc | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (unique, 0x10000240, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7fbdc8 | 104 |
| expr_209 | ExprNode | (unique, 0x2b00, 1) (const, 0x43160000, 4), (register, 0x5060, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x7fbdc8 | 105 |
| expr_211 | ExprNode | None (ram, 0x7fbddc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7fbdd0 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x41700000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7fbdd8 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x41200000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7fbddc | 108 |
| expr_217 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | load | 0x7fbddc | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7fbddc | 110 |
| expr_221 | ExprNode | (unique, 0x100000d4, 4) (unique, 0x100001f8, 4), (register, 0x5040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7fbddc | 111 |
| expr_223 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7fbddc | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7fbde0 | 113 |
| expr_227 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7fbde0 | 114 |
| expr_229 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7fbde0 | 115 |
| expr_231 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x7fbde0 | 116 |
| expr_233 | ExprNode | None (ram, 0x7fbdf4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7fbde0 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7fbdf0 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0x986368, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7fbdf4 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_240 | StmtNode | assignment | 0x7fbdf4 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_242 | StmtNode | assignment | 0x7fbdf4 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (unique, 0x100001f8, 4), (unique, 0x100000d4, 4), (uniq... | — | — |
| stmt_244 | StmtNode | assignment | 0x7fbdfc | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | load | 0x7fbe00 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7fbe00 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x26, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7fbe04 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7fbe08 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7fbe10 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7fbe14 | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (unique, 0x100000df, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7fbe14 | 129 |
| expr_259 | ExprNode | (unique, 0x100000df, 4) (unique, 0x4a100, 1) | — | — |
| stmt_260 | StmtNode | call | 0x7fbe18 | 130 |
| expr_261 | ExprNode | (unique, 0x10000264, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_262 | StmtNode | assignment | 0x7fbe18 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (unique, 0x10000264, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7fbe1c | 132 |
| expr_265 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 8), (const, 0x2000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7fbe20 | 133 |
| expr_267 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7fbe24 | 134 |
| expr_269 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x28, 8) | — | — |
| stmt_270 | StmtNode | store | 0x7fbe24 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7fbe24 | 136 |
| expr_273 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x111, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7fbe24 | 137 |
| expr_275 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x111, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7fbe24 | 138 |
| expr_277 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x111, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7fbe24 | 139 |
| expr_279 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x111, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7fbe24 | 140 |
| expr_281 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x111, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7fbe24 | 141 |
| expr_283 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7fbe24 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000270, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7fbe28 | 143 |
| expr_287 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7fbe28 | 144 |
| expr_289 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7fbe28 | 145 |
| expr_291 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x7fbe28 | 146 |
| expr_293 | ExprNode | None (ram, 0x7fbe38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7fbe28 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | call | 0x7fbe34 | 148 |
| expr_297 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7fbe34 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x11a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7fbe34 | 150 |
| expr_301 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x11a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7fbe34 | 151 |
| expr_303 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x11a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7fbe34 | 152 |
| expr_305 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x11a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7fbe34 | 153 |
| expr_307 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x11a, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7fbe34 | 154 |
| expr_309 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x11a, 4) | — | — |
| stmt_310 | StmtNode | load | 0x7fbe38 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000278, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7fbe38 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x7fbe38 | 157 |
| expr_315 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (ram, 0x986368, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7fbe38 | 158 |
| expr_317 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (ram, 0x98636c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7fbe38 | 159 |
| expr_319 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7fbe38 | 160 |
| expr_321 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7fbe38 | 161 |
| expr_323 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7fbe38 | 162 |
| expr_325 | ExprNode | (unique, 0x10000278, 8) (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7fbe40 | 163 |
| expr_327 | ExprNode | (register, 0x40b8, 4) (register, 0x5100, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7fbe44 | 164 |
| expr_329 | ExprNode | (unique, 0x10000280, 8) (register, 0x4040, 8), (const, 0xa0, 8) | — | — |
| stmt_330 | StmtNode | load | 0x7fbe44 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7fbe44 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000280, 8) | — | — |
| stmt_334 | StmtNode | call | 0x7fbe48 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7fbe48 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x124, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7fbe48 | 169 |
| expr_339 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x124, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7fbe48 | 170 |
| expr_341 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x124, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7fbe48 | 171 |
| expr_343 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x124, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7fbe48 | 172 |
| expr_345 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x124, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7fbe48 | 173 |
| expr_347 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x124, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7fbe4c | 174 |
| expr_349 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x20, 8) | — | — |
| stmt_350 | StmtNode | load | 0x7fbe4c | 175 |
| expr_351 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7fbe4c | 176 |
| expr_353 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7fbe4c | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000290, 8) | — | — |
| stmt_356 | StmtNode | load | 0x7fbe54 | 178 |
| expr_357 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001c8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7fbe54 | 179 |
| expr_359 | ExprNode | (unique, 0x10000100, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7fbe54 | 180 |
| expr_361 | ExprNode | (unique, 0x10000186, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7fbe54 | 181 |
| expr_363 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7fbe58 | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x7fbe5c | 183 |
| expr_367 | ExprNode | None (ram, 0x7fbea0, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | load | 0x7fbe60 | 184 |
| expr_369 | ExprNode | (unique, 0x100001de, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7fbe60 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x2c, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7fbe60 | 186 |
| expr_373 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100001de, 2), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7fbe64 | 187 |
| expr_375 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cb, 1), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x7fbe64 | 188 |
| expr_377 | ExprNode | None (ram, 0x7fbe74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7fbe64 | 189 |
| expr_379 | ExprNode | (unique, 0x100000ca, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7fbe64 | 190 |
| expr_381 | ExprNode | (unique, 0x100000cb, 1) (unique, 0x100000ca, 1), (const, 0x1, 1) | — | — |
| stmt_382 | StmtNode | call | 0x7fbe70 | 191 |
| expr_383 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7fbe70 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x142, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7fbe70 | 193 |
| expr_387 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x142, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7fbe70 | 194 |
| expr_389 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x142, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7fbe70 | 195 |
| expr_391 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x142, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7fbe70 | 196 |
| expr_393 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x142, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7fbe70 | 197 |
| expr_395 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x142, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7fbe74 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x7fbe74 | 199 |
| expr_399 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (ram, 0x986368, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7fbe74 | 200 |
| expr_401 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (ram, 0x98636c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7fbe74 | 201 |
| expr_403 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7fbe74 | 202 |
| expr_405 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7fbe74 | 203 |
| expr_407 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7fbe7c | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (register, 0x40b8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7fbe80 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7fbe80 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 16) (unique, 0x100002a0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7fbe80 | 207 |
| expr_415 | ExprNode | (unique, 0x100002a0, 4) (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | call | 0x7fbe84 | 208 |
| expr_417 | ExprNode | None (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7fbe84 | 209 |
| expr_419 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100002a4, 16) | — | — |
| stmt_420 | StmtNode | assignment | 0x7fbe84 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x155, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7fbe84 | 211 |
| expr_423 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x155, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7fbe84 | 212 |
| expr_425 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x155, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7fbe84 | 213 |
| expr_427 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x155, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7fbe84 | 214 |
| expr_429 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x155, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7fbe84 | 215 |
| expr_431 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x155, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7fbe84 | 216 |
| expr_433 | ExprNode | (unique, 0x100002a4, 16) (register, 0x5000, 16) | — | — |
| stmt_434 | StmtNode | call | 0x7fbe8c | 217 |
| expr_435 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x40a8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7fbe8c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x158, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7fbe8c | 219 |
| expr_439 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x158, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7fbe8c | 220 |
| expr_441 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x158, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7fbe8c | 221 |
| expr_443 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x158, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7fbe8c | 222 |
| expr_445 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x158, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7fbe8c | 223 |
| expr_447 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x158, 4) | — | — |
| stmt_448 | StmtNode | call | 0x7fbe90 | 224 |
| expr_449 | ExprNode | None (ram, 0x31ede0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7fbe90 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x15a, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7fbe90 | 226 |
| expr_453 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x15a, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7fbe90 | 227 |
| expr_455 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x15a, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7fbe90 | 228 |
| expr_457 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x15a, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7fbe90 | 229 |
| expr_459 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x15a, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7fbe90 | 230 |
| expr_461 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x15a, 4) | — | — |
| stmt_462 | StmtNode | load | 0x7fbe94 | 231 |
| expr_463 | ExprNode | (unique, 0x100001e0, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7fbe94 | 232 |
| expr_465 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x2c, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7fbe94 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fbcd4 | (unique, 0x10000204, 8) = (unique, 0x100001fc, 8) + (const, 0x20, 8) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (const, 0x20, 8) | exact |
| 1 | 0x7fbcd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7fbcd4 | (unique, 0x100001fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x7fbcd4 | (unique, 0xc200, 8) = cast((unique, 0x10000204, 8)) | (unique, 0xc200, 8) | (unique, 0x10000204, 8) | inferred |
| 4 | 0x7fbcdc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7fbcdc | if ((unique, 0x31600, 1)) goto (ram, 0x7fbf24, 1) |  | (ram, 0x7fbf24, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x7fbce4 | (unique, 0x10000214, 8) = (unique, 0x1000020c, 8) + (const, 0x32, 8) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (const, 0x32, 8) | exact |
| 7 | 0x7fbce4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x7fbce4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 9 | 0x7fbce4 | (unique, 0x1000020c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x7fbce4 | (unique, 0xbe00, 8) = cast((unique, 0x10000214, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000214, 8) | inferred |
| 11 | 0x7fbcec | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x7fbcec | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 13 | 0x7fbcec | (unique, 0xe300, 8) = ptradd((unique, 0x100000f0, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f0, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7fbcf0 | (unique, 0x100001d8, 2) = *((const, 0x1b1, 4)) | (unique, 0x100001d8, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x7fbcf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x2c, 8) | inferred |
| 16 | 0x7fbcf0 | (unique, 0x4a100, 1) = subpiece((unique, 0x100001d8, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001d8, 2), (const, 0x0, 4) | inferred |
| 17 | 0x7fbcf4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000c3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c3, 1), (const, 0x0, 1) | inferred |
| 18 | 0x7fbcf4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fbd04, 1) |  | (ram, 0x7fbd04, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x7fbcf4 | (unique, 0x100000c2, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100000c2, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 20 | 0x7fbcf4 | (unique, 0x100000c3, 1) = int_and((unique, 0x100000c2, 1), (const, 0x1, 1)) | (unique, 0x100000c3, 1) | (unique, 0x100000c2, 1), (const, 0x1, 1) | inferred |
| 21 | 0x7fbd00 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 22 | 0x7fbd00 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3c, 4) | inferred |
| 23 | 0x7fbd00 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x3c, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x3c, 4) | inferred |
| 24 | 0x7fbd00 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x3c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x3c, 4) | inferred |
| 25 | 0x7fbd00 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x3c, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x3c, 4) | inferred |
| 26 | 0x7fbd00 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3c, 4) | inferred |
| 27 | 0x7fbd00 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x3c, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x3c, 4) | inferred |
| 28 | 0x7fbd04 | (unique, 0x10000224, 8) = (unique, 0x1000021c, 8) + (const, 0x29, 8) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x29, 8) | exact |
| 29 | 0x7fbd04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x7fbd04 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 31 | 0x7fbd04 | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 32 | 0x7fbd04 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 33 | 0x7fbd04 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 34 | 0x7fbd04 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 35 | 0x7fbd04 | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 36 | 0x7fbd04 | (unique, 0x1000021c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x7fbd04 | (unique, 0xbc00, 8) = cast((unique, 0x10000224, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000224, 8) | inferred |
| 38 | 0x7fbd08 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 39 | 0x7fbd08 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fbd30, 1) |  | (ram, 0x7fbd30, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x7fbd18 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 41 | 0x7fbd18 | if ((unique, 0x31300, 1)) goto (ram, 0x7fbd94, 1) |  | (ram, 0x7fbd94, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x7fbd1c | (unique, 0x100001da, 2) = *((const, 0x1b1, 4)) | (unique, 0x100001da, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x7fbd1c | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x2c, 8) | inferred |
| 44 | 0x7fbd1c | (unique, 0x4a100, 1) = subpiece((unique, 0x100001da, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001da, 2), (const, 0x0, 4) | inferred |
| 45 | 0x7fbd20 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c7, 1), (const, 0x0, 1) | inferred |
| 46 | 0x7fbd20 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fbd94, 1) |  | (ram, 0x7fbd94, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x7fbd20 | (unique, 0x100000c6, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100000c6, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 48 | 0x7fbd20 | (unique, 0x100000c7, 1) = int_and((unique, 0x100000c6, 1), (const, 0x1, 1)) | (unique, 0x100000c7, 1) | (unique, 0x100000c6, 1), (const, 0x1, 1) | inferred |
| 49 | 0x7fbd28 | (register, 0x4008, 8) = copy((const, 0x64, 8)) | (register, 0x4008, 8) | (const, 0x64, 8) | inferred |
| 50 | 0x7fbd2c | branch((ram, 0x7fbd9c, 1)) |  | (ram, 0x7fbd9c, 1) | inferred |
| 51 | 0x7fbd38 | (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8) | inferred |
| 52 | 0x7fbd38 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x97, 4) | inferred |
| 53 | 0x7fbd38 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x97, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x97, 4) | inferred |
| 54 | 0x7fbd38 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x97, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x97, 4) | inferred |
| 55 | 0x7fbd38 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x97, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x97, 4) | inferred |
| 56 | 0x7fbd38 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x97, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x97, 4) | inferred |
| 57 | 0x7fbd38 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x97, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x97, 4) | inferred |
| 58 | 0x7fbd48 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x7fbd48 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 60 | 0x7fbd58 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x7fbd58 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | inferred |
| 62 | 0x7fbd68 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x7fbd68 | (unique, 0x10000166, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7fbd68 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x18, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000166, 8), (const, 0x18, 8) | inferred |
| 65 | 0x7fbd68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b8, 8), (const, 0xc, 8) | inferred |
| 66 | 0x7fbd6c | (register, 0x5000, 4) = float_mult((ram, 0x98636c, 4), (const, 0x41b00000, 4)) | (register, 0x5000, 4) | (ram, 0x98636c, 4), (const, 0x41b00000, 4) | inferred |
| 67 | 0x7fbd74 | (unique, 0x10000234, 8) = (unique, 0x1000022c, 8) + (const, 0x50, 8) | (unique, 0x10000234, 8) | (unique, 0x1000022c, 8), (const, 0x50, 8) | exact |
| 68 | 0x7fbd74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x7fbd74 | (unique, 0x1000022c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x7fbd74 | (unique, 0xc200, 8) = cast((unique, 0x10000234, 8)) | (unique, 0xc200, 8) | (unique, 0x10000234, 8) | inferred |
| 71 | 0x7fbd78 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (ram, 0xcba9c4, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (ram, 0xcba9c4, 4) | inferred |
| 72 | 0x7fbd7c | (register, 0x5060, 4) = float_add((ram, 0xccf8e0, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (ram, 0xccf8e0, 4), (register, 0x50a0, 4) | inferred |
| 73 | 0x7fbd80 | (unique, 0x1000023c, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x1000023c, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 74 | 0x7fbd80 | (register, 0x5020, 4) = cast((unique, 0x1000023c, 4)) | (register, 0x5020, 4) | (unique, 0x1000023c, 4) | inferred |
| 75 | 0x7fbd84 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7fbd84 | if ((unique, 0x31600, 1)) goto (ram, 0x7fbdb4, 1) |  | (ram, 0x7fbdb4, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x7fbd84 | (unique, 0x100001f8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001f8, 4) | (register, 0x5000, 4) | inferred |
| 78 | 0x7fbd88 | (unique, 0x1000025c, 8) = (unique, 0x10000254, 8) + (const, 0x28, 8) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (const, 0x28, 8) | exact |
| 79 | 0x7fbd88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x7fbd88 | (unique, 0x10000254, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x7fbd88 | (unique, 0xc200, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025c, 8) | inferred |
| 82 | 0x7fbd90 | branch((ram, 0x7fbdf4, 1)) |  | (ram, 0x7fbdf4, 1) | inferred |
| 83 | 0x7fbd98 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x7fbd9c | (ram, 0x321f40, 8)((const, 0x1e, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (register, 0x4008, 8) | inferred |
| 85 | 0x7fbd9c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 86 | 0x7fbd9c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x5b, 4) | inferred |
| 87 | 0x7fbd9c | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x5b, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x5b, 4) | inferred |
| 88 | 0x7fbd9c | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x5b, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x5b, 4) | inferred |
| 89 | 0x7fbd9c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x5b, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x5b, 4) | inferred |
| 90 | 0x7fbd9c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5b, 4) | inferred |
| 91 | 0x7fbd9c | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x5b, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x5b, 4) | inferred |
| 92 | 0x7fbda4 | (ram, 0x31b130, 8)((register, 0x4000, 8)) |  | (ram, 0x31b130, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x7fbda4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x5e, 4) | inferred |
| 94 | 0x7fbda4 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x5e, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x5e, 4) | inferred |
| 95 | 0x7fbda4 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x5e, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x5e, 4) | inferred |
| 96 | 0x7fbda4 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x5e, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x5e, 4) | inferred |
| 97 | 0x7fbda4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5e, 4) | inferred |
| 98 | 0x7fbda4 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x5e, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x5e, 4) | inferred |
| 99 | 0x7fbda8 | (unique, 0x100001dc, 2) = *((const, 0x1b1, 4)) | (unique, 0x100001dc, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x7fbda8 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x2c, 8) | inferred |
| 101 | 0x7fbda8 | (unique, 0x4a100, 1) = subpiece((unique, 0x100001dc, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001dc, 2), (const, 0x0, 4) | inferred |
| 102 | 0x7fbdbc | (unique, 0x10000240, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x10000240, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x7fbdbc | (register, 0x5060, 4) = cast((unique, 0x10000240, 4)) | (register, 0x5060, 4) | (unique, 0x10000240, 4) | inferred |
| 104 | 0x7fbdc8 | (unique, 0x2b00, 1) = float_less((const, 0x43160000, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x43160000, 4), (register, 0x5060, 4) | inferred |
| 105 | 0x7fbdc8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7fbddc, 1) |  | (ram, 0x7fbddc, 1), (unique, 0x2b00, 1) | inferred |
| 106 | 0x7fbdd0 | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (const, 0x41700000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x41700000, 4) | inferred |
| 107 | 0x7fbdd8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x41200000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x41200000, 4) | inferred |
| 108 | 0x7fbddc | (unique, 0x1000024c, 8) = (unique, 0x10000244, 8) + (const, 0x28, 8) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x28, 8) | exact |
| 109 | 0x7fbddc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x7fbddc | (unique, 0x100000d4, 4) = phi((unique, 0x100001f8, 4), (register, 0x5040, 4)) | (unique, 0x100000d4, 4) | (unique, 0x100001f8, 4), (register, 0x5040, 4) | inferred |
| 111 | 0x7fbddc | (unique, 0x10000244, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8) | inferred |
| 112 | 0x7fbddc | (unique, 0xc200, 8) = cast((unique, 0x1000024c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024c, 8) | inferred |
| 113 | 0x7fbde0 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 114 | 0x7fbde0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 115 | 0x7fbde0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 116 | 0x7fbde0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fbdf4, 1) |  | (ram, 0x7fbdf4, 1), (unique, 0x30c00, 1) | inferred |
| 117 | 0x7fbde0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 118 | 0x7fbdf0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (ram, 0x986368, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0x986368, 4) | inferred |
| 119 | 0x7fbdf4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 120 | 0x7fbdf4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 121 | 0x7fbdf4 | (register, 0x5040, 4) = phi((unique, 0x100001f8, 4), (unique, 0x100000d4, 4), (unique, 0x100000d4, 4)) | (register, 0x5040, 4) | (unique, 0x100001f8, 4), (unique, 0x100000d4, 4), (unique, 0x100000... | inferred |
| 122 | 0x7fbdfc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 123 | 0x7fbe00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x7fbe00 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x26, 8) | inferred |
| 125 | 0x7fbe04 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x7fbe08 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 127 | 0x7fbe10 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 128 | 0x7fbe14 | (register, 0x5040, 4) = int2float((unique, 0x100000df, 4)) | (register, 0x5040, 4) | (unique, 0x100000df, 4) | inferred |
| 129 | 0x7fbe14 | (unique, 0x100000df, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000df, 4) | (unique, 0x4a100, 1) | inferred |
| 130 | 0x7fbe18 | (unique, 0x10000264, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000264, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 131 | 0x7fbe18 | (register, 0x5000, 4) = cast((unique, 0x10000264, 4)) | (register, 0x5000, 4) | (unique, 0x10000264, 4) | inferred |
| 132 | 0x7fbe1c | (register, 0x4058, 8) = int_or((register, 0x4040, 8), (const, 0x2000, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0x2000, 8) | inferred |
| 133 | 0x7fbe20 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 134 | 0x7fbe24 | (unique, 0x10000270, 8) = (unique, 0x10000268, 8) + (const, 0x28, 8) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x28, 8) | exact |
| 135 | 0x7fbe24 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 136 | 0x7fbe24 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x111, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x111, 4) | inferred |
| 137 | 0x7fbe24 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x111, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x111, 4) | inferred |
| 138 | 0x7fbe24 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x111, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x111, 4) | inferred |
| 139 | 0x7fbe24 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x111, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x111, 4) | inferred |
| 140 | 0x7fbe24 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x111, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x111, 4) | inferred |
| 141 | 0x7fbe24 | (unique, 0x10000268, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x7fbe24 | (unique, 0xc200, 8) = cast((unique, 0x10000270, 8)) | (unique, 0xc200, 8) | (unique, 0x10000270, 8) | inferred |
| 143 | 0x7fbe28 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1b, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1b, 4) | inferred |
| 144 | 0x7fbe28 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 145 | 0x7fbe28 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 146 | 0x7fbe28 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fbe38, 1) |  | (ram, 0x7fbe38, 1), (unique, 0x30c00, 1) | inferred |
| 147 | 0x7fbe28 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 148 | 0x7fbe34 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 149 | 0x7fbe34 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x11a, 4) | inferred |
| 150 | 0x7fbe34 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x11a, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x11a, 4) | inferred |
| 151 | 0x7fbe34 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x11a, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x11a, 4) | inferred |
| 152 | 0x7fbe34 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x11a, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x11a, 4) | inferred |
| 153 | 0x7fbe34 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x11a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x11a, 4) | inferred |
| 154 | 0x7fbe34 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x11a, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x11a, 4) | inferred |
| 155 | 0x7fbe38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 156 | 0x7fbe38 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 157 | 0x7fbe38 | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 158 | 0x7fbe38 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 159 | 0x7fbe38 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 160 | 0x7fbe38 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 161 | 0x7fbe38 | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 162 | 0x7fbe38 | (unique, 0x10000278, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000278, 8) | (register, 0x4000, 8) | inferred |
| 163 | 0x7fbe40 | (register, 0x40b8, 4) = trunc((register, 0x5100, 4)) | (register, 0x40b8, 4) | (register, 0x5100, 4) | inferred |
| 164 | 0x7fbe44 | (unique, 0x10000280, 8) = (register, 0x4040, 8) + (const, 0xa0, 8) | (unique, 0x10000280, 8) | (register, 0x4040, 8), (const, 0xa0, 8) | exact |
| 165 | 0x7fbe44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x7fbe44 | (unique, 0xc200, 8) = cast((unique, 0x10000280, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8) | inferred |
| 167 | 0x7fbe48 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 168 | 0x7fbe48 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x124, 4) | inferred |
| 169 | 0x7fbe48 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x124, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x124, 4) | inferred |
| 170 | 0x7fbe48 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x124, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x124, 4) | inferred |
| 171 | 0x7fbe48 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x124, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x124, 4) | inferred |
| 172 | 0x7fbe48 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x124, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x124, 4) | inferred |
| 173 | 0x7fbe48 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x124, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x124, 4) | inferred |
| 174 | 0x7fbe4c | (unique, 0x10000290, 8) = (unique, 0x10000288, 8) + (const, 0x20, 8) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x20, 8) | exact |
| 175 | 0x7fbe4c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x7fbe4c | (unique, 0x10000288, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8) | inferred |
| 177 | 0x7fbe4c | (unique, 0xc200, 8) = cast((unique, 0x10000290, 8)) | (unique, 0xc200, 8) | (unique, 0x10000290, 8) | inferred |
| 178 | 0x7fbe54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001c8, 8) | exact |
| 179 | 0x7fbe54 | (unique, 0x10000100, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7fbe54 | (unique, 0x10000186, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 181 | 0x7fbe54 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7fbe58 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 183 | 0x7fbe5c | if ((register, 0x108, 1)) goto (ram, 0x7fbea0, 1) |  | (ram, 0x7fbea0, 1), (register, 0x108, 1) | inferred |
| 184 | 0x7fbe60 | (unique, 0x100001de, 2) = *((const, 0x1b1, 4)) | (unique, 0x100001de, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 185 | 0x7fbe60 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x2c, 8) | inferred |
| 186 | 0x7fbe60 | (unique, 0x4a100, 1) = subpiece((unique, 0x100001de, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001de, 2), (const, 0x0, 4) | inferred |
| 187 | 0x7fbe64 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000cb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cb, 1), (const, 0x0, 1) | inferred |
| 188 | 0x7fbe64 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fbe74, 1) |  | (ram, 0x7fbe74, 1), (unique, 0x30c00, 1) | inferred |
| 189 | 0x7fbe64 | (unique, 0x100000ca, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000ca, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 190 | 0x7fbe64 | (unique, 0x100000cb, 1) = int_and((unique, 0x100000ca, 1), (const, 0x1, 1)) | (unique, 0x100000cb, 1) | (unique, 0x100000ca, 1), (const, 0x1, 1) | inferred |
| 191 | 0x7fbe70 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 192 | 0x7fbe70 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x142, 4) | inferred |
| 193 | 0x7fbe70 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x142, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x142, 4) | inferred |
| 194 | 0x7fbe70 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x142, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x142, 4) | inferred |
| 195 | 0x7fbe70 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x142, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x142, 4) | inferred |
| 196 | 0x7fbe70 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x142, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x142, 4) | inferred |
| 197 | 0x7fbe70 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x142, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x142, 4) | inferred |
| 198 | 0x7fbe74 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 199 | 0x7fbe74 | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 200 | 0x7fbe74 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 201 | 0x7fbe74 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 202 | 0x7fbe74 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 203 | 0x7fbe74 | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 204 | 0x7fbe7c | (register, 0x5020, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5020, 4) | (register, 0x40b8, 4) | inferred |
| 205 | 0x7fbe80 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 206 | 0x7fbe80 | (register, 0x5000, 16) = int_zext((unique, 0x100002a0, 4)) | (register, 0x5000, 16) | (unique, 0x100002a0, 4) | inferred |
| 207 | 0x7fbe80 | (unique, 0x100002a0, 4) = cast((register, 0x5000, 4)) | (unique, 0x100002a0, 4) | (register, 0x5000, 4) | inferred |
| 208 | 0x7fbe84 | (ram, 0x3266e0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | inferred |
| 209 | 0x7fbe84 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100002a4, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100002a4, 16) | inferred |
| 210 | 0x7fbe84 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x155, 4) | inferred |
| 211 | 0x7fbe84 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x155, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x155, 4) | inferred |
| 212 | 0x7fbe84 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x155, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x155, 4) | inferred |
| 213 | 0x7fbe84 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x155, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x155, 4) | inferred |
| 214 | 0x7fbe84 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x155, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x155, 4) | inferred |
| 215 | 0x7fbe84 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x155, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x155, 4) | inferred |
| 216 | 0x7fbe84 | (unique, 0x100002a4, 16) = cast((register, 0x5000, 16)) | (unique, 0x100002a4, 16) | (register, 0x5000, 16) | inferred |
| 217 | 0x7fbe8c | (ram, 0x326ce0, 8)((register, 0x40a8, 8)) |  | (ram, 0x326ce0, 8), (register, 0x40a8, 8) | inferred |
| 218 | 0x7fbe8c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x158, 4) | inferred |
| 219 | 0x7fbe8c | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x158, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x158, 4) | inferred |
| 220 | 0x7fbe8c | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x158, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x158, 4) | inferred |
| 221 | 0x7fbe8c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x158, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x158, 4) | inferred |
| 222 | 0x7fbe8c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x158, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x158, 4) | inferred |
| 223 | 0x7fbe8c | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x158, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x158, 4) | inferred |
| 224 | 0x7fbe90 | (ram, 0x31ede0, 8)() |  | (ram, 0x31ede0, 8) | inferred |
| 225 | 0x7fbe90 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x15a, 4) | inferred |
| 226 | 0x7fbe90 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x15a, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x15a, 4) | inferred |
| 227 | 0x7fbe90 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x15a, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x15a, 4) | inferred |
| 228 | 0x7fbe90 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x15a, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x15a, 4) | inferred |
| 229 | 0x7fbe90 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x15a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x15a, 4) | inferred |
| 230 | 0x7fbe90 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x15a, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x15a, 4) | inferred |
| 231 | 0x7fbe94 | (unique, 0x100001e0, 2) = *((const, 0x1b1, 4)) | (unique, 0x100001e0, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 232 | 0x7fbe94 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x2c, 8) | inferred |
| 233 | 0x7fbe94 | (unique, 0x4a100, 1) = subpiece((unique, 0x100001e0, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001e0, 2), (const, 0x0, 4) | inferred |
| 234 | 0x7fbea4 | (unique, 0x100001e2, 2) = *((const, 0x1b1, 4)) | (unique, 0x100001e2, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 235 | 0x7fbea4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x2c, 8) | inferred |
| 236 | 0x7fbea4 | (unique, 0x4a100, 1) = subpiece((unique, 0x100001e2, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001e2, 2), (const, 0x0, 4) | inferred |
| 237 | 0x7fbea8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000cf, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cf, 1), (const, 0x0, 1) | inferred |
| 238 | 0x7fbea8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fbeb8, 1) |  | (ram, 0x7fbeb8, 1), (unique, 0x30c00, 1) | inferred |
| 239 | 0x7fbea8 | (unique, 0x100000ce, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000ce, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 240 | 0x7fbea8 | (unique, 0x100000cf, 1) = int_and((unique, 0x100000ce, 1), (const, 0x1, 1)) | (unique, 0x100000cf, 1) | (unique, 0x100000ce, 1), (const, 0x1, 1) | inferred |
| 241 | 0x7fbea8 | (unique, 0x100001f4, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100001f4, 4) | (register, 0x40b8, 4) | inferred |
| 242 | 0x7fbeb4 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 243 | 0x7fbeb4 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x100001f4, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x100001f4, 4), (const, 0x197, 4) | inferred |
| 244 | 0x7fbeb4 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x197, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x197, 4) | inferred |
| 245 | 0x7fbeb4 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x197, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x197, 4) | inferred |
| 246 | 0x7fbeb4 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x197, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x197, 4) | inferred |
| 247 | 0x7fbeb4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x197, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x197, 4) | inferred |
| 248 | 0x7fbeb4 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x197, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x197, 4) | inferred |
| 249 | 0x7fbeb8 | (stack, 0xffffffffffffffbc, 4) = phi((unique, 0x100001f4, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x100001f4, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 250 | 0x7fbeb8 | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 251 | 0x7fbeb8 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 252 | 0x7fbeb8 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 253 | 0x7fbeb8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 254 | 0x7fbeb8 | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 255 | 0x7fbec0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 256 | 0x7fbec8 | (ram, 0x31d940, 8)((unique, 0x10000298, 8), (unique, 0x100000e8, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (unique, 0x10000298, 8), (unique, 0x100000e8, 8... | inferred |
| 257 | 0x7fbec8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1a4, 4) | inferred |
| 258 | 0x7fbec8 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x1a4, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x1a4, 4) | inferred |
| 259 | 0x7fbec8 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x1a4, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x1a4, 4) | inferred |
| 260 | 0x7fbec8 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x1a4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x1a4, 4) | inferred |
| 261 | 0x7fbec8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1a4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1a4, 4) | inferred |
| 262 | 0x7fbec8 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x1a4, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x1a4, 4) | inferred |
| 263 | 0x7fbec8 | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0x7fa134, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0x7fa134, 8) | inferred |
| 264 | 0x7fbec8 | (unique, 0x10000298, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000298, 8) | (register, 0x40a8, 8) | inferred |
| 265 | 0x7fbecc | (unique, 0x100001e4, 2) = *((const, 0x1b1, 4)) | (unique, 0x100001e4, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 266 | 0x7fbecc | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x2c, 8) | inferred |
| 267 | 0x7fbecc | (unique, 0x4a100, 1) = subpiece((unique, 0x100001e4, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001e4, 2), (const, 0x0, 4) | inferred |
| 268 | 0x7fbed0 | (unique, 0x10000110, 1) = int_notequal((unique, 0x10000142, 1), (const, 0x0, 1)) | (unique, 0x10000110, 1) | (unique, 0x10000142, 1), (const, 0x0, 1) | inferred |
| 269 | 0x7fbed0 | if ((unique, 0x10000110, 1)) goto (ram, 0x7fbee0, 1) |  | (ram, 0x7fbee0, 1), (unique, 0x10000110, 1) | inferred |
| 270 | 0x7fbed0 | (unique, 0x10000143, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000143, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 271 | 0x7fbed0 | (unique, 0x10000142, 1) = int_and((unique, 0x10000143, 1), (const, 0x1, 1)) | (unique, 0x10000142, 1) | (unique, 0x10000143, 1), (const, 0x1, 1) | inferred |
| 272 | 0x7fbed0 | (unique, 0x10000111, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x10000111, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 273 | 0x7fbed0 | (unique, 0x10000115, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (unique, 0x10000115, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 274 | 0x7fbed0 | (unique, 0x10000119, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (unique, 0x10000119, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 275 | 0x7fbed0 | (unique, 0x1000011d, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (unique, 0x1000011d, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 276 | 0x7fbed0 | (unique, 0x10000121, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x10000121, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 277 | 0x7fbed0 | (unique, 0x10000125, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (unique, 0x10000125, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 278 | 0x7fbed0 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 279 | 0x7fbedc | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 280 | 0x7fbedc | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x10000111, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000111, 4), (const, 0x189, 4) | inferred |
| 281 | 0x7fbedc | (ram, 0x986368, 4) = indirect((unique, 0x10000115, 4), (const, 0x189, 4)) | (ram, 0x986368, 4) | (unique, 0x10000115, 4), (const, 0x189, 4) | inferred |
| 282 | 0x7fbedc | (ram, 0x98636c, 4) = indirect((unique, 0x10000119, 4), (const, 0x189, 4)) | (ram, 0x98636c, 4) | (unique, 0x10000119, 4), (const, 0x189, 4) | inferred |
| 283 | 0x7fbedc | (ram, 0xcba9c4, 4) = indirect((unique, 0x1000011d, 4), (const, 0x189, 4)) | (ram, 0xcba9c4, 4) | (unique, 0x1000011d, 4), (const, 0x189, 4) | inferred |
| 284 | 0x7fbedc | (ram, 0xcc2418, 4) = indirect((unique, 0x10000121, 4), (const, 0x189, 4)) | (ram, 0xcc2418, 4) | (unique, 0x10000121, 4), (const, 0x189, 4) | inferred |
| 285 | 0x7fbedc | (ram, 0xccf8e0, 4) = indirect((unique, 0x10000125, 4), (const, 0x189, 4)) | (ram, 0xccf8e0, 4) | (unique, 0x10000125, 4), (const, 0x189, 4) | inferred |
| 286 | 0x7fbee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b4, 8) | exact |
| 287 | 0x7fbee0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (unique, 0x10000111, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (unique, 0x10000111, 4) | inferred |
| 288 | 0x7fbee0 | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (unique, 0x10000115, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (unique, 0x10000115, 4) | inferred |
| 289 | 0x7fbee0 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (unique, 0x10000119, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (unique, 0x10000119, 4) | inferred |
| 290 | 0x7fbee0 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (unique, 0x1000011d, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (unique, 0x1000011d, 4) | inferred |
| 291 | 0x7fbee0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (unique, 0x10000121, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (unique, 0x10000121, 4) | inferred |
| 292 | 0x7fbee0 | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (unique, 0x10000125, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (unique, 0x10000125, 4) | inferred |
| 293 | 0x7fbee0 | (unique, 0x100002b4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8) | inferred |
| 294 | 0x7fbee4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 295 | 0x7fbeec | (unique, 0x100002bc, 8) = (register, 0x4040, 8) + (const, 0xa8, 8) | (unique, 0x100002bc, 8) | (register, 0x4040, 8), (const, 0xa8, 8) | exact |
| 296 | 0x7fbeec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 297 | 0x7fbeec | (unique, 0xc200, 8) = cast((unique, 0x100002bc, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bc, 8) | inferred |
| 298 | 0x7fbef0 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x24300, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x24300, 4) | inferred |
| 299 | 0x7fbef0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x16d, 4) | inferred |
| 300 | 0x7fbef0 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x16d, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x16d, 4) | inferred |
| 301 | 0x7fbef0 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x16d, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x16d, 4) | inferred |
| 302 | 0x7fbef0 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x16d, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x16d, 4) | inferred |
| 303 | 0x7fbef0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x16d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x16d, 4) | inferred |
| 304 | 0x7fbef0 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x16d, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x16d, 4) | inferred |
| 305 | 0x7fbef4 | (unique, 0x100002cc, 8) = (unique, 0x100002c4, 8) + (const, 0x28, 8) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (const, 0x28, 8) | exact |
| 306 | 0x7fbef4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 307 | 0x7fbef4 | (unique, 0x100002c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c4, 8) | (register, 0x4000, 8) | inferred |
| 308 | 0x7fbef4 | (unique, 0xc200, 8) = cast((unique, 0x100002cc, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cc, 8) | inferred |
| 309 | 0x7fbef8 | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0xffffffffffffdfff, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xffffffffffffdfff, 8) | inferred |
| 310 | 0x7fbefc | (unique, 0x100002dc, 8) = (unique, 0x100002d4, 8) + (const, 0x28, 8) | (unique, 0x100002dc, 8) | (unique, 0x100002d4, 8), (const, 0x28, 8) | exact |
| 311 | 0x7fbefc | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 312 | 0x7fbefc | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x172, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x172, 4) | inferred |
| 313 | 0x7fbefc | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x172, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x172, 4) | inferred |
| 314 | 0x7fbefc | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x172, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x172, 4) | inferred |
| 315 | 0x7fbefc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x172, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x172, 4) | inferred |
| 316 | 0x7fbefc | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x172, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x172, 4) | inferred |
| 317 | 0x7fbefc | (unique, 0x100002d4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8) | inferred |
| 318 | 0x7fbefc | (unique, 0xc200, 8) = cast((unique, 0x100002dc, 8)) | (unique, 0xc200, 8) | (unique, 0x100002dc, 8) | inferred |
| 319 | 0x7fbf00 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1b, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1b, 4) | inferred |
| 320 | 0x7fbf00 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 321 | 0x7fbf00 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 322 | 0x7fbf00 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fbf10, 1) |  | (ram, 0x7fbf10, 1), (unique, 0x30c00, 1) | inferred |
| 323 | 0x7fbf00 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 324 | 0x7fbf0c | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | inferred |
| 325 | 0x7fbf0c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x17b, 4) | inferred |
| 326 | 0x7fbf0c | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x17b, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x17b, 4) | inferred |
| 327 | 0x7fbf0c | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x17b, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x17b, 4) | inferred |
| 328 | 0x7fbf0c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x17b, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x17b, 4) | inferred |
| 329 | 0x7fbf0c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x17b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x17b, 4) | inferred |
| 330 | 0x7fbf0c | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x17b, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x17b, 4) | inferred |
| 331 | 0x7fbf10 | (unique, 0x100001e6, 2) = *((const, 0x1b1, 4)) | (unique, 0x100001e6, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 332 | 0x7fbf10 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 333 | 0x7fbf10 | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 334 | 0x7fbf10 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 335 | 0x7fbf10 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 336 | 0x7fbf10 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 337 | 0x7fbf10 | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 338 | 0x7fbf10 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x2c, 8) | inferred |
| 339 | 0x7fbf10 | (unique, 0x4a100, 1) = subpiece((unique, 0x100001e6, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001e6, 2), (const, 0x0, 4) | inferred |
| 340 | 0x7fbf14 | (unique, 0x10000129, 1) = int_notequal((unique, 0x10000144, 1), (const, 0x0, 1)) | (unique, 0x10000129, 1) | (unique, 0x10000144, 1), (const, 0x0, 1) | inferred |
| 341 | 0x7fbf14 | if ((unique, 0x10000129, 1)) goto (ram, 0x7fbf24, 1) |  | (ram, 0x7fbf24, 1), (unique, 0x10000129, 1) | inferred |
| 342 | 0x7fbf14 | (unique, 0x10000145, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000145, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 343 | 0x7fbf14 | (unique, 0x10000144, 1) = int_and((unique, 0x10000145, 1), (const, 0x1, 1)) | (unique, 0x10000144, 1) | (unique, 0x10000145, 1), (const, 0x1, 1) | inferred |
| 344 | 0x7fbf14 | (unique, 0x1000012a, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x1000012a, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 345 | 0x7fbf14 | (unique, 0x1000012e, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (unique, 0x1000012e, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 346 | 0x7fbf14 | (unique, 0x10000132, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (unique, 0x10000132, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 347 | 0x7fbf14 | (unique, 0x10000136, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (unique, 0x10000136, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 348 | 0x7fbf14 | (unique, 0x1000013a, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x1000013a, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 349 | 0x7fbf14 | (unique, 0x1000013e, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (unique, 0x1000013e, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 350 | 0x7fbf14 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 351 | 0x7fbf20 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 352 | 0x7fbf20 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x1000012a, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x1000012a, 4), (const, 0x8d, 4) | inferred |
| 353 | 0x7fbf20 | (ram, 0x986368, 4) = indirect((unique, 0x1000012e, 4), (const, 0x8d, 4)) | (ram, 0x986368, 4) | (unique, 0x1000012e, 4), (const, 0x8d, 4) | inferred |
| 354 | 0x7fbf20 | (ram, 0x98636c, 4) = indirect((unique, 0x10000132, 4), (const, 0x8d, 4)) | (ram, 0x98636c, 4) | (unique, 0x10000132, 4), (const, 0x8d, 4) | inferred |
| 355 | 0x7fbf20 | (ram, 0xcba9c4, 4) = indirect((unique, 0x10000136, 4), (const, 0x8d, 4)) | (ram, 0xcba9c4, 4) | (unique, 0x10000136, 4), (const, 0x8d, 4) | inferred |
| 356 | 0x7fbf20 | (ram, 0xcc2418, 4) = indirect((unique, 0x1000013a, 4), (const, 0x8d, 4)) | (ram, 0xcc2418, 4) | (unique, 0x1000013a, 4), (const, 0x8d, 4) | inferred |
| 357 | 0x7fbf20 | (ram, 0xccf8e0, 4) = indirect((unique, 0x1000013e, 4), (const, 0x8d, 4)) | (ram, 0xccf8e0, 4) | (unique, 0x1000013e, 4), (const, 0x8d, 4) | inferred |
| 358 | 0x7fbf24 | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4), (unique, 0x1000012e, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4), (unique, 0x1000012e, 4) | inferred |
| 359 | 0x7fbf24 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4), (unique, 0x10000132, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4), (unique, 0x10000132, 4) | inferred |
| 360 | 0x7fbf24 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (unique, 0x10000136, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (unique, 0x10000136, 4) | inferred |
| 361 | 0x7fbf24 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (unique, 0x1000013a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (unique, 0x1000013a, 4) | inferred |
| 362 | 0x7fbf24 | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (unique, 0x1000013e, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (unique, 0x1000013e, 4) | inferred |
| 363 | 0x7fbf3c | return  |  | (const, 0x0, 8) | inferred |
| 364 | 0x7fbf3c | (ram, 0x986368, 4) = copy((ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4) | inferred |
| 365 | 0x7fbf3c | (ram, 0x98636c, 4) = copy((ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4) | inferred |
| 366 | 0x7fbf3c | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 367 | 0x7fbf3c | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 368 | 0x7fbf3c | (ram, 0xccf8e0, 4) = copy((ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x7fbcb4\n0x7fbcdc"]
    BB1["Block 1\n0x7fbce0\n0x7fbcf4"]
    BB2["Block 2\n0x7fbcf8\n0x7fbd00"]
    BB3["Block 3\n0x7fbd04\n0x7fbd08"]
    BB4["Block 4\n0x7fbd30\n0x7fbd84"]
    BB5["Block 5\n0x7fbdb4\n0x7fbdc8"]
    BB6["Block 6\n0x7fbdcc\n0x7fbdd8"]
    BB7["Block 7\n0x7fbddc\n0x7fbde0"]
    BB8["Block 8\n0x7fbde4\n0x7fbdf0"]
    BB9["Block 9\n0x7fbd88\n0x7fbd90"]
    BB10["Block 10\n0x7fbdf4\n0x7fbe28"]
    BB11["Block 11\n0x7fbe2c\n0x7fbe34"]
    BB12["Block 12\n0x7fbe38\n0x7fbe5c"]
    BB13["Block 13\n0x7fbea0\n0x7fbea8"]
    BB14["Block 14\n0x7fbeac\n0x7fbeb4"]
    BB15["Block 15\n0x7fbeb8\n0x7fbed0"]
    BB16["Block 16\n0x7fbe60\n0x7fbe64"]
    BB17["Block 17\n0x7fbe68\n0x7fbe70"]
    BB18["Block 18\n0x7fbe74\n0x7fbe98"]
    BB19["Block 19\n0x7fbed0\n0x7fbed0"]
    BB20["Block 20\n0x7fbed4\n0x7fbedc"]
    BB21["Block 21\n0x7fbee0\n0x7fbf00"]
    BB22["Block 22\n0x7fbf04\n0x7fbf0c"]
    BB23["Block 23\n0x7fbf10\n0x7fbf14"]
    BB24["Block 24\n0x7fbd0c\n0x7fbd18"]
    BB25["Block 25\n0x7fbd1c\n0x7fbd20"]
    BB26["Block 26\n0x7fbd94\n0x7fbd98"]
    BB27["Block 27\n0x7fbd24\n0x7fbd2c"]
    BB28["Block 28\n0x7fbd9c\n0x7fbdac"]
    BB29["Block 29\n0x7fbf14\n0x7fbf14"]
    BB30["Block 30\n0x7fbf18\n0x7fbf20"]
    BB31["Block 31\n0x7fbf24\n0x7fbf3c"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB29
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fbcb4 | 0x7fbcdc | 0 | 2 |
| 1 | 0x7fbce0 | 0x7fbcf4 | 1 | 2 |
| 2 | 0x7fbcf8 | 0x7fbd00 | 1 | 1 |
| 3 | 0x7fbd04 | 0x7fbd08 | 2 | 2 |
| 4 | 0x7fbd30 | 0x7fbd84 | 1 | 2 |
| 5 | 0x7fbdb4 | 0x7fbdc8 | 1 | 2 |
| 6 | 0x7fbdcc | 0x7fbdd8 | 1 | 1 |
| 7 | 0x7fbddc | 0x7fbde0 | 2 | 2 |
| 8 | 0x7fbde4 | 0x7fbdf0 | 1 | 1 |
| 9 | 0x7fbd88 | 0x7fbd90 | 1 | 1 |
| 10 | 0x7fbdf4 | 0x7fbe28 | 3 | 2 |
| 11 | 0x7fbe2c | 0x7fbe34 | 1 | 1 |
| 12 | 0x7fbe38 | 0x7fbe5c | 2 | 2 |
| 13 | 0x7fbea0 | 0x7fbea8 | 1 | 2 |
| 14 | 0x7fbeac | 0x7fbeb4 | 1 | 1 |
| 15 | 0x7fbeb8 | 0x7fbed0 | 2 | 1 |
| 16 | 0x7fbe60 | 0x7fbe64 | 1 | 2 |
| 17 | 0x7fbe68 | 0x7fbe70 | 1 | 1 |
| 18 | 0x7fbe74 | 0x7fbe98 | 2 | 1 |
| 19 | 0x7fbed0 | 0x7fbed0 | 2 | 2 |
| 20 | 0x7fbed4 | 0x7fbedc | 1 | 1 |
| 21 | 0x7fbee0 | 0x7fbf00 | 2 | 2 |
| 22 | 0x7fbf04 | 0x7fbf0c | 1 | 1 |
| 23 | 0x7fbf10 | 0x7fbf14 | 2 | 1 |
| 24 | 0x7fbd0c | 0x7fbd18 | 1 | 2 |
| 25 | 0x7fbd1c | 0x7fbd20 | 1 | 2 |
| 26 | 0x7fbd94 | 0x7fbd98 | 2 | 1 |
| 27 | 0x7fbd24 | 0x7fbd2c | 1 | 1 |
| 28 | 0x7fbd9c | 0x7fbdac | 2 | 1 |
| 29 | 0x7fbf14 | 0x7fbf14 | 2 | 2 |
| 30 | 0x7fbf18 | 0x7fbf20 | 1 | 1 |
| 31 | 0x7fbf24 | 0x7fbf3c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x7fbcb4\n0x7fbcdf"]
    BB1["Block 1\n0x7fbce0\n0x7fbcf7"]
    BB2["Block 2\n0x7fbcf8\n0x7fbd03"]
    BB3["Block 3\n0x7fbd04\n0x7fbd0b"]
    BB4["Block 4\n0x7fbd0c\n0x7fbd1b"]
    BB5["Block 5\n0x7fbd1c\n0x7fbd23"]
    BB6["Block 6\n0x7fbd24\n0x7fbd2f"]
    BB7["Block 7\n0x7fbd30\n0x7fbd87"]
    BB8["Block 8\n0x7fbd88\n0x7fbd93"]
    BB9["Block 9\n0x7fbd94\n0x7fbd9b"]
    BB10["Block 10\n0x7fbd9c\n0x7fbdaf"]
    BB11["Block 11\n0x7fbdb0\n0x7fbdb3"]
    BB12["Block 12\n0x7fbdb4\n0x7fbdcb"]
    BB13["Block 13\n0x7fbdcc\n0x7fbddb"]
    BB14["Block 14\n0x7fbddc\n0x7fbde3"]
    BB15["Block 15\n0x7fbde4\n0x7fbdf3"]
    BB16["Block 16\n0x7fbdf4\n0x7fbe2b"]
    BB17["Block 17\n0x7fbe2c\n0x7fbe37"]
    BB18["Block 18\n0x7fbe38\n0x7fbe5f"]
    BB19["Block 19\n0x7fbe60\n0x7fbe67"]
    BB20["Block 20\n0x7fbe68\n0x7fbe73"]
    BB21["Block 21\n0x7fbe74\n0x7fbe9b"]
    BB22["Block 22\n0x7fbe9c\n0x7fbe9f"]
    BB23["Block 23\n0x7fbea0\n0x7fbeab"]
    BB24["Block 24\n0x7fbeac\n0x7fbeb7"]
    BB25["Block 25\n0x7fbeb8\n0x7fbed3"]
    BB26["Block 26\n0x7fbed4\n0x7fbedf"]
    BB27["Block 27\n0x7fbee0\n0x7fbf03"]
    BB28["Block 28\n0x7fbf04\n0x7fbf0f"]
    BB29["Block 29\n0x7fbf10\n0x7fbf17"]
    BB30["Block 30\n0x7fbf18\n0x7fbf23"]
    BB31["Block 31\n0x7fbf24\n0x7fbf3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB31
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB30
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB31
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB27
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fbcb4 | 0x7fbcdf | 11 |
| 1 | 0x7fbce0 | 0x7fbcf7 | 6 |
| 2 | 0x7fbcf8 | 0x7fbd03 | 3 |
| 3 | 0x7fbd04 | 0x7fbd0b | 2 |
| 4 | 0x7fbd0c | 0x7fbd1b | 4 |
| 5 | 0x7fbd1c | 0x7fbd23 | 2 |
| 6 | 0x7fbd24 | 0x7fbd2f | 3 |
| 7 | 0x7fbd30 | 0x7fbd87 | 22 |
| 8 | 0x7fbd88 | 0x7fbd93 | 3 |
| 9 | 0x7fbd94 | 0x7fbd9b | 2 |
| 10 | 0x7fbd9c | 0x7fbdaf | 5 |
| 11 | 0x7fbdb0 | 0x7fbdb3 | 1 |
| 12 | 0x7fbdb4 | 0x7fbdcb | 6 |
| 13 | 0x7fbdcc | 0x7fbddb | 4 |
| 14 | 0x7fbddc | 0x7fbde3 | 2 |
| 15 | 0x7fbde4 | 0x7fbdf3 | 4 |
| 16 | 0x7fbdf4 | 0x7fbe2b | 14 |
| 17 | 0x7fbe2c | 0x7fbe37 | 3 |
| 18 | 0x7fbe38 | 0x7fbe5f | 10 |
| 19 | 0x7fbe60 | 0x7fbe67 | 2 |
| 20 | 0x7fbe68 | 0x7fbe73 | 3 |
| 21 | 0x7fbe74 | 0x7fbe9b | 10 |
| 22 | 0x7fbe9c | 0x7fbe9f | 1 |
| 23 | 0x7fbea0 | 0x7fbeab | 3 |
| 24 | 0x7fbeac | 0x7fbeb7 | 3 |
| 25 | 0x7fbeb8 | 0x7fbed3 | 7 |
| 26 | 0x7fbed4 | 0x7fbedf | 3 |
| 27 | 0x7fbee0 | 0x7fbf03 | 9 |
| 28 | 0x7fbf04 | 0x7fbf0f | 3 |
| 29 | 0x7fbf10 | 0x7fbf17 | 2 |
| 30 | 0x7fbf18 | 0x7fbf23 | 3 |
| 31 | 0x7fbf24 | 0x7fbf3f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 4 | 9 |
| 4 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 12 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 3 | 24 |
| 24 | 25 |
| 24 | 26 |
| 25 | 27 |
| 24 | 28 |
| 3 | 29 |
| 29 | 30 |
| 0 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObj | void * |
| parameter | dist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31b130, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x3266e0, 8) |
| call_arg | callee: (ram, 0x326ce0, 8) |
| call_arg | callee: (ram, 0x31ede0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderEntity["RenderEntity"]
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderEntity -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderEntity -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    RenderEntity -->|"call"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderEntity -->|"call"| RwRenderStateSet_callee
    RenderOneNonRoad_callee["RenderOneNonRoad"]
    RenderEntity -->|"call"| RenderOneNonRoad_callee
    None_callee[""]
    RenderEntity -->|"call"| None_callee
    None_callee[""]
    RenderEntity -->|"call"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderEntity -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    RenderEntity --->|"indirect"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderEntity -->|"call"| RwRenderStateSet_callee
    emu_EnableAlphaModulate_callee["emu_EnableAlphaModulate"]
    RenderEntity -->|"call"| emu_EnableAlphaModulate_callee
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderEntity -->|"call"| AtomicDefaultRenderCallBack_callee
    emu_DisableAlphaModulate_callee["emu_DisableAlphaModulate"]
    RenderEntity -->|"call"| emu_DisableAlphaModulate_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderEntity -->|"call"| RwRenderStateSet_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    RenderEntity -->|"call"| RpClumpForAllAtomics_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderEntity -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    RenderEntity --->|"indirect"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderEntity -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderEntity -->|"call"| RwRenderStateSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fbd00` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fbd38` | No | Yes | RwRenderStateSet |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7fbd80` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fbd9c` | No | Yes | RwRenderStateSet |
| `RenderOneNonRoad` | `CRenderer` | `0x31b130` | `0x7fbda4` | No | Yes | RenderOneNonRoad |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7fbdbc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7fbe18` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fbe34` | No | Yes | RwRenderStateSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7fbe48` | Yes | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fbe70` | No | Yes | RwRenderStateSet |
| `emu_EnableAlphaModulate` | `—` | `0x3266e0` | `0x7fbe84` | No | Yes | emu_EnableAlphaModulate |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fbe8c` | No | Yes | AtomicDefaultRenderCallBack |
| `emu_DisableAlphaModulate` | `—` | `0x31ede0` | `0x7fbe90` | No | Yes | emu_DisableAlphaModulate |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fbeb4` | No | Yes | RwRenderStateSet |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7fbec8` | No | Yes | RpClumpForAllAtomics |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fbedc` | No | Yes | RwRenderStateSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7fbef0` | Yes | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fbf0c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fbf20` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e690` | — | — | DATA | No | Yes |
| `0x887930` | — | — | INDIRECTION | No | Yes |
| `0x90f848` | — | — | DATA | No | Yes |
| `0x7fbbd4` | CVisibilityPlugins::InsertEntityIntoSortedList | CVisibilityPlugins | DATA | No | Yes |
| `0x7fbc78` | CVisibilityPlugins::InsertEntityIntoSortedList | CVisibilityPlugins | DATA | No | Yes |
| `0x7fbfa0` | CVisibilityPlugins::InsertEntityIntoReallyDrawLastList | CVisibilityPlugins | DATA | No | Yes |
| `0x7fc03c` | CVisibilityPlugins::InsertEntityIntoUnderwaterList | CVisibilityPlugins | DATA | No | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

