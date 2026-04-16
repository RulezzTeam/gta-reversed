# Function: `RenderOneNonRoad`

> **Qualified Name:** `CRenderer::RenderOneNonRoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f56e0` |
| **Signature** | `void RenderOneNonRoad(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x5f56e0` .. `0x5f5837` |

## Function Metadata

**Comment:**

Renderer.cpp:863
DWARF DIE: a81d1f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f56e0
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void RenderOneNonRoad(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetupVehicleVariables @ 0x31b600 | CVisibilityPlugins
 * CALLEE: InitAlphaAtomicList @ 0x32d1c0 | CVisibilityPlugins
 * CALLEE: RenderDriverAndPassengers @ 0x331a40 | CVehicle
 * CALLEE: SetupRender @ 0x326360 | CVehicle
 * CALLEE: IsVisionFXActive @ 0x3260e0 | CPostEffects
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: NightVisionSetLights @ 0x328450 | CPostEffects
 * CALLEE: InfraredVisionSetLightsForDefaultObjects @ 0x319dc0 | CPostEffects
 * CALLEE: FilterFX_StoreAndSetDayNightBalance @ 0x321120 | CPostEffects
 * CALLEE: FilterFX_RestoreDayNightBalance @ 0x31be80 | CPostEffects
 * CALLEE: RenderAlphaAtomics @ 0x321570 | CVisibilityPlugins
 * CALLEE: ResetAfterRender @ 0x323c80 | CVehicle
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Renderer.cpp:863
   DWARF DIE: a81d1f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRenderer::RenderOneNonRoad(CEntity *pEntity)

{
  bool bVar1;
  uint uVar2;
  
                    /* Unresolved local var: bool ResetColours@[???] */
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if ((((byte)pEntity->m_info & 7) == 3) &&
     (pEntity[0xe].super_CPlaceable.m_transform.m_translate.super_RwV3d.y == 7.00649e-44)) {
    return;
  }
  uVar2 = (*(pEntity->super_CPlaceable)._vptr_CPlaceable[0x14])(pEntity);
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((byte)pEntity->m_info & 7) == 2) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVehicle * pVehicle@[???] */
    CVisibilityPlugins::SetupVehicleVariables((RpClump *)pEntity->m_pRwObject);
    CVisibilityPlugins::InitAlphaAtomicList();
    CVehicle::RenderDriverAndPassengers((CVehicle *)pEntity);
    CVehicle::SetupRender((CVehicle *)pEntity);
    bVar1 = CPostEffects::IsVisionFXActive();
    if (bVar1) {
LAB_005f5780:
      if (CPostEffects::m_bNightVision != false) {
        CPostEffects::NightVisionSetLights();
      }
      if (CPostEffects::m_bInfraredVision != false) {
        CPostEffects::InfraredVisionSetLightsForDefaultObjects();
      }
      CPostEffects::FilterFX_StoreAndSetDayNightBalance();
      (*(pEntity->super_CPlaceable)._vptr_CPlaceable[0x13])(pEntity);
      CPostEffects::FilterFX_RestoreDayNightBalance();
      goto LAB_005f57d4;
    }
  }
  else {
    if (((byte)(pEntity->m_nFlags).field_0x3 >> 3 & 1) == 0) {
      RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
    }
    bVar1 = CPostEffects::IsVisionFXActive();
    if (bVar1) goto LAB_005f5780;
  }
  (*(pEntity->super_CPlaceable)._vptr_CPlaceable[0x13])(pEntity);
