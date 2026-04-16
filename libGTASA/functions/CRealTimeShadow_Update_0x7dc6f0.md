# Function: `Update`

> **Qualified Name:** `CRealTimeShadow::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dc6f0` |
| **Signature** | `RwTexture * Update(CRealTimeShadow * this)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `CRealTimeShadow` |
| **Class** | `CRealTimeShadow` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x7dc6f0` .. `0x7dc8ff` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:980
DWARF DIE: 126c122
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwTexture * Update(CRealTimeShadow * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dc6f0
 * Qualified namespace: CRealTimeShadow
 * Class / struct (namespace): CRealTimeShadow
 * Signature: RwTexture * Update(CRealTimeShadow * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: RwCameraSetFarClipPlane @ 0x32b960 | (global)
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: RwCameraSetViewWindow @ 0x31f8e0 | (global)
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RwFrameOrthoNormalize @ 0x322040 | (global)
 * CALLEE: Update @ 0x7db428 | CShadowCamera
 * CALLEE: Update @ 0x7dba20 | CShadowCamera
 * CALLEE: RasterGradient @ 0x7dc04c | CShadowCamera
 * TYPE: float | float
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 * TYPE: CPed * | CPed
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwFrame * | RwFrame
 * TYPE: CShadowCamera * | CShadowCamera
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* RealTimeShadow.cpp:980
   DWARF DIE: 126c122
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwTexture * Update(CRealTimeShadow * this) */

RwTexture * __thiscall CRealTimeShadow::Update(CRealTimeShadow *this)

{
  RwReal RVar1;
  bool bVar2;
  RwRaster *pRVar3;
  RwRaster *pSourceRaster;
  CPed *playerPed;
  CShadowCamera *pCVar4;
  RwFrame *frame;
  float fVar5;
  float fVar6;
  float fVar7;
  RwV2d local_48;
  
                    /* Unresolved local var: CPed * playerPed@[???]
                       Unresolved local var: RwRaster * shadowRaster@[???] */
  if ((this->m_rpObjectType == 1) || (this->m_rpObjectType == 2)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwFrame * frame@[???]
                       Unresolved local var: RwMatrix * matrix@[???]
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Begin: inline RwObject * GetRwObject(CEntity * this) */
    RwV3dTransformPoints
              (&(this->m_ClumpWorldBoundingSphere).center,&(this->m_ClumpBoundingSphere).center,1,
               (RwMatrix *)((long)((this->m_pPhysical->super_CEntity).m_pRwObject)->parent + 0x20));
  }
                    /* Begin: inline int32 Get(MobileSetting setting) */
                    /* Begin: inline int32 GetType(CEntity * this) */
  if (((MobileSettings::settings[5].value == 2) &&
      (((byte)(((CPed *)this->m_pPhysical)->super_CPhysical).super_CEntity.m_info & 7) == 3)) &&
     (bVar2 = CPed::IsPlayer((CPed *)this->m_pPhysical), bVar2)) {
    playerPed = (CPed *)this->m_pPhysical;
  }
  else {
    playerPed = (CPed *)0x0;
  }
  pCVar4 = this->m_ShadowCamera;
  fVar6 = (this->m_ClumpBoundingSphere).radius;
                    /* Begin: inline RwCamera * SetFrustum(CShadowCamera * this, RwReal
                       objectRadius)
                       Unresolved local var: RwV2d vw@[???] */
  fVar7 = fVar6 * 1.1;
  RwCameraSetFarClipPlane(pCVar4->m_pShadowCamera,fVar7 + fVar7);
  RwCameraSetNearClipPlane(pCVar4->m_pShadowCamera,fVar7 * 0.001);
  local_48.y = -(fVar6 * 1.1);
  local_48.x = fVar7;
  RwCameraSetViewWindow(pCVar4->m_pShadowCamera,&local_48);
  pCVar4 = this->m_ShadowCamera;
                    /* Begin: inline RwCamera * SetCenter(CShadowCamera * this, RwV3d * center)
                       Unresolved local var: RwFrame * camFrame@[???]
                       Unresolved local var: RwMatrix * camMatrix@[???] */
  frame = (pCVar4->m_pShadowCamera->object).object.parent;
  (frame->modelling).pos.z = (this->m_ClumpWorldBoundingSphere).center.z;
  RVar1 = (this->m_ClumpWorldBoundingSphere).center.y;
  fVar6 = (frame->modelling).at.x;
  fVar7 = (frame->modelling).at.y;
  (frame->modelling).pos.x = (this->m_ClumpWorldBoundingSphere).center.x;
  (frame->modelling).pos.y = RVar1;
  fVar5 = (frame->modelling).pos.y;
  (frame->modelling).pos.x =
       (frame->modelling).pos.x + pCVar4->m_pShadowCamera->farPlane * -0.5 * fVar6;
  fVar6 = (frame->modelling).pos.z;
  (frame->modelling).pos.y = fVar5 + pCVar4->m_pShadowCamera->farPlane * -0.5 * fVar7;
  (frame->modelling).pos.z =
       fVar6 + pCVar4->m_pShadowCamera->farPlane * -0.5 * (frame->modelling).at.z;
  RwMatrixUpdate(&frame->modelling);
  RwFrameUpdateObjects(frame);
  RwFrameOrthoNormalize(frame);
  if (this->m_rpObjectType == 1) {
    CShadowCamera::Update
              (this->m_ShadowCamera,(RpAtomic *)(this->m_pPhysical->super_CEntity).m_pRwObject);
  }
  else if (this->m_rpObjectType == 2) {
                    /* Begin: inline int32 GetType(CEntity * this) */
    CShadowCamera::Update
              (this->m_ShadowCamera,(RpClump *)(this->m_pPhysical->super_CEntity).m_pRwObject,
               ((byte)(this->m_pPhysical->super_CEntity).m_info & 7) == 2,playerPed);
  }
  pCVar4 = this->m_ShadowCamera;
                    /* Begin: inline RwRaster * GetRwRenderRaster(CShadowCamera * this) */
  pRVar3 = pCVar4->m_pShadowCamera->frameBuffer;
  pSourceRaster = pRVar3;
                    /* Begin: inline RwRaster * RasterBlur(CShadowCamera * this, RwRaster *
                       pSourceRaster, int numPass) */
  if ((this->m_nNumBlurPass != 0) &&
     (pSourceRaster = (RwRaster *)0x0,
     g_realTimeShadowMan.m_IPCameraMB.m_pShadowCamera != (RwCamera *)0x0)) {
    pSourceRaster = pRVar3;
  }
  if ((MobileSettings::settings[5].value != 2) && (this->m_bGradientDistDisappear != false)) {
    CShadowCamera::RasterGradient(&g_realTimeShadowMan.m_IPCameraGradient,pSourceRaster);
    pCVar4 = this->m_ShadowCamera;
  }
  return pCVar4->m_pShadowTexture;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dc70c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7dc70c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7dc710` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x7dc714` | **CBRANCH** | `` | `(ram, 0x7dc720, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7dc718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 5 | `0x7dc71c` | **CBRANCH** | `` | `(ram, 0x7dc740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7dc724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 7 | `0x7dc724` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7dc724` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7dc728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7dc730` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x7dc730` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7dc730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000291, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7dc734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x7dc734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7dc738` | **INT_ADD** | `(unique, 0x100004cd, 8)` | `(unique, 0x100004c5, 8), (const, 0x20, 8)` | Integer addition |
| 16 | `0x7dc738` | **CAST** | `(unique, 0x100004c5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 17 | `0x7dc738` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004cd, 8)` | Type cast without changing bit representation |
| 18 | `0x7dc73c` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x100004d5, 8), (unique, 0x100004dd, 8),...` | Direct function call |
| 19 | `0x7dc73c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7dc73c` | **INDIRECT** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7dc73c` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x7dc73c` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x7dc740` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7dc740` | **MULTIEQUAL** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (ram, 0xdeb190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7dc74c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 26 | `0x7dc750` | **CBRANCH** | `` | `(ram, 0x7dc778, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7dc754` | **LOAD** | `(unique, 0x100004e5, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 28 | `0x7dc754` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7dc754` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004e5, 8)` | Type cast without changing bit representation |
| 30 | `0x7dc758` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x7dc758` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7dc758` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7dc758` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a9, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7dc75c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100004ed, 1), (const, 0x7, 1)` | Bitwise AND |
| 35 | `0x7dc75c` | **CAST** | `(unique, 0x100004ed, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 36 | `0x7dc760` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 37 | `0x7dc764` | **CBRANCH** | `` | `(ram, 0x7dc778, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7dc768` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x7dc768` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7dc768` | **INDIRECT** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7dc76c` | **CBRANCH** | `` | `(ram, 0x7dc778, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7dc770` | **LOAD** | `(unique, 0x100004ee, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 43 | `0x7dc770` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7dc770` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100004ee, 8)` | Type cast without changing bit representation |
| 45 | `0x7dc774` | **BRANCH** | `` | `(ram, 0x7dc77c, 1)` | Unconditional jump to target address |
| 46 | `0x7dc778` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x7dc778` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7dc778` | **MULTIEQUAL** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (ram, 0xdeb190, 8), (ram, 0xdeb190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7dc77c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x7dc77c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7dc77c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7dc77c` | **MULTIEQUAL** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (ram, 0xdeb190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7dc77c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7dc784` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x7dc784` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7dc784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7dc78c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 58 | `0x7dc78c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7dc790` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5100, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| 60 | `0x7dc794` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point addition |
| 61 | `0x7dc798` | **CALL** | `` | `(ram, 0x32b960, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 62 | `0x7dc798` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7dc798` | **INDIRECT** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7dc7a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 65 | `0x7dc7a4` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7dc7a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 67 | `0x7dc7ac` | **CALL** | `` | `(ram, 0x320f10, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 68 | `0x7dc7ac` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7dc7ac` | **INDIRECT** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7dc7b0` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5100, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| 71 | `0x7dc7b0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 72 | `0x7dc7b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 73 | `0x7dc7b8` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7dc7bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7dc7c0` | **CALL** | `` | `(ram, 0x31f8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 76 | `0x7dc7c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100004c1, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7dc7c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x5000, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7dc7c0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7dc7c0` | **INDIRECT** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7dc7c0` | **COPY** | `(unique, 0x100004c1, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 81 | `0x7dc7c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x7dc7c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7dc7c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x7dc7c8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7dc7c8` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7dc7c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7dc7d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 88 | `0x7dc7d0` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7dc7d4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x7dc7d4` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7dc7d4` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7dc7d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7dc7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 94 | `0x7dc7d8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7dc7d8` | **INDIRECT** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7dc7d8` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7dc7d8` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000139, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7dc7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7dc7dc` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7dc7dc` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x10000441, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7dc7dc` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7dc7dc` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7dc7dc` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7dc7dc` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000461, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7dc7dc` | **LOAD** | `(unique, 0x10000471, 4)` | `(const, 0x1b1, 4), (unique, 0x10000451, 8)` | Load value from memory address |
| 106 | `0x7dc7dc` | **LOAD** | `(unique, 0x10000475, 4)` | `(const, 0x1b1, 4), (unique, 0x10000469, 8)` | Load value from memory address |
| 107 | `0x7dc7e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000169, 8)` | Load value from memory address |
| 108 | `0x7dc7e0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 109 | `0x7dc7e0` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7dc7e0` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7dc7e0` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7dc7e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000159, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7dc7e0` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x10000171, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7dc7e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7dc7e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7dc7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000489, 8), (unique, 0x10000471, 4)` | Store value to memory address |
| 117 | `0x7dc7e8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7dc7e8` | **INDIRECT** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7dc7e8` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7dc7e8` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000479, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7dc7e8` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7dc7e8` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7dc7e8` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000491, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7dc7e8` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000499, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7dc7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a1, 8), (unique, 0x10000475, 4)` | Store value to memory address |
| 126 | `0x7dc7ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 127 | `0x7dc7ec` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7dc7f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8)` | Load value from memory address |
| 129 | `0x7dc7f0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 130 | `0x7dc7f0` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7dc7f0` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7dc7f0` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7dc7f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001a1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7dc7f0` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x100001b9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7dc7f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000319, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7dc7f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x7dc7f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7dc7f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 139 | `0x7dc7fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 140 | `0x7dc7fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 141 | `0x7dc800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (register, 0x5020, 4)` | Store value to memory address |
| 142 | `0x7dc800` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7dc800` | **INDIRECT** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7dc800` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7dc800` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7dc800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7dc804` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8)` | Load value from memory address |
| 148 | `0x7dc804` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7dc808` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x7dc808` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7dc808` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x100001e9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7dc808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000339, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7dc80c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x7dc80c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7dc810` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 156 | `0x7dc814` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 157 | `0x7dc814` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 158 | `0x7dc818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 159 | `0x7dc818` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7dc818` | **INDIRECT** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7dc818` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7dc818` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x100001f9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7dc818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000351, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7dc81c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000209, 8)` | Load value from memory address |
| 165 | `0x7dc81c` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7dc820` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x7dc820` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7dc820` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x10000211, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7dc820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000361, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7dc824` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x7dc824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7dc828` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 173 | `0x7dc82c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 174 | `0x7dc82c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 175 | `0x7dc830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 176 | `0x7dc830` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7dc830` | **INDIRECT** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7dc830` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7dc830` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000221, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7dc830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000379, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7dc834` | **CALL** | `` | `(ram, 0x325bf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 182 | `0x7dc834` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7dc834` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7dc834` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7dc834` | **INDIRECT** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7dc83c` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40a8, 8)` | Direct function call |
| 187 | `0x7dc83c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7dc83c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7dc83c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7dc83c` | **INDIRECT** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7dc844` | **CALL** | `` | `(ram, 0x322040, 8), (register, 0x40a8, 8)` | Direct function call |
| 192 | `0x7dc844` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7dc844` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7dc844` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7dc844` | **INDIRECT** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7dc848` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x7dc848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7dc84c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 199 | `0x7dc850` | **CBRANCH** | `` | `(ram, 0x7dc884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x7dc854` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 201 | `0x7dc858` | **CBRANCH** | `` | `(ram, 0x7dc894, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x7dc85c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000239, 8)` | Load value from memory address |
| 203 | `0x7dc85c` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7dc860` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x7dc860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7dc868` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 207 | `0x7dc868` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7dc868` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000389, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7dc86c` | **LOAD** | `(unique, 0x100004fe, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x7dc86c` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7dc86c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000399, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7dc86c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100004fe, 8)` | Type cast without changing bit representation |
| 213 | `0x7dc870` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000506, 1), (const, 0x7, 1)` | Bitwise AND |
| 214 | `0x7dc870` | **CAST** | `(unique, 0x10000506, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 215 | `0x7dc874` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 216 | `0x7dc87c` | **CALL** | `` | `(ram, 0x7db428, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 217 | `0x7dc87c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7dc87c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7dc87c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7dc87c` | **INDIRECT** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7dc880` | **BRANCH** | `` | `(ram, 0x7dc894, 1)` | Unconditional jump to target address |
| 222 | `0x7dc884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000249, 8)` | Load value from memory address |
| 223 | `0x7dc884` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7dc888` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x7dc888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7dc88c` | **LOAD** | `(unique, 0x100004f6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x7dc88c` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7dc88c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7dc88c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100004f6, 8)` | Type cast without changing bit representation |
| 230 | `0x7dc890` | **CALL** | `` | `(ram, 0x7dba20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 231 | `0x7dc890` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7dc890` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7dc890` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7dc890` | **INDIRECT** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7dc894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x7dc894` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7dc894` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7dc894` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7dc894` | **MULTIEQUAL** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (ram, 0xdeb190, 8), (ram, 0xdeb190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7dc894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7dc898` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 242 | `0x7dc898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7dc89c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000269, 8)` | Load value from memory address |
| 244 | `0x7dc89c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7dc8a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x7dc8a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7dc8a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 248 | `0x7dc8a4` | **CBRANCH** | `` | `(ram, 0x7dc8bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 249 | `0x7dc8a4` | **COPY** | `(unique, 0x100004a9, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 250 | `0x7dc8b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdeb190, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 251 | `0x7dc8b8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 252 | `0x7dc8b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 253 | `0x7dc8b8` | **COPY** | `(unique, 0x100004b1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 254 | `0x7dc8b8` | **COPY** | `(unique, 0x100004b9, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 255 | `0x7dc8bc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100004a9, 8), (unique, 0x100004b1, 8), (unique, 0x100004b9...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7dc8c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 257 | `0x7dc8c4` | **CBRANCH** | `` | `(ram, 0x7dc8e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x7dc8c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 259 | `0x7dc8c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7dc8cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 261 | `0x7dc8cc` | **CBRANCH** | `` | `(ram, 0x7dc8e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 262 | `0x7dc8dc` | **CALL** | `` | `(ram, 0x7dc04c, 8), (unique, 0x10000099, 8), (register, 0x4008, 8)` | Direct function call |
| 263 | `0x7dc8dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7dc8dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7dc8dc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7dc8dc` | **INDIRECT** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7dc8dc` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xdeb040, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7dc8dc` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000091, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7dc8e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x7dc8e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7dc8e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x7dc8e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7dc8e4` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7dc8e4` | **MULTIEQUAL** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (ram, 0xdeb190, 8), (ram, 0xdeb190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7dc8e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7dc8fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 277 | `0x7dc8fc` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 278 | `0x7dc8fc` | **COPY** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5060, 4) | ? | — | 215 | 260 | 45 |
| fVar6 | (register, 0x5060, 4) | ? | — | 267 | 307 | 40 |
| fVar6 | (register, 0x5100, 4) | ? | — | 134 | 175 | 41 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 244 | 284 | 40 |
| this | (register, 0x4000, 8) | ? | — | 1761 | 1880 | 119 |
| fVar7 | (register, 0x5080, 4) | ? | — | 221 | 283 | 62 |
| fVar7 | (register, 0x5140, 4) | ? | — | 147 | 1895 | 1748 |
| playerPed | (register, 0x40a0, 8) | ? | — | 368 | 855 | 487 |
| playerPed | (register, 0x40a0, 8) | ? | — | 855 | 1902 | 1047 |
| playerPed | (register, 0x40a0, 8) | ? | — | 480 | 855 | 375 |
| pSourceRaster | (unique, 0x100004a9, 8) | ? | — | 738 | 1892 | 1154 |
| pSourceRaster | (unique, 0x100004b1, 8) | ? | — | 738 | 1893 | 1155 |
| pSourceRaster | (unique, 0x100004b9, 8) | ? | — | 738 | 1894 | 1156 |
| pSourceRaster | (register, 0x4008, 8) | ? | — | 431 | 738 | 307 |
| frame | (register, 0x40a8, 8) | ? | — | 209 | 1888 | 1679 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 197 | 1806 | 1609 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 810 | 1822 | 1012 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 371 | 1818 | 1447 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 433 | 810 | 377 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 131 | 1774 | 1643 |
| RVar1 | (unique, 0x10000475, 4) | ? | — | 1884 | 1891 | 7 |
| local_48 | (unique, 0x100004c1, 4) | ? | — | 1549 | 1895 | 346 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1549 | 1550 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1550 | 1551 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1551 | 1552 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1552 | 1557 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1554 | 1557 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1553 | 1557 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1555 | 1557 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1555 | 1555 | 0 |
| pRVar3 | (register, 0x4008, 8) | ? | — | 378 | 1894 | 1516 |
| bVar2 | (register, 0x4000, 1) | ? | — | 121 | 126 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRealTimeShadow * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CRealTimeShadow * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| playerPed | (register, 0x40a0, 8) | 0x7dc77c | CALL@0x7dc87c |
| pSourceRaster | (register, 0x4008, 8) | 0x7dc8bc | CALL@0x7dc8dc |
| pCVar4 | (register, 0x4040, 8) | 0x7dc8e4 | PTRSUB@0x7dc8e4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x7dc894 | INDIRECT@0x7dc8dc |

### SSA Def-Use Graph

Nodes: 32 | Edges: 110

## Decompiler AST

Nodes: 578 | Edges: 577

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dc6f0 | — |
| block_1 | BlockNode | B1 | 0x7dc718 | — |
| block_2 | BlockNode | B2 | 0x7dc720 | — |
| block_3 | BlockNode | B3 | 0x7dc740 | — |
| block_4 | BlockNode | B4 | 0x7dc754 | — |
| block_5 | BlockNode | B5 | 0x7dc768 | — |
| block_6 | BlockNode | B6 | 0x7dc778 | — |
| block_7 | BlockNode | B7 | 0x7dc770 | — |
| block_8 | BlockNode | B8 | 0x7dc77c | — |
| block_9 | BlockNode | B9 | 0x7dc884 | — |
| block_10 | BlockNode | B10 | 0x7dc854 | — |
| block_11 | BlockNode | B11 | 0x7dc85c | — |
| block_12 | BlockNode | B12 | 0x7dc894 | — |
| block_13 | BlockNode | B13 | 0x7dc8a8 | — |
| block_14 | BlockNode | B14 | 0x7dc8b8 | — |
| block_15 | BlockNode | B15 | 0x7dc8bc | — |
| block_16 | BlockNode | B16 | 0x7dc8c8 | — |
| block_17 | BlockNode | B17 | 0x7dc8d0 | — |
| block_18 | BlockNode | B18 | 0x7dc8e4 | — |
| stmt_0 | StmtNode | load | 0x7dc70c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dc70c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dc710 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7dc714 | 3 |
| expr_7 | ExprNode | None (ram, 0x7dc720, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dc718 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7dc71c | 5 |
| expr_11 | ExprNode | None (ram, 0x7dc740, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7dc724 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dc724 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dc724 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dc728 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7dc730 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dc730 | 11 |
| expr_23 | ExprNode | (unique, 0x10000291, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dc730 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000291, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7dc734 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dc734 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dc738 | 15 |
| expr_31 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x100004c5, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dc738 | 16 |
| expr_33 | ExprNode | (unique, 0x100004c5, 8) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7dc738 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004cd, 8) | — | — |
| stmt_36 | StmtNode | call | 0x7dc73c | 18 |
| expr_37 | ExprNode | None (ram, 0x331990, 8), (unique, 0x100004d5, 8), (unique, 0x100004dd, 8), (c... | — | — |
| stmt_38 | StmtNode | assignment | 0x7dc73c | 19 |
| expr_39 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x52, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7dc73c | 20 |
| expr_41 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (const, 0x52, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dc73c | 21 |
| expr_43 | ExprNode | (unique, 0x100004d5, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7dc73c | 22 |
| expr_45 | ExprNode | (unique, 0x100004dd, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dc740 | 23 |
| expr_47 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7dc740 | 24 |
| expr_49 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (ram, 0xdeb190, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7dc74c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (ram, 0x9bec10, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7dc750 | 26 |
| expr_53 | ExprNode | None (ram, 0x7dc778, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x7dc754 | 27 |
| expr_55 | ExprNode | (unique, 0x100004e5, 8) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7dc754 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dc754 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x100004e5, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7dc758 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dc758 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dc758 | 32 |
| expr_65 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7dc758 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a9, 8), (const, 0x5a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dc75c | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 1) (unique, 0x100004ed, 1), (const, 0x7, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dc75c | 35 |
| expr_71 | ExprNode | (unique, 0x100004ed, 1) (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7dc760 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x7dc764 | 37 |
| expr_75 | ExprNode | None (ram, 0x7dc778, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | call | 0x7dc768 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7dc768 | 39 |
| expr_79 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x79, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dc768 | 40 |
| expr_81 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (const, 0x79, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7dc76c | 41 |
| expr_83 | ExprNode | None (ram, 0x7dc778, 1), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | load | 0x7dc770 | 42 |
| expr_85 | ExprNode | (unique, 0x100004ee, 8) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dc770 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7dc770 | 44 |
| expr_89 | ExprNode | (register, 0x40a0, 8) (unique, 0x100004ee, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x7dc774 | 45 |
| expr_91 | ExprNode | None (ram, 0x7dc77c, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dc778 | 46 |
| expr_93 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7dc778 | 47 |
| expr_95 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7dc778 | 48 |
| expr_97 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (ram, 0xdeb190, 8), (ram, 0xdeb190, 8) | — | — |
| stmt_98 | StmtNode | load | 0x7dc77c | 49 |
| expr_99 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7dc77c | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7dc77c | 51 |
| expr_103 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dc77c | 52 |
| expr_105 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (ram, 0xdeb190, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7dc77c | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7dc784 | 54 |
| expr_109 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7dc784 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7dc784 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8), (const, 0xc, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7dc78c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7dc78c | 58 |
| expr_117 | ExprNode | (unique, 0x100000f9, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7dc790 | 59 |
| expr_119 | ExprNode | (register, 0x5140, 4) (register, 0x5100, 4), (const, 0x3f8ccccd, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7dc794 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_122 | StmtNode | call | 0x7dc798 | 61 |
| expr_123 | ExprNode | None (ram, 0x32b960, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7dc798 | 62 |
| expr_125 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x9e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7dc798 | 63 |
| expr_127 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (const, 0x9e, 4) | — | — |
| stmt_128 | StmtNode | load | 0x7dc7a4 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7dc7a4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000101, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7dc7a8 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (const, 0x3a83126f, 4) | — | — |
| stmt_134 | StmtNode | call | 0x7dc7ac | 67 |
| expr_135 | ExprNode | None (ram, 0x320f10, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7dc7ac | 68 |
| expr_137 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xae, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7dc7ac | 69 |
| expr_139 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (const, 0xae, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7dc7b0 | 70 |
| expr_141 | ExprNode | (unique, 0x19a400, 4) (register, 0x5100, 4), (const, 0x3f8ccccd, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7dc7b0 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (unique, 0x19a400, 4) | — | — |
| stmt_144 | StmtNode | load | 0x7dc7b8 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7dc7b8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000109, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7dc7bc | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x7dc7c0 | 75 |
| expr_151 | ExprNode | None (ram, 0x31f8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7dc7c0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100004c1, 4), (const, 0xc3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7dc7c0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x5000, 4), (const, 0xc3, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7dc7c0 | 78 |
| expr_157 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xc3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7dc7c0 | 79 |
| expr_159 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (const, 0xc3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7dc7c0 | 80 |
| expr_161 | ExprNode | (unique, 0x100004c1, 4) (register, 0x5140, 4) | — | — |
| stmt_162 | StmtNode | load | 0x7dc7c4 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7dc7c4 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | load | 0x7dc7c8 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7dc7c8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7dc7c8 | 85 |
| expr_171 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7dc7c8 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c1, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7dc7d0 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7dc7d0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | load | 0x7dc7d4 | 89 |
| expr_179 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7dc7d4 | 90 |
| expr_181 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7dc7d4 | 91 |
| expr_183 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7dc7d4 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d9, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | store | 0x7dc7d8 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7dc7d8 | 94 |
| expr_189 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xd3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7dc7d8 | 95 |
| expr_191 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (const, 0xd3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7dc7d8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000139, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7dc7d8 | 97 |
| expr_195 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000139, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7dc7d8 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e1, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7dc7dc | 99 |
| expr_199 | ExprNode | (unique, 0x10000441, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7dc7dc | 100 |
| expr_201 | ExprNode | (unique, 0x10000449, 8) (unique, 0x10000441, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7dc7dc | 101 |
| expr_203 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000449, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7dc7dc | 102 |
| expr_205 | ExprNode | (unique, 0x10000459, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7dc7dc | 103 |
| expr_207 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000459, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7dc7dc | 104 |
| expr_209 | ExprNode | (unique, 0x10000469, 8) (unique, 0x10000461, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | load | 0x7dc7dc | 105 |
| expr_211 | ExprNode | (unique, 0x10000471, 4) (const, 0x1b1, 4), (unique, 0x10000451, 8) | — | — |
| stmt_212 | StmtNode | load | 0x7dc7dc | 106 |
| expr_213 | ExprNode | (unique, 0x10000475, 4) (const, 0x1b1, 4), (unique, 0x10000469, 8) | — | — |
| stmt_214 | StmtNode | load | 0x7dc7e0 | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000169, 8) | — | — |
| stmt_216 | StmtNode | load | 0x7dc7e0 | 108 |
| expr_217 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7dc7e0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000159, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7dc7e0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000169, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7dc7e0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000171, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7dc7e0 | 112 |
| expr_225 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000159, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7dc7e0 | 113 |
| expr_227 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x10000171, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7dc7e0 | 114 |
| expr_229 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002f9, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7dc7e4 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | store | 0x7dc7e8 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000489, 8), (unique, 0x10000471, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7dc7e8 | 117 |
| expr_235 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xea, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7dc7e8 | 118 |
| expr_237 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (const, 0xea, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7dc7e8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000479, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7dc7e8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000481, 8) (unique, 0x10000479, 8), (const, 0x30, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7dc7e8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000489, 8) (unique, 0x10000481, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7dc7e8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000491, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7dc7e8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000491, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7dc7e8 | 124 |
| expr_249 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x10000499, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | store | 0x7dc7e8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a1, 8), (unique, 0x10000475, 4) | — | — |
| stmt_252 | StmtNode | load | 0x7dc7ec | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7dc7ec | 127 |
| expr_255 | ExprNode | (unique, 0x10000199, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | load | 0x7dc7f0 | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001b1, 8) | — | — |
| stmt_258 | StmtNode | load | 0x7dc7f0 | 129 |
| expr_259 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7dc7f0 | 130 |
| expr_261 | ExprNode | (unique, 0x100001a1, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7dc7f0 | 131 |
| expr_263 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7dc7f0 | 132 |
| expr_265 | ExprNode | (unique, 0x100001b9, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7dc7f0 | 133 |
| expr_267 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a1, 8), (const, 0x30, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7dc7f0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000319, 8) (unique, 0x100001b9, 8), (const, 0x30, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7dc7f0 | 135 |
| expr_271 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000319, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | load | 0x7dc7f4 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7dc7f4 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xac, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7dc7f8 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbf000000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7dc7fc | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7dc7fc | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_282 | StmtNode | store | 0x7dc800 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7dc800 | 142 |
| expr_285 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x107, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7dc800 | 143 |
| expr_287 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (const, 0x107, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7dc800 | 144 |
| expr_289 | ExprNode | (unique, 0x100001c9, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7dc800 | 145 |
| expr_291 | ExprNode | (unique, 0x100001d9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7dc800 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c9, 8), (const, 0x30, 8) | — | — |
| stmt_294 | StmtNode | load | 0x7dc804 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001e1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7dc804 | 148 |
| expr_297 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x7dc808 | 149 |
| expr_299 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7dc808 | 150 |
| expr_301 | ExprNode | (unique, 0x100001e9, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7dc808 | 151 |
| expr_303 | ExprNode | (unique, 0x10000339, 8) (unique, 0x100001e9, 8), (const, 0x30, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7dc808 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000339, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | load | 0x7dc80c | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7dc80c | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xac, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7dc810 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbf000000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7dc814 | 156 |
| expr_313 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7dc814 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_316 | StmtNode | store | 0x7dc818 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7dc818 | 159 |
| expr_319 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x11e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7dc818 | 160 |
| expr_321 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (const, 0x11e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7dc818 | 161 |
| expr_323 | ExprNode | (unique, 0x100001f9, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7dc818 | 162 |
| expr_325 | ExprNode | (unique, 0x10000351, 8) (unique, 0x100001f9, 8), (const, 0x30, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7dc818 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000351, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | load | 0x7dc81c | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000209, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7dc81c | 165 |
| expr_331 | ExprNode | (unique, 0x10000209, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | load | 0x7dc820 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7dc820 | 167 |
| expr_335 | ExprNode | (unique, 0x10000211, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7dc820 | 168 |
| expr_337 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000211, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7dc820 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000361, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | load | 0x7dc824 | 170 |
| expr_341 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7dc824 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xac, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7dc828 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0xbf000000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7dc82c | 173 |
| expr_347 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7dc82c | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_350 | StmtNode | store | 0x7dc830 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7dc830 | 176 |
| expr_353 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x135, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7dc830 | 177 |
| expr_355 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (const, 0x135, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7dc830 | 178 |
| expr_357 | ExprNode | (unique, 0x10000221, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7dc830 | 179 |
| expr_359 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000221, 8), (const, 0x30, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7dc830 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000379, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | call | 0x7dc834 | 181 |
| expr_363 | ExprNode | None (ram, 0x325bf0, 8), (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7dc834 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x137, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7dc834 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x137, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7dc834 | 184 |
| expr_369 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x137, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7dc834 | 185 |
| expr_371 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (const, 0x137, 4) | — | — |
| stmt_372 | StmtNode | call | 0x7dc83c | 186 |
| expr_373 | ExprNode | None (ram, 0x321f90, 8), (register, 0x40a8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7dc83c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x13a, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7dc83c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x13a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7dc83c | 189 |
| expr_379 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x13a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7dc83c | 190 |
| expr_381 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (const, 0x13a, 4) | — | — |
| stmt_382 | StmtNode | call | 0x7dc844 | 191 |
| expr_383 | ExprNode | None (ram, 0x322040, 8), (register, 0x40a8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7dc844 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x13d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7dc844 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x13d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7dc844 | 194 |
| expr_389 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x13d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7dc844 | 195 |
| expr_391 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (const, 0x13d, 4) | — | — |
| stmt_392 | StmtNode | load | 0x7dc848 | 196 |
| expr_393 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7dc848 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7dc84c | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x7dc850 | 199 |
| expr_399 | ExprNode | None (ram, 0x7dc884, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7dc854 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x7dc858 | 201 |
| expr_403 | ExprNode | None (ram, 0x7dc894, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | load | 0x7dc85c | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000239, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7dc85c | 203 |
| expr_407 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | load | 0x7dc860 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7dc860 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | load | 0x7dc868 | 206 |
| expr_413 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7dc868 | 207 |
| expr_415 | ExprNode | (unique, 0x10000389, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7dc868 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000389, 8), (const, 0x5a, 8) | — | — |
| stmt_418 | StmtNode | load | 0x7dc86c | 209 |
| expr_419 | ExprNode | (unique, 0x100004fe, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7dc86c | 210 |
| expr_421 | ExprNode | (unique, 0x10000399, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7dc86c | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000399, 8), (const, 0x20, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7dc86c | 212 |
| expr_425 | ExprNode | (register, 0x4008, 8) (unique, 0x100004fe, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7dc870 | 213 |
| expr_427 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000506, 1), (const, 0x7, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x7dc870 | 214 |
| expr_429 | ExprNode | (unique, 0x10000506, 1) (unique, 0x4a100, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x7dc874 | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_432 | StmtNode | call | 0x7dc87c | 216 |
| expr_433 | ExprNode | None (ram, 0x7db428, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_434 | StmtNode | assignment | 0x7dc87c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x170, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7dc87c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x170, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7dc87c | 219 |
| expr_439 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x170, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7dc87c | 220 |
| expr_441 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (const, 0x170, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x7dc880 | 221 |
| expr_443 | ExprNode | None (ram, 0x7dc894, 1) | — | — |
| stmt_444 | StmtNode | load | 0x7dc884 | 222 |
| expr_445 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000249, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7dc884 | 223 |
| expr_447 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | load | 0x7dc888 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7dc888 | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | load | 0x7dc88c | 226 |
| expr_453 | ExprNode | (unique, 0x100004f6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7dc88c | 227 |
| expr_455 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7dc88c | 228 |
| expr_457 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a9, 8), (const, 0x20, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7dc88c | 229 |
| expr_459 | ExprNode | (register, 0x4008, 8) (unique, 0x100004f6, 8) | — | — |
| stmt_460 | StmtNode | call | 0x7dc890 | 230 |
| expr_461 | ExprNode | None (ram, 0x7dba20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7dc890 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1df, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7dc890 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1df, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7dc890 | 233 |
| expr_467 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x1df, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7dc890 | 234 |
| expr_469 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (const, 0x1df, 4) | — | — |
| stmt_470 | StmtNode | load | 0x7dc894 | 235 |
| expr_471 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7dc894 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_474 | StmtNode | assignment | 0x7dc894 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_476 | StmtNode | assignment | 0x7dc894 | 238 |
| expr_477 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7dc894 | 239 |
| expr_479 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (ram, 0xdeb190, 8), (ram, 0xdeb190, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dc70c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7dc70c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x7dc710 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 3 | 0x7dc714 | if ((register, 0x108, 1)) goto (ram, 0x7dc720, 1) |  | (ram, 0x7dc720, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7dc718 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 5 | 0x7dc71c | if ((register, 0x108, 1)) goto (ram, 0x7dc740, 1) |  | (ram, 0x7dc740, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7dc724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 7 | 0x7dc724 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x7dc724 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7dc728 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 10 | 0x7dc730 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x7dc730 | (unique, 0x10000291, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7dc730 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000291, 8), (const, 0x20, 8) | inferred |
| 13 | 0x7dc734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x7dc734 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7dc738 | (unique, 0x100004cd, 8) = (unique, 0x100004c5, 8) + (const, 0x20, 8) | (unique, 0x100004cd, 8) | (unique, 0x100004c5, 8), (const, 0x20, 8) | exact |
| 16 | 0x7dc738 | (unique, 0x100004c5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004c5, 8) | (register, 0x4040, 8) | inferred |
| 17 | 0x7dc738 | (unique, 0x23700, 8) = cast((unique, 0x100004cd, 8)) | (unique, 0x23700, 8) | (unique, 0x100004cd, 8) | inferred |
| 18 | 0x7dc73c | (ram, 0x331990, 8)((unique, 0x100004d5, 8), (unique, 0x100004dd, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (unique, 0x100004d5, 8), (unique, 0x100004dd, 8... | inferred |
| 19 | 0x7dc73c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x52, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x52, 4) | inferred |
| 20 | 0x7dc73c | (ram, 0xdeb190, 8) = indirect((ram, 0xdeb190, 8), (const, 0x52, 4)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (const, 0x52, 4) | inferred |
| 21 | 0x7dc73c | (unique, 0x100004d5, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004d5, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 22 | 0x7dc73c | (unique, 0x100004dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100004dd, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 23 | 0x7dc740 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 24 | 0x7dc740 | (ram, 0xdeb190, 8) = phi((ram, 0xdeb190, 8), (ram, 0xdeb190, 8)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (ram, 0xdeb190, 8) | inferred |
| 25 | 0x7dc74c | (register, 0x108, 1) = int_equal((ram, 0x9bec10, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x9bec10, 4), (const, 0x2, 4) | inferred |
| 26 | 0x7dc750 | if ((register, 0x108, 1)) goto (ram, 0x7dc778, 1) |  | (ram, 0x7dc778, 1), (register, 0x108, 1) | inferred |
| 27 | 0x7dc754 | (unique, 0x100004e5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004e5, 8) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 28 | 0x7dc754 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7dc754 | (register, 0x4000, 8) = cast((unique, 0x100004e5, 8)) | (register, 0x4000, 8) | (unique, 0x100004e5, 8) | inferred |
| 30 | 0x7dc758 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x7dc758 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7dc758 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7dc758 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a9, 8), (const, 0x5a, 8) | inferred |
| 34 | 0x7dc75c | (unique, 0x24300, 1) = int_and((unique, 0x100004ed, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100004ed, 1), (const, 0x7, 1) | inferred |
| 35 | 0x7dc75c | (unique, 0x100004ed, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004ed, 1) | (unique, 0x4a100, 1) | inferred |
| 36 | 0x7dc760 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 37 | 0x7dc764 | if ((register, 0x108, 1)) goto (ram, 0x7dc778, 1) |  | (ram, 0x7dc778, 1), (register, 0x108, 1) | inferred |
| 38 | 0x7dc768 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x7dc768 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x79, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x79, 4) | inferred |
| 40 | 0x7dc768 | (ram, 0xdeb190, 8) = indirect((ram, 0xdeb190, 8), (const, 0x79, 4)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (const, 0x79, 4) | inferred |
| 41 | 0x7dc76c | if ((register, 0x4000, 1)) goto (ram, 0x7dc778, 1) |  | (ram, 0x7dc778, 1), (register, 0x4000, 1) | inferred |
| 42 | 0x7dc770 | (unique, 0x100004ee, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004ee, 8) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 43 | 0x7dc770 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7dc770 | (register, 0x40a0, 8) = cast((unique, 0x100004ee, 8)) | (register, 0x40a0, 8) | (unique, 0x100004ee, 8) | inferred |
| 45 | 0x7dc774 | branch((ram, 0x7dc77c, 1)) |  | (ram, 0x7dc77c, 1) | inferred |
| 46 | 0x7dc778 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x7dc778 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 48 | 0x7dc778 | (ram, 0xdeb190, 8) = phi((ram, 0xdeb190, 8), (ram, 0xdeb190, 8), (ram, 0xdeb190, 8)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (ram, 0xdeb190, 8), (ram, 0xdeb190, 8) | inferred |
| 49 | 0x7dc77c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x7dc77c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 51 | 0x7dc77c | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 52 | 0x7dc77c | (ram, 0xdeb190, 8) = phi((ram, 0xdeb190, 8), (ram, 0xdeb190, 8)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (ram, 0xdeb190, 8) | inferred |
| 53 | 0x7dc77c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x7dc784 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x7dc784 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 56 | 0x7dc784 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8), (const, 0xc, 8) | inferred |
| 57 | 0x7dc78c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 58 | 0x7dc78c | (unique, 0x100000f9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7dc790 | (register, 0x5140, 4) = float_mult((register, 0x5100, 4), (const, 0x3f8ccccd, 4)) | (register, 0x5140, 4) | (register, 0x5100, 4), (const, 0x3f8ccccd, 4) | inferred |
| 60 | 0x7dc794 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 61 | 0x7dc798 | (ram, 0x32b960, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32b960, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 62 | 0x7dc798 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x9e, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x9e, 4) | inferred |
| 63 | 0x7dc798 | (ram, 0xdeb190, 8) = indirect((ram, 0xdeb190, 8), (const, 0x9e, 4)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (const, 0x9e, 4) | inferred |
| 64 | 0x7dc7a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 65 | 0x7dc7a4 | (unique, 0x10000101, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7dc7a8 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (const, 0x3a83126f, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x3a83126f, 4) | inferred |
| 67 | 0x7dc7ac | (ram, 0x320f10, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x320f10, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 68 | 0x7dc7ac | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xae, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xae, 4) | inferred |
| 69 | 0x7dc7ac | (ram, 0xdeb190, 8) = indirect((ram, 0xdeb190, 8), (const, 0xae, 4)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (const, 0xae, 4) | inferred |
| 70 | 0x7dc7b0 | (unique, 0x19a400, 4) = float_mult((register, 0x5100, 4), (const, 0x3f8ccccd, 4)) | (unique, 0x19a400, 4) | (register, 0x5100, 4), (const, 0x3f8ccccd, 4) | inferred |
| 71 | 0x7dc7b0 | (register, 0x5000, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5000, 4) | (unique, 0x19a400, 4) | inferred |
| 72 | 0x7dc7b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 73 | 0x7dc7b8 | (unique, 0x10000109, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7dc7bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 75 | 0x7dc7c0 | (ram, 0x31f8e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x31f8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x7dc7c0 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x100004c1, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100004c1, 4), (const, 0xc3, 4) | inferred |
| 77 | 0x7dc7c0 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x5000, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x5000, 4), (const, 0xc3, 4) | inferred |
| 78 | 0x7dc7c0 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xc3, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xc3, 4) | inferred |
| 79 | 0x7dc7c0 | (ram, 0xdeb190, 8) = indirect((ram, 0xdeb190, 8), (const, 0xc3, 4)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (const, 0xc3, 4) | inferred |
| 80 | 0x7dc7c0 | (unique, 0x100004c1, 4) = copy((register, 0x5140, 4)) | (unique, 0x100004c1, 4) | (register, 0x5140, 4) | inferred |
| 81 | 0x7dc7c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x7dc7c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 83 | 0x7dc7c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x7dc7c8 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 85 | 0x7dc7c8 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7dc7c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c1, 8), (const, 0x8, 8) | inferred |
| 87 | 0x7dc7d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 88 | 0x7dc7d0 | (unique, 0x10000131, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7dc7d4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x7dc7d4 | (unique, 0x100002d1, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7dc7d4 | (unique, 0x100003d9, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7dc7d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d9, 8), (const, 0x8, 8) | inferred |
| 93 | 0x7dc7d8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 94 | 0x7dc7d8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xd3, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xd3, 4) | inferred |
| 95 | 0x7dc7d8 | (ram, 0xdeb190, 8) = indirect((ram, 0xdeb190, 8), (const, 0xd3, 4)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (const, 0xd3, 4) | inferred |
| 96 | 0x7dc7d8 | (unique, 0x10000139, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000139, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 97 | 0x7dc7d8 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x30, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000139, 8), (const, 0x30, 8) | inferred |
| 98 | 0x7dc7d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e1, 8), (const, 0x8, 8) | inferred |
| 99 | 0x7dc7dc | (unique, 0x10000441, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000441, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 100 | 0x7dc7dc | (unique, 0x10000449, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0x10000441, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7dc7dc | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000449, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7dc7dc | (unique, 0x10000459, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000459, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 103 | 0x7dc7dc | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7dc7dc | (unique, 0x10000469, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x4, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000461, 8), (const, 0x4, 8) | inferred |
| 105 | 0x7dc7dc | (unique, 0x10000471, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000471, 4) | (const, 0x1b1, 4), (unique, 0x10000451, 8) | exact |
| 106 | 0x7dc7dc | (unique, 0x10000475, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000475, 4) | (const, 0x1b1, 4), (unique, 0x10000469, 8) | exact |
| 107 | 0x7dc7e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000169, 8) | exact |
| 108 | 0x7dc7e0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 109 | 0x7dc7e0 | (unique, 0x10000159, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000159, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 110 | 0x7dc7e0 | (unique, 0x10000169, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7dc7e0 | (unique, 0x10000171, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000171, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 112 | 0x7dc7e0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x10000159, 8), (const, 0x20, 8) | inferred |
| 113 | 0x7dc7e0 | (unique, 0x100002f9, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x20, 8)) | (unique, 0x100002f9, 8) | (unique, 0x10000171, 8), (const, 0x20, 8) | inferred |
| 114 | 0x7dc7e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002f9, 8), (const, 0x4, 8) | inferred |
| 115 | 0x7dc7e4 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 116 | 0x7dc7e8 | *((unique, 0x10000489, 8)) = (unique, 0x10000471, 4) |  | (const, 0x1b1, 4), (unique, 0x10000489, 8), (unique, 0x10000471, 4) | exact |
| 117 | 0x7dc7e8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xea, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xea, 4) | inferred |
| 118 | 0x7dc7e8 | (ram, 0xdeb190, 8) = indirect((ram, 0xdeb190, 8), (const, 0xea, 4)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (const, 0xea, 4) | inferred |
| 119 | 0x7dc7e8 | (unique, 0x10000479, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000479, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 120 | 0x7dc7e8 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x30, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000479, 8), (const, 0x30, 8) | inferred |
| 121 | 0x7dc7e8 | (unique, 0x10000489, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000481, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7dc7e8 | (unique, 0x10000491, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000491, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 123 | 0x7dc7e8 | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x30, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000491, 8), (const, 0x30, 8) | inferred |
| 124 | 0x7dc7e8 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x4, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000499, 8), (const, 0x4, 8) | inferred |
| 125 | 0x7dc7e8 | *((unique, 0x100004a1, 8)) = (unique, 0x10000475, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a1, 8), (unique, 0x10000475, 4) | exact |
| 126 | 0x7dc7ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 127 | 0x7dc7ec | (unique, 0x10000199, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7dc7f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001b1, 8) | exact |
| 129 | 0x7dc7f0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 130 | 0x7dc7f0 | (unique, 0x100001a1, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100001a1, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 131 | 0x7dc7f0 | (unique, 0x100001b1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7dc7f0 | (unique, 0x100001b9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100001b9, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 133 | 0x7dc7f0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a1, 8), (const, 0x30, 8) | inferred |
| 134 | 0x7dc7f0 | (unique, 0x10000319, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x30, 8)) | (unique, 0x10000319, 8) | (unique, 0x100001b9, 8), (const, 0x30, 8) | inferred |
| 135 | 0x7dc7f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000319, 8), (const, 0x4, 8) | inferred |
| 136 | 0x7dc7f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x7dc7f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xac, 8) | inferred |
| 138 | 0x7dc7f8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf000000, 4) | inferred |
| 139 | 0x7dc7fc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 140 | 0x7dc7fc | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 141 | 0x7dc800 | *((unique, 0x100001d9, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (register, 0x5020, 4) | exact |
| 142 | 0x7dc800 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x107, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x107, 4) | inferred |
| 143 | 0x7dc800 | (ram, 0xdeb190, 8) = indirect((ram, 0xdeb190, 8), (const, 0x107, 4)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (const, 0x107, 4) | inferred |
| 144 | 0x7dc800 | (unique, 0x100001c9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100001c9, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 145 | 0x7dc800 | (unique, 0x100001d9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7dc800 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c9, 8), (const, 0x30, 8) | inferred |
| 147 | 0x7dc804 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001e1, 8) | exact |
| 148 | 0x7dc804 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7dc808 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x7dc808 | (unique, 0x100001e9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100001e9, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 151 | 0x7dc808 | (unique, 0x10000339, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x30, 8)) | (unique, 0x10000339, 8) | (unique, 0x100001e9, 8), (const, 0x30, 8) | inferred |
| 152 | 0x7dc808 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000339, 8), (const, 0x8, 8) | inferred |
| 153 | 0x7dc80c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x7dc80c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xac, 8) | inferred |
| 155 | 0x7dc810 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf000000, 4) | inferred |
| 156 | 0x7dc814 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 157 | 0x7dc814 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 158 | 0x7dc818 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 159 | 0x7dc818 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x11e, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x11e, 4) | inferred |
| 160 | 0x7dc818 | (ram, 0xdeb190, 8) = indirect((ram, 0xdeb190, 8), (const, 0x11e, 4)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (const, 0x11e, 4) | inferred |
| 161 | 0x7dc818 | (unique, 0x100001f9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100001f9, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 162 | 0x7dc818 | (unique, 0x10000351, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x30, 8)) | (unique, 0x10000351, 8) | (unique, 0x100001f9, 8), (const, 0x30, 8) | inferred |
| 163 | 0x7dc818 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000351, 8), (const, 0x4, 8) | inferred |
| 164 | 0x7dc81c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000209, 8) | exact |
| 165 | 0x7dc81c | (unique, 0x10000209, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7dc820 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x7dc820 | (unique, 0x10000211, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000211, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 168 | 0x7dc820 | (unique, 0x10000361, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x20, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000211, 8), (const, 0x20, 8) | inferred |
| 169 | 0x7dc820 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000361, 8), (const, 0x8, 8) | inferred |
| 170 | 0x7dc824 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x7dc824 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xac, 8) | inferred |
| 172 | 0x7dc828 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0xbf000000, 4) | inferred |
| 173 | 0x7dc82c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 174 | 0x7dc82c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 175 | 0x7dc830 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 176 | 0x7dc830 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x135, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x135, 4) | inferred |
| 177 | 0x7dc830 | (ram, 0xdeb190, 8) = indirect((ram, 0xdeb190, 8), (const, 0x135, 4)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (const, 0x135, 4) | inferred |
| 178 | 0x7dc830 | (unique, 0x10000221, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000221, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 179 | 0x7dc830 | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x30, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000221, 8), (const, 0x30, 8) | inferred |
| 180 | 0x7dc830 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000379, 8), (const, 0x8, 8) | inferred |
| 181 | 0x7dc834 | (ram, 0x325bf0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325bf0, 8), (unique, 0x23700, 8) | inferred |
| 182 | 0x7dc834 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x137, 4) | inferred |
| 183 | 0x7dc834 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x137, 4) | inferred |
| 184 | 0x7dc834 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x137, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x137, 4) | inferred |
| 185 | 0x7dc834 | (ram, 0xdeb190, 8) = indirect((ram, 0xdeb190, 8), (const, 0x137, 4)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (const, 0x137, 4) | inferred |
| 186 | 0x7dc83c | (ram, 0x321f90, 8)((register, 0x40a8, 8)) |  | (ram, 0x321f90, 8), (register, 0x40a8, 8) | inferred |
| 187 | 0x7dc83c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x13a, 4) | inferred |
| 188 | 0x7dc83c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x13a, 4) | inferred |
| 189 | 0x7dc83c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x13a, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x13a, 4) | inferred |
| 190 | 0x7dc83c | (ram, 0xdeb190, 8) = indirect((ram, 0xdeb190, 8), (const, 0x13a, 4)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (const, 0x13a, 4) | inferred |
| 191 | 0x7dc844 | (ram, 0x322040, 8)((register, 0x40a8, 8)) |  | (ram, 0x322040, 8), (register, 0x40a8, 8) | inferred |
| 192 | 0x7dc844 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x13d, 4) | inferred |
| 193 | 0x7dc844 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x13d, 4) | inferred |
| 194 | 0x7dc844 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x13d, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x13d, 4) | inferred |
| 195 | 0x7dc844 | (ram, 0xdeb190, 8) = indirect((ram, 0xdeb190, 8), (const, 0x13d, 4)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (const, 0x13d, 4) | inferred |
| 196 | 0x7dc848 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x7dc848 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 198 | 0x7dc84c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 199 | 0x7dc850 | if ((register, 0x108, 1)) goto (ram, 0x7dc884, 1) |  | (ram, 0x7dc884, 1), (register, 0x108, 1) | inferred |
| 200 | 0x7dc854 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 201 | 0x7dc858 | if ((register, 0x108, 1)) goto (ram, 0x7dc894, 1) |  | (ram, 0x7dc894, 1), (register, 0x108, 1) | inferred |
| 202 | 0x7dc85c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000239, 8) | exact |
| 203 | 0x7dc85c | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7dc860 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x7dc860 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 206 | 0x7dc868 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 207 | 0x7dc868 | (unique, 0x10000389, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7dc868 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000389, 8), (const, 0x5a, 8) | inferred |
| 209 | 0x7dc86c | (unique, 0x100004fe, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004fe, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x7dc86c | (unique, 0x10000399, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7dc86c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000399, 8), (const, 0x20, 8) | inferred |
| 212 | 0x7dc86c | (register, 0x4008, 8) = cast((unique, 0x100004fe, 8)) | (register, 0x4008, 8) | (unique, 0x100004fe, 8) | inferred |
| 213 | 0x7dc870 | (unique, 0x24300, 1) = int_and((unique, 0x10000506, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000506, 1), (const, 0x7, 1) | inferred |
| 214 | 0x7dc870 | (unique, 0x10000506, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000506, 1) | (unique, 0x4a100, 1) | inferred |
| 215 | 0x7dc874 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 216 | 0x7dc87c | (ram, 0x7db428, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x108, 1), (register, 0x40a0, 8)) |  | (ram, 0x7db428, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 217 | 0x7dc87c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x170, 4) | inferred |
| 218 | 0x7dc87c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x170, 4) | inferred |
| 219 | 0x7dc87c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x170, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x170, 4) | inferred |
| 220 | 0x7dc87c | (ram, 0xdeb190, 8) = indirect((ram, 0xdeb190, 8), (const, 0x170, 4)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (const, 0x170, 4) | inferred |
| 221 | 0x7dc880 | branch((ram, 0x7dc894, 1)) |  | (ram, 0x7dc894, 1) | inferred |
| 222 | 0x7dc884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000249, 8) | exact |
| 223 | 0x7dc884 | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x7dc888 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x7dc888 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 226 | 0x7dc88c | (unique, 0x100004f6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004f6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x7dc88c | (unique, 0x100003a9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7dc88c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a9, 8), (const, 0x20, 8) | inferred |
| 229 | 0x7dc88c | (register, 0x4008, 8) = cast((unique, 0x100004f6, 8)) | (register, 0x4008, 8) | (unique, 0x100004f6, 8) | inferred |
| 230 | 0x7dc890 | (ram, 0x7dba20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7dba20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 231 | 0x7dc890 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1df, 4) | inferred |
| 232 | 0x7dc890 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1df, 4) | inferred |
| 233 | 0x7dc890 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x1df, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x1df, 4) | inferred |
| 234 | 0x7dc890 | (ram, 0xdeb190, 8) = indirect((ram, 0xdeb190, 8), (const, 0x1df, 4)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (const, 0x1df, 4) | inferred |
| 235 | 0x7dc894 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x7dc894 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 237 | 0x7dc894 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 238 | 0x7dc894 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 239 | 0x7dc894 | (ram, 0xdeb190, 8) = phi((ram, 0xdeb190, 8), (ram, 0xdeb190, 8), (ram, 0xdeb190, 8)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (ram, 0xdeb190, 8), (ram, 0xdeb190, 8) | inferred |
| 240 | 0x7dc894 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 241 | 0x7dc898 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 242 | 0x7dc898 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 243 | 0x7dc89c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000269, 8) | exact |
| 244 | 0x7dc89c | (unique, 0x10000269, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 245 | 0x7dc8a0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x7dc8a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x80, 8) | inferred |
| 247 | 0x7dc8a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 248 | 0x7dc8a4 | if ((unique, 0x31500, 1)) goto (ram, 0x7dc8bc, 1) |  | (ram, 0x7dc8bc, 1), (unique, 0x31500, 1) | inferred |
| 249 | 0x7dc8a4 | (unique, 0x100004a9, 8) = copy((register, 0x4008, 8)) | (unique, 0x100004a9, 8) | (register, 0x4008, 8) | inferred |
| 250 | 0x7dc8b4 | (register, 0x108, 1) = int_notequal((ram, 0xdeb190, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xdeb190, 8), (const, 0x0, 8) | inferred |
| 251 | 0x7dc8b8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 252 | 0x7dc8b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 253 | 0x7dc8b8 | (unique, 0x100004b1, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100004b1, 8) | (unique, 0x3b500, 8) | inferred |
| 254 | 0x7dc8b8 | (unique, 0x100004b9, 8) = copy((register, 0x4008, 8)) | (unique, 0x100004b9, 8) | (register, 0x4008, 8) | inferred |
| 255 | 0x7dc8bc | (register, 0x4008, 8) = phi((unique, 0x100004a9, 8), (unique, 0x100004b1, 8), (unique, 0x100004b9, 8)) | (register, 0x4008, 8) | (unique, 0x100004a9, 8), (unique, 0x100004b1, 8), (unique, 0x100004... | inferred |
| 256 | 0x7dc8c0 | (register, 0x108, 1) = int_notequal((ram, 0x9bec10, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x9bec10, 4), (const, 0x2, 4) | inferred |
| 257 | 0x7dc8c4 | if ((register, 0x108, 1)) goto (ram, 0x7dc8e4, 1) |  | (ram, 0x7dc8e4, 1), (register, 0x108, 1) | inferred |
| 258 | 0x7dc8c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 259 | 0x7dc8c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 260 | 0x7dc8cc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 261 | 0x7dc8cc | if ((unique, 0x31500, 1)) goto (ram, 0x7dc8e4, 1) |  | (ram, 0x7dc8e4, 1), (unique, 0x31500, 1) | inferred |
| 262 | 0x7dc8dc | (ram, 0x7dc04c, 8)((unique, 0x10000099, 8), (register, 0x4008, 8)) |  | (ram, 0x7dc04c, 8), (unique, 0x10000099, 8), (register, 0x4008, 8) | inferred |
| 263 | 0x7dc8dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1af, 4) | inferred |
| 264 | 0x7dc8dc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1af, 4) | inferred |
| 265 | 0x7dc8dc | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x1af, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x1af, 4) | inferred |
| 266 | 0x7dc8dc | (ram, 0xdeb190, 8) = indirect((ram, 0xdeb190, 8), (const, 0x1af, 4)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (const, 0x1af, 4) | inferred |
| 267 | 0x7dc8dc | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb040, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xdeb040, 8) | inferred |
| 268 | 0x7dc8dc | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x160, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000091, 8), (const, 0x160, 8) | inferred |
| 269 | 0x7dc8e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x7dc8e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 271 | 0x7dc8e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x7dc8e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 273 | 0x7dc8e4 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 274 | 0x7dc8e4 | (ram, 0xdeb190, 8) = phi((ram, 0xdeb190, 8), (ram, 0xdeb190, 8), (ram, 0xdeb190, 8)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (ram, 0xdeb190, 8), (ram, 0xdeb190, 8) | inferred |
| 275 | 0x7dc8e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 276 | 0x7dc8fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 277 | 0x7dc8fc | (ram, 0x9bec10, 4) = copy((ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4) | inferred |
| 278 | 0x7dc8fc | (ram, 0xdeb190, 8) = copy((ram, 0xdeb190, 8)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc6f0\n0x7dc714"]
    BB1["Block 1\n0x7dc718\n0x7dc71c"]
    BB2["Block 2\n0x7dc720\n0x7dc73c"]
    BB3["Block 3\n0x7dc740\n0x7dc750"]
    BB4["Block 4\n0x7dc754\n0x7dc764"]
    BB5["Block 5\n0x7dc768\n0x7dc76c"]
    BB6["Block 6\n0x7dc778\n0x7dc778"]
    BB7["Block 7\n0x7dc770\n0x7dc774"]
    BB8["Block 8\n0x7dc77c\n0x7dc850"]
    BB9["Block 9\n0x7dc884\n0x7dc890"]
    BB10["Block 10\n0x7dc854\n0x7dc858"]
    BB11["Block 11\n0x7dc85c\n0x7dc880"]
    BB12["Block 12\n0x7dc894\n0x7dc8a4"]
    BB13["Block 13\n0x7dc8a8\n0x7dc8b8"]
    BB14["Block 14\n0x7dc8b8\n0x7dc8b8"]
    BB15["Block 15\n0x7dc8bc\n0x7dc8c4"]
    BB16["Block 16\n0x7dc8c8\n0x7dc8cc"]
    BB17["Block 17\n0x7dc8d0\n0x7dc8e0"]
    BB18["Block 18\n0x7dc8e4\n0x7dc8fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dc6f0 | 0x7dc714 | 0 | 2 |
| 1 | 0x7dc718 | 0x7dc71c | 1 | 2 |
| 2 | 0x7dc720 | 0x7dc73c | 2 | 1 |
| 3 | 0x7dc740 | 0x7dc750 | 2 | 2 |
| 4 | 0x7dc754 | 0x7dc764 | 1 | 2 |
| 5 | 0x7dc768 | 0x7dc76c | 1 | 2 |
| 6 | 0x7dc778 | 0x7dc778 | 3 | 1 |
| 7 | 0x7dc770 | 0x7dc774 | 1 | 1 |
| 8 | 0x7dc77c | 0x7dc850 | 2 | 2 |
| 9 | 0x7dc884 | 0x7dc890 | 1 | 1 |
| 10 | 0x7dc854 | 0x7dc858 | 1 | 2 |
| 11 | 0x7dc85c | 0x7dc880 | 1 | 1 |
| 12 | 0x7dc894 | 0x7dc8a4 | 3 | 2 |
| 13 | 0x7dc8a8 | 0x7dc8b8 | 1 | 2 |
| 14 | 0x7dc8b8 | 0x7dc8b8 | 1 | 1 |
| 15 | 0x7dc8bc | 0x7dc8c4 | 3 | 2 |
| 16 | 0x7dc8c8 | 0x7dc8cc | 1 | 2 |
| 17 | 0x7dc8d0 | 0x7dc8e0 | 1 | 1 |
| 18 | 0x7dc8e4 | 0x7dc8fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc6f0\n0x7dc717"]
    BB1["Block 1\n0x7dc718\n0x7dc71f"]
    BB2["Block 2\n0x7dc720\n0x7dc73f"]
    BB3["Block 3\n0x7dc740\n0x7dc753"]
    BB4["Block 4\n0x7dc754\n0x7dc767"]
    BB5["Block 5\n0x7dc768\n0x7dc76f"]
    BB6["Block 6\n0x7dc770\n0x7dc777"]
    BB7["Block 7\n0x7dc778\n0x7dc77b"]
    BB8["Block 8\n0x7dc77c\n0x7dc853"]
    BB9["Block 9\n0x7dc854\n0x7dc85b"]
    BB10["Block 10\n0x7dc85c\n0x7dc883"]
    BB11["Block 11\n0x7dc884\n0x7dc893"]
    BB12["Block 12\n0x7dc894\n0x7dc8a7"]
    BB13["Block 13\n0x7dc8a8\n0x7dc8bb"]
    BB14["Block 14\n0x7dc8bc\n0x7dc8c7"]
    BB15["Block 15\n0x7dc8c8\n0x7dc8cf"]
    BB16["Block 16\n0x7dc8d0\n0x7dc8e3"]
    BB17["Block 17\n0x7dc8e4\n0x7dc8ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dc6f0 | 0x7dc717 | 10 |
| 1 | 0x7dc718 | 0x7dc71f | 2 |
| 2 | 0x7dc720 | 0x7dc73f | 8 |
| 3 | 0x7dc740 | 0x7dc753 | 5 |
| 4 | 0x7dc754 | 0x7dc767 | 5 |
| 5 | 0x7dc768 | 0x7dc76f | 2 |
| 6 | 0x7dc770 | 0x7dc777 | 2 |
| 7 | 0x7dc778 | 0x7dc77b | 1 |
| 8 | 0x7dc77c | 0x7dc853 | 54 |
| 9 | 0x7dc854 | 0x7dc85b | 2 |
| 10 | 0x7dc85c | 0x7dc883 | 10 |
| 11 | 0x7dc884 | 0x7dc893 | 4 |
| 12 | 0x7dc894 | 0x7dc8a7 | 5 |
| 13 | 0x7dc8a8 | 0x7dc8bb | 5 |
| 14 | 0x7dc8bc | 0x7dc8c7 | 3 |
| 15 | 0x7dc8c8 | 0x7dc8cf | 2 |
| 16 | 0x7dc8d0 | 0x7dc8e3 | 5 |
| 17 | 0x7dc8e4 | 0x7dc8ff | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 5 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRealTimeShadow * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32b960, 8) |
| call_arg | callee: (ram, 0x320f10, 8) |
| call_arg | callee: (ram, 0x31f8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000489, 8) |
| global_write | addr: (unique, 0x100004a1, 8) |
| global_write | addr: (unique, 0x100001d9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x322040, 8) |
| call_arg | callee: (ram, 0x7db428, 8) |
| call_arg | callee: (ram, 0x7dba20, 8) |
| call_arg | callee: (ram, 0x7dc04c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    Update -->|"call"| RwV3dTransformPoints_callee
    IsPlayer_callee["IsPlayer"]
    Update -->|"call"| IsPlayer_callee
    RwCameraSetFarClipPlane_callee["RwCameraSetFarClipPlane"]
    Update -->|"call"| RwCameraSetFarClipPlane_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    Update -->|"call"| RwCameraSetNearClipPlane_callee
    RwCameraSetViewWindow_callee["RwCameraSetViewWindow"]
    Update -->|"call"| RwCameraSetViewWindow_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    Update -->|"call"| RwMatrixUpdate_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    Update -->|"call"| RwFrameUpdateObjects_callee
    RwFrameOrthoNormalize_callee["RwFrameOrthoNormalize"]
    Update -->|"call"| RwFrameOrthoNormalize_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    RasterGradient_callee["RasterGradient"]
    Update -->|"call"| RasterGradient_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CRealTimeShadowManager` | `0x7dcc30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x7dc73c` | No | Yes | RwV3dTransformPoints |
| `IsPlayer` | `CPed` | `0x328750` | `0x7dc768` | No | Yes | IsPlayer |
| `RwCameraSetFarClipPlane` | `—` | `0x32b960` | `0x7dc798` | No | Yes | RwCameraSetFarClipPlane |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x7dc7ac` | No | Yes | RwCameraSetNearClipPlane |
| `RwCameraSetViewWindow` | `—` | `0x31f8e0` | `0x7dc7c0` | No | Yes | RwCameraSetViewWindow |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x7dc834` | No | Yes | RwMatrixUpdate |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x7dc83c` | No | Yes | RwFrameUpdateObjects |
| `RwFrameOrthoNormalize` | `—` | `0x322040` | `0x7dc844` | No | Yes | RwFrameOrthoNormalize |
| `Update` | `CShadowCamera` | `0x7db428` | `0x7dc87c` | No | No |  |
| `Update` | `CShadowCamera` | `0x7dba20` | `0x7dc890` | No | No |  |
| `RasterGradient` | `CShadowCamera` | `0x7dc04c` | `0x7dc8dc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886940` | — | — | INDIRECTION | No | Yes |
| `0x90b658` | — | — | DATA | No | Yes |
| `0x7dce54` | CRealTimeShadowManager::Update | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CRealTimeShadow::Update | CRealTimeShadow | WRITE | Yes | Yes |

## Class Context: `CRealTimeShadow`

```mermaid
classDiagram
    class CRealTimeShadow {
        CPhysical * m_pPhysical
        bool8 m_usedThisFrame
        int8 m_fadeVal
        CShadowCamera * m_ShadowCamera
        bool m_bAAResample
        SetLightProperties()
        GetShadowRwTexture()
        GetShadowCamera()
        CRealTimeShadow()
        ~CRealTimeShadow()
    }
    note "No inheritance relations found"
```

