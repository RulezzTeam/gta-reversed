# Function: `BeforeMainRender`

> **Qualified Name:** `CMirrors::BeforeMainRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e9244` |
| **Signature** | `void BeforeMainRender(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMirrors` |
| **Class** | `CMirrors` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x7e9244` .. `0x7e937f` |

## Function Metadata

**Comment:**

specialfx.cpp:5100
DWARF DIE: 12936ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e9244
 * Qualified namespace: CMirrors
 * Class / struct (namespace): CMirrors
 * Signature: void BeforeMainRender(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCameraUpForMirror @ 0x32c310 | CCamera
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: RwCameraClear @ 0x320220 | (global)
 * CALLEE: RsCameraBeginUpdate @ 0x328a70 | (global)
 * CALLEE: DefinedState @ 0x31d4e0 | (global)
 * CALLEE: RenderScene @ 0x31b8d0 | (global)
 * CALLEE: RenderWeaponPedsForPC @ 0x331700 | CVisibilityPlugins
 * CALLEE: RwCameraEndUpdate @ 0x32def0 | (global)
 * CALLEE: RestoreCameraAfterMirror @ 0x31bda0 | CCamera
 * TYPE: RwRaster * | RwRaster
 * TYPE: CLink<CPed_*> * | CLink<CPed_*>
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwCamera * | RwCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* specialfx.cpp:5100
   DWARF DIE: 12936ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMirrors::BeforeMainRender(void)

{
  RwRaster *pRVar1;
  RwRaster *pRVar2;
  RwCamera *pRVar3;
  CLink<CPed_*> *pCVar4;
  RwBool RVar5;
  CRGBA aCStack_38 [2];
  
  pRVar3 = Scene.camera;
  if (TypeOfMirror != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CRGBA ClearColor@[???]
                       Unresolved local var: RwRaster * OldRaster@[???]
                       Unresolved local var: RwRaster * OldZRaster@[???] */
    pRVar1 = (Scene.camera)->frameBuffer;
    pRVar2 = (Scene.camera)->zBuffer;
    (Scene.camera)->frameBuffer = pBuffer;
    pRVar3->zBuffer = pZBuffer;
    CCamera::SetCameraUpForMirror(&TheCamera);
    CRGBA::CRGBA(aCStack_38,'\0','\0','\0',0xff);
    RwCameraClear(Scene.camera,&aCStack_38[0].super_RwRGBA,3);
    pRVar3 = Scene.camera;
    ((Scene.camera)->viewWindow).y = -((Scene.camera)->viewWindow).y;
    RVar5 = RsCameraBeginUpdate(pRVar3);
    if (RVar5 != 0) {
      bRenderingReflection = true;
      DefinedState();
      RenderScene(true);
      CVisibilityPlugins::RenderWeaponPedsForPC();
      while (pCVar4 = CVisibilityPlugins::ms_weaponPedsForPC.m_firstLink.m_pNext,
            CVisibilityPlugins::ms_weaponPedsForPC.m_firstLink.m_pNext !=
            &CVisibilityPlugins::ms_weaponPedsForPC.m_lastLink) {
                    /* Begin: inline void ResetWeaponPedsForPC(void)
                       Begin: inline void Clear(CLinkList<CPed_*> * this)
                       Unresolved local var: CLink<CPed_*> * pLink@[???]
                       Begin: inline void Remove(CLinkList<CPed_*> * this, CLink<CPed_*> * pLink)
                       Begin: inline void Remove(CLink<CPed_*> * this) */
        (CVisibilityPlugins::ms_weaponPedsForPC.m_firstLink.m_pNext)->m_pNext->m_pPrev =
             (CVisibilityPlugins::ms_weaponPedsForPC.m_firstLink.m_pNext)->m_pPrev;
        pCVar4->m_pPrev->m_pNext = pCVar4->m_pNext;
                    /* Begin: inline void Insert(CLink<CPed_*> * this, CLink<CPed_*> * pLink) */
        pCVar4->m_pNext = CVisibilityPlugins::ms_weaponPedsForPC.m_firstFreeLink.m_pNext;
        (CVisibilityPlugins::ms_weaponPedsForPC.m_firstFreeLink.m_pNext)->m_pPrev = pCVar4;
        pCVar4->m_pPrev = &CVisibilityPlugins::ms_weaponPedsForPC.m_firstFreeLink;
        CVisibilityPlugins::ms_weaponPedsForPC.m_firstFreeLink.m_pNext = pCVar4;
      }
      bRenderingReflection = false;
      RwCameraEndUpdate(Scene.camera);
      pRVar3 = Scene.camera;
      (Scene.camera)->frameBuffer = pRVar1;
      pRVar3->zBuffer = pRVar2;
      CCamera::RestoreCameraAfterMirror(&TheCamera);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e9244` | **COPY** | `(unique, 0x1000015b, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 1 | `0x7e9250` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdfe670, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x7e9250` | **CBRANCH** | `` | `(ram, 0x7e937c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7e9280` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x7e9280` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 5 | `0x7e9280` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xd9b378, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7e9280` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xd9b378, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7e9288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xdfe640, 8)` | Store value to memory address |
| 8 | `0x7e9288` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7e9288` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7e9288` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7e9288` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7e9288` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7e9288` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7e9288` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7e9288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xd9b378, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7e9298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xdfe648, 8)` | Store value to memory address |
| 17 | `0x7e9298` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7e9298` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7e9298` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7e9298` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7e9298` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7e9298` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7e9298` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7e9298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015b, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7e92a0` | **CALL** | `` | `(ram, 0x32c310, 8), (unique, 0x10000063, 8)` | Direct function call |
| 26 | `0x7e92a0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e92a0` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e92a0` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e92a0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e92a0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e92a0` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e92a0` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e92a0` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7e92a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7e92b8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 36 | `0x7e92b8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7e92b8` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7e92b8` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7e92b8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7e92b8` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7e92b8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7e92b8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7e92c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7e92c8` | **CALL** | `` | `(ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x1000017b, 8), (con...` | Direct function call |
| 45 | `0x7e92c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7e92c8` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7e92c8` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7e92c8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7e92c8` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7e92c8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7e92c8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7e92c8` | **COPY** | `(unique, 0x10000163, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 53 | `0x7e92c8` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x7e92d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x7e92d0` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(ram, 0xd9b378, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7e92d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7e92d4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 58 | `0x7e92d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 59 | `0x7e92d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7e92d8` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7e92d8` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7e92d8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e92d8` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7e92d8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7e92d8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7e92d8` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(ram, 0xd9b378, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7e92d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7e92dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328a70, 8), (unique, 0x10000163, 8)` | Direct function call |
| 69 | `0x7e92dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7e92dc` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7e92dc` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7e92dc` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e92dc` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7e92dc` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7e92dc` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7e92e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x7e92e0` | **CBRANCH** | `` | `(ram, 0x7e936c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7e92f0` | **COPY** | `(ram, 0xdfe678, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 79 | `0x7e92f4` | **CALL** | `` | `(ram, 0x31d4e0, 8)` | Direct function call |
| 80 | `0x7e92f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7e92f4` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7e92f4` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7e92f4` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7e92f4` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7e92f4` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7e92f4` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7e92fc` | **CALL** | `` | `(ram, 0x31b8d0, 8), (const, 0x1, 1)` | Direct function call |
| 88 | `0x7e92fc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7e92fc` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7e92fc` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7e92fc` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7e92fc` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7e92fc` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7e92fc` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7e9300` | **CALL** | `` | `(ram, 0x331700, 8)` | Direct function call |
| 96 | `0x7e9300` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7e9300` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7e9300` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7e9300` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7e9300` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7e9300` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7e9300` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7e930c` | **BRANCH** | `` | `(ram, 0x7e933c, 1)` | Unconditional jump to target address |
| 104 | `0x7e9310` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 105 | `0x7e9310` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 106 | `0x7e9310` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xe289a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7e9310` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xe289a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7e9314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 109 | `0x7e9314` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7e9314` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7e9314` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7e9314` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7e9314` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7e9314` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7e9314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7e9318` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 117 | `0x7e9318` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 118 | `0x7e9318` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000173, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7e9318` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000173, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7e931c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 121 | `0x7e931c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7e931c` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7e931c` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7e931c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7e931c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7e931c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7e931c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7e9328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe289d0, 8)` | Store value to memory address |
| 129 | `0x7e9328` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7e9328` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7e9328` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7e9328` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7e9328` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7e9328` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7e9328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7e9330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000173, 8)` | Store value to memory address |
| 137 | `0x7e9330` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7e9330` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7e9330` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7e9330` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7e9330` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7e9330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe289d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7e9334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000008b, 8)` | Store value to memory address |
| 144 | `0x7e9334` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7e9334` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7e9334` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7e9334` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7e9334` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7e9334` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0xe28990, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7e9334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7e9334` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000083, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7e9338` | **COPY** | `(ram, 0xe289d0, 8)` | `(unique, 0x10000173, 8)` | Direct copy/assignment of a value |
| 153 | `0x7e933c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7e933c` | **MULTIEQUAL** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (ram, 0xdfe640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7e933c` | **MULTIEQUAL** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (ram, 0xdfe648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7e933c` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7e933c` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7e933c` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7e933c` | **COPY** | `(unique, 0x10000173, 8)` | `(ram, 0xe289a0, 8)` | Direct copy/assignment of a value |
| 160 | `0x7e9344` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe289a0, 8), (unique, 0x1000007b, 8)` | Integer inequality comparison (!=) |
| 161 | `0x7e9344` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xe28990, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7e9344` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7e9348` | **CBRANCH** | `` | `(ram, 0x7e9310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x7e9350` | **COPY** | `(ram, 0xdfe678, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 165 | `0x7e9354` | **CALL** | `` | `(ram, 0x32def0, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 166 | `0x7e9354` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7e9354` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7e9354` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7e9354` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7e9354` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7e9354` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7e9354` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7e9354` | **COPY** | `(unique, 0x1000016b, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 174 | `0x7e9360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 175 | `0x7e9360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 176 | `0x7e9360` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7e9360` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7e9360` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7e9360` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7e9360` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7e9360` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7e9360` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7e9360` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7e9360` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7e9360` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7e9360` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7e9360` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7e9360` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7e9360` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7e9360` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xd9b378, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7e9360` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000016b, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7e9368` | **CALL** | `` | `(ram, 0x31bda0, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 193 | `0x7e9368` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7e9368` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7e9368` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7e9368` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7e9368` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7e9368` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7e9368` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7e9368` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7e937c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 202 | `0x7e937c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 203 | `0x7e937c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x7e937c` | **COPY** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8)` | Direct copy/assignment of a value |
| 205 | `0x7e937c` | **MULTIEQUAL** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (ram, 0xdfe640, 8), (ram, 0xdfe640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7e937c` | **COPY** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8)` | Direct copy/assignment of a value |
| 207 | `0x7e937c` | **MULTIEQUAL** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (ram, 0xdfe648, 8), (ram, 0xdfe648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7e937c` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 209 | `0x7e937c` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x7e937c` | **COPY** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1)` | Direct copy/assignment of a value |
| 211 | `0x7e937c` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x7e937c` | **COPY** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8)` | Direct copy/assignment of a value |
| 213 | `0x7e937c` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x7e937c` | **COPY** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8)` | Direct copy/assignment of a value |
| 215 | `0x7e937c` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x48400, 8) | ? | — | 44 | 167 | 123 |
| pCVar4 | (unique, 0x10000173, 8) | ? | — | 231 | 861 | 630 |
| RVar5 | (register, 0x4000, 4) | ? | — | 112 | 113 | 1 |
| pRVar2 | (unique, 0x48700, 8) | ? | — | 46 | 169 | 123 |
| pRVar3 | (unique, 0x1000015b, 8) | ? | — | 836 | 858 | 22 |
| pRVar3 | (unique, 0x10000163, 8) | ? | — | 112 | 859 | 747 |
| pRVar3 | (unique, 0x1000016b, 8) | ? | — | 855 | 860 | 5 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 440 | Edges: 439

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e9244 | — |
| block_1 | BlockNode | B1 | 0x7e9254 | — |
| block_2 | BlockNode | B2 | 0x7e92e4 | — |
| block_3 | BlockNode | B3 | 0x7e933c | — |
| block_4 | BlockNode | B4 | 0x7e9310 | — |
| block_5 | BlockNode | B5 | 0x7e934c | — |
| block_6 | BlockNode | B6 | 0x7e937c | — |
| stmt_0 | StmtNode | assignment | 0x7e9244 | 0 |
| expr_1 | ExprNode | (unique, 0x1000015b, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e9250 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xdfe670, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7e9250 | 2 |
| expr_5 | ExprNode | None (ram, 0x7e937c, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | load | 0x7e9280 | 3 |
| expr_7 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7e9280 | 4 |
| expr_9 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e9280 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (ram, 0xd9b378, 8), (const, 0x80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e9280 | 6 |
| expr_13 | ExprNode | (unique, 0x48500, 8) (ram, 0xd9b378, 8), (const, 0x88, 8) | — | — |
| stmt_14 | StmtNode | store | 0x7e9288 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xdfe640, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e9288 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x34, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e9288 | 9 |
| expr_19 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e9288 | 10 |
| expr_21 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e9288 | 11 |
| expr_23 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x34, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e9288 | 12 |
| expr_25 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e9288 | 13 |
| expr_27 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x34, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e9288 | 14 |
| expr_29 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x34, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e9288 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (ram, 0xd9b378, 8), (const, 0x80, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7e9298 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xdfe648, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e9298 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x3b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e9298 | 18 |
| expr_37 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e9298 | 19 |
| expr_39 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e9298 | 20 |
| expr_41 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e9298 | 21 |
| expr_43 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e9298 | 22 |
| expr_45 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e9298 | 23 |
| expr_47 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e9298 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015b, 8), (const, 0x88, 8) | — | — |
| stmt_50 | StmtNode | call | 0x7e92a0 | 25 |
| expr_51 | ExprNode | None (ram, 0x32c310, 8), (unique, 0x10000063, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e92a0 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x3f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e92a0 | 27 |
| expr_55 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0x3f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e92a0 | 28 |
| expr_57 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e92a0 | 29 |
| expr_59 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x3f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e92a0 | 30 |
| expr_61 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e92a0 | 31 |
| expr_63 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x3f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e92a0 | 32 |
| expr_65 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x3f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e92a0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e92a4 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x7e92b8 | 35 |
| expr_71 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_72 | StmtNode | assignment | 0x7e92b8 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x51, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e92b8 | 37 |
| expr_75 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0x51, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e92b8 | 38 |
| expr_77 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0x51, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e92b8 | 39 |
| expr_79 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x51, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e92b8 | 40 |
| expr_81 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x51, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e92b8 | 41 |
| expr_83 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x51, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e92b8 | 42 |
| expr_85 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x51, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e92c0 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x7e92c8 | 44 |
| expr_89 | ExprNode | None (ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x1000017b, 8), (const,... | — | — |
| stmt_90 | StmtNode | assignment | 0x7e92c8 | 45 |
| expr_91 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x5f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e92c8 | 46 |
| expr_93 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0x5f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e92c8 | 47 |
| expr_95 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0x5f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e92c8 | 48 |
| expr_97 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x5f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e92c8 | 49 |
| expr_99 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x5f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e92c8 | 50 |
| expr_101 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x5f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e92c8 | 51 |
| expr_103 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x5f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e92c8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000163, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e92c8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | load | 0x7e92d0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e92d0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c3, 8) (ram, 0xd9b378, 8), (const, 0x90, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e92d0 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c3, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e92d4 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | store | 0x7e92d8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e92d8 | 59 |
| expr_119 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x6e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e92d8 | 60 |
| expr_121 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0x6e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e92d8 | 61 |
| expr_123 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0x6e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e92d8 | 62 |
| expr_125 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x6e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e92d8 | 63 |
| expr_127 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x6e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e92d8 | 64 |
| expr_129 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x6e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e92d8 | 65 |
| expr_131 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x6e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e92d8 | 66 |
| expr_133 | ExprNode | (unique, 0x100000d3, 8) (ram, 0xd9b378, 8), (const, 0x90, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e92d8 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d3, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | call | 0x7e92dc | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x328a70, 8), (unique, 0x10000163, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e92dc | 69 |
| expr_139 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x70, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e92dc | 70 |
| expr_141 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0x70, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e92dc | 71 |
| expr_143 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0x70, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e92dc | 72 |
| expr_145 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x70, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e92dc | 73 |
| expr_147 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x70, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e92dc | 74 |
| expr_149 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x70, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e92dc | 75 |
| expr_151 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x70, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e92e0 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x7e92e0 | 77 |
| expr_155 | ExprNode | None (ram, 0x7e936c, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e92f0 | 78 |
| expr_157 | ExprNode | (ram, 0xdfe678, 1) (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | call | 0x7e92f4 | 79 |
| expr_159 | ExprNode | None (ram, 0x31d4e0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e92f4 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x7b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e92f4 | 81 |
| expr_163 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0x7b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e92f4 | 82 |
| expr_165 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0x7b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e92f4 | 83 |
| expr_167 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x7b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e92f4 | 84 |
| expr_169 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x7b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e92f4 | 85 |
| expr_171 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x7b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e92f4 | 86 |
| expr_173 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x7b, 4) | — | — |
| stmt_174 | StmtNode | call | 0x7e92fc | 87 |
| expr_175 | ExprNode | None (ram, 0x31b8d0, 8), (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e92fc | 88 |
| expr_177 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x7e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e92fc | 89 |
| expr_179 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0x7e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e92fc | 90 |
| expr_181 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0x7e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e92fc | 91 |
| expr_183 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x7e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e92fc | 92 |
| expr_185 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x7e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e92fc | 93 |
| expr_187 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x7e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e92fc | 94 |
| expr_189 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x7e, 4) | — | — |
| stmt_190 | StmtNode | call | 0x7e9300 | 95 |
| expr_191 | ExprNode | None (ram, 0x331700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e9300 | 96 |
| expr_193 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x80, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e9300 | 97 |
| expr_195 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0x80, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e9300 | 98 |
| expr_197 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0x80, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e9300 | 99 |
| expr_199 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x80, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e9300 | 100 |
| expr_201 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x80, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e9300 | 101 |
| expr_203 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x80, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e9300 | 102 |
| expr_205 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x80, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x7e930c | 103 |
| expr_207 | ExprNode | None (ram, 0x7e933c, 1) | — | — |
| stmt_208 | StmtNode | load | 0x7e9310 | 104 |
| expr_209 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_210 | StmtNode | load | 0x7e9310 | 105 |
| expr_211 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e9310 | 106 |
| expr_213 | ExprNode | (unique, 0xef00, 8) (ram, 0xe289a0, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e9310 | 107 |
| expr_215 | ExprNode | (unique, 0x48500, 8) (ram, 0xe289a0, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | store | 0x7e9314 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e9314 | 109 |
| expr_219 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xd0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e9314 | 110 |
| expr_221 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0xd0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e9314 | 111 |
| expr_223 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0xd0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e9314 | 112 |
| expr_225 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xd0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e9314 | 113 |
| expr_227 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0xd0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e9314 | 114 |
| expr_229 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0xd0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e9314 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | load | 0x7e9318 | 116 |
| expr_233 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_234 | StmtNode | load | 0x7e9318 | 117 |
| expr_235 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e9318 | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000173, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e9318 | 119 |
| expr_239 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000173, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | store | 0x7e931c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e931c | 121 |
| expr_243 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xd8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e931c | 122 |
| expr_245 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0xd8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e931c | 123 |
| expr_247 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0xd8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e931c | 124 |
| expr_249 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xd8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e931c | 125 |
| expr_251 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0xd8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e931c | 126 |
| expr_253 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0xd8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e931c | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | store | 0x7e9328 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe289d0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e9328 | 129 |
| expr_259 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xe3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e9328 | 130 |
| expr_261 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0xe3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e9328 | 131 |
| expr_263 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0xe3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e9328 | 132 |
| expr_265 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xe3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e9328 | 133 |
| expr_267 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0xe3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e9328 | 134 |
| expr_269 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0xe3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e9328 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | store | 0x7e9330 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000173, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e9330 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xe7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e9330 | 138 |
| expr_277 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0xe7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e9330 | 139 |
| expr_279 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0xe7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e9330 | 140 |
| expr_281 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xe7, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e9330 | 141 |
| expr_283 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0xe7, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e9330 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (ram, 0xe289d0, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | store | 0x7e9334 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e9334 | 144 |
| expr_289 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xe9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e9334 | 145 |
| expr_291 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0xe9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e9334 | 146 |
| expr_293 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0xe9, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e9334 | 147 |
| expr_295 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xe9, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e9334 | 148 |
| expr_297 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0xe9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e9334 | 149 |
| expr_299 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0xe28990, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e9334 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e9334 | 151 |
| expr_303 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000083, 8), (const, 0x30, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e9338 | 152 |
| expr_305 | ExprNode | (ram, 0xe289d0, 8) (unique, 0x10000173, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e933c | 153 |
| expr_307 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e933c | 154 |
| expr_309 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (ram, 0xdfe640, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e933c | 155 |
| expr_311 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (ram, 0xdfe648, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e933c | 156 |
| expr_313 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e933c | 157 |
| expr_315 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e933c | 158 |
| expr_317 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e933c | 159 |
| expr_319 | ExprNode | (unique, 0x10000173, 8) (ram, 0xe289a0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e9344 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (ram, 0xe289a0, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e9344 | 161 |
| expr_323 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xe28990, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e9344 | 162 |
| expr_325 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x7e9348 | 163 |
| expr_327 | ExprNode | None (ram, 0x7e9310, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e9350 | 164 |
| expr_329 | ExprNode | (ram, 0xdfe678, 1) (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | call | 0x7e9354 | 165 |
| expr_331 | ExprNode | None (ram, 0x32def0, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e9354 | 166 |
| expr_333 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xa0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e9354 | 167 |
| expr_335 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0xa0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e9354 | 168 |
| expr_337 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0xa0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e9354 | 169 |
| expr_339 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xa0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e9354 | 170 |
| expr_341 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0xa0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e9354 | 171 |
| expr_343 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0xa0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e9354 | 172 |
| expr_345 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0xa0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e9354 | 173 |
| expr_347 | ExprNode | (unique, 0x1000016b, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_348 | StmtNode | store | 0x7e9360 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48400, 8) | — | — |
| stmt_350 | StmtNode | store | 0x7e9360 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x48700, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e9360 | 176 |
| expr_353 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xa7, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e9360 | 177 |
| expr_355 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xa9, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e9360 | 178 |
| expr_357 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0xa7, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e9360 | 179 |
| expr_359 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0xa9, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e9360 | 180 |
| expr_361 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0xa7, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e9360 | 181 |
| expr_363 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0xa9, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e9360 | 182 |
| expr_365 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xa7, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e9360 | 183 |
| expr_367 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xa9, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e9360 | 184 |
| expr_369 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0xa7, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e9360 | 185 |
| expr_371 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0xa9, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e9360 | 186 |
| expr_373 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0xa7, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e9360 | 187 |
| expr_375 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0xa9, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e9360 | 188 |
| expr_377 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0xa7, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e9360 | 189 |
| expr_379 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0xa9, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e9360 | 190 |
| expr_381 | ExprNode | (unique, 0xef00, 8) (ram, 0xd9b378, 8), (const, 0x80, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e9360 | 191 |
| expr_383 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000016b, 8), (const, 0x88, 8) | — | — |
| stmt_384 | StmtNode | call | 0x7e9368 | 192 |
| expr_385 | ExprNode | None (ram, 0x31bda0, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e9368 | 193 |
| expr_387 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xad, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e9368 | 194 |
| expr_389 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0xad, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e9368 | 195 |
| expr_391 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0xad, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e9368 | 196 |
| expr_393 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xad, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e9368 | 197 |
| expr_395 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0xad, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e9368 | 198 |
| expr_397 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0xad, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e9368 | 199 |
| expr_399 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0xad, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e9368 | 200 |
| expr_401 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_402 | StmtNode | return | 0x7e937c | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e937c | 202 |
| expr_405 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e937c | 203 |
| expr_407 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e937c | 204 |
| expr_409 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e937c | 205 |
| expr_411 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (ram, 0xdfe640, 8), (ram, 0xdfe640, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e937c | 206 |
| expr_413 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e937c | 207 |
| expr_415 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (ram, 0xdfe648, 8), (ram, 0xdfe648, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e937c | 208 |
| expr_417 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e937c | 209 |
| expr_419 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e937c | 210 |
| expr_421 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e937c | 211 |
| expr_423 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e937c | 212 |
| expr_425 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e937c | 213 |
| expr_427 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e937c | 214 |
| expr_429 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e937c | 215 |
| expr_431 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e9244 | (unique, 0x1000015b, 8) = copy((ram, 0xd9b378, 8)) | (unique, 0x1000015b, 8) | (ram, 0xd9b378, 8) | inferred |
| 1 | 0x7e9250 | (unique, 0x31500, 1) = int_notequal((ram, 0xdfe670, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xdfe670, 4), (const, 0x0, 4) | inferred |
| 2 | 0x7e9250 | if ((unique, 0x31500, 1)) goto (ram, 0x7e937c, 1) |  | (ram, 0x7e937c, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x7e9280 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x7e9280 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 5 | 0x7e9280 | (unique, 0xef00, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (ram, 0xd9b378, 8), (const, 0x80, 8) | inferred |
| 6 | 0x7e9280 | (unique, 0x48500, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x88, 8)) | (unique, 0x48500, 8) | (ram, 0xd9b378, 8), (const, 0x88, 8) | inferred |
| 7 | 0x7e9288 | *((unique, 0xc200, 8)) = (ram, 0xdfe640, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xdfe640, 8) | exact |
| 8 | 0x7e9288 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x34, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x34, 4) | inferred |
| 9 | 0x7e9288 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0x34, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0x34, 4) | inferred |
| 10 | 0x7e9288 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0x34, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0x34, 4) | inferred |
| 11 | 0x7e9288 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x34, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x34, 4) | inferred |
| 12 | 0x7e9288 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x34, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x34, 4) | inferred |
| 13 | 0x7e9288 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x34, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x34, 4) | inferred |
| 14 | 0x7e9288 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x34, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x34, 4) | inferred |
| 15 | 0x7e9288 | (unique, 0xc200, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (ram, 0xd9b378, 8), (const, 0x80, 8) | inferred |
| 16 | 0x7e9298 | *((unique, 0xc200, 8)) = (ram, 0xdfe648, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xdfe648, 8) | exact |
| 17 | 0x7e9298 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x3b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x3b, 4) | inferred |
| 18 | 0x7e9298 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0x3b, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0x3b, 4) | inferred |
| 19 | 0x7e9298 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0x3b, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0x3b, 4) | inferred |
| 20 | 0x7e9298 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x3b, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x3b, 4) | inferred |
| 21 | 0x7e9298 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x3b, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x3b, 4) | inferred |
| 22 | 0x7e9298 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x3b, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x3b, 4) | inferred |
| 23 | 0x7e9298 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x3b, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x3b, 4) | inferred |
| 24 | 0x7e9298 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015b, 8), (const, 0x88, 8) | inferred |
| 25 | 0x7e92a0 | (ram, 0x32c310, 8)((unique, 0x10000063, 8)) |  | (ram, 0x32c310, 8), (unique, 0x10000063, 8) | inferred |
| 26 | 0x7e92a0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x3f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x3f, 4) | inferred |
| 27 | 0x7e92a0 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0x3f, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0x3f, 4) | inferred |
| 28 | 0x7e92a0 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0x3f, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0x3f, 4) | inferred |
| 29 | 0x7e92a0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x3f, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x3f, 4) | inferred |
| 30 | 0x7e92a0 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x3f, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x3f, 4) | inferred |
| 31 | 0x7e92a0 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x3f, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x3f, 4) | inferred |
| 32 | 0x7e92a0 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x3f, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x3f, 4) | inferred |
| 33 | 0x7e92a0 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 34 | 0x7e92a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 35 | 0x7e92b8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 36 | 0x7e92b8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x51, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x51, 4) | inferred |
| 37 | 0x7e92b8 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0x51, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0x51, 4) | inferred |
| 38 | 0x7e92b8 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0x51, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0x51, 4) | inferred |
| 39 | 0x7e92b8 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x51, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x51, 4) | inferred |
| 40 | 0x7e92b8 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x51, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x51, 4) | inferred |
| 41 | 0x7e92b8 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x51, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x51, 4) | inferred |
| 42 | 0x7e92b8 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x51, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x51, 4) | inferred |
| 43 | 0x7e92c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 44 | 0x7e92c8 | (ram, 0x320220, 8)((ram, 0xd9b378, 8), (unique, 0x1000017b, 8), (const, 0x3, 4)) |  | (ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x1000017b, 8), (c... | inferred |
| 45 | 0x7e92c8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x5f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x5f, 4) | inferred |
| 46 | 0x7e92c8 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0x5f, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0x5f, 4) | inferred |
| 47 | 0x7e92c8 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0x5f, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0x5f, 4) | inferred |
| 48 | 0x7e92c8 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x5f, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x5f, 4) | inferred |
| 49 | 0x7e92c8 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x5f, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x5f, 4) | inferred |
| 50 | 0x7e92c8 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x5f, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x5f, 4) | inferred |
| 51 | 0x7e92c8 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x5f, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x5f, 4) | inferred |
| 52 | 0x7e92c8 | (unique, 0x10000163, 8) = copy((ram, 0xd9b378, 8)) | (unique, 0x10000163, 8) | (ram, 0xd9b378, 8) | inferred |
| 53 | 0x7e92c8 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000017b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 54 | 0x7e92d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x7e92d0 | (unique, 0x100000c3, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x90, 8)) | (unique, 0x100000c3, 8) | (ram, 0xd9b378, 8), (const, 0x90, 8) | inferred |
| 56 | 0x7e92d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c3, 8), (const, 0x4, 8) | inferred |
| 57 | 0x7e92d4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 58 | 0x7e92d8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 59 | 0x7e92d8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x6e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x6e, 4) | inferred |
| 60 | 0x7e92d8 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0x6e, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0x6e, 4) | inferred |
| 61 | 0x7e92d8 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0x6e, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0x6e, 4) | inferred |
| 62 | 0x7e92d8 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x6e, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x6e, 4) | inferred |
| 63 | 0x7e92d8 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x6e, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x6e, 4) | inferred |
| 64 | 0x7e92d8 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x6e, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x6e, 4) | inferred |
| 65 | 0x7e92d8 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x6e, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x6e, 4) | inferred |
| 66 | 0x7e92d8 | (unique, 0x100000d3, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x90, 8)) | (unique, 0x100000d3, 8) | (ram, 0xd9b378, 8), (const, 0x90, 8) | inferred |
| 67 | 0x7e92d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d3, 8), (const, 0x4, 8) | inferred |
| 68 | 0x7e92dc | (register, 0x4000, 4) = (ram, 0x328a70, 8)((unique, 0x10000163, 8)) | (register, 0x4000, 4) | (ram, 0x328a70, 8), (unique, 0x10000163, 8) | inferred |
| 69 | 0x7e92dc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x70, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x70, 4) | inferred |
| 70 | 0x7e92dc | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0x70, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0x70, 4) | inferred |
| 71 | 0x7e92dc | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0x70, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0x70, 4) | inferred |
| 72 | 0x7e92dc | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x70, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x70, 4) | inferred |
| 73 | 0x7e92dc | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x70, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x70, 4) | inferred |
| 74 | 0x7e92dc | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x70, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x70, 4) | inferred |
| 75 | 0x7e92dc | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x70, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x70, 4) | inferred |
| 76 | 0x7e92e0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 77 | 0x7e92e0 | if ((unique, 0x31500, 1)) goto (ram, 0x7e936c, 1) |  | (ram, 0x7e936c, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x7e92f0 | (ram, 0xdfe678, 1) = copy((const, 0x1, 1)) | (ram, 0xdfe678, 1) | (const, 0x1, 1) | inferred |
| 79 | 0x7e92f4 | (ram, 0x31d4e0, 8)() |  | (ram, 0x31d4e0, 8) | inferred |
| 80 | 0x7e92f4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x7b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x7b, 4) | inferred |
| 81 | 0x7e92f4 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0x7b, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0x7b, 4) | inferred |
| 82 | 0x7e92f4 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0x7b, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0x7b, 4) | inferred |
| 83 | 0x7e92f4 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x7b, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x7b, 4) | inferred |
| 84 | 0x7e92f4 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x7b, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x7b, 4) | inferred |
| 85 | 0x7e92f4 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x7b, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x7b, 4) | inferred |
| 86 | 0x7e92f4 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x7b, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x7b, 4) | inferred |
| 87 | 0x7e92fc | (ram, 0x31b8d0, 8)((const, 0x1, 1)) |  | (ram, 0x31b8d0, 8), (const, 0x1, 1) | inferred |
| 88 | 0x7e92fc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x7e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x7e, 4) | inferred |
| 89 | 0x7e92fc | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0x7e, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0x7e, 4) | inferred |
| 90 | 0x7e92fc | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0x7e, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0x7e, 4) | inferred |
| 91 | 0x7e92fc | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x7e, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x7e, 4) | inferred |
| 92 | 0x7e92fc | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x7e, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x7e, 4) | inferred |
| 93 | 0x7e92fc | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x7e, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x7e, 4) | inferred |
| 94 | 0x7e92fc | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x7e, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x7e, 4) | inferred |
| 95 | 0x7e9300 | (ram, 0x331700, 8)() |  | (ram, 0x331700, 8) | inferred |
| 96 | 0x7e9300 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x80, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x80, 4) | inferred |
| 97 | 0x7e9300 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0x80, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0x80, 4) | inferred |
| 98 | 0x7e9300 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0x80, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0x80, 4) | inferred |
| 99 | 0x7e9300 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x80, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x80, 4) | inferred |
| 100 | 0x7e9300 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x80, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x80, 4) | inferred |
| 101 | 0x7e9300 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x80, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x80, 4) | inferred |
| 102 | 0x7e9300 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x80, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x80, 4) | inferred |
| 103 | 0x7e930c | branch((ram, 0x7e933c, 1)) |  | (ram, 0x7e933c, 1) | inferred |
| 104 | 0x7e9310 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 105 | 0x7e9310 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 106 | 0x7e9310 | (unique, 0xef00, 8) = ptrsub((ram, 0xe289a0, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (ram, 0xe289a0, 8), (const, 0x8, 8) | inferred |
| 107 | 0x7e9310 | (unique, 0x48500, 8) = ptrsub((ram, 0xe289a0, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (ram, 0xe289a0, 8), (const, 0x10, 8) | inferred |
| 108 | 0x7e9314 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 109 | 0x7e9314 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xd0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xd0, 4) | inferred |
| 110 | 0x7e9314 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0xd0, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0xd0, 4) | inferred |
| 111 | 0x7e9314 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0xd0, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0xd0, 4) | inferred |
| 112 | 0x7e9314 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xd0, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xd0, 4) | inferred |
| 113 | 0x7e9314 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0xd0, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0xd0, 4) | inferred |
| 114 | 0x7e9314 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0xd0, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0xd0, 4) | inferred |
| 115 | 0x7e9314 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | inferred |
| 116 | 0x7e9318 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 117 | 0x7e9318 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 118 | 0x7e9318 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000173, 8), (const, 0x8, 8) | inferred |
| 119 | 0x7e9318 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x10000173, 8), (const, 0x10, 8) | inferred |
| 120 | 0x7e931c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 121 | 0x7e931c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xd8, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xd8, 4) | inferred |
| 122 | 0x7e931c | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0xd8, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0xd8, 4) | inferred |
| 123 | 0x7e931c | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0xd8, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0xd8, 4) | inferred |
| 124 | 0x7e931c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xd8, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xd8, 4) | inferred |
| 125 | 0x7e931c | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0xd8, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0xd8, 4) | inferred |
| 126 | 0x7e931c | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0xd8, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0xd8, 4) | inferred |
| 127 | 0x7e931c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 128 | 0x7e9328 | *((unique, 0xc200, 8)) = (ram, 0xe289d0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe289d0, 8) | exact |
| 129 | 0x7e9328 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xe3, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xe3, 4) | inferred |
| 130 | 0x7e9328 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0xe3, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0xe3, 4) | inferred |
| 131 | 0x7e9328 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0xe3, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0xe3, 4) | inferred |
| 132 | 0x7e9328 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xe3, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xe3, 4) | inferred |
| 133 | 0x7e9328 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0xe3, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0xe3, 4) | inferred |
| 134 | 0x7e9328 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0xe3, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0xe3, 4) | inferred |
| 135 | 0x7e9328 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8), (const, 0x10, 8) | inferred |
| 136 | 0x7e9330 | *((unique, 0xc200, 8)) = (unique, 0x10000173, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000173, 8) | exact |
| 137 | 0x7e9330 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xe7, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xe7, 4) | inferred |
| 138 | 0x7e9330 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0xe7, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0xe7, 4) | inferred |
| 139 | 0x7e9330 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0xe7, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0xe7, 4) | inferred |
| 140 | 0x7e9330 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xe7, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xe7, 4) | inferred |
| 141 | 0x7e9330 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0xe7, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0xe7, 4) | inferred |
| 142 | 0x7e9330 | (unique, 0xc200, 8) = ptrsub((ram, 0xe289d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xe289d0, 8), (const, 0x8, 8) | inferred |
| 143 | 0x7e9334 | *((unique, 0xc200, 8)) = (unique, 0x1000008b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000008b, 8) | exact |
| 144 | 0x7e9334 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xe9, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xe9, 4) | inferred |
| 145 | 0x7e9334 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0xe9, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0xe9, 4) | inferred |
| 146 | 0x7e9334 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0xe9, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0xe9, 4) | inferred |
| 147 | 0x7e9334 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xe9, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xe9, 4) | inferred |
| 148 | 0x7e9334 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0xe9, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0xe9, 4) | inferred |
| 149 | 0x7e9334 | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0xe28990, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0xe28990, 8) | inferred |
| 150 | 0x7e9334 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8), (const, 0x8, 8) | inferred |
| 151 | 0x7e9334 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x30, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000083, 8), (const, 0x30, 8) | inferred |
| 152 | 0x7e9338 | (ram, 0xe289d0, 8) = copy((unique, 0x10000173, 8)) | (ram, 0xe289d0, 8) | (unique, 0x10000173, 8) | inferred |
| 153 | 0x7e933c | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 154 | 0x7e933c | (ram, 0xdfe640, 8) = phi((ram, 0xdfe640, 8), (ram, 0xdfe640, 8)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (ram, 0xdfe640, 8) | inferred |
| 155 | 0x7e933c | (ram, 0xdfe648, 8) = phi((ram, 0xdfe648, 8), (ram, 0xdfe648, 8)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (ram, 0xdfe648, 8) | inferred |
| 156 | 0x7e933c | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 157 | 0x7e933c | (ram, 0xe289a0, 8) = phi((ram, 0xe289a0, 8), (ram, 0xe289a0, 8)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | inferred |
| 158 | 0x7e933c | (ram, 0xe289d0, 8) = phi((ram, 0xe289d0, 8), (ram, 0xe289d0, 8)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | inferred |
| 159 | 0x7e933c | (unique, 0x10000173, 8) = copy((ram, 0xe289a0, 8)) | (unique, 0x10000173, 8) | (ram, 0xe289a0, 8) | inferred |
| 160 | 0x7e9344 | (register, 0x108, 1) = int_notequal((ram, 0xe289a0, 8), (unique, 0x1000007b, 8)) | (register, 0x108, 1) | (ram, 0xe289a0, 8), (unique, 0x1000007b, 8) | inferred |
| 161 | 0x7e9344 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xe28990, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xe28990, 8) | inferred |
| 162 | 0x7e9344 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x18, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x18, 8) | inferred |
| 163 | 0x7e9348 | if ((register, 0x108, 1)) goto (ram, 0x7e9310, 1) |  | (ram, 0x7e9310, 1), (register, 0x108, 1) | inferred |
| 164 | 0x7e9350 | (ram, 0xdfe678, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe678, 1) | (const, 0x0, 1) | inferred |
| 165 | 0x7e9354 | (ram, 0x32def0, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x32def0, 8), (ram, 0xd9b378, 8) | inferred |
| 166 | 0x7e9354 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa0, 4) | inferred |
| 167 | 0x7e9354 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0xa0, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0xa0, 4) | inferred |
| 168 | 0x7e9354 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0xa0, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0xa0, 4) | inferred |
| 169 | 0x7e9354 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xa0, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xa0, 4) | inferred |
| 170 | 0x7e9354 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xa0, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xa0, 4) | inferred |
| 171 | 0x7e9354 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0xa0, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0xa0, 4) | inferred |
| 172 | 0x7e9354 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0xa0, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0xa0, 4) | inferred |
| 173 | 0x7e9354 | (unique, 0x1000016b, 8) = copy((ram, 0xd9b378, 8)) | (unique, 0x1000016b, 8) | (ram, 0xd9b378, 8) | inferred |
| 174 | 0x7e9360 | *((unique, 0xef00, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48400, 8) | exact |
| 175 | 0x7e9360 | *((unique, 0x74100, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x48700, 8) | exact |
| 176 | 0x7e9360 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa7, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa7, 4) | inferred |
| 177 | 0x7e9360 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa9, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa9, 4) | inferred |
| 178 | 0x7e9360 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0xa7, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0xa7, 4) | inferred |
| 179 | 0x7e9360 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0xa9, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0xa9, 4) | inferred |
| 180 | 0x7e9360 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0xa7, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0xa7, 4) | inferred |
| 181 | 0x7e9360 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0xa9, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0xa9, 4) | inferred |
| 182 | 0x7e9360 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xa7, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xa7, 4) | inferred |
| 183 | 0x7e9360 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xa9, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xa9, 4) | inferred |
| 184 | 0x7e9360 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xa7, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xa7, 4) | inferred |
| 185 | 0x7e9360 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xa9, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xa9, 4) | inferred |
| 186 | 0x7e9360 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0xa7, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0xa7, 4) | inferred |
| 187 | 0x7e9360 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0xa9, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0xa9, 4) | inferred |
| 188 | 0x7e9360 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0xa7, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0xa7, 4) | inferred |
| 189 | 0x7e9360 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0xa9, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0xa9, 4) | inferred |
| 190 | 0x7e9360 | (unique, 0xef00, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (ram, 0xd9b378, 8), (const, 0x80, 8) | inferred |
| 191 | 0x7e9360 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x88, 8)) | (unique, 0x74100, 8) | (unique, 0x1000016b, 8), (const, 0x88, 8) | inferred |
| 192 | 0x7e9368 | (ram, 0x31bda0, 8)((unique, 0x1000006b, 8)) |  | (ram, 0x31bda0, 8), (unique, 0x1000006b, 8) | inferred |
| 193 | 0x7e9368 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xad, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xad, 4) | inferred |
| 194 | 0x7e9368 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0xad, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0xad, 4) | inferred |
| 195 | 0x7e9368 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0xad, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0xad, 4) | inferred |
| 196 | 0x7e9368 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xad, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xad, 4) | inferred |
| 197 | 0x7e9368 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xad, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xad, 4) | inferred |
| 198 | 0x7e9368 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0xad, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0xad, 4) | inferred |
| 199 | 0x7e9368 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0xad, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0xad, 4) | inferred |
| 200 | 0x7e9368 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 201 | 0x7e937c | return  |  | (const, 0x0, 8) | inferred |
| 202 | 0x7e937c | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 203 | 0x7e937c | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 204 | 0x7e937c | (ram, 0xdfe640, 8) = copy((ram, 0xdfe640, 8)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8) | inferred |
| 205 | 0x7e937c | (ram, 0xdfe640, 8) = phi((ram, 0xdfe640, 8), (ram, 0xdfe640, 8), (ram, 0xdfe640, 8)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (ram, 0xdfe640, 8), (ram, 0xdfe640, 8) | inferred |
| 206 | 0x7e937c | (ram, 0xdfe648, 8) = copy((ram, 0xdfe648, 8)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8) | inferred |
| 207 | 0x7e937c | (ram, 0xdfe648, 8) = phi((ram, 0xdfe648, 8), (ram, 0xdfe648, 8), (ram, 0xdfe648, 8)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (ram, 0xdfe648, 8), (ram, 0xdfe648, 8) | inferred |
| 208 | 0x7e937c | (ram, 0xdfe670, 4) = copy((ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4) | inferred |
| 209 | 0x7e937c | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 210 | 0x7e937c | (ram, 0xdfe678, 1) = copy((ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1) | inferred |
| 211 | 0x7e937c | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | inferred |
| 212 | 0x7e937c | (ram, 0xe289a0, 8) = copy((ram, 0xe289a0, 8)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8) | inferred |
| 213 | 0x7e937c | (ram, 0xe289a0, 8) = phi((ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | inferred |
| 214 | 0x7e937c | (ram, 0xe289d0, 8) = copy((ram, 0xe289d0, 8)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8) | inferred |
| 215 | 0x7e937c | (ram, 0xe289d0, 8) = phi((ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9244\n0x7e9250"]
    BB1["Block 1\n0x7e9254\n0x7e92e0"]
    BB2["Block 2\n0x7e92e4\n0x7e930c"]
    BB3["Block 3\n0x7e933c\n0x7e9348"]
    BB4["Block 4\n0x7e9310\n0x7e9338"]
    BB5["Block 5\n0x7e934c\n0x7e9368"]
    BB6["Block 6\n0x7e937c\n0x7e937c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e9244 | 0x7e9250 | 0 | 2 |
| 1 | 0x7e9254 | 0x7e92e0 | 1 | 2 |
| 2 | 0x7e92e4 | 0x7e930c | 1 | 1 |
| 3 | 0x7e933c | 0x7e9348 | 2 | 2 |
| 4 | 0x7e9310 | 0x7e9338 | 1 | 1 |
| 5 | 0x7e934c | 0x7e9368 | 1 | 1 |
| 6 | 0x7e937c | 0x7e937c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9244\n0x7e9253"]
    BB1["Block 1\n0x7e9254\n0x7e92e3"]
    BB2["Block 2\n0x7e92e4\n0x7e930f"]
    BB3["Block 3\n0x7e9310\n0x7e933b"]
    BB4["Block 4\n0x7e933c\n0x7e934b"]
    BB5["Block 5\n0x7e934c\n0x7e936b"]
    BB6["Block 6\n0x7e936c\n0x7e937b"]
    BB7["Block 7\n0x7e937c\n0x7e937f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e9244 | 0x7e9253 | 4 |
| 1 | 0x7e9254 | 0x7e92e3 | 36 |
| 2 | 0x7e92e4 | 0x7e930f | 11 |
| 3 | 0x7e9310 | 0x7e933b | 11 |
| 4 | 0x7e933c | 0x7e934b | 4 |
| 5 | 0x7e934c | 0x7e936b | 8 |
| 6 | 0x7e936c | 0x7e937b | 4 |
| 7 | 0x7e937c | 0x7e937f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c310, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x320220, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328a70, 8) |
| call_arg | callee: (ram, 0x31d4e0, 8) |
| call_arg | callee: (ram, 0x31b8d0, 8) |
| call_arg | callee: (ram, 0x331700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32def0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x31bda0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BeforeMainRender["BeforeMainRender"]
    BeforeMainRender_caller["BeforeMainRender"]
    BeforeMainRender_caller --> BeforeMainRender
    SetCameraUpForMirror_callee["SetCameraUpForMirror"]
    BeforeMainRender -->|"call"| SetCameraUpForMirror_callee
    CRGBA_callee["CRGBA"]
    BeforeMainRender -->|"call"| CRGBA_callee
    RwCameraClear_callee["RwCameraClear"]
    BeforeMainRender -->|"call"| RwCameraClear_callee
    RsCameraBeginUpdate_callee["RsCameraBeginUpdate"]
    BeforeMainRender -->|"call"| RsCameraBeginUpdate_callee
    DefinedState_callee["DefinedState"]
    BeforeMainRender -->|"call"| DefinedState_callee
    RenderScene_callee["RenderScene"]
    BeforeMainRender -->|"call"| RenderScene_callee
    RenderWeaponPedsForPC_callee["RenderWeaponPedsForPC"]
    BeforeMainRender -->|"call"| RenderWeaponPedsForPC_callee
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    BeforeMainRender -->|"call"| RwCameraEndUpdate_callee
    RestoreCameraAfterMirror_callee["RestoreCameraAfterMirror"]
    BeforeMainRender -->|"call"| RestoreCameraAfterMirror_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BeforeMainRender` | `CMirrors` | `0x325620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCameraUpForMirror` | `CCamera` | `0x32c310` | `0x7e92a0` | No | Yes | SetCameraUpForMirror |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7e92b8` | No | Yes | CRGBA |
| `RwCameraClear` | `—` | `0x320220` | `0x7e92c8` | No | Yes | RwCameraClear |
| `RsCameraBeginUpdate` | `—` | `0x328a70` | `0x7e92dc` | No | Yes | RsCameraBeginUpdate |
| `DefinedState` | `—` | `0x31d4e0` | `0x7e92f4` | No | Yes | DefinedState |
| `RenderScene` | `—` | `0x31b8d0` | `0x7e92fc` | No | Yes | RenderScene |
| `RenderWeaponPedsForPC` | `CVisibilityPlugins` | `0x331700` | `0x7e9300` | No | Yes | RenderWeaponPedsForPC |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x7e9354` | No | Yes | RwCameraEndUpdate |
| `RestoreCameraAfterMirror` | `CCamera` | `0x31bda0` | `0x7e9368` | No | Yes | RestoreCameraAfterMirror |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943bc0` | — | — | DATA | No | Yes |
| `0x32562c` | CMirrors::BeforeMainRender | CMirrors | COMPUTED_CALL | Yes | Yes |
| `0x886d38` | — | — | INDIRECTION | No | Yes |
| `0x90c940` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CMirrors::BeforeMainRender | CMirrors | DATA | Yes | Yes |

## Class Context: `CMirrors`

```mermaid
classDiagram
    class CMirrors {
        undefined ?
        RenderReflBuffer()
        RenderMirrorBuffer()
        BeforeMainRender()
        BeforeConstructRenderList()
        RenderReflections()
    }
    note "No inheritance relations found"
```