LAB_005f57d4:
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((byte)pEntity->m_info & 7) == 2) {
    pEntity->m_nFlags = (CFlags)((ulong)pEntity->m_nFlags | 0x2000);
    CVisibilityPlugins::RenderAlphaAtomics();
    pEntity->m_nFlags = (CFlags)((ulong)pEntity->m_nFlags & 0xffffffffffffdfff);
    CVehicle::ResetAfterRender((CVehicle *)pEntity);
  }
  else if ((SUB84(pEntity->m_nFlags,0) >> 0x1b & 1) == 0) {
    RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x2);
  }
                    /* WARNING: Could not recover jumptable at 0x005f5834. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pEntity->super_CPlaceable)._vptr_CPlaceable[0x15])(pEntity,(ulong)(uVar2 & 1));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f56f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5f56f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f56f4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001c3, 1), (const, 0x7, 1)` | Bitwise AND |
| 3 | `0x5f56f4` | **CAST** | `(unique, 0x100001c3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4 | `0x5f56f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 5 | `0x5f56fc` | **CBRANCH** | `` | `(ram, 0x5f5718, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5f5700` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x5f5700` | **PTRADD** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5f5700` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f5700` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x100000cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f5700` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f5700` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f5700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f5704` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 14 | `0x5f5708` | **CBRANCH** | `` | `(ram, 0x5f5718, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5f5714` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x5f5714` | **COPY** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1)` | Direct copy/assignment of a value |
| 17 | `0x5f5714` | **COPY** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1)` | Direct copy/assignment of a value |
| 18 | `0x5f5718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000153, 8)` | Load value from memory address |
| 19 | `0x5f5718` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5f5718` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f5720` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x5f5720` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5f5724` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x5f5724` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5f5724` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5f5728` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x5f5728` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5f5730` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001c4, 1), (const, 0x7, 1)` | Bitwise AND |
| 29 | `0x5f5730` | **CAST** | `(unique, 0x100001c4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 30 | `0x5f5734` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 31 | `0x5f5738` | **CBRANCH** | `` | `(ram, 0x5f5764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5f573c` | **LOAD** | `(unique, 0x100001c6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x5f573c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5f573c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001c6, 8)` | Type cast without changing bit representation |
| 35 | `0x5f5740` | **CALL** | `` | `(ram, 0x31b600, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x5f5740` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5f5740` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5f5744` | **CALL** | `` | `(ram, 0x32d1c0, 8)` | Direct function call |
| 39 | `0x5f5744` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5f5744` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5f574c` | **CALL** | `` | `(ram, 0x331a40, 8), (unique, 0x100001ce, 8)` | Direct function call |
| 42 | `0x5f574c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5f574c` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5f574c` | **CAST** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x5f5754` | **CALL** | `` | `(ram, 0x326360, 8), (unique, 0x100001d6, 8)` | Direct function call |
| 46 | `0x5f5754` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5f5754` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5f5754` | **CAST** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x5f5758` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3260e0, 8)` | Direct function call |
| 50 | `0x5f5758` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5f5758` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5f575c` | **CBRANCH** | `` | `(ram, 0x5f5780, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5f5764` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x5f5764` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5f5764` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5f5768` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x5f5768` | **CBRANCH** | `` | `(ram, 0x5f5778, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5f5768` | **INT_RIGHT** | `(unique, 0x100000b2, 1)` | `(unique, 0x100001c5, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x5f5768` | **INT_AND** | `(unique, 0x100000b3, 1)` | `(unique, 0x100000b2, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0x5f5768` | **CAST** | `(unique, 0x100001c5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 61 | `0x5f5774` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 62 | `0x5f5774` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5f5774` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5f5778` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3260e0, 8)` | Direct function call |
| 65 | `0x5f5778` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5f5778` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5f5778` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5f5778` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5f577c` | **CBRANCH** | `` | `(ram, 0x5f57c4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5f5780` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5f5780` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5f578c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdea6a4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x5f578c` | **CBRANCH** | `` | `(ram, 0x5f5794, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5f5790` | **CALL** | `` | `(ram, 0x328450, 8)` | Direct function call |
| 75 | `0x5f5790` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5f5790` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5f5794` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5f5794` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5f57a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdea6b4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x5f57a0` | **CBRANCH** | `` | `(ram, 0x5f57a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5f57a4` | **CALL** | `` | `(ram, 0x319dc0, 8)` | Direct function call |
| 82 | `0x5f57a4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5f57a4` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5f57a8` | **CALL** | `` | `(ram, 0x321120, 8)` | Direct function call |
| 85 | `0x5f57a8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5f57a8` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5f57a8` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5f57a8` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5f57ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000163, 8)` | Load value from memory address |
| 90 | `0x5f57ac` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5f57ac` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5f57b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x5f57b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x5f57b8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 95 | `0x5f57b8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5f57b8` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5f57bc` | **CALL** | `` | `(ram, 0x31be80, 8)` | Direct function call |
| 98 | `0x5f57bc` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5f57bc` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5f57c0` | **BRANCH** | `` | `(ram, 0x5f57d4, 1)` | Unconditional jump to target address |
| 101 | `0x5f57c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8)` | Load value from memory address |
| 102 | `0x5f57c4` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5f57c4` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5f57c4` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5f57c4` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5f57cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x5f57cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x5f57d0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 109 | `0x5f57d0` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5f57d0` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5f57d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x5f57d4` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5f57d4` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5f57d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5f57d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x5f57d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5f57dc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001de, 1), (const, 0x7, 1)` | Bitwise AND |
| 118 | `0x5f57dc` | **CAST** | `(unique, 0x100001de, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 119 | `0x5f57e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 120 | `0x5f57e4` | **CBRANCH** | `` | `(ram, 0x5f580c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5f57e8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100001df, 8), (const, 0x2000, 8)` | Bitwise OR |
| 122 | `0x5f57e8` | **CAST** | `(unique, 0x100001df, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 123 | `0x5f57ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001e7, 8)` | Store value to memory address |
| 124 | `0x5f57ec` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5f57ec` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5f57ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5f57ec` | **CAST** | `(unique, 0x100001e7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 128 | `0x5f57f0` | **CALL** | `` | `(ram, 0x321570, 8)` | Direct function call |
| 129 | `0x5f57f0` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5f57f0` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5f57f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x5f57f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5f57fc` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100001ef, 8), (const, 0xffffffffffffdfff, 8)` | Bitwise AND |
| 134 | `0x5f57fc` | **CAST** | `(unique, 0x100001ef, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 135 | `0x5f5800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f7, 8)` | Store value to memory address |
| 136 | `0x5f5800` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5f5800` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5f5800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5f5800` | **CAST** | `(unique, 0x100001f7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 140 | `0x5f5804` | **CALL** | `` | `(ram, 0x323c80, 8), (unique, 0x100001ff, 8)` | Direct function call |
| 141 | `0x5f5804` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5f5804` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5f5804` | **CAST** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 144 | `0x5f5808` | **BRANCH** | `` | `(ram, 0x5f581c, 1)` | Unconditional jump to target address |
| 145 | `0x5f580c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| 146 | `0x5f580c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 147 | `0x5f580c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 148 | `0x5f580c` | **CBRANCH** | `` | `(ram, 0x5f581c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x5f580c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x5f5818` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8)` | Direct function call |
| 151 | `0x5f5818` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5f5818` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5f581c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000173, 8)` | Load value from memory address |
| 154 | `0x5f581c` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5f581c` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5f581c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5f581c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5f5824` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 159 | `0x5f5824` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 160 | `0x5f582c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x5f582c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x5f5834` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 163 | `0x5f5834` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 164 | `0x5f5834` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5f5834` | **COPY** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1)` | Direct copy/assignment of a value |
| 166 | `0x5f5834` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5f5834` | **COPY** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 231 | 236 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 106 | 111 | 5 |
| uVar2 | (register, 0x4000, 4) | ? | — | 74 | 162 | 88 |
| pEntity | (register, 0x4000, 8) | ? | — | 74 | 958 | 884 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 27

## Decompiler AST

Nodes: 356 | Edges: 355

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f56e0 | — |
| block_1 | BlockNode | B1 | 0x5f5700 | — |
| block_2 | BlockNode | B2 | 0x5f570c | — |
| block_3 | BlockNode | B3 | 0x5f5718 | — |
| block_4 | BlockNode | B4 | 0x5f5764 | — |
| block_5 | BlockNode | B5 | 0x5f576c | — |
| block_6 | BlockNode | B6 | 0x5f5778 | — |
| block_7 | BlockNode | B7 | 0x5f573c | — |
| block_8 | BlockNode | B8 | 0x5f5780 | — |
| block_9 | BlockNode | B9 | 0x5f5790 | — |
| block_10 | BlockNode | B10 | 0x5f5794 | — |
| block_11 | BlockNode | B11 | 0x5f57a4 | — |
| block_12 | BlockNode | B12 | 0x5f57a8 | — |
| block_13 | BlockNode | B13 | 0x5f57c4 | — |
| block_14 | BlockNode | B14 | 0x5f57d4 | — |
| block_15 | BlockNode | B15 | 0x5f580c | — |
| block_16 | BlockNode | B16 | 0x5f5810 | — |
| block_17 | BlockNode | B17 | 0x5f57e8 | — |
| block_18 | BlockNode | B18 | 0x5f581c | — |
| stmt_0 | StmtNode | load | 0x5f56f0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f56f0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f56f4 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001c3, 1), (const, 0x7, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f56f4 | 3 |
| expr_7 | ExprNode | (unique, 0x100001c3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f56f8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5f56fc | 5 |
| expr_11 | ExprNode | None (ram, 0x5f5718, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5f5700 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f5700 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f5700 | 8 |
| expr_17 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f5700 | 9 |
| expr_19 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100000cb, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f5700 | 10 |
| expr_21 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f5700 | 11 |
| expr_23 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f5700 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ab, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f5704 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5f5708 | 14 |
| expr_29 | ExprNode | None (ram, 0x5f5718, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | return | 0x5f5714 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f5714 | 16 |
| expr_33 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f5714 | 17 |
| expr_35 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1) | — | — |
| stmt_36 | StmtNode | load | 0x5f5718 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000153, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f5718 | 19 |
| expr_39 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f5718 | 20 |
| expr_41 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5f5720 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f5720 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5f5724 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f5724 | 24 |
| expr_49 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0x4a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f5724 | 25 |
| expr_51 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | load | 0x5f5728 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f5728 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f5730 | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001c4, 1), (const, 0x7, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f5730 | 29 |
| expr_59 | ExprNode | (unique, 0x100001c4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f5734 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x5f5738 | 31 |
| expr_63 | ExprNode | None (ram, 0x5f5764, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x5f573c | 32 |
| expr_65 | ExprNode | (unique, 0x100001c6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f573c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f573c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (unique, 0x100001c6, 8) | — | — |
| stmt_70 | StmtNode | call | 0x5f5740 | 35 |
| expr_71 | ExprNode | None (ram, 0x31b600, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f5740 | 36 |
| expr_73 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0x60, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f5740 | 37 |
| expr_75 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0x60, 4) | — | — |
| stmt_76 | StmtNode | call | 0x5f5744 | 38 |
| expr_77 | ExprNode | None (ram, 0x32d1c0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f5744 | 39 |
| expr_79 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0x62, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f5744 | 40 |
| expr_81 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0x62, 4) | — | — |
| stmt_82 | StmtNode | call | 0x5f574c | 41 |
| expr_83 | ExprNode | None (ram, 0x331a40, 8), (unique, 0x100001ce, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f574c | 42 |
| expr_85 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0x65, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f574c | 43 |
| expr_87 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0x65, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f574c | 44 |
| expr_89 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | call | 0x5f5754 | 45 |
| expr_91 | ExprNode | None (ram, 0x326360, 8), (unique, 0x100001d6, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f5754 | 46 |
| expr_93 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0x68, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f5754 | 47 |
| expr_95 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0x68, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f5754 | 48 |
| expr_97 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | call | 0x5f5758 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x3260e0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f5758 | 50 |
| expr_101 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0x6a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f5758 | 51 |
| expr_103 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0x6a, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x5f575c | 52 |
| expr_105 | ExprNode | None (ram, 0x5f5780, 1), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | load | 0x5f5764 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f5764 | 54 |
| expr_109 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f5764 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f3, 8), (const, 0x3, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f5768 | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b3, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x5f5768 | 57 |
| expr_115 | ExprNode | None (ram, 0x5f5778, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f5768 | 58 |
| expr_117 | ExprNode | (unique, 0x100000b2, 1) (unique, 0x100001c5, 1), (const, 0x3, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f5768 | 59 |
| expr_119 | ExprNode | (unique, 0x100000b3, 1) (unique, 0x100000b2, 1), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f5768 | 60 |
| expr_121 | ExprNode | (unique, 0x100001c5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | call | 0x5f5774 | 61 |
| expr_123 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f5774 | 62 |
| expr_125 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0xe5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f5774 | 63 |
| expr_127 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0xe5, 4) | — | — |
| stmt_128 | StmtNode | call | 0x5f5778 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (ram, 0x3260e0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f5778 | 65 |
| expr_131 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0xe7, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f5778 | 66 |
| expr_133 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f5778 | 67 |
| expr_135 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0xe7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f5778 | 68 |
| expr_137 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x5f577c | 69 |
| expr_139 | ExprNode | None (ram, 0x5f57c4, 1), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f5780 | 70 |
| expr_141 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f5780 | 71 |
| expr_143 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f578c | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (ram, 0xdea6a4, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x5f578c | 73 |
| expr_147 | ExprNode | None (ram, 0x5f5794, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | call | 0x5f5790 | 74 |
| expr_149 | ExprNode | None (ram, 0x328450, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f5790 | 75 |
| expr_151 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0xc2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f5790 | 76 |
| expr_153 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0xc2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f5794 | 77 |
| expr_155 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f5794 | 78 |
| expr_157 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f57a0 | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (ram, 0xdea6b4, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x5f57a0 | 80 |
| expr_161 | ExprNode | None (ram, 0x5f57a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | call | 0x5f57a4 | 81 |
| expr_163 | ExprNode | None (ram, 0x319dc0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f57a4 | 82 |
| expr_165 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0xcc, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f57a4 | 83 |
| expr_167 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0xcc, 4) | — | — |
| stmt_168 | StmtNode | call | 0x5f57a8 | 84 |
| expr_169 | ExprNode | None (ram, 0x321120, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f57a8 | 85 |
| expr_171 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0xce, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f57a8 | 86 |
| expr_173 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f57a8 | 87 |
| expr_175 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0xce, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f57a8 | 88 |
| expr_177 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | — | — |
| stmt_178 | StmtNode | load | 0x5f57ac | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000163, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f57ac | 90 |
| expr_181 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f57ac | 91 |
| expr_183 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x5f57b4 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f57b4 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x5f57b8 | 94 |
| expr_189 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f57b8 | 95 |
| expr_191 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0xd6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f57b8 | 96 |
| expr_193 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0xd6, 4) | — | — |
| stmt_194 | StmtNode | call | 0x5f57bc | 97 |
| expr_195 | ExprNode | None (ram, 0x31be80, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f57bc | 98 |
| expr_197 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0xd8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f57bc | 99 |
| expr_199 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0xd8, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x5f57c0 | 100 |
| expr_201 | ExprNode | None (ram, 0x5f57d4, 1) | — | — |
| stmt_202 | StmtNode | load | 0x5f57c4 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016b, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f57c4 | 102 |
| expr_205 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f57c4 | 103 |
| expr_207 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f57c4 | 104 |
| expr_209 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f57c4 | 105 |
| expr_211 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | load | 0x5f57cc | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f57cc | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | call | 0x5f57d0 | 108 |
| expr_217 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f57d0 | 109 |
| expr_219 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0x78, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f57d0 | 110 |
| expr_221 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0x78, 4) | — | — |
| stmt_222 | StmtNode | load | 0x5f57d4 | 111 |
| expr_223 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f57d4 | 112 |
| expr_225 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f57d4 | 113 |
| expr_227 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f57d4 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_230 | StmtNode | load | 0x5f57d8 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f57d8 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f57dc | 117 |
| expr_235 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001de, 1), (const, 0x7, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f57dc | 118 |
| expr_237 | ExprNode | (unique, 0x100001de, 1) (unique, 0x4a100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f57e0 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x5f57e4 | 120 |
| expr_241 | ExprNode | None (ram, 0x5f580c, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f57e8 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (unique, 0x100001df, 8), (const, 0x2000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f57e8 | 122 |
| expr_245 | ExprNode | (unique, 0x100001df, 8) (register, 0x4040, 8) | — | — |
| stmt_246 | StmtNode | store | 0x5f57ec | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001e7, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f57ec | 124 |
| expr_249 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0x8e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f57ec | 125 |
| expr_251 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0x8e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f57ec | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f57ec | 127 |
| expr_255 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4040, 8) | — | — |
| stmt_256 | StmtNode | call | 0x5f57f0 | 128 |
| expr_257 | ExprNode | None (ram, 0x321570, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f57f0 | 129 |
| expr_259 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0x90, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f57f0 | 130 |
| expr_261 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0x90, 4) | — | — |
| stmt_262 | StmtNode | load | 0x5f57f4 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f57f4 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f57fc | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (unique, 0x100001ef, 8), (const, 0xffffffffffffdfff, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f57fc | 134 |
| expr_269 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4040, 8) | — | — |
| stmt_270 | StmtNode | store | 0x5f5800 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f7, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f5800 | 136 |
| expr_273 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0x96, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f5800 | 137 |
| expr_275 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0x96, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f5800 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f5800 | 139 |
| expr_279 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | call | 0x5f5804 | 140 |
| expr_281 | ExprNode | None (ram, 0x323c80, 8), (unique, 0x100001ff, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f5804 | 141 |
| expr_283 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0x98, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f5804 | 142 |
| expr_285 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0x98, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f5804 | 143 |
| expr_287 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x5f5808 | 144 |
| expr_289 | ExprNode | None (ram, 0x5f581c, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f580c | 145 |
| expr_291 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f580c | 146 |
| expr_293 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f580c | 147 |
| expr_295 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x5f580c | 148 |
| expr_297 | ExprNode | None (ram, 0x5f581c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f580c | 149 |
| expr_299 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | call | 0x5f5818 | 150 |
| expr_301 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f5818 | 151 |
| expr_303 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0xb8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f5818 | 152 |
| expr_305 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0xb8, 4) | — | — |
| stmt_306 | StmtNode | load | 0x5f581c | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000173, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f581c | 154 |
| expr_309 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f581c | 155 |
| expr_311 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f581c | 156 |
| expr_313 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f581c | 157 |
| expr_315 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f5824 | 158 |
| expr_317 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f5824 | 159 |
| expr_319 | ExprNode | (register, 0x4008, 8) (unique, 0x24300, 4) | — | — |
| stmt_320 | StmtNode | load | 0x5f582c | 160 |
| expr_321 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f582c | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | call | 0x5f5834 | 162 |
| expr_325 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_326 | StmtNode | return | 0x5f5834 | 163 |
| expr_327 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f5834 | 164 |
| expr_329 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0xaf, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f5834 | 165 |
| expr_331 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f5834 | 166 |
| expr_333 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0xaf, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f5834 | 167 |
| expr_335 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f56f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5f56f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 2 | 0x5f56f4 | (unique, 0x24300, 1) = int_and((unique, 0x100001c3, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001c3, 1), (const, 0x7, 1) | inferred |
| 3 | 0x5f56f4 | (unique, 0x100001c3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001c3, 1) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x5f56f8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 5 | 0x5f56fc | if ((register, 0x108, 1)) goto (ram, 0x5f5718, 1) |  | (ram, 0x5f5718, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5f5700 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x5f5700 | (unique, 0x100000c3, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 8 | 0x5f5700 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5f5700 | (unique, 0x10000143, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x8, 8)) | (unique, 0x10000143, 8) | (unique, 0x100000cb, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5f5700 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5f5700 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5f5700 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ab, 8), (const, 0x4, 8) | inferred |
| 13 | 0x5f5704 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 14 | 0x5f5708 | if ((register, 0x108, 1)) goto (ram, 0x5f5718, 1) |  | (ram, 0x5f5718, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5f5714 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x5f5714 | (ram, 0xdea6a4, 1) = copy((ram, 0xdea6a4, 1)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1) | inferred |
| 17 | 0x5f5714 | (ram, 0xdea6b4, 1) = copy((ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1) | inferred |
| 18 | 0x5f5718 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000153, 8) | exact |
| 19 | 0x5f5718 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5f5718 | (unique, 0x10000153, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5f5720 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x5f5720 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5f5724 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x5f5724 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0x4a, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0x4a, 4) | inferred |
| 25 | 0x5f5724 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x4a, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x4a, 4) | inferred |
| 26 | 0x5f5728 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x5f5728 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 28 | 0x5f5730 | (unique, 0x24300, 1) = int_and((unique, 0x100001c4, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001c4, 1), (const, 0x7, 1) | inferred |
| 29 | 0x5f5730 | (unique, 0x100001c4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001c4, 1) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x5f5734 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 31 | 0x5f5738 | if ((register, 0x108, 1)) goto (ram, 0x5f5764, 1) |  | (ram, 0x5f5764, 1), (register, 0x108, 1) | inferred |
| 32 | 0x5f573c | (unique, 0x100001c6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x5f573c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 34 | 0x5f573c | (register, 0x4000, 8) = cast((unique, 0x100001c6, 8)) | (register, 0x4000, 8) | (unique, 0x100001c6, 8) | inferred |
| 35 | 0x5f5740 | (ram, 0x31b600, 8)((register, 0x4000, 8)) |  | (ram, 0x31b600, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x5f5740 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0x60, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0x60, 4) | inferred |
| 37 | 0x5f5740 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x60, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x60, 4) | inferred |
| 38 | 0x5f5744 | (ram, 0x32d1c0, 8)() |  | (ram, 0x32d1c0, 8) | inferred |
| 39 | 0x5f5744 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0x62, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0x62, 4) | inferred |
| 40 | 0x5f5744 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x62, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x62, 4) | inferred |
| 41 | 0x5f574c | (ram, 0x331a40, 8)((unique, 0x100001ce, 8)) |  | (ram, 0x331a40, 8), (unique, 0x100001ce, 8) | inferred |
| 42 | 0x5f574c | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0x65, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0x65, 4) | inferred |
| 43 | 0x5f574c | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x65, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x65, 4) | inferred |
| 44 | 0x5f574c | (unique, 0x100001ce, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x5f5754 | (ram, 0x326360, 8)((unique, 0x100001d6, 8)) |  | (ram, 0x326360, 8), (unique, 0x100001d6, 8) | inferred |
| 46 | 0x5f5754 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0x68, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0x68, 4) | inferred |
| 47 | 0x5f5754 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x68, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x68, 4) | inferred |
| 48 | 0x5f5754 | (unique, 0x100001d6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x5f5758 | (register, 0x4000, 1) = (ram, 0x3260e0, 8)() | (register, 0x4000, 1) | (ram, 0x3260e0, 8) | inferred |
| 50 | 0x5f5758 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0x6a, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0x6a, 4) | inferred |
| 51 | 0x5f5758 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x6a, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x6a, 4) | inferred |
| 52 | 0x5f575c | if ((register, 0x4000, 1)) goto (ram, 0x5f5780, 1) |  | (ram, 0x5f5780, 1), (register, 0x4000, 1) | inferred |
| 53 | 0x5f5764 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x5f5764 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 55 | 0x5f5764 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f3, 8), (const, 0x3, 8) | inferred |
| 56 | 0x5f5768 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b3, 1), (const, 0x0, 1) | inferred |
| 57 | 0x5f5768 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f5778, 1) |  | (ram, 0x5f5778, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x5f5768 | (unique, 0x100000b2, 1) = int_right((unique, 0x100001c5, 1), (const, 0x3, 4)) | (unique, 0x100000b2, 1) | (unique, 0x100001c5, 1), (const, 0x3, 4) | inferred |
| 59 | 0x5f5768 | (unique, 0x100000b3, 1) = int_and((unique, 0x100000b2, 1), (const, 0x1, 1)) | (unique, 0x100000b3, 1) | (unique, 0x100000b2, 1), (const, 0x1, 1) | inferred |
| 60 | 0x5f5768 | (unique, 0x100001c5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001c5, 1) | (unique, 0x4a100, 1) | inferred |
| 61 | 0x5f5774 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 62 | 0x5f5774 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0xe5, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0xe5, 4) | inferred |
| 63 | 0x5f5774 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0xe5, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0xe5, 4) | inferred |
| 64 | 0x5f5778 | (register, 0x4000, 1) = (ram, 0x3260e0, 8)() | (register, 0x4000, 1) | (ram, 0x3260e0, 8) | inferred |
| 65 | 0x5f5778 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0xe7, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0xe7, 4) | inferred |
| 66 | 0x5f5778 | (ram, 0xdea6a4, 1) = phi((ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1) | inferred |
| 67 | 0x5f5778 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0xe7, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0xe7, 4) | inferred |
| 68 | 0x5f5778 | (ram, 0xdea6b4, 1) = phi((ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | inferred |
| 69 | 0x5f577c | if ((register, 0x4000, 1)) goto (ram, 0x5f57c4, 1) |  | (ram, 0x5f57c4, 1), (register, 0x4000, 1) | inferred |
| 70 | 0x5f5780 | (ram, 0xdea6a4, 1) = phi((ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1) | inferred |
| 71 | 0x5f5780 | (ram, 0xdea6b4, 1) = phi((ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | inferred |
| 72 | 0x5f578c | (unique, 0x31500, 1) = int_notequal((ram, 0xdea6a4, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdea6a4, 1), (const, 0x0, 1) | inferred |
| 73 | 0x5f578c | if ((unique, 0x31500, 1)) goto (ram, 0x5f5794, 1) |  | (ram, 0x5f5794, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x5f5790 | (ram, 0x328450, 8)() |  | (ram, 0x328450, 8) | inferred |
| 75 | 0x5f5790 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0xc2, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0xc2, 4) | inferred |
| 76 | 0x5f5790 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0xc2, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0xc2, 4) | inferred |
| 77 | 0x5f5794 | (ram, 0xdea6a4, 1) = phi((ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1) | inferred |
| 78 | 0x5f5794 | (ram, 0xdea6b4, 1) = phi((ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | inferred |
| 79 | 0x5f57a0 | (unique, 0x31500, 1) = int_notequal((ram, 0xdea6b4, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdea6b4, 1), (const, 0x0, 1) | inferred |
| 80 | 0x5f57a0 | if ((unique, 0x31500, 1)) goto (ram, 0x5f57a8, 1) |  | (ram, 0x5f57a8, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x5f57a4 | (ram, 0x319dc0, 8)() |  | (ram, 0x319dc0, 8) | inferred |
| 82 | 0x5f57a4 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0xcc, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0xcc, 4) | inferred |
| 83 | 0x5f57a4 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0xcc, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0xcc, 4) | inferred |
| 84 | 0x5f57a8 | (ram, 0x321120, 8)() |  | (ram, 0x321120, 8) | inferred |
| 85 | 0x5f57a8 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0xce, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0xce, 4) | inferred |
| 86 | 0x5f57a8 | (ram, 0xdea6a4, 1) = phi((ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1) | inferred |
| 87 | 0x5f57a8 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0xce, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0xce, 4) | inferred |
| 88 | 0x5f57a8 | (ram, 0xdea6b4, 1) = phi((ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | inferred |
| 89 | 0x5f57ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000163, 8) | exact |
| 90 | 0x5f57ac | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5f57ac | (unique, 0x10000163, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5f57b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x5f57b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 94 | 0x5f57b8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x5f57b8 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0xd6, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0xd6, 4) | inferred |
| 96 | 0x5f57b8 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0xd6, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0xd6, 4) | inferred |
| 97 | 0x5f57bc | (ram, 0x31be80, 8)() |  | (ram, 0x31be80, 8) | inferred |
| 98 | 0x5f57bc | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0xd8, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0xd8, 4) | inferred |
| 99 | 0x5f57bc | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0xd8, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0xd8, 4) | inferred |
| 100 | 0x5f57c0 | branch((ram, 0x5f57d4, 1)) |  | (ram, 0x5f57d4, 1) | inferred |
| 101 | 0x5f57c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016b, 8) | exact |
| 102 | 0x5f57c4 | (ram, 0xdea6a4, 1) = phi((ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1) | inferred |
| 103 | 0x5f57c4 | (ram, 0xdea6b4, 1) = phi((ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | inferred |
| 104 | 0x5f57c4 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5f57c4 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5f57cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x5f57cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 108 | 0x5f57d0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x5f57d0 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0x78, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0x78, 4) | inferred |
| 110 | 0x5f57d0 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x78, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x78, 4) | inferred |
| 111 | 0x5f57d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x5f57d4 | (ram, 0xdea6a4, 1) = phi((ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1) | inferred |
| 113 | 0x5f57d4 | (ram, 0xdea6b4, 1) = phi((ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | inferred |
| 114 | 0x5f57d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 115 | 0x5f57d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x5f57d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 117 | 0x5f57dc | (unique, 0x24300, 1) = int_and((unique, 0x100001de, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001de, 1), (const, 0x7, 1) | inferred |
| 118 | 0x5f57dc | (unique, 0x100001de, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001de, 1) | (unique, 0x4a100, 1) | inferred |
| 119 | 0x5f57e0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 120 | 0x5f57e4 | if ((register, 0x108, 1)) goto (ram, 0x5f580c, 1) |  | (ram, 0x5f580c, 1), (register, 0x108, 1) | inferred |
| 121 | 0x5f57e8 | (register, 0x4040, 8) = int_or((unique, 0x100001df, 8), (const, 0x2000, 8)) | (register, 0x4040, 8) | (unique, 0x100001df, 8), (const, 0x2000, 8) | inferred |
| 122 | 0x5f57e8 | (unique, 0x100001df, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001df, 8) | (register, 0x4040, 8) | inferred |
| 123 | 0x5f57ec | *((unique, 0xc200, 8)) = (unique, 0x100001e7, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001e7, 8) | exact |
| 124 | 0x5f57ec | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0x8e, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0x8e, 4) | inferred |
| 125 | 0x5f57ec | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x8e, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x8e, 4) | inferred |
| 126 | 0x5f57ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 127 | 0x5f57ec | (unique, 0x100001e7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001e7, 8) | (register, 0x4040, 8) | inferred |
| 128 | 0x5f57f0 | (ram, 0x321570, 8)() |  | (ram, 0x321570, 8) | inferred |
| 129 | 0x5f57f0 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0x90, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0x90, 4) | inferred |
| 130 | 0x5f57f0 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x90, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x90, 4) | inferred |
| 131 | 0x5f57f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x5f57f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 133 | 0x5f57fc | (register, 0x4040, 8) = int_and((unique, 0x100001ef, 8), (const, 0xffffffffffffdfff, 8)) | (register, 0x4040, 8) | (unique, 0x100001ef, 8), (const, 0xffffffffffffdfff, 8) | inferred |
| 134 | 0x5f57fc | (unique, 0x100001ef, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001ef, 8) | (register, 0x4040, 8) | inferred |
| 135 | 0x5f5800 | *((unique, 0xc200, 8)) = (unique, 0x100001f7, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f7, 8) | exact |
| 136 | 0x5f5800 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0x96, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0x96, 4) | inferred |
| 137 | 0x5f5800 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x96, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x96, 4) | inferred |
| 138 | 0x5f5800 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 139 | 0x5f5800 | (unique, 0x100001f7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001f7, 8) | (register, 0x4040, 8) | inferred |
| 140 | 0x5f5804 | (ram, 0x323c80, 8)((unique, 0x100001ff, 8)) |  | (ram, 0x323c80, 8), (unique, 0x100001ff, 8) | inferred |
| 141 | 0x5f5804 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0x98, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0x98, 4) | inferred |
| 142 | 0x5f5804 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x98, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x98, 4) | inferred |
| 143 | 0x5f5804 | (unique, 0x100001ff, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8) | inferred |
| 144 | 0x5f5808 | branch((ram, 0x5f581c, 1)) |  | (ram, 0x5f581c, 1) | inferred |
| 145 | 0x5f580c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1b, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1b, 4) | inferred |
| 146 | 0x5f580c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 147 | 0x5f580c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 148 | 0x5f580c | if ((unique, 0x30c00, 1)) goto (ram, 0x5f581c, 1) |  | (ram, 0x5f581c, 1), (unique, 0x30c00, 1) | inferred |
| 149 | 0x5f580c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 150 | 0x5f5818 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | inferred |
| 151 | 0x5f5818 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0xb8, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0xb8, 4) | inferred |
| 152 | 0x5f5818 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0xb8, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0xb8, 4) | inferred |
| 153 | 0x5f581c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000173, 8) | exact |
| 154 | 0x5f581c | (ram, 0xdea6a4, 1) = phi((ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1) | inferred |
| 155 | 0x5f581c | (ram, 0xdea6b4, 1) = phi((ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | inferred |
| 156 | 0x5f581c | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5f581c | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 158 | 0x5f5824 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 159 | 0x5f5824 | (register, 0x4008, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4008, 8) | (unique, 0x24300, 4) | inferred |
| 160 | 0x5f582c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x5f582c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 162 | 0x5f5834 | (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 163 | 0x5f5834 | return  |  | (const, 0x1, 4) | inferred |
| 164 | 0x5f5834 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0xaf, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0xaf, 4) | inferred |
| 165 | 0x5f5834 | (ram, 0xdea6a4, 1) = copy((ram, 0xdea6a4, 1)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1) | inferred |
| 166 | 0x5f5834 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0xaf, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0xaf, 4) | inferred |
| 167 | 0x5f5834 | (ram, 0xdea6b4, 1) = copy((ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5f56e0\n0x5f56fc"]
    BB1["Block 1\n0x5f5700\n0x5f5708"]
    BB2["Block 2\n0x5f570c\n0x5f5714"]
    BB3["Block 3\n0x5f5718\n0x5f5738"]
    BB4["Block 4\n0x5f5764\n0x5f5768"]
    BB5["Block 5\n0x5f576c\n0x5f5774"]
    BB6["Block 6\n0x5f5778\n0x5f577c"]
    BB7["Block 7\n0x5f573c\n0x5f575c"]
    BB8["Block 8\n0x5f5780\n0x5f578c"]
    BB9["Block 9\n0x5f5790\n0x5f5790"]
    BB10["Block 10\n0x5f5794\n0x5f57a0"]
    BB11["Block 11\n0x5f57a4\n0x5f57a4"]
    BB12["Block 12\n0x5f57a8\n0x5f57c0"]
    BB13["Block 13\n0x5f57c4\n0x5f57d0"]
    BB14["Block 14\n0x5f57d4\n0x5f57e4"]
    BB15["Block 15\n0x5f580c\n0x5f580c"]
    BB16["Block 16\n0x5f5810\n0x5f5818"]
    BB17["Block 17\n0x5f57e8\n0x5f5808"]
    BB18["Block 18\n0x5f581c\n0x5f5834"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f56e0 | 0x5f56fc | 0 | 2 |
| 1 | 0x5f5700 | 0x5f5708 | 1 | 2 |
| 2 | 0x5f570c | 0x5f5714 | 1 | 0 |
| 3 | 0x5f5718 | 0x5f5738 | 2 | 2 |
| 4 | 0x5f5764 | 0x5f5768 | 1 | 2 |
| 5 | 0x5f576c | 0x5f5774 | 1 | 1 |
| 6 | 0x5f5778 | 0x5f577c | 2 | 2 |
| 7 | 0x5f573c | 0x5f575c | 1 | 2 |
| 8 | 0x5f5780 | 0x5f578c | 2 | 2 |
| 9 | 0x5f5790 | 0x5f5790 | 1 | 1 |
| 10 | 0x5f5794 | 0x5f57a0 | 2 | 2 |
| 11 | 0x5f57a4 | 0x5f57a4 | 1 | 1 |
| 12 | 0x5f57a8 | 0x5f57c0 | 2 | 1 |
| 13 | 0x5f57c4 | 0x5f57d0 | 2 | 1 |
| 14 | 0x5f57d4 | 0x5f57e4 | 2 | 2 |
| 15 | 0x5f580c | 0x5f580c | 1 | 2 |
| 16 | 0x5f5810 | 0x5f5818 | 1 | 1 |
| 17 | 0x5f57e8 | 0x5f5808 | 1 | 1 |
| 18 | 0x5f581c | 0x5f5834 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5f56e0\n0x5f56ff"]
    BB1["Block 1\n0x5f5700\n0x5f570b"]
    BB2["Block 2\n0x5f570c\n0x5f5717"]
    BB3["Block 3\n0x5f5718\n0x5f573b"]
    BB4["Block 4\n0x5f573c\n0x5f575f"]
    BB5["Block 5\n0x5f5760\n0x5f5763"]
    BB6["Block 6\n0x5f5764\n0x5f576b"]
    BB7["Block 7\n0x5f576c\n0x5f5777"]
    BB8["Block 8\n0x5f5778\n0x5f577f"]
    BB9["Block 9\n0x5f5780\n0x5f578f"]
    BB10["Block 10\n0x5f5790\n0x5f5793"]
    BB11["Block 11\n0x5f5794\n0x5f57a3"]
    BB12["Block 12\n0x5f57a4\n0x5f57a7"]
    BB13["Block 13\n0x5f57a8\n0x5f57c3"]
    BB14["Block 14\n0x5f57c4\n0x5f57d3"]
    BB15["Block 15\n0x5f57d4\n0x5f57e7"]
    BB16["Block 16\n0x5f57e8\n0x5f580b"]
    BB17["Block 17\n0x5f580c\n0x5f580f"]
    BB18["Block 18\n0x5f5810\n0x5f581b"]
    BB19["Block 19\n0x5f581c\n0x5f5837"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f56e0 | 0x5f56ff | 8 |
| 1 | 0x5f5700 | 0x5f570b | 3 |
| 2 | 0x5f570c | 0x5f5717 | 3 |
| 3 | 0x5f5718 | 0x5f573b | 9 |
| 4 | 0x5f573c | 0x5f575f | 9 |
| 5 | 0x5f5760 | 0x5f5763 | 1 |
| 6 | 0x5f5764 | 0x5f576b | 2 |
| 7 | 0x5f576c | 0x5f5777 | 3 |
| 8 | 0x5f5778 | 0x5f577f | 2 |
| 9 | 0x5f5780 | 0x5f578f | 4 |
| 10 | 0x5f5790 | 0x5f5793 | 1 |
| 11 | 0x5f5794 | 0x5f57a3 | 4 |
| 12 | 0x5f57a4 | 0x5f57a7 | 1 |
| 13 | 0x5f57a8 | 0x5f57c3 | 7 |
| 14 | 0x5f57c4 | 0x5f57d3 | 4 |
| 15 | 0x5f57d4 | 0x5f57e7 | 5 |
| 16 | 0x5f57e8 | 0x5f580b | 9 |
| 17 | 0x5f580c | 0x5f580f | 1 |
| 18 | 0x5f5810 | 0x5f581b | 3 |
| 19 | 0x5f581c | 0x5f5837 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 3 | 13 |
| 3 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 14 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b600, 8) |
| call_arg | callee: (ram, 0x32d1c0, 8) |
| call_arg | callee: (ram, 0x331a40, 8) |
| call_arg | callee: (ram, 0x326360, 8) |
| call_arg | callee: (ram, 0x3260e0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x3260e0, 8) |
| call_arg | callee: (ram, 0x328450, 8) |
| call_arg | callee: (ram, 0x319dc0, 8) |
| call_arg | callee: (ram, 0x321120, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31be80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321570, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323c80, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RenderOneNonRoad["RenderOneNonRoad"]
    RenderOneNonRoad_caller["RenderOneNonRoad"]
    RenderOneNonRoad_caller --> RenderOneNonRoad
    RenderEverythingBarRoads_caller["RenderEverythingBarRoads"]
    RenderEverythingBarRoads_caller --> RenderOneNonRoad
    RenderFirstPersonVehicle_caller["RenderFirstPersonVehicle"]
    RenderFirstPersonVehicle_caller --> RenderOneNonRoad
    None_callee[""]
    RenderOneNonRoad --->|"indirect"| None_callee
    SetupVehicleVariables_callee["SetupVehicleVariables"]
    RenderOneNonRoad -->|"call"| SetupVehicleVariables_callee
    InitAlphaAtomicList_callee["InitAlphaAtomicList"]
    RenderOneNonRoad -->|"call"| InitAlphaAtomicList_callee
    RenderDriverAndPassengers_callee["RenderDriverAndPassengers"]
    RenderOneNonRoad -->|"call"| RenderDriverAndPassengers_callee
    SetupRender_callee["SetupRender"]
    RenderOneNonRoad -->|"call"| SetupRender_callee
    IsVisionFXActive_callee["IsVisionFXActive"]
    RenderOneNonRoad -->|"call"| IsVisionFXActive_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderOneNonRoad -->|"call"| RwRenderStateSet_callee
    IsVisionFXActive_callee["IsVisionFXActive"]
    RenderOneNonRoad -->|"call"| IsVisionFXActive_callee
    NightVisionSetLights_callee["NightVisionSetLights"]
    RenderOneNonRoad -->|"call"| NightVisionSetLights_callee
    InfraredVisionSetLightsForDefaultObjects_callee["InfraredVisionSetLightsForDefaultObjects"]
    RenderOneNonRoad -->|"call"| InfraredVisionSetLightsForDefaultObjects_callee
    FilterFX_StoreAndSetDayNightBalance_callee["FilterFX_StoreAndSetDayNightBalance"]
    RenderOneNonRoad -->|"call"| FilterFX_StoreAndSetDayNightBalance_callee
    None_callee[""]
    RenderOneNonRoad --->|"indirect"| None_callee
    FilterFX_RestoreDayNightBalance_callee["FilterFX_RestoreDayNightBalance"]
    RenderOneNonRoad -->|"call"| FilterFX_RestoreDayNightBalance_callee
    None_callee[""]
    RenderOneNonRoad --->|"indirect"| None_callee
    RenderAlphaAtomics_callee["RenderAlphaAtomics"]
    RenderOneNonRoad -->|"call"| RenderAlphaAtomics_callee
    ResetAfterRender_callee["ResetAfterRender"]
    RenderOneNonRoad -->|"call"| ResetAfterRender_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderOneNonRoad -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    RenderOneNonRoad --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderOneNonRoad` | `CRenderer` | `0x31b130` |
| `RenderEverythingBarRoads` | `CRenderer` | `0x5f51ac` |
| `RenderFirstPersonVehicle` | `CRenderer` | `0x5f5838` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f5724` | Yes | No |  |
| `SetupVehicleVariables` | `CVisibilityPlugins` | `0x31b600` | `0x5f5740` | No | Yes | SetupVehicleVariables |
| `InitAlphaAtomicList` | `CVisibilityPlugins` | `0x32d1c0` | `0x5f5744` | No | Yes | InitAlphaAtomicList |
| `RenderDriverAndPassengers` | `CVehicle` | `0x331a40` | `0x5f574c` | No | Yes | RenderDriverAndPassengers |
| `SetupRender` | `CVehicle` | `0x326360` | `0x5f5754` | No | Yes | SetupRender |
| `IsVisionFXActive` | `CPostEffects` | `0x3260e0` | `0x5f5758` | No | Yes | IsVisionFXActive |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f5774` | No | Yes | RwRenderStateSet |
| `IsVisionFXActive` | `CPostEffects` | `0x3260e0` | `0x5f5778` | No | Yes | IsVisionFXActive |
| `NightVisionSetLights` | `CPostEffects` | `0x328450` | `0x5f5790` | No | Yes | NightVisionSetLights |
| `InfraredVisionSetLightsForDefaultObjects` | `CPostEffects` | `0x319dc0` | `0x5f57a4` | No | Yes | InfraredVisionSetLightsForDefaultObjects |
| `FilterFX_StoreAndSetDayNightBalance` | `CPostEffects` | `0x321120` | `0x5f57a8` | No | Yes | FilterFX_StoreAndSetDayNightBalance |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f57b8` | Yes | No |  |
| `FilterFX_RestoreDayNightBalance` | `CPostEffects` | `0x31be80` | `0x5f57bc` | No | Yes | FilterFX_RestoreDayNightBalance |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f57d0` | Yes | No |  |
| `RenderAlphaAtomics` | `CVisibilityPlugins` | `0x321570` | `0x5f57f0` | No | Yes | RenderAlphaAtomics |
| `ResetAfterRender` | `CVehicle` | `0x323c80` | `0x5f5804` | No | Yes | ResetAfterRender |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f5818` | No | Yes | RwRenderStateSet |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x5f5834` | Yes | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e948` | — | — | DATA | No | Yes |
| `0x31b13c` | CRenderer::RenderOneNonRoad | CRenderer | COMPUTED_CALL | Yes | Yes |
| `0x879430` | — | — | INDIRECTION | No | Yes |
| `0x8d3328` | — | — | DATA | No | Yes |
| `0x5f52e8` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f533c` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f53dc` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5464` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f55a0` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5668` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f58cc` | CRenderer::RenderFirstPersonVehicle | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f593c` | CRenderer::RenderFirstPersonVehicle | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRenderer::RenderOneNonRoad | CRenderer | WRITE | Yes | Yes |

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

