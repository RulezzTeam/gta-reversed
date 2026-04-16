# Function: `RenderReflections`

> **Qualified Name:** `CMirrors::RenderReflections`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e9380` |
| **Signature** | `void RenderReflections(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMirrors` |
| **Class** | `CMirrors` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 157 |
| **Body Range** | `0x7e9380` .. `0x7e95f3` |

## Function Metadata

**Comment:**

specialfx.cpp:5173
DWARF DIE: 1289237
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e9380
 * Qualified namespace: CMirrors
 * Class / struct (namespace): CMirrors
 * Signature: void RenderReflections(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateBuffer @ 0x7e8e6c | CMirrors
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: SetToSphereMap @ 0x31da30 | CCamera
 * CALLEE: emu_SetRenderingSphere @ 0x31d970 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: RwCameraClear @ 0x320220 | (global)
 * CALLEE: RsCameraBeginUpdate @ 0x328a70 | (global)
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: emu_SetCameraPosition @ 0x3200b0 | (global)
 * CALLEE: DefinedState @ 0x31d4e0 | (global)
 * CALLEE: ConstructReflectionList @ 0x32cdf0 | CRenderer
 * CALLEE: RenderScene @ 0x31b8d0 | (global)
 * CALLEE: Render @ 0x3232e0 | CBirds
 * CALLEE: RwCameraEndUpdate @ 0x32def0 | (global)
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwCamera * | RwCamera
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* specialfx.cpp:5173
   DWARF DIE: 1289237
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMirrors::RenderReflections(void)

{
  RwRaster **ppRVar1;
  uint16 uVar2;
  CSimpleTransform *pCVar3;
  RwReal RVar4;
  RwReal RVar5;
  RwRaster *pRVar6;
  RwRaster *pRVar7;
  RwCamera *pRVar8;
  RwRaster *pRVar9;
  Int32 IVar10;
  int iVar11;
  RwBool RVar12;
  CPlayerPed *pCVar13;
  UInt8 blue;
  UInt8 green;
  float fVar14;
  RwV3d local_78;
  CRGBA aCStack_68 [2];
  
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if ((((1 < MobileSettings::settings[7].value) &&
       (CreateBuffer(), 1 < MobileSettings::settings[7].value)) &&
      (pCVar13 = FindPlayerPed(-1), pCVar13 != (CPlayerPed *)0x0)) &&
     (reflBuffer[0] != (RwRaster *)0x0)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 lastType@[???]
                       Unresolved local var: CRGBA ClearColor@[???]
                       Unresolved local var: RwRaster * OldRaster@[???]
                       Unresolved local var: RwRaster * OldZRaster@[???]
                       Unresolved local var: float backFar@[???]
                       Unresolved local var: float backFog@[???]
                       Unresolved local var: CVector reflPosition@[???] */
    if (((RenderReflections()::radius & 1) == 0) &&
       (iVar11 = __cxa_guard_acquire(&RenderReflections()::radius), iVar11 != 0)) {
                    /* Begin: inline int32 Get(MobileSetting setting) */
      RenderReflections::radius =
           *(float *)(&DAT_00864dd0 + (ulong)(MobileSettings::settings[7].value == 2) * 4);
      __cxa_guard_release(&RenderReflections()::radius);
    }
    CCamera::SetToSphereMap(&TheCamera,RenderReflections::radius);
    IVar10 = TypeOfMirror;
    pRVar9 = reflBuffer[0];
    TypeOfMirror = 3;
    pRVar6 = (Scene.camera)->frameBuffer;
    pRVar7 = (Scene.camera)->zBuffer;
    ppRVar1 = &(Scene.camera)->frameBuffer;
    (Scene.camera)->zBuffer = reflBuffer[1];
    *ppRVar1 = pRVar9;
    emu_SetRenderingSphere((float *)0x0,'\x01');
                    /* Begin: inline uint16 GetSkyTopRed(void) */
                    /* Begin: inline unsigned short RQMax<unsigned_short>(unsigned short a, unsigned
                       short b) */
    uVar2 = CTimeCycle::m_CurrentColours.m_nSkyTopRed;
    if (CTimeCycle::m_CurrentColours.m_nSkyTopRed < 0x41) {
      uVar2 = 0x40;
    }
                    /* Begin: inline unsigned short RQMax<unsigned_short>(unsigned short a, unsigned
                       short b) */
    green = (UInt8)CTimeCycle::m_CurrentColours.m_nSkyTopGreen;
    if (CTimeCycle::m_CurrentColours.m_nSkyTopGreen < 0x41) {
      green = '@';
    }
                    /* Begin: inline unsigned short RQMax<unsigned_short>(unsigned short a, unsigned
                       short b) */
    blue = (UInt8)CTimeCycle::m_CurrentColours.m_nSkyTopBlue;
    if (CTimeCycle::m_CurrentColours.m_nSkyTopBlue < 0x41) {
      blue = '@';
    }
    CRGBA::CRGBA(aCStack_68,(UInt8)uVar2,green,blue,0xff);
    RwCameraClear(Scene.camera,&aCStack_68[0].super_RwRGBA,3);
    RVar12 = RsCameraBeginUpdate(Scene.camera);
    pRVar8 = Scene.camera;
    if (RVar12 == 0) {
      emu_SetRenderingSphere((float *)0x0,'\0');
      CCamera::SetToSphereMap(&TheCamera,0.0);
    }
    else {
      fVar14 = RenderReflections::radius * 0.75;
      RVar4 = (Scene.camera)->farPlane;
      RVar5 = (Scene.camera)->fogPlane;
      (Scene.camera)->farPlane = RenderReflections::radius;
      pRVar8->fogPlane = fVar14;
                    /* Begin: inline bool IsCutsceneRunning(void) */
      bRenderingReflection = true;
      if (CCutsceneMgr::ms_running == false) {
        pCVar13 = FindPlayerPed(-1);
        CPed::GetBonePosition(&pCVar13->super_CPed,&local_78,4,false);
        local_78.z = local_78.z + -2.0;
      }
      else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar3 = &TheCamera.super_CPlaceable.m_transform;
        if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
        }
        local_78.z = (pCVar3->m_translate).super_RwV3d.z;
        local_78.x = (pCVar3->m_translate).super_RwV3d.x;
        local_78.y = (pCVar3->m_translate).super_RwV3d.y;
      }
      emu_SetCameraPosition(&local_78.x);
      DefinedState();
      CRenderer::ConstructReflectionList();
      RenderScene(false);
      CBirds::Render();
      bRenderingReflection = false;
      RwCameraEndUpdate(Scene.camera);
      emu_SetRenderingSphere((float *)0x0,'\0');
      pRVar8 = Scene.camera;
      (Scene.camera)->frameBuffer = pRVar6;
      pRVar8->zBuffer = pRVar7;
      TypeOfMirror = IVar10;
      CCamera::SetToSphereMap(&TheCamera,0.0);
      pRVar8 = Scene.camera;
      (Scene.camera)->farPlane = RVar4;
      pRVar8->fogPlane = RVar5;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e93b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (ram, 0x9bec60, 4)` | Signed integer less-than (<) |
| 1 | `0x7e93b0` | **CBRANCH** | `` | `(ram, 0x7e95d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7e93b4` | **CALL** | `` | `(ram, 0x7e8e6c, 8)` | Direct function call |
| 3 | `0x7e93b4` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7e93b4` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7e93b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7e93b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7e93b4` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7e93b4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7e93b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7e93b4` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7e93b4` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7e93b4` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7e93b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7e93b4` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7e93b4` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7e93b4` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7e93b4` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7e93c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (ram, 0x9bec60, 4)` | Signed integer less-than (<) |
| 19 | `0x7e93c0` | **CBRANCH** | `` | `(ram, 0x7e95d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7e93c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 21 | `0x7e93c8` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7e93c8` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7e93c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7e93c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7e93c8` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7e93c8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e93c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e93c8` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e93c8` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e93c8` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e93c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e93c8` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e93c8` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7e93c8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7e93c8` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7e93cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x7e93cc` | **CBRANCH** | `` | `(ram, 0x7e95d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7e93dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdfe650, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x7e93dc` | **CBRANCH** | `` | `(ram, 0x7e95d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7e93ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000115, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x7e93ec` | **CBRANCH** | `` | `(ram, 0x7e942c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7e93ec` | **INT_AND** | `(unique, 0x10000115, 1)` | `(ram, 0xdfe680, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x7e93f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000148, 8)` | Direct function call |
| 44 | `0x7e93f8` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7e93f8` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7e93f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7e93f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7e93f8` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7e93f8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7e93f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7e93f8` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7e93f8` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7e93f8` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7e93f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7e93f8` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7e93f8` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7e93f8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7e93f8` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7e93f8` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(const, 0x0, 8), (const, 0xdfe680, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7e93fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x7e93fc` | **CBRANCH** | `` | `(ram, 0x7e942c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7e9410` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec60, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 63 | `0x7e9414` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x7e9418` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 65 | `0x7e9418` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000120, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7e9418` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8)` | Load value from memory address |
| 67 | `0x7e9418` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0x864dd0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7e9418` | **CAST** | `(unique, 0x100002a4, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 69 | `0x7e9428` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000150, 8)` | Direct function call |
| 70 | `0x7e9428` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(register, 0x5000, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7e9428` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7e9428` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e9428` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7e9428` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7e9428` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7e9428` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7e9428` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7e9428` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7e9428` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7e9428` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7e9428` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7e9428` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7e9428` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7e9428` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7e9428` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xdfe680, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7e942c` | **MULTIEQUAL** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (ram, 0xdfe67c, 4), (ram, 0xdfe67c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7e942c` | **MULTIEQUAL** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (ram, 0xdfe680, 1), (ram, 0xdfe680, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7e942c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7e942c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7e942c` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7e942c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7e942c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7e942c` | **MULTIEQUAL** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7e942c` | **MULTIEQUAL** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7e942c` | **MULTIEQUAL** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7e942c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7e942c` | **MULTIEQUAL** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (ram, 0xdfe650, 8), (ram, 0xdfe650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7e942c` | **MULTIEQUAL** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (ram, 0xdfe658, 8), (ram, 0xdfe658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7e942c` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7e942c` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7e9440` | **CALL** | `` | `(ram, 0x31da30, 8), (unique, 0x10000128, 8), (ram, 0xdfe67c, 4)` | Direct function call |
| 102 | `0x7e9440` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7e9440` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7e9440` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7e9440` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7e9440` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7e9440` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7e9440` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7e9440` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7e9440` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7e9440` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7e9440` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7e9440` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7e9440` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7e9440` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7e9440` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7e9440` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7e9440` | **COPY** | `(unique, 0x10000280, 8)` | `(ram, 0xdfe650, 8)` | Direct copy/assignment of a value |
| 119 | `0x7e9440` | **COPY** | `(unique, 0x10000288, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 120 | `0x7e9464` | **COPY** | `(ram, 0xdfe670, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 121 | `0x7e9470` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 122 | `0x7e9470` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 123 | `0x7e9470` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xd9b378, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7e9470` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xd9b378, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7e9474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8), (ram, 0xdfe658, 8)` | Store value to memory address |
| 126 | `0x7e9474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000280, 8)` | Store value to memory address |
| 127 | `0x7e9474` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7e9474` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7e9474` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7e9474` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7e9474` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7e9474` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7e9474` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7e9474` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7e9474` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7e9474` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7e9474` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7e9474` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7e9474` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7e9474` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7e9474` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7e9474` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7e9474` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7e9474` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7e9474` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7e9474` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7e9474` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7e9474` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7e9474` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7e9474` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7e9474` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7e9474` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7e9474` | **PTRSUB** | `(unique, 0xc400, 8)` | `(ram, 0xd9b378, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7e9474` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(ram, 0xd9b378, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7e947c` | **CALL** | `` | `(ram, 0x31d970, 8), (const, 0x0, 8), (const, 0x1, 1)` | Direct function call |
| 156 | `0x7e947c` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7e947c` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7e947c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7e947c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7e947c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7e947c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7e947c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7e947c` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7e947c` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7e947c` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7e947c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7e947c` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7e947c` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7e947c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7e947c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7e948c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7e94a4` | **INT_LESS** | `(unique, 0x3600, 1)` | `(ram, 0xcd75ec, 2), (const, 0x41, 2)` | Unsigned integer less-than (<) |
| 173 | `0x7e94a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 174 | `0x7e94a4` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000029c, 2), (unique, 0x1000029e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7e94a4` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x40, 2)` | Direct copy/assignment of a value |
| 176 | `0x7e94a4` | **COPY** | `(unique, 0x1000029c, 2)` | `(ram, 0xcd75ec, 2)` | Direct copy/assignment of a value |
| 177 | `0x7e94a4` | **COPY** | `(unique, 0x1000029e, 2)` | `(register, 0x4050, 2)` | Direct copy/assignment of a value |
| 178 | `0x7e94ac` | **INT_LESS** | `(unique, 0x3600, 1)` | `(ram, 0xcd75ee, 2), (const, 0x41, 2)` | Unsigned integer less-than (<) |
| 179 | `0x7e94ac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 180 | `0x7e94ac` | **SUBPIECE** | `(register, 0x4058, 1)` | `(ram, 0xcd75ee, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x7e94ac` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 182 | `0x7e94ac` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4058, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7e94b4` | **INT_LESS** | `(unique, 0x3600, 1)` | `(ram, 0xcd75f0, 2), (const, 0x41, 2)` | Unsigned integer less-than (<) |
| 184 | `0x7e94b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 185 | `0x7e94b4` | **SUBPIECE** | `(register, 0x4040, 1)` | `(ram, 0xcd75f0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x7e94b4` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 187 | `0x7e94b4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4040, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7e94b8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (uni...` | Direct function call |
| 189 | `0x7e94b8` | **SUBPIECE** | `(register, 0x4008, 1)` | `(unique, 0x3b200, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x7e94b8` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7e94b8` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7e94b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7e94b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7e94b8` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7e94b8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7e94b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7e94b8` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7e94b8` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7e94b8` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7e94b8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7e94b8` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7e94b8` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7e94b8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7e94b8` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7e94c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7e94c8` | **CALL** | `` | `(ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x100002ac, 8), (con...` | Direct function call |
| 207 | `0x7e94c8` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7e94c8` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7e94c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7e94c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7e94c8` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7e94c8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7e94c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7e94c8` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7e94c8` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7e94c8` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7e94c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7e94c8` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7e94c8` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7e94c8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7e94c8` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7e94c8` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 223 | `0x7e94d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328a70, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 224 | `0x7e94d0` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7e94d0` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7e94d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7e94d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7e94d0` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7e94d0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7e94d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7e94d0` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7e94d0` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7e94d0` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7e94d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7e94d0` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7e94d0` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7e94d0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7e94d0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7e94d0` | **COPY** | `(unique, 0x10000268, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 240 | `0x7e94d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 241 | `0x7e94d4` | **CBRANCH** | `` | `(ram, 0x7e9534, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 242 | `0x7e94e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xdfe67c, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 243 | `0x7e94ec` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 244 | `0x7e94ec` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 245 | `0x7e94ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xd9b378, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7e94ec` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xd9b378, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7e94f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xdfe67c, 4)` | Store value to memory address |
| 248 | `0x7e94f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 249 | `0x7e94f0` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7e94f0` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7e94f0` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7e94f0` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7e94f0` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7e94f0` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7e94f0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7e94f0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7e94f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7e94f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7e94f0` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7e94f0` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7e94f0` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7e94f0` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7e94f0` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7e94f0` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7e94f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7e94f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7e94f0` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7e94f0` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7e94f0` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7e94f0` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7e94f0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7e94f0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7e94f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xd9b378, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7e94f0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000268, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7e9504` | **COPY** | `(ram, 0xdfe678, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 276 | `0x7e9508` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xca8925, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 277 | `0x7e9508` | **CBRANCH** | `` | `(ram, 0x7e9554, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 278 | `0x7e9510` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7e9510` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7e9510` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7e9514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7e9518` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 283 | `0x7e951c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x7e951c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000028c, 8), (unique, 0x10000294, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7e951c` | **COPY** | `(unique, 0x1000028c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 286 | `0x7e951c` | **COPY** | `(unique, 0x10000294, 8)` | `(unique, 0x100002bc, 8)` | Direct copy/assignment of a value |
| 287 | `0x7e951c` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 288 | `0x7e9520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x7e9520` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7e9520` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7e9520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000218, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7e9528` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7e9528` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7e9528` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7e9528` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7e9528` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7e9528` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000258, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7e9528` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 299 | `0x7e9528` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000248, 8)` | Load value from memory address |
| 300 | `0x7e9528` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000260, 8)` | Load value from memory address |
| 301 | `0x7e9530` | **BRANCH** | `` | `(ram, 0x7e957c, 1)` | Unconditional jump to target address |
| 302 | `0x7e953c` | **CALL** | `` | `(ram, 0x31d970, 8), (const, 0x0, 8), (const, 0x0, 1)` | Direct function call |
| 303 | `0x7e953c` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7e953c` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7e953c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7e953c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7e953c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7e953c` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7e953c` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7e953c` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7e953c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7e953c` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7e953c` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7e953c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7e953c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7e954c` | **CALL** | `` | `(ram, 0x31da30, 8), (unique, 0x10000130, 8), (const, 0x0, 4)` | Direct function call |
| 317 | `0x7e954c` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7e954c` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7e954c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7e954c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7e954c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7e954c` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7e954c` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7e954c` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7e954c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7e954c` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7e954c` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7e954c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7e954c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7e954c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7e9550` | **BRANCH** | `` | `(ram, 0x7e95d4, 1)` | Unconditional jump to target address |
| 332 | `0x7e9558` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 333 | `0x7e9558` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7e9558` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7e9558` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7e9558` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7e9558` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7e9558` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7e9558` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7e9558` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7e9558` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7e9558` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7e9558` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7e9558` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7e9558` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7e9558` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7e9558` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7e955c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7e9568` | **CALL** | `` | `(ram, 0x31c100, 8), (unique, 0x100002b4, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 350 | `0x7e9568` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7e9568` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7e9568` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7e9568` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7e9568` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7e9568` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7e9568` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7e9568` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7e9568` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7e9568` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7e9568` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7e9568` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7e9568` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7e9568` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7e9568` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7e9568` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 366 | `0x7e9574` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 367 | `0x7e957c` | **MULTIEQUAL** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (ram, 0xdfe67c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x7e957c` | **MULTIEQUAL** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (ram, 0xdfe680, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7e957c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7e957c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7e957c` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7e957c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7e957c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7e957c` | **MULTIEQUAL** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7e957c` | **MULTIEQUAL** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7e957c` | **MULTIEQUAL** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7e957c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7e957c` | **MULTIEQUAL** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (ram, 0xdfe650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x7e957c` | **MULTIEQUAL** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (ram, 0xdfe658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7e957c` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7e957c` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7e957c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7e9580` | **CALL** | `` | `(ram, 0x3200b0, 8), (unique, 0x100002c4, 8)` | Direct function call |
| 384 | `0x7e9580` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7e9580` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7e9580` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7e9580` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7e9580` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7e9580` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7e9580` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7e9580` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7e9580` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7e9580` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7e9580` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7e9580` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7e9580` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7e9580` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7e9580` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7e9580` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 400 | `0x7e9584` | **CALL** | `` | `(ram, 0x31d4e0, 8)` | Direct function call |
| 401 | `0x7e9584` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7e9584` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7e9584` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7e9584` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7e9584` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7e9584` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7e9584` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7e9584` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7e9584` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7e9584` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7e9584` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7e9584` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7e9584` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7e9584` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7e9584` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7e9588` | **CALL** | `` | `(ram, 0x32cdf0, 8)` | Direct function call |
| 417 | `0x7e9588` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7e9588` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7e9588` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7e9588` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7e9588` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7e9588` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7e9588` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7e9588` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7e9588` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7e9588` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7e9588` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7e9588` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7e9588` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7e9588` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7e9588` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7e9590` | **CALL** | `` | `(ram, 0x31b8d0, 8), (const, 0x0, 1)` | Direct function call |
| 433 | `0x7e9590` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7e9590` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7e9590` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7e9590` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7e9590` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7e9590` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7e9590` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7e9590` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7e9590` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7e9590` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7e9590` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7e9590` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7e9590` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7e9590` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7e9590` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7e9594` | **CALL** | `` | `(ram, 0x3232e0, 8)` | Direct function call |
| 449 | `0x7e9594` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7e9594` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7e9594` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7e9594` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7e9594` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7e9594` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7e9594` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7e9594` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7e9594` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7e9594` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7e9594` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7e9594` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7e9594` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7e9594` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7e9594` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7e959c` | **COPY** | `(ram, 0xdfe678, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 465 | `0x7e95a0` | **CALL** | `` | `(ram, 0x32def0, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 466 | `0x7e95a0` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7e95a0` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7e95a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7e95a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7e95a0` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7e95a0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7e95a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7e95a0` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7e95a0` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7e95a0` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7e95a0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7e95a0` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7e95a0` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7e95a0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7e95a0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7e95ac` | **CALL** | `` | `(ram, 0x31d970, 8), (const, 0x0, 8), (const, 0x0, 1)` | Direct function call |
| 482 | `0x7e95ac` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7e95ac` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7e95ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7e95ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7e95ac` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7e95ac` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7e95ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7e95ac` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7e95ac` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7e95ac` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7e95ac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7e95ac` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7e95ac` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7e95ac` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7e95ac` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7e95ac` | **COPY** | `(unique, 0x10000270, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 498 | `0x7e95bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 499 | `0x7e95bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 500 | `0x7e95bc` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7e95bc` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7e95bc` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7e95bc` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7e95bc` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7e95bc` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7e95bc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7e95bc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7e95bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7e95bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7e95bc` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7e95bc` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7e95bc` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7e95bc` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7e95bc` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7e95bc` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7e95bc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7e95bc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7e95bc` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7e95bc` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7e95bc` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7e95bc` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7e95bc` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7e95bc` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7e95bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xd9b378, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x7e95bc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000270, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7e95c8` | **CALL** | `` | `(ram, 0x31da30, 8), (unique, 0x10000138, 8), (const, 0x0, 4)` | Direct function call |
| 527 | `0x7e95c8` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7e95c8` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7e95c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7e95c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7e95c8` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7e95c8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7e95c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7e95c8` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7e95c8` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7e95c8` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7e95c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7e95c8` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7e95c8` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7e95c8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(unique, 0x100002a0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7e95c8` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7e95c8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x7e95c8` | **COPY** | `(unique, 0x10000278, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 544 | `0x7e95c8` | **COPY** | `(unique, 0x100002a0, 4)` | `(unique, 0x10000288, 4)` | Direct copy/assignment of a value |
| 545 | `0x7e95d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 546 | `0x7e95d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 547 | `0x7e95d0` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7e95d0` | **INDIRECT** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7e95d0` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7e95d0` | **INDIRECT** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7e95d0` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7e95d0` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7e95d0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7e95d0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7e95d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7e95d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7e95d0` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7e95d0` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7e95d0` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7e95d0` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7e95d0` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7e95d0` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7e95d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7e95d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7e95d0` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7e95d0` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7e95d0` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7e95d0` | **INDIRECT** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7e95d0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7e95d0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7e95d0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7e95d0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7e95d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xd9b378, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x7e95d0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000278, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x7e95d4` | **MULTIEQUAL** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4), (ram, 0xdfe67c, 4), (ram, 0xdfe67c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x7e95d4` | **MULTIEQUAL** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1), (ram, 0xdfe680, 1), (ram, 0xdfe680, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x7e95d4` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x7e95d4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x7e95d4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x7e95d4` | **MULTIEQUAL** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x7e95d4` | **MULTIEQUAL** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x7e95d4` | **MULTIEQUAL** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x7e95d4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x7e95d4` | **MULTIEQUAL** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (ram, 0xdfe650, 8), (ram, 0xdfe650, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x7e95d4` | **MULTIEQUAL** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8), (ram, 0xdfe658, 8), (ram, 0xdfe658, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x7e95d4` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x7e95d4` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x7e95f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 589 | `0x7e95f0` | **COPY** | `(ram, 0xdfe67c, 4)` | `(ram, 0xdfe67c, 4)` | Direct copy/assignment of a value |
| 590 | `0x7e95f0` | **COPY** | `(ram, 0xdfe680, 1)` | `(ram, 0xdfe680, 1)` | Direct copy/assignment of a value |
| 591 | `0x7e95f0` | **COPY** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4)` | Direct copy/assignment of a value |
| 592 | `0x7e95f0` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 593 | `0x7e95f0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 594 | `0x7e95f0` | **COPY** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2)` | Direct copy/assignment of a value |
| 595 | `0x7e95f0` | **COPY** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2)` | Direct copy/assignment of a value |
| 596 | `0x7e95f0` | **COPY** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2)` | Direct copy/assignment of a value |
| 597 | `0x7e95f0` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 598 | `0x7e95f0` | **COPY** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8)` | Direct copy/assignment of a value |
| 599 | `0x7e95f0` | **COPY** | `(ram, 0xdfe658, 8)` | `(ram, 0xdfe658, 8)` | Direct copy/assignment of a value |
| 600 | `0x7e95f0` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 601 | `0x7e95f0` | **COPY** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_78 | (register, 0x4040, 8) | ? | — | 1566 | 2298 | 732 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1545 | 1545 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1545 | 1546 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1546 | 1568 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1547 | 1568 | 21 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1548 | 1568 | 20 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1549 | 1568 | 19 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1549 | 1550 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1550 | 1551 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1551 | 1552 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1552 | 1553 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1553 | 1556 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1556 | 1557 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1557 | 1566 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1558 | 1566 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1558 | 1559 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1559 | 1560 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1560 | 1561 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1561 | 1562 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1562 | 1563 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1563 | 1564 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1564 | 1565 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1565 | 1565 | 0 |
| fVar14 | (register, 0x5020, 4) | ? | — | 314 | 330 | 16 |
| green | (unique, 0x3b200, 1) | ? | — | 279 | 1465 | 1186 |
| green | (unique, 0x3b200, 1) | ? | — | 1464 | 1465 | 1 |
| green | (register, 0x4058, 1) | ? | — | 1463 | 1465 | 2 |
| blue | (unique, 0x3b200, 1) | ? | — | 279 | 1468 | 1189 |
| blue | (unique, 0x3b200, 1) | ? | — | 1467 | 1468 | 1 |
| blue | (register, 0x4040, 1) | ? | — | 1466 | 1468 | 2 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 81 | 82 | 1 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 492 | 2313 | 1821 |
| RVar12 | (register, 0x4000, 4) | ? | — | 297 | 298 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 115 | 116 | 1 |
| IVar10 | (unique, 0x10000288, 4) | ? | — | 2305 | 2310 | 5 |
| pRVar9 | (unique, 0x10000280, 8) | ? | — | 587 | 2304 | 1717 |
| pRVar8 | (unique, 0x10000268, 8) | ? | — | 2273 | 2301 | 28 |
| pRVar8 | (unique, 0x10000270, 8) | ? | — | 2281 | 2302 | 21 |
| pRVar8 | (unique, 0x10000278, 8) | ? | — | 2283 | 2303 | 20 |
| pRVar7 | (unique, 0x48700, 8) | ? | — | 199 | 430 | 231 |
| pRVar6 | (unique, 0x48400, 8) | ? | — | 197 | 428 | 231 |
| RVar5 | (unique, 0x48000, 4) | ? | — | 323 | 444 | 121 |
| RVar4 | (unique, 0x47c00, 4) | ? | — | 320 | 442 | 122 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 633 | 2295 | 1662 |
| pCVar3 | (unique, 0x1000028c, 8) | ? | — | 633 | 2306 | 1673 |
| pCVar3 | (unique, 0x10000294, 8) | ? | — | 633 | 2307 | 1674 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 913 | 1889 | 976 |
| uVar2 | (unique, 0x1000029c, 2) | ? | — | 1889 | 2308 | 419 |
| uVar2 | (unique, 0x1000029e, 2) | ? | — | 1889 | 2309 | 420 |
| ppRVar1 | (unique, 0xc400, 8) | ? | — | 587 | 2266 | 1679 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x7e942c | INDIRECT@0x7e9440 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x7e957c | INDIRECT@0x7e9580 |
| green | (unique, 0x3b200, 1) | 0x7e94ac | CALL@0x7e94b8 |
| blue | (unique, 0x3b200, 1) | 0x7e94b4 | CALL@0x7e94b8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7e951c | PTRSUB@0x7e9520, PTRSUB@0x7e9528, PTRSUB@0x7e9528 |
| uVar2 | (unique, 0x3b200, 2) | 0x7e94a4 | SUBPIECE@0x7e94b8 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 102

## Decompiler AST

Nodes: 1227 | Edges: 1226

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e9380 | — |
| block_1 | BlockNode | B1 | 0x7e93b4 | — |
| block_2 | BlockNode | B2 | 0x7e93c4 | — |
| block_3 | BlockNode | B3 | 0x7e93d0 | — |
| block_4 | BlockNode | B4 | 0x7e93e0 | — |
| block_5 | BlockNode | B5 | 0x7e93f0 | — |
| block_6 | BlockNode | B6 | 0x7e9400 | — |
| block_7 | BlockNode | B7 | 0x7e942c | — |
| block_8 | BlockNode | B8 | 0x7e94a4 | — |
| block_9 | BlockNode | B9 | 0x7e94a4 | — |
| block_10 | BlockNode | B10 | 0x7e94ac | — |
| block_11 | BlockNode | B11 | 0x7e94ac | — |
| block_12 | BlockNode | B12 | 0x7e94b4 | — |
| block_13 | BlockNode | B13 | 0x7e94b4 | — |
| block_14 | BlockNode | B14 | 0x7e9534 | — |
| block_15 | BlockNode | B15 | 0x7e94d8 | — |
| block_16 | BlockNode | B16 | 0x7e9554 | — |
| block_17 | BlockNode | B17 | 0x7e950c | — |
| block_18 | BlockNode | B18 | 0x7e951c | — |
| block_19 | BlockNode | B19 | 0x7e951c | — |
| block_20 | BlockNode | B20 | 0x7e957c | — |
| block_21 | BlockNode | B21 | 0x7e95d4 | — |
| stmt_0 | StmtNode | assignment | 0x7e93b0 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (ram, 0x9bec60, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7e93b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x7e95d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7e93b4 | 2 |
| expr_5 | ExprNode | None (ram, 0x7e8e6c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e93b4 | 3 |
| expr_7 | ExprNode | (ram, 0xdfe67c, 4) (ram, 0xdfe67c, 4), (const, 0x3f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e93b4 | 4 |
| expr_9 | ExprNode | (ram, 0xdfe680, 1) (ram, 0xdfe680, 1), (const, 0x3f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e93b4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x3f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e93b4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x3f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e93b4 | 7 |
| expr_15 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x3f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e93b4 | 8 |
| expr_17 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x3f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e93b4 | 9 |
| expr_19 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e93b4 | 10 |
| expr_21 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0x3f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e93b4 | 11 |
| expr_23 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0x3f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e93b4 | 12 |
| expr_25 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0x3f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e93b4 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x3f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e93b4 | 14 |
| expr_29 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x3f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e93b4 | 15 |
| expr_31 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0x3f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e93b4 | 16 |
| expr_33 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e93b4 | 17 |
| expr_35 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x3f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e93c0 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (ram, 0x9bec60, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7e93c0 | 19 |
| expr_39 | ExprNode | None (ram, 0x7e95d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | call | 0x7e93c8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e93c8 | 21 |
| expr_43 | ExprNode | (ram, 0xdfe67c, 4) (ram, 0xdfe67c, 4), (const, 0x51, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e93c8 | 22 |
| expr_45 | ExprNode | (ram, 0xdfe680, 1) (ram, 0xdfe680, 1), (const, 0x51, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e93c8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x51, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e93c8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x51, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e93c8 | 25 |
| expr_51 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x51, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e93c8 | 26 |
| expr_53 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e93c8 | 27 |
| expr_55 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x51, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e93c8 | 28 |
| expr_57 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e93c8 | 29 |
| expr_59 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e93c8 | 30 |
| expr_61 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0x51, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e93c8 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x51, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e93c8 | 32 |
| expr_65 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x51, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e93c8 | 33 |
| expr_67 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0x51, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e93c8 | 34 |
| expr_69 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x51, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e93c8 | 35 |
| expr_71 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x51, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e93cc | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x7e93cc | 37 |
| expr_75 | ExprNode | None (ram, 0x7e95d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e93dc | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (ram, 0xdfe650, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x7e93dc | 39 |
| expr_79 | ExprNode | None (ram, 0x7e95d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e93ec | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000115, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x7e93ec | 41 |
| expr_83 | ExprNode | None (ram, 0x7e942c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e93ec | 42 |
| expr_85 | ExprNode | (unique, 0x10000115, 1) (ram, 0xdfe680, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | call | 0x7e93f8 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000148, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e93f8 | 44 |
| expr_89 | ExprNode | (ram, 0xdfe67c, 4) (ram, 0xdfe67c, 4), (const, 0x73, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e93f8 | 45 |
| expr_91 | ExprNode | (ram, 0xdfe680, 1) (ram, 0xdfe680, 1), (const, 0x73, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e93f8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x73, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e93f8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x73, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e93f8 | 48 |
| expr_97 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x73, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e93f8 | 49 |
| expr_99 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x73, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e93f8 | 50 |
| expr_101 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x73, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e93f8 | 51 |
| expr_103 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0x73, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e93f8 | 52 |
| expr_105 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0x73, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e93f8 | 53 |
| expr_107 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0x73, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e93f8 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x73, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e93f8 | 55 |
| expr_111 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x73, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e93f8 | 56 |
| expr_113 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0x73, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e93f8 | 57 |
| expr_115 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x73, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e93f8 | 58 |
| expr_117 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x73, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e93f8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000148, 8) (const, 0x0, 8), (const, 0xdfe680, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e93fc | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x7e93fc | 61 |
| expr_123 | ExprNode | None (ram, 0x7e942c, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e9410 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (ram, 0x9bec60, 4), (const, 0x2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e9414 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e9418 | 64 |
| expr_129 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e9418 | 65 |
| expr_131 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000120, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_132 | StmtNode | load | 0x7e9418 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002a4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e9418 | 67 |
| expr_135 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0x864dd0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e9418 | 68 |
| expr_137 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_138 | StmtNode | call | 0x7e9428 | 69 |
| expr_139 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000150, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e9428 | 70 |
| expr_141 | ExprNode | (ram, 0xdfe67c, 4) (register, 0x5000, 4), (const, 0xa0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e9428 | 71 |
| expr_143 | ExprNode | (ram, 0xdfe680, 1) (ram, 0xdfe680, 1), (const, 0xa0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e9428 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xa0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e9428 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e9428 | 74 |
| expr_149 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0xa0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e9428 | 75 |
| expr_151 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xa0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e9428 | 76 |
| expr_153 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e9428 | 77 |
| expr_155 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0xa0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e9428 | 78 |
| expr_157 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0xa0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e9428 | 79 |
| expr_159 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0xa0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e9428 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xa0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e9428 | 81 |
| expr_163 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0xa0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e9428 | 82 |
| expr_165 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0xa0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e9428 | 83 |
| expr_167 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xa0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e9428 | 84 |
| expr_169 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0xa0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e9428 | 85 |
| expr_171 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0xdfe680, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e942c | 86 |
| expr_173 | ExprNode | (ram, 0xdfe67c, 4) (ram, 0xdfe67c, 4), (ram, 0xdfe67c, 4), (ram, 0xdfe67c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e942c | 87 |
| expr_175 | ExprNode | (ram, 0xdfe680, 1) (ram, 0xdfe680, 1), (ram, 0xdfe680, 1), (ram, 0xdfe680, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e942c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x7e942c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x7e942c | 90 |
| expr_181 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e942c | 91 |
| expr_183 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e942c | 92 |
| expr_185 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e942c | 93 |
| expr_187 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e942c | 94 |
| expr_189 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e942c | 95 |
| expr_191 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e942c | 96 |
| expr_193 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e942c | 97 |
| expr_195 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (ram, 0xdfe650, 8), (ram, 0xdfe650, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e942c | 98 |
| expr_197 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (ram, 0xdfe658, 8), (ram, 0xdfe658, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e942c | 99 |
| expr_199 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e942c | 100 |
| expr_201 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | — | — |
| stmt_202 | StmtNode | call | 0x7e9440 | 101 |
| expr_203 | ExprNode | None (ram, 0x31da30, 8), (unique, 0x10000128, 8), (ram, 0xdfe67c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e9440 | 102 |
| expr_205 | ExprNode | (ram, 0xdfe67c, 4) (ram, 0xdfe67c, 4), (const, 0xad, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e9440 | 103 |
| expr_207 | ExprNode | (ram, 0xdfe680, 1) (ram, 0xdfe680, 1), (const, 0xad, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e9440 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xad, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e9440 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xad, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e9440 | 106 |
| expr_213 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0xad, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e9440 | 107 |
| expr_215 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xad, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e9440 | 108 |
| expr_217 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xad, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e9440 | 109 |
| expr_219 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0xad, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e9440 | 110 |
| expr_221 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0xad, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e9440 | 111 |
| expr_223 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0xad, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e9440 | 112 |
| expr_225 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xad, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e9440 | 113 |
| expr_227 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0xad, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e9440 | 114 |
| expr_229 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0xad, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e9440 | 115 |
| expr_231 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xad, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e9440 | 116 |
| expr_233 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0xad, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e9440 | 117 |
| expr_235 | ExprNode | (unique, 0x10000128, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e9440 | 118 |
| expr_237 | ExprNode | (unique, 0x10000280, 8) (ram, 0xdfe650, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e9440 | 119 |
| expr_239 | ExprNode | (unique, 0x10000288, 4) (ram, 0xdfe670, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e9464 | 120 |
| expr_241 | ExprNode | (ram, 0xdfe670, 4) (const, 0x3, 4) | — | — |
| stmt_242 | StmtNode | load | 0x7e9470 | 121 |
| expr_243 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_244 | StmtNode | load | 0x7e9470 | 122 |
| expr_245 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e9470 | 123 |
| expr_247 | ExprNode | (unique, 0xef00, 8) (ram, 0xd9b378, 8), (const, 0x80, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e9470 | 124 |
| expr_249 | ExprNode | (unique, 0x48500, 8) (ram, 0xd9b378, 8), (const, 0x88, 8) | — | — |
| stmt_250 | StmtNode | store | 0x7e9474 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c5, 8), (ram, 0xdfe658, 8) | — | — |
| stmt_252 | StmtNode | store | 0x7e9474 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000280, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e9474 | 127 |
| expr_255 | ExprNode | (ram, 0xdfe67c, 4) (ram, 0xdfe67c, 4), (const, 0x24a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e9474 | 128 |
| expr_257 | ExprNode | (ram, 0xdfe67c, 4) (ram, 0xdfe67c, 4), (const, 0x24b, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e9474 | 129 |
| expr_259 | ExprNode | (ram, 0xdfe680, 1) (ram, 0xdfe680, 1), (const, 0x24a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e9474 | 130 |
| expr_261 | ExprNode | (ram, 0xdfe680, 1) (ram, 0xdfe680, 1), (const, 0x24b, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e9474 | 131 |
| expr_263 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x24a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e9474 | 132 |
| expr_265 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x24b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e9474 | 133 |
| expr_267 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x24a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e9474 | 134 |
| expr_269 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x24b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e9474 | 135 |
| expr_271 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x24a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e9474 | 136 |
| expr_273 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x24b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e9474 | 137 |
| expr_275 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0x24a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e9474 | 138 |
| expr_277 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0x24b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e9474 | 139 |
| expr_279 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0x24a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e9474 | 140 |
| expr_281 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0x24b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e9474 | 141 |
| expr_283 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0x24a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e9474 | 142 |
| expr_285 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0x24b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e9474 | 143 |
| expr_287 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x24a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e9474 | 144 |
| expr_289 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x24b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e9474 | 145 |
| expr_291 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x24a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e9474 | 146 |
| expr_293 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x24b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e9474 | 147 |
| expr_295 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0x24a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e9474 | 148 |
| expr_297 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0x24b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e9474 | 149 |
| expr_299 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x24a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e9474 | 150 |
| expr_301 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x24b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e9474 | 151 |
| expr_303 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x24a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e9474 | 152 |
| expr_305 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x24b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e9474 | 153 |
| expr_307 | ExprNode | (unique, 0xc400, 8) (ram, 0xd9b378, 8), (const, 0x80, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e9474 | 154 |
| expr_309 | ExprNode | (unique, 0x100000c5, 8) (ram, 0xd9b378, 8), (const, 0x88, 8) | — | — |
| stmt_310 | StmtNode | call | 0x7e947c | 155 |
| expr_311 | ExprNode | None (ram, 0x31d970, 8), (const, 0x0, 8), (const, 0x1, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e947c | 156 |
| expr_313 | ExprNode | (ram, 0xdfe67c, 4) (ram, 0xdfe67c, 4), (const, 0xce, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e947c | 157 |
| expr_315 | ExprNode | (ram, 0xdfe680, 1) (ram, 0xdfe680, 1), (const, 0xce, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e947c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xce, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e947c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xce, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e947c | 160 |
| expr_321 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0xce, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e947c | 161 |
| expr_323 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xce, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e947c | 162 |
| expr_325 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xce, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e947c | 163 |
| expr_327 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0xce, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e947c | 164 |
| expr_329 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0xce, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e947c | 165 |
| expr_331 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0xce, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e947c | 166 |
| expr_333 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xce, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e947c | 167 |
| expr_335 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0xce, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e947c | 168 |
| expr_337 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0xce, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e947c | 169 |
| expr_339 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xce, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e947c | 170 |
| expr_341 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0xce, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e948c | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e94a4 | 172 |
| expr_345 | ExprNode | (unique, 0x3600, 1) (ram, 0xcd75ec, 2), (const, 0x41, 2) | — | — |
| stmt_346 | StmtNode | branch | 0x7e94a4 | 173 |
| expr_347 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e94a4 | 174 |
| expr_349 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000029c, 2), (unique, 0x1000029e, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e94a4 | 175 |
| expr_351 | ExprNode | (register, 0x4050, 2) (const, 0x40, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e94a4 | 176 |
| expr_353 | ExprNode | (unique, 0x1000029c, 2) (ram, 0xcd75ec, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e94a4 | 177 |
| expr_355 | ExprNode | (unique, 0x1000029e, 2) (register, 0x4050, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e94ac | 178 |
| expr_357 | ExprNode | (unique, 0x3600, 1) (ram, 0xcd75ee, 2), (const, 0x41, 2) | — | — |
| stmt_358 | StmtNode | branch | 0x7e94ac | 179 |
| expr_359 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e94ac | 180 |
| expr_361 | ExprNode | (register, 0x4058, 1) (ram, 0xcd75ee, 2), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e94ac | 181 |
| expr_363 | ExprNode | (unique, 0x3b200, 1) (const, 0x40, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e94ac | 182 |
| expr_365 | ExprNode | (unique, 0x3b200, 1) (register, 0x4058, 1), (unique, 0x3b200, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e94b4 | 183 |
| expr_367 | ExprNode | (unique, 0x3600, 1) (ram, 0xcd75f0, 2), (const, 0x41, 2) | — | — |
| stmt_368 | StmtNode | branch | 0x7e94b4 | 184 |
| expr_369 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e94b4 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 1) (ram, 0xcd75f0, 2), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e94b4 | 186 |
| expr_373 | ExprNode | (unique, 0x3b200, 1) (const, 0x40, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e94b4 | 187 |
| expr_375 | ExprNode | (unique, 0x3b200, 1) (register, 0x4040, 1), (unique, 0x3b200, 1) | — | — |
| stmt_376 | StmtNode | call | 0x7e94b8 | 188 |
| expr_377 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (unique... | — | — |
| stmt_378 | StmtNode | assignment | 0x7e94b8 | 189 |
| expr_379 | ExprNode | (register, 0x4008, 1) (unique, 0x3b200, 2), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e94b8 | 190 |
| expr_381 | ExprNode | (ram, 0xdfe67c, 4) (ram, 0xdfe67c, 4), (const, 0x117, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e94b8 | 191 |
| expr_383 | ExprNode | (ram, 0xdfe680, 1) (ram, 0xdfe680, 1), (const, 0x117, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e94b8 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x117, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e94b8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x117, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e94b8 | 194 |
| expr_389 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x117, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e94b8 | 195 |
| expr_391 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x117, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e94b8 | 196 |
| expr_393 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x117, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e94b8 | 197 |
| expr_395 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0x117, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e94b8 | 198 |
| expr_397 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0x117, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e94b8 | 199 |
| expr_399 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0x117, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e94b8 | 200 |
| expr_401 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x117, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e94b8 | 201 |
| expr_403 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x117, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e94b8 | 202 |
| expr_405 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0x117, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e94b8 | 203 |
| expr_407 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x117, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e94b8 | 204 |
| expr_409 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x117, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e94c0 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_412 | StmtNode | call | 0x7e94c8 | 206 |
| expr_413 | ExprNode | None (ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x100002ac, 8), (const,... | — | — |
| stmt_414 | StmtNode | assignment | 0x7e94c8 | 207 |
| expr_415 | ExprNode | (ram, 0xdfe67c, 4) (ram, 0xdfe67c, 4), (const, 0x125, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e94c8 | 208 |
| expr_417 | ExprNode | (ram, 0xdfe680, 1) (ram, 0xdfe680, 1), (const, 0x125, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e94c8 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x125, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e94c8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x125, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e94c8 | 211 |
| expr_423 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x125, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e94c8 | 212 |
| expr_425 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x125, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e94c8 | 213 |
| expr_427 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x125, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e94c8 | 214 |
| expr_429 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0x125, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e94c8 | 215 |
| expr_431 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0x125, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e94c8 | 216 |
| expr_433 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0x125, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e94c8 | 217 |
| expr_435 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x125, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e94c8 | 218 |
| expr_437 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x125, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e94c8 | 219 |
| expr_439 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0x125, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e94c8 | 220 |
| expr_441 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x125, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e94c8 | 221 |
| expr_443 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x125, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e94c8 | 222 |
| expr_445 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | call | 0x7e94d0 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 4) (ram, 0x328a70, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e94d0 | 224 |
| expr_449 | ExprNode | (ram, 0xdfe67c, 4) (ram, 0xdfe67c, 4), (const, 0x129, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e94d0 | 225 |
| expr_451 | ExprNode | (ram, 0xdfe680, 1) (ram, 0xdfe680, 1), (const, 0x129, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e94d0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x129, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e94d0 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x129, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e94d0 | 228 |
| expr_457 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x129, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e94d0 | 229 |
| expr_459 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x129, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e94d0 | 230 |
| expr_461 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x129, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7e94d0 | 231 |
| expr_463 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0x129, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7e94d0 | 232 |
| expr_465 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0x129, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7e94d0 | 233 |
| expr_467 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0x129, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7e94d0 | 234 |
| expr_469 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x129, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7e94d0 | 235 |
| expr_471 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x129, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7e94d0 | 236 |
| expr_473 | ExprNode | (ram, 0xdfe658, 8) (ram, 0xdfe658, 8), (const, 0x129, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7e94d0 | 237 |
| expr_475 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x129, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7e94d0 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e93b0 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (ram, 0x9bec60, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (ram, 0x9bec60, 4) | inferred |
| 1 | 0x7e93b0 | if ((unique, 0x2400, 1)) goto (ram, 0x7e95d4, 1) |  | (ram, 0x7e95d4, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x7e93b4 | (ram, 0x7e8e6c, 8)() |  | (ram, 0x7e8e6c, 8) | inferred |
| 3 | 0x7e93b4 | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x3f, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x3f, 4) | inferred |
| 4 | 0x7e93b4 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x3f, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x3f, 4) | inferred |
| 5 | 0x7e93b4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3f, 4) | inferred |
| 6 | 0x7e93b4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3f, 4) | inferred |
| 7 | 0x7e93b4 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x3f, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x3f, 4) | inferred |
| 8 | 0x7e93b4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x3f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x3f, 4) | inferred |
| 9 | 0x7e93b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3f, 4) | inferred |
| 10 | 0x7e93b4 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x3f, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x3f, 4) | inferred |
| 11 | 0x7e93b4 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x3f, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x3f, 4) | inferred |
| 12 | 0x7e93b4 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x3f, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x3f, 4) | inferred |
| 13 | 0x7e93b4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x3f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x3f, 4) | inferred |
| 14 | 0x7e93b4 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x3f, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x3f, 4) | inferred |
| 15 | 0x7e93b4 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x3f, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x3f, 4) | inferred |
| 16 | 0x7e93b4 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x3f, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x3f, 4) | inferred |
| 17 | 0x7e93b4 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x3f, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x3f, 4) | inferred |
| 18 | 0x7e93c0 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (ram, 0x9bec60, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (ram, 0x9bec60, 4) | inferred |
| 19 | 0x7e93c0 | if ((unique, 0x2400, 1)) goto (ram, 0x7e95d4, 1) |  | (ram, 0x7e95d4, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x7e93c8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 21 | 0x7e93c8 | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x51, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x51, 4) | inferred |
| 22 | 0x7e93c8 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x51, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x51, 4) | inferred |
| 23 | 0x7e93c8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x51, 4) | inferred |
| 24 | 0x7e93c8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x51, 4) | inferred |
| 25 | 0x7e93c8 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x51, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x51, 4) | inferred |
| 26 | 0x7e93c8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x51, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x51, 4) | inferred |
| 27 | 0x7e93c8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x51, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x51, 4) | inferred |
| 28 | 0x7e93c8 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x51, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x51, 4) | inferred |
| 29 | 0x7e93c8 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x51, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x51, 4) | inferred |
| 30 | 0x7e93c8 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x51, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x51, 4) | inferred |
| 31 | 0x7e93c8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x51, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x51, 4) | inferred |
| 32 | 0x7e93c8 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x51, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x51, 4) | inferred |
| 33 | 0x7e93c8 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x51, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x51, 4) | inferred |
| 34 | 0x7e93c8 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x51, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x51, 4) | inferred |
| 35 | 0x7e93c8 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x51, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x51, 4) | inferred |
| 36 | 0x7e93cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7e93cc | if ((unique, 0x31600, 1)) goto (ram, 0x7e95d4, 1) |  | (ram, 0x7e95d4, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x7e93dc | (unique, 0x31600, 1) = int_notequal((ram, 0xdfe650, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdfe650, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7e93dc | if ((unique, 0x31600, 1)) goto (ram, 0x7e95d4, 1) |  | (ram, 0x7e95d4, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x7e93ec | (unique, 0x30c00, 1) = int_equal((unique, 0x10000115, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000115, 1), (const, 0x0, 1) | inferred |
| 41 | 0x7e93ec | if ((unique, 0x30c00, 1)) goto (ram, 0x7e942c, 1) |  | (ram, 0x7e942c, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x7e93ec | (unique, 0x10000115, 1) = int_and((ram, 0xdfe680, 1), (const, 0x1, 1)) | (unique, 0x10000115, 1) | (ram, 0xdfe680, 1), (const, 0x1, 1) | inferred |
| 43 | 0x7e93f8 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000148, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000148, 8) | inferred |
| 44 | 0x7e93f8 | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x73, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x73, 4) | inferred |
| 45 | 0x7e93f8 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x73, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x73, 4) | inferred |
| 46 | 0x7e93f8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x73, 4) | inferred |
| 47 | 0x7e93f8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x73, 4) | inferred |
| 48 | 0x7e93f8 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x73, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x73, 4) | inferred |
| 49 | 0x7e93f8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x73, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x73, 4) | inferred |
| 50 | 0x7e93f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x73, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x73, 4) | inferred |
| 51 | 0x7e93f8 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x73, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x73, 4) | inferred |
| 52 | 0x7e93f8 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x73, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x73, 4) | inferred |
| 53 | 0x7e93f8 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x73, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x73, 4) | inferred |
| 54 | 0x7e93f8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x73, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x73, 4) | inferred |
| 55 | 0x7e93f8 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x73, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x73, 4) | inferred |
| 56 | 0x7e93f8 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x73, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x73, 4) | inferred |
| 57 | 0x7e93f8 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x73, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x73, 4) | inferred |
| 58 | 0x7e93f8 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x73, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x73, 4) | inferred |
| 59 | 0x7e93f8 | (unique, 0x10000148, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe680, 8)) | (unique, 0x10000148, 8) | (const, 0x0, 8), (const, 0xdfe680, 8) | inferred |
| 60 | 0x7e93fc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 61 | 0x7e93fc | if ((unique, 0x31500, 1)) goto (ram, 0x7e942c, 1) |  | (ram, 0x7e942c, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x7e9410 | (register, 0x108, 1) = int_equal((ram, 0x9bec60, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x9bec60, 4), (const, 0x2, 4) | inferred |
| 63 | 0x7e9414 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 64 | 0x7e9418 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 65 | 0x7e9418 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000120, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000120, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 66 | 0x7e9418 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002a4, 8) | exact |
| 67 | 0x7e9418 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0x864dd0, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0x864dd0, 8) | inferred |
| 68 | 0x7e9418 | (unique, 0x100002a4, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1a5600, 8) | inferred |
| 69 | 0x7e9428 | (ram, 0x32b5b0, 8)((unique, 0x10000150, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000150, 8) | inferred |
| 70 | 0x7e9428 | (ram, 0xdfe67c, 4) = indirect((register, 0x5000, 4), (const, 0xa0, 4)) | (ram, 0xdfe67c, 4) | (register, 0x5000, 4), (const, 0xa0, 4) | inferred |
| 71 | 0x7e9428 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0xa0, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0xa0, 4) | inferred |
| 72 | 0x7e9428 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa0, 4) | inferred |
| 73 | 0x7e9428 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa0, 4) | inferred |
| 74 | 0x7e9428 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xa0, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xa0, 4) | inferred |
| 75 | 0x7e9428 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xa0, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xa0, 4) | inferred |
| 76 | 0x7e9428 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa0, 4) | inferred |
| 77 | 0x7e9428 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0xa0, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0xa0, 4) | inferred |
| 78 | 0x7e9428 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0xa0, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0xa0, 4) | inferred |
| 79 | 0x7e9428 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0xa0, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0xa0, 4) | inferred |
| 80 | 0x7e9428 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa0, 4) | inferred |
| 81 | 0x7e9428 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0xa0, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0xa0, 4) | inferred |
| 82 | 0x7e9428 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0xa0, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0xa0, 4) | inferred |
| 83 | 0x7e9428 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xa0, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xa0, 4) | inferred |
| 84 | 0x7e9428 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xa0, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xa0, 4) | inferred |
| 85 | 0x7e9428 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe680, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xdfe680, 8) | inferred |
| 86 | 0x7e942c | (ram, 0xdfe67c, 4) = phi((ram, 0xdfe67c, 4), (ram, 0xdfe67c, 4), (ram, 0xdfe67c, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (ram, 0xdfe67c, 4), (ram, 0xdfe67c, 4) | inferred |
| 87 | 0x7e942c | (ram, 0xdfe680, 1) = phi((ram, 0xdfe680, 1), (ram, 0xdfe680, 1), (ram, 0xdfe680, 1)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (ram, 0xdfe680, 1), (ram, 0xdfe680, 1) | inferred |
| 88 | 0x7e942c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 89 | 0x7e942c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 90 | 0x7e942c | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 91 | 0x7e942c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 92 | 0x7e942c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 93 | 0x7e942c | (ram, 0xcd75ec, 2) = phi((ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2) | inferred |
| 94 | 0x7e942c | (ram, 0xcd75ee, 2) = phi((ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2) | inferred |
| 95 | 0x7e942c | (ram, 0xcd75f0, 2) = phi((ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2) | inferred |
| 96 | 0x7e942c | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 97 | 0x7e942c | (ram, 0xdfe650, 8) = phi((ram, 0xdfe650, 8), (ram, 0xdfe650, 8), (ram, 0xdfe650, 8)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (ram, 0xdfe650, 8), (ram, 0xdfe650, 8) | inferred |
| 98 | 0x7e942c | (ram, 0xdfe658, 8) = phi((ram, 0xdfe658, 8), (ram, 0xdfe658, 8), (ram, 0xdfe658, 8)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (ram, 0xdfe658, 8), (ram, 0xdfe658, 8) | inferred |
| 99 | 0x7e942c | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 100 | 0x7e942c | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | inferred |
| 101 | 0x7e9440 | (ram, 0x31da30, 8)((unique, 0x10000128, 8), (ram, 0xdfe67c, 4)) |  | (ram, 0x31da30, 8), (unique, 0x10000128, 8), (ram, 0xdfe67c, 4) | inferred |
| 102 | 0x7e9440 | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0xad, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0xad, 4) | inferred |
| 103 | 0x7e9440 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0xad, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0xad, 4) | inferred |
| 104 | 0x7e9440 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xad, 4) | inferred |
| 105 | 0x7e9440 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xad, 4) | inferred |
| 106 | 0x7e9440 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xad, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xad, 4) | inferred |
| 107 | 0x7e9440 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xad, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xad, 4) | inferred |
| 108 | 0x7e9440 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xad, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xad, 4) | inferred |
| 109 | 0x7e9440 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0xad, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0xad, 4) | inferred |
| 110 | 0x7e9440 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0xad, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0xad, 4) | inferred |
| 111 | 0x7e9440 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0xad, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0xad, 4) | inferred |
| 112 | 0x7e9440 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xad, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xad, 4) | inferred |
| 113 | 0x7e9440 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0xad, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0xad, 4) | inferred |
| 114 | 0x7e9440 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0xad, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0xad, 4) | inferred |
| 115 | 0x7e9440 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xad, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xad, 4) | inferred |
| 116 | 0x7e9440 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xad, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xad, 4) | inferred |
| 117 | 0x7e9440 | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 118 | 0x7e9440 | (unique, 0x10000280, 8) = copy((ram, 0xdfe650, 8)) | (unique, 0x10000280, 8) | (ram, 0xdfe650, 8) | inferred |
| 119 | 0x7e9440 | (unique, 0x10000288, 4) = copy((ram, 0xdfe670, 4)) | (unique, 0x10000288, 4) | (ram, 0xdfe670, 4) | inferred |
| 120 | 0x7e9464 | (ram, 0xdfe670, 4) = copy((const, 0x3, 4)) | (ram, 0xdfe670, 4) | (const, 0x3, 4) | inferred |
| 121 | 0x7e9470 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 122 | 0x7e9470 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 123 | 0x7e9470 | (unique, 0xef00, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (ram, 0xd9b378, 8), (const, 0x80, 8) | inferred |
| 124 | 0x7e9470 | (unique, 0x48500, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x88, 8)) | (unique, 0x48500, 8) | (ram, 0xd9b378, 8), (const, 0x88, 8) | inferred |
| 125 | 0x7e9474 | *((unique, 0x100000c5, 8)) = (ram, 0xdfe658, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c5, 8), (ram, 0xdfe658, 8) | exact |
| 126 | 0x7e9474 | *((unique, 0xc400, 8)) = (unique, 0x10000280, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000280, 8) | exact |
| 127 | 0x7e9474 | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x24a, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x24a, 4) | inferred |
| 128 | 0x7e9474 | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x24b, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x24b, 4) | inferred |
| 129 | 0x7e9474 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x24a, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x24a, 4) | inferred |
| 130 | 0x7e9474 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x24b, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x24b, 4) | inferred |
| 131 | 0x7e9474 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x24a, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x24a, 4) | inferred |
| 132 | 0x7e9474 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x24b, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x24b, 4) | inferred |
| 133 | 0x7e9474 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x24a, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x24a, 4) | inferred |
| 134 | 0x7e9474 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x24b, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x24b, 4) | inferred |
| 135 | 0x7e9474 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x24a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x24a, 4) | inferred |
| 136 | 0x7e9474 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x24b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x24b, 4) | inferred |
| 137 | 0x7e9474 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x24a, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x24a, 4) | inferred |
| 138 | 0x7e9474 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x24b, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x24b, 4) | inferred |
| 139 | 0x7e9474 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x24a, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x24a, 4) | inferred |
| 140 | 0x7e9474 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x24b, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x24b, 4) | inferred |
| 141 | 0x7e9474 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x24a, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x24a, 4) | inferred |
| 142 | 0x7e9474 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x24b, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x24b, 4) | inferred |
| 143 | 0x7e9474 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x24a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x24a, 4) | inferred |
| 144 | 0x7e9474 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x24b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x24b, 4) | inferred |
| 145 | 0x7e9474 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x24a, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x24a, 4) | inferred |
| 146 | 0x7e9474 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x24b, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x24b, 4) | inferred |
| 147 | 0x7e9474 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x24a, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x24a, 4) | inferred |
| 148 | 0x7e9474 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x24b, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x24b, 4) | inferred |
| 149 | 0x7e9474 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x24a, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x24a, 4) | inferred |
| 150 | 0x7e9474 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x24b, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x24b, 4) | inferred |
| 151 | 0x7e9474 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x24a, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x24a, 4) | inferred |
| 152 | 0x7e9474 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x24b, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x24b, 4) | inferred |
| 153 | 0x7e9474 | (unique, 0xc400, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x80, 8)) | (unique, 0xc400, 8) | (ram, 0xd9b378, 8), (const, 0x80, 8) | inferred |
| 154 | 0x7e9474 | (unique, 0x100000c5, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x88, 8)) | (unique, 0x100000c5, 8) | (ram, 0xd9b378, 8), (const, 0x88, 8) | inferred |
| 155 | 0x7e947c | (ram, 0x31d970, 8)((const, 0x0, 8), (const, 0x1, 1)) |  | (ram, 0x31d970, 8), (const, 0x0, 8), (const, 0x1, 1) | inferred |
| 156 | 0x7e947c | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0xce, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0xce, 4) | inferred |
| 157 | 0x7e947c | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0xce, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0xce, 4) | inferred |
| 158 | 0x7e947c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xce, 4) | inferred |
| 159 | 0x7e947c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xce, 4) | inferred |
| 160 | 0x7e947c | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xce, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xce, 4) | inferred |
| 161 | 0x7e947c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xce, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xce, 4) | inferred |
| 162 | 0x7e947c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xce, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xce, 4) | inferred |
| 163 | 0x7e947c | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0xce, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0xce, 4) | inferred |
| 164 | 0x7e947c | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0xce, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0xce, 4) | inferred |
| 165 | 0x7e947c | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0xce, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0xce, 4) | inferred |
| 166 | 0x7e947c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xce, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xce, 4) | inferred |
| 167 | 0x7e947c | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0xce, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0xce, 4) | inferred |
| 168 | 0x7e947c | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0xce, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0xce, 4) | inferred |
| 169 | 0x7e947c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xce, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xce, 4) | inferred |
| 170 | 0x7e947c | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xce, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xce, 4) | inferred |
| 171 | 0x7e948c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 172 | 0x7e94a4 | (unique, 0x3600, 1) = int_less((ram, 0xcd75ec, 2), (const, 0x41, 2)) | (unique, 0x3600, 1) | (ram, 0xcd75ec, 2), (const, 0x41, 2) | inferred |
| 173 | 0x7e94a4 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 174 | 0x7e94a4 | (unique, 0x3b200, 2) = phi((unique, 0x1000029c, 2), (unique, 0x1000029e, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000029c, 2), (unique, 0x1000029e, 2) | inferred |
| 175 | 0x7e94a4 | (register, 0x4050, 2) = copy((const, 0x40, 2)) | (register, 0x4050, 2) | (const, 0x40, 2) | inferred |
| 176 | 0x7e94a4 | (unique, 0x1000029c, 2) = copy((ram, 0xcd75ec, 2)) | (unique, 0x1000029c, 2) | (ram, 0xcd75ec, 2) | inferred |
| 177 | 0x7e94a4 | (unique, 0x1000029e, 2) = copy((register, 0x4050, 2)) | (unique, 0x1000029e, 2) | (register, 0x4050, 2) | inferred |
| 178 | 0x7e94ac | (unique, 0x3600, 1) = int_less((ram, 0xcd75ee, 2), (const, 0x41, 2)) | (unique, 0x3600, 1) | (ram, 0xcd75ee, 2), (const, 0x41, 2) | inferred |
| 179 | 0x7e94ac | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 180 | 0x7e94ac | (register, 0x4058, 1) = subpiece((ram, 0xcd75ee, 2), (const, 0x0, 4)) | (register, 0x4058, 1) | (ram, 0xcd75ee, 2), (const, 0x0, 4) | inferred |
| 181 | 0x7e94ac | (unique, 0x3b200, 1) = copy((const, 0x40, 1)) | (unique, 0x3b200, 1) | (const, 0x40, 1) | inferred |
| 182 | 0x7e94ac | (unique, 0x3b200, 1) = phi((register, 0x4058, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (register, 0x4058, 1), (unique, 0x3b200, 1) | inferred |
| 183 | 0x7e94b4 | (unique, 0x3600, 1) = int_less((ram, 0xcd75f0, 2), (const, 0x41, 2)) | (unique, 0x3600, 1) | (ram, 0xcd75f0, 2), (const, 0x41, 2) | inferred |
| 184 | 0x7e94b4 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 185 | 0x7e94b4 | (register, 0x4040, 1) = subpiece((ram, 0xcd75f0, 2), (const, 0x0, 4)) | (register, 0x4040, 1) | (ram, 0xcd75f0, 2), (const, 0x0, 4) | inferred |
| 186 | 0x7e94b4 | (unique, 0x3b200, 1) = copy((const, 0x40, 1)) | (unique, 0x3b200, 1) | (const, 0x40, 1) | inferred |
| 187 | 0x7e94b4 | (unique, 0x3b200, 1) = phi((register, 0x4040, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (register, 0x4040, 1), (unique, 0x3b200, 1) | inferred |
| 188 | 0x7e94b8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (register, 0x4008, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (u... | inferred |
| 189 | 0x7e94b8 | (register, 0x4008, 1) = subpiece((unique, 0x3b200, 2), (const, 0x0, 4)) | (register, 0x4008, 1) | (unique, 0x3b200, 2), (const, 0x0, 4) | inferred |
| 190 | 0x7e94b8 | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x117, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x117, 4) | inferred |
| 191 | 0x7e94b8 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x117, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x117, 4) | inferred |
| 192 | 0x7e94b8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x117, 4) | inferred |
| 193 | 0x7e94b8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x117, 4) | inferred |
| 194 | 0x7e94b8 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x117, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x117, 4) | inferred |
| 195 | 0x7e94b8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x117, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x117, 4) | inferred |
| 196 | 0x7e94b8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x117, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x117, 4) | inferred |
| 197 | 0x7e94b8 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x117, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x117, 4) | inferred |
| 198 | 0x7e94b8 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x117, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x117, 4) | inferred |
| 199 | 0x7e94b8 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x117, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x117, 4) | inferred |
| 200 | 0x7e94b8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x117, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x117, 4) | inferred |
| 201 | 0x7e94b8 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x117, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x117, 4) | inferred |
| 202 | 0x7e94b8 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x117, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x117, 4) | inferred |
| 203 | 0x7e94b8 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x117, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x117, 4) | inferred |
| 204 | 0x7e94b8 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x117, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x117, 4) | inferred |
| 205 | 0x7e94c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 206 | 0x7e94c8 | (ram, 0x320220, 8)((ram, 0xd9b378, 8), (unique, 0x100002ac, 8), (const, 0x3, 4)) |  | (ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x100002ac, 8), (c... | inferred |
| 207 | 0x7e94c8 | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x125, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x125, 4) | inferred |
| 208 | 0x7e94c8 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x125, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x125, 4) | inferred |
| 209 | 0x7e94c8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x125, 4) | inferred |
| 210 | 0x7e94c8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x125, 4) | inferred |
| 211 | 0x7e94c8 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x125, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x125, 4) | inferred |
| 212 | 0x7e94c8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x125, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x125, 4) | inferred |
| 213 | 0x7e94c8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x125, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x125, 4) | inferred |
| 214 | 0x7e94c8 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x125, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x125, 4) | inferred |
| 215 | 0x7e94c8 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x125, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x125, 4) | inferred |
| 216 | 0x7e94c8 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x125, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x125, 4) | inferred |
| 217 | 0x7e94c8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x125, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x125, 4) | inferred |
| 218 | 0x7e94c8 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x125, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x125, 4) | inferred |
| 219 | 0x7e94c8 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x125, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x125, 4) | inferred |
| 220 | 0x7e94c8 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x125, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x125, 4) | inferred |
| 221 | 0x7e94c8 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x125, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x125, 4) | inferred |
| 222 | 0x7e94c8 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002ac, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 223 | 0x7e94d0 | (register, 0x4000, 4) = (ram, 0x328a70, 8)((ram, 0xd9b378, 8)) | (register, 0x4000, 4) | (ram, 0x328a70, 8), (ram, 0xd9b378, 8) | inferred |
| 224 | 0x7e94d0 | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x129, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x129, 4) | inferred |
| 225 | 0x7e94d0 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x129, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x129, 4) | inferred |
| 226 | 0x7e94d0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x129, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x129, 4) | inferred |
| 227 | 0x7e94d0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x129, 4) | inferred |
| 228 | 0x7e94d0 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x129, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x129, 4) | inferred |
| 229 | 0x7e94d0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x129, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x129, 4) | inferred |
| 230 | 0x7e94d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x129, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x129, 4) | inferred |
| 231 | 0x7e94d0 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x129, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x129, 4) | inferred |
| 232 | 0x7e94d0 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x129, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x129, 4) | inferred |
| 233 | 0x7e94d0 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x129, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x129, 4) | inferred |
| 234 | 0x7e94d0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x129, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x129, 4) | inferred |
| 235 | 0x7e94d0 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x129, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x129, 4) | inferred |
| 236 | 0x7e94d0 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x129, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x129, 4) | inferred |
| 237 | 0x7e94d0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x129, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x129, 4) | inferred |
| 238 | 0x7e94d0 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x129, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x129, 4) | inferred |
| 239 | 0x7e94d0 | (unique, 0x10000268, 8) = copy((ram, 0xd9b378, 8)) | (unique, 0x10000268, 8) | (ram, 0xd9b378, 8) | inferred |
| 240 | 0x7e94d4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 241 | 0x7e94d4 | if ((unique, 0x31500, 1)) goto (ram, 0x7e9534, 1) |  | (ram, 0x7e9534, 1), (unique, 0x31500, 1) | inferred |
| 242 | 0x7e94e8 | (register, 0x5020, 4) = float_mult((ram, 0xdfe67c, 4), (const, 0x3f400000, 4)) | (register, 0x5020, 4) | (ram, 0xdfe67c, 4), (const, 0x3f400000, 4) | inferred |
| 243 | 0x7e94ec | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 244 | 0x7e94ec | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 245 | 0x7e94ec | (unique, 0xef00, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xac, 8)) | (unique, 0xef00, 8) | (ram, 0xd9b378, 8), (const, 0xac, 8) | inferred |
| 246 | 0x7e94ec | (unique, 0x47f00, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xb0, 8)) | (unique, 0x47f00, 8) | (ram, 0xd9b378, 8), (const, 0xb0, 8) | inferred |
| 247 | 0x7e94f0 | *((unique, 0xef00, 8)) = (ram, 0xdfe67c, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xdfe67c, 4) | exact |
| 248 | 0x7e94f0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 249 | 0x7e94f0 | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x148, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x148, 4) | inferred |
| 250 | 0x7e94f0 | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x14a, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x14a, 4) | inferred |
| 251 | 0x7e94f0 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x148, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x148, 4) | inferred |
| 252 | 0x7e94f0 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x14a, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x14a, 4) | inferred |
| 253 | 0x7e94f0 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x148, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x148, 4) | inferred |
| 254 | 0x7e94f0 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x14a, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x14a, 4) | inferred |
| 255 | 0x7e94f0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x148, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x148, 4) | inferred |
| 256 | 0x7e94f0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x14a, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x14a, 4) | inferred |
| 257 | 0x7e94f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x148, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x148, 4) | inferred |
| 258 | 0x7e94f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x14a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x14a, 4) | inferred |
| 259 | 0x7e94f0 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x148, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x148, 4) | inferred |
| 260 | 0x7e94f0 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x14a, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x14a, 4) | inferred |
| 261 | 0x7e94f0 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x148, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x148, 4) | inferred |
| 262 | 0x7e94f0 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x14a, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x14a, 4) | inferred |
| 263 | 0x7e94f0 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x148, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x148, 4) | inferred |
| 264 | 0x7e94f0 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x14a, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x14a, 4) | inferred |
| 265 | 0x7e94f0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x148, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x148, 4) | inferred |
| 266 | 0x7e94f0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x14a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x14a, 4) | inferred |
| 267 | 0x7e94f0 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x148, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x148, 4) | inferred |
| 268 | 0x7e94f0 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x14a, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x14a, 4) | inferred |
| 269 | 0x7e94f0 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x148, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x148, 4) | inferred |
| 270 | 0x7e94f0 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x14a, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x14a, 4) | inferred |
| 271 | 0x7e94f0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x148, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x148, 4) | inferred |
| 272 | 0x7e94f0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x14a, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x14a, 4) | inferred |
| 273 | 0x7e94f0 | (unique, 0xef00, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xac, 8)) | (unique, 0xef00, 8) | (ram, 0xd9b378, 8), (const, 0xac, 8) | inferred |
| 274 | 0x7e94f0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000268, 8), (const, 0xb0, 8)) | (unique, 0x282500, 8) | (unique, 0x10000268, 8), (const, 0xb0, 8) | inferred |
| 275 | 0x7e9504 | (ram, 0xdfe678, 1) = copy((const, 0x1, 1)) | (ram, 0xdfe678, 1) | (const, 0x1, 1) | inferred |
| 276 | 0x7e9508 | (unique, 0x31500, 1) = int_equal((ram, 0xca8925, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xca8925, 1), (const, 0x0, 1) | inferred |
| 277 | 0x7e9508 | if ((unique, 0x31500, 1)) goto (ram, 0x7e9554, 1) |  | (ram, 0x7e9554, 1), (unique, 0x31500, 1) | inferred |
| 278 | 0x7e9510 | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 279 | 0x7e9510 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 280 | 0x7e9510 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 281 | 0x7e9514 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 282 | 0x7e9518 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 283 | 0x7e951c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 284 | 0x7e951c | (unique, 0x3b500, 8) = phi((unique, 0x1000028c, 8), (unique, 0x10000294, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000028c, 8), (unique, 0x10000294, 8) | inferred |
| 285 | 0x7e951c | (unique, 0x1000028c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000028c, 8) | (unique, 0x23700, 8) | inferred |
| 286 | 0x7e951c | (unique, 0x10000294, 8) = copy((unique, 0x100002bc, 8)) | (unique, 0x10000294, 8) | (unique, 0x100002bc, 8) | inferred |
| 287 | 0x7e951c | (unique, 0x100002bc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002bc, 8) | (unique, 0x23700, 8) | inferred |
| 288 | 0x7e9520 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x7e9520 | (unique, 0x10000200, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 290 | 0x7e9520 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 291 | 0x7e9520 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000218, 8), (const, 0x8, 8) | inferred |
| 292 | 0x7e9528 | (unique, 0x10000238, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 293 | 0x7e9528 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 294 | 0x7e9528 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 295 | 0x7e9528 | (unique, 0x10000250, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 296 | 0x7e9528 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 297 | 0x7e9528 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x4, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000258, 8), (const, 0x4, 8) | inferred |
| 298 | 0x7e9528 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 299 | 0x7e9528 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000248, 8) | exact |
| 300 | 0x7e9528 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000260, 8) | exact |
| 301 | 0x7e9530 | branch((ram, 0x7e957c, 1)) |  | (ram, 0x7e957c, 1) | inferred |
| 302 | 0x7e953c | (ram, 0x31d970, 8)((const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31d970, 8), (const, 0x0, 8), (const, 0x0, 1) | inferred |
| 303 | 0x7e953c | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x20f, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x20f, 4) | inferred |
| 304 | 0x7e953c | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x20f, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x20f, 4) | inferred |
| 305 | 0x7e953c | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x20f, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x20f, 4) | inferred |
| 306 | 0x7e953c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x20f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x20f, 4) | inferred |
| 307 | 0x7e953c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x20f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x20f, 4) | inferred |
| 308 | 0x7e953c | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x20f, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x20f, 4) | inferred |
| 309 | 0x7e953c | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x20f, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x20f, 4) | inferred |
| 310 | 0x7e953c | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x20f, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x20f, 4) | inferred |
| 311 | 0x7e953c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x20f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x20f, 4) | inferred |
| 312 | 0x7e953c | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x20f, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x20f, 4) | inferred |
| 313 | 0x7e953c | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x20f, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x20f, 4) | inferred |
| 314 | 0x7e953c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x20f, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x20f, 4) | inferred |
| 315 | 0x7e953c | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x20f, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x20f, 4) | inferred |
| 316 | 0x7e954c | (ram, 0x31da30, 8)((unique, 0x10000130, 8), (const, 0x0, 4)) |  | (ram, 0x31da30, 8), (unique, 0x10000130, 8), (const, 0x0, 4) | inferred |
| 317 | 0x7e954c | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x21a, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x21a, 4) | inferred |
| 318 | 0x7e954c | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x21a, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x21a, 4) | inferred |
| 319 | 0x7e954c | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x21a, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x21a, 4) | inferred |
| 320 | 0x7e954c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x21a, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x21a, 4) | inferred |
| 321 | 0x7e954c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x21a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x21a, 4) | inferred |
| 322 | 0x7e954c | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x21a, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x21a, 4) | inferred |
| 323 | 0x7e954c | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x21a, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x21a, 4) | inferred |
| 324 | 0x7e954c | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x21a, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x21a, 4) | inferred |
| 325 | 0x7e954c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x21a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x21a, 4) | inferred |
| 326 | 0x7e954c | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x21a, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x21a, 4) | inferred |
| 327 | 0x7e954c | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x21a, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x21a, 4) | inferred |
| 328 | 0x7e954c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x21a, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x21a, 4) | inferred |
| 329 | 0x7e954c | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x21a, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x21a, 4) | inferred |
| 330 | 0x7e954c | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 331 | 0x7e9550 | branch((ram, 0x7e95d4, 1)) |  | (ram, 0x7e95d4, 1) | inferred |
| 332 | 0x7e9558 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 333 | 0x7e9558 | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x1ec, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x1ec, 4) | inferred |
| 334 | 0x7e9558 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x1ec, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x1ec, 4) | inferred |
| 335 | 0x7e9558 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1ec, 4) | inferred |
| 336 | 0x7e9558 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1ec, 4) | inferred |
| 337 | 0x7e9558 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x1ec, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x1ec, 4) | inferred |
| 338 | 0x7e9558 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1ec, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1ec, 4) | inferred |
| 339 | 0x7e9558 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ec, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ec, 4) | inferred |
| 340 | 0x7e9558 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x1ec, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x1ec, 4) | inferred |
| 341 | 0x7e9558 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x1ec, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x1ec, 4) | inferred |
| 342 | 0x7e9558 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x1ec, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x1ec, 4) | inferred |
| 343 | 0x7e9558 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1ec, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1ec, 4) | inferred |
| 344 | 0x7e9558 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x1ec, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x1ec, 4) | inferred |
| 345 | 0x7e9558 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x1ec, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x1ec, 4) | inferred |
| 346 | 0x7e9558 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x1ec, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x1ec, 4) | inferred |
| 347 | 0x7e9558 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x1ec, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x1ec, 4) | inferred |
| 348 | 0x7e955c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 349 | 0x7e9568 | (ram, 0x31c100, 8)((unique, 0x100002b4, 8), (unique, 0x23700, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (unique, 0x100002b4, 8), (unique, 0x23700, 8), ... | inferred |
| 350 | 0x7e9568 | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x1f8, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x1f8, 4) | inferred |
| 351 | 0x7e9568 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x1f8, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x1f8, 4) | inferred |
| 352 | 0x7e9568 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1f8, 4) | inferred |
| 353 | 0x7e9568 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1f8, 4) | inferred |
| 354 | 0x7e9568 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x1f8, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x1f8, 4) | inferred |
| 355 | 0x7e9568 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1f8, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1f8, 4) | inferred |
| 356 | 0x7e9568 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f8, 4) | inferred |
| 357 | 0x7e9568 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x1f8, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x1f8, 4) | inferred |
| 358 | 0x7e9568 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x1f8, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x1f8, 4) | inferred |
| 359 | 0x7e9568 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x1f8, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x1f8, 4) | inferred |
| 360 | 0x7e9568 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1f8, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1f8, 4) | inferred |
| 361 | 0x7e9568 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x1f8, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x1f8, 4) | inferred |
| 362 | 0x7e9568 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x1f8, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x1f8, 4) | inferred |
| 363 | 0x7e9568 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x1f8, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x1f8, 4) | inferred |
| 364 | 0x7e9568 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x1f8, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x1f8, 4) | inferred |
| 365 | 0x7e9568 | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 366 | 0x7e9574 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff90, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc0000000, 4) | inferred |
| 367 | 0x7e957c | (ram, 0xdfe67c, 4) = phi((ram, 0xdfe67c, 4), (ram, 0xdfe67c, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (ram, 0xdfe67c, 4) | inferred |
| 368 | 0x7e957c | (ram, 0xdfe680, 1) = phi((ram, 0xdfe680, 1), (ram, 0xdfe680, 1)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (ram, 0xdfe680, 1) | inferred |
| 369 | 0x7e957c | (stack, 0xffffffffffffff88, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 370 | 0x7e957c | (stack, 0xffffffffffffff90, 4) = phi((unique, 0x48f00, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x48f00, 4), (register, 0x5000, 4) | inferred |
| 371 | 0x7e957c | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 372 | 0x7e957c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 373 | 0x7e957c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 374 | 0x7e957c | (ram, 0xcd75ec, 2) = phi((ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2) | inferred |
| 375 | 0x7e957c | (ram, 0xcd75ee, 2) = phi((ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2) | inferred |
| 376 | 0x7e957c | (ram, 0xcd75f0, 2) = phi((ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2) | inferred |
| 377 | 0x7e957c | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 378 | 0x7e957c | (ram, 0xdfe650, 8) = phi((ram, 0xdfe650, 8), (ram, 0xdfe650, 8)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (ram, 0xdfe650, 8) | inferred |
| 379 | 0x7e957c | (ram, 0xdfe658, 8) = phi((ram, 0xdfe658, 8), (ram, 0xdfe658, 8)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (ram, 0xdfe658, 8) | inferred |
| 380 | 0x7e957c | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 381 | 0x7e957c | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | inferred |
| 382 | 0x7e957c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 383 | 0x7e9580 | (ram, 0x3200b0, 8)((unique, 0x100002c4, 8)) |  | (ram, 0x3200b0, 8), (unique, 0x100002c4, 8) | inferred |
| 384 | 0x7e9580 | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x188, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x188, 4) | inferred |
| 385 | 0x7e9580 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x188, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x188, 4) | inferred |
| 386 | 0x7e9580 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x188, 4) | inferred |
| 387 | 0x7e9580 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x188, 4) | inferred |
| 388 | 0x7e9580 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x188, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x188, 4) | inferred |
| 389 | 0x7e9580 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x188, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x188, 4) | inferred |
| 390 | 0x7e9580 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x188, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x188, 4) | inferred |
| 391 | 0x7e9580 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x188, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x188, 4) | inferred |
| 392 | 0x7e9580 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x188, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x188, 4) | inferred |
| 393 | 0x7e9580 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x188, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x188, 4) | inferred |
| 394 | 0x7e9580 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x188, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x188, 4) | inferred |
| 395 | 0x7e9580 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x188, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x188, 4) | inferred |
| 396 | 0x7e9580 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x188, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x188, 4) | inferred |
| 397 | 0x7e9580 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x188, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x188, 4) | inferred |
| 398 | 0x7e9580 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x188, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x188, 4) | inferred |
| 399 | 0x7e9580 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002c4, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 400 | 0x7e9584 | (ram, 0x31d4e0, 8)() |  | (ram, 0x31d4e0, 8) | inferred |
| 401 | 0x7e9584 | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x18a, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x18a, 4) | inferred |
| 402 | 0x7e9584 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x18a, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x18a, 4) | inferred |
| 403 | 0x7e9584 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x18a, 4) | inferred |
| 404 | 0x7e9584 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x18a, 4) | inferred |
| 405 | 0x7e9584 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x18a, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x18a, 4) | inferred |
| 406 | 0x7e9584 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x18a, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x18a, 4) | inferred |
| 407 | 0x7e9584 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x18a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x18a, 4) | inferred |
| 408 | 0x7e9584 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x18a, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x18a, 4) | inferred |
| 409 | 0x7e9584 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x18a, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x18a, 4) | inferred |
| 410 | 0x7e9584 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x18a, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x18a, 4) | inferred |
| 411 | 0x7e9584 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x18a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x18a, 4) | inferred |
| 412 | 0x7e9584 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x18a, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x18a, 4) | inferred |
| 413 | 0x7e9584 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x18a, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x18a, 4) | inferred |
| 414 | 0x7e9584 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x18a, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x18a, 4) | inferred |
| 415 | 0x7e9584 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x18a, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x18a, 4) | inferred |
| 416 | 0x7e9588 | (ram, 0x32cdf0, 8)() |  | (ram, 0x32cdf0, 8) | inferred |
| 417 | 0x7e9588 | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x18c, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x18c, 4) | inferred |
| 418 | 0x7e9588 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x18c, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x18c, 4) | inferred |
| 419 | 0x7e9588 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x18c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x18c, 4) | inferred |
| 420 | 0x7e9588 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x18c, 4) | inferred |
| 421 | 0x7e9588 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x18c, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x18c, 4) | inferred |
| 422 | 0x7e9588 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x18c, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x18c, 4) | inferred |
| 423 | 0x7e9588 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x18c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x18c, 4) | inferred |
| 424 | 0x7e9588 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x18c, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x18c, 4) | inferred |
| 425 | 0x7e9588 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x18c, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x18c, 4) | inferred |
| 426 | 0x7e9588 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x18c, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x18c, 4) | inferred |
| 427 | 0x7e9588 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x18c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x18c, 4) | inferred |
| 428 | 0x7e9588 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x18c, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x18c, 4) | inferred |
| 429 | 0x7e9588 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x18c, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x18c, 4) | inferred |
| 430 | 0x7e9588 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x18c, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x18c, 4) | inferred |
| 431 | 0x7e9588 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x18c, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x18c, 4) | inferred |
| 432 | 0x7e9590 | (ram, 0x31b8d0, 8)((const, 0x0, 1)) |  | (ram, 0x31b8d0, 8), (const, 0x0, 1) | inferred |
| 433 | 0x7e9590 | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x190, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x190, 4) | inferred |
| 434 | 0x7e9590 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x190, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x190, 4) | inferred |
| 435 | 0x7e9590 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x190, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x190, 4) | inferred |
| 436 | 0x7e9590 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x190, 4) | inferred |
| 437 | 0x7e9590 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x190, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x190, 4) | inferred |
| 438 | 0x7e9590 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x190, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x190, 4) | inferred |
| 439 | 0x7e9590 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x190, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x190, 4) | inferred |
| 440 | 0x7e9590 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x190, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x190, 4) | inferred |
| 441 | 0x7e9590 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x190, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x190, 4) | inferred |
| 442 | 0x7e9590 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x190, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x190, 4) | inferred |
| 443 | 0x7e9590 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x190, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x190, 4) | inferred |
| 444 | 0x7e9590 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x190, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x190, 4) | inferred |
| 445 | 0x7e9590 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x190, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x190, 4) | inferred |
| 446 | 0x7e9590 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x190, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x190, 4) | inferred |
| 447 | 0x7e9590 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x190, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x190, 4) | inferred |
| 448 | 0x7e9594 | (ram, 0x3232e0, 8)() |  | (ram, 0x3232e0, 8) | inferred |
| 449 | 0x7e9594 | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x192, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x192, 4) | inferred |
| 450 | 0x7e9594 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x192, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x192, 4) | inferred |
| 451 | 0x7e9594 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x192, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x192, 4) | inferred |
| 452 | 0x7e9594 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x192, 4) | inferred |
| 453 | 0x7e9594 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x192, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x192, 4) | inferred |
| 454 | 0x7e9594 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x192, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x192, 4) | inferred |
| 455 | 0x7e9594 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x192, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x192, 4) | inferred |
| 456 | 0x7e9594 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x192, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x192, 4) | inferred |
| 457 | 0x7e9594 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x192, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x192, 4) | inferred |
| 458 | 0x7e9594 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x192, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x192, 4) | inferred |
| 459 | 0x7e9594 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x192, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x192, 4) | inferred |
| 460 | 0x7e9594 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x192, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x192, 4) | inferred |
| 461 | 0x7e9594 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x192, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x192, 4) | inferred |
| 462 | 0x7e9594 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x192, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x192, 4) | inferred |
| 463 | 0x7e9594 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x192, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x192, 4) | inferred |
| 464 | 0x7e959c | (ram, 0xdfe678, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe678, 1) | (const, 0x0, 1) | inferred |
| 465 | 0x7e95a0 | (ram, 0x32def0, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x32def0, 8), (ram, 0xd9b378, 8) | inferred |
| 466 | 0x7e95a0 | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x19a, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x19a, 4) | inferred |
| 467 | 0x7e95a0 | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x19a, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x19a, 4) | inferred |
| 468 | 0x7e95a0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x19a, 4) | inferred |
| 469 | 0x7e95a0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x19a, 4) | inferred |
| 470 | 0x7e95a0 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x19a, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x19a, 4) | inferred |
| 471 | 0x7e95a0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x19a, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x19a, 4) | inferred |
| 472 | 0x7e95a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x19a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x19a, 4) | inferred |
| 473 | 0x7e95a0 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x19a, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x19a, 4) | inferred |
| 474 | 0x7e95a0 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x19a, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x19a, 4) | inferred |
| 475 | 0x7e95a0 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x19a, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x19a, 4) | inferred |
| 476 | 0x7e95a0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x19a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x19a, 4) | inferred |
| 477 | 0x7e95a0 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x19a, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x19a, 4) | inferred |
| 478 | 0x7e95a0 | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x19a, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x19a, 4) | inferred |
| 479 | 0x7e95a0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x19a, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x19a, 4) | inferred |
| 480 | 0x7e95a0 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x19a, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x19a, 4) | inferred |
| 481 | 0x7e95ac | (ram, 0x31d970, 8)((const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31d970, 8), (const, 0x0, 8), (const, 0x0, 1) | inferred |
| 482 | 0x7e95ac | (ram, 0xdfe67c, 4) = indirect((ram, 0xdfe67c, 4), (const, 0x19f, 4)) | (ram, 0xdfe67c, 4) | (ram, 0xdfe67c, 4), (const, 0x19f, 4) | inferred |
| 483 | 0x7e95ac | (ram, 0xdfe680, 1) = indirect((ram, 0xdfe680, 1), (const, 0x19f, 4)) | (ram, 0xdfe680, 1) | (ram, 0xdfe680, 1), (const, 0x19f, 4) | inferred |
| 484 | 0x7e95ac | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x19f, 4) | inferred |
| 485 | 0x7e95ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x19f, 4) | inferred |
| 486 | 0x7e95ac | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x19f, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x19f, 4) | inferred |
| 487 | 0x7e95ac | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x19f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x19f, 4) | inferred |
| 488 | 0x7e95ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x19f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x19f, 4) | inferred |
| 489 | 0x7e95ac | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x19f, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x19f, 4) | inferred |
| 490 | 0x7e95ac | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x19f, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x19f, 4) | inferred |
| 491 | 0x7e95ac | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x19f, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x19f, 4) | inferred |
| 492 | 0x7e95ac | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x19f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x19f, 4) | inferred |
| 493 | 0x7e95ac | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x19f, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x19f, 4) | inferred |
| 494 | 0x7e95ac | (ram, 0xdfe658, 8) = indirect((ram, 0xdfe658, 8), (const, 0x19f, 4)) | (ram, 0xdfe658, 8) | (ram, 0xdfe658, 8), (const, 0x19f, 4) | inferred |
| 495 | 0x7e95ac | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x19f, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x19f, 4) | inferred |
| 496 | 0x7e95ac | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x19f, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x19f, 4) | inferred |
| 497 | 0x7e95ac | (unique, 0x10000270, 8) = copy((ram, 0xd9b378, 8)) | (unique, 0x10000270, 8) | (ram, 0xd9b378, 8) | inferred |
| 498 | 0x7e95bc | *((unique, 0xef00, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48400, 8) | exact |
| 499 | 0x7e95bc | *((unique, 0x74100, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x48700, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9380\n0x7e93b0"]
    BB1["Block 1\n0x7e93b4\n0x7e93c0"]
    BB2["Block 2\n0x7e93c4\n0x7e93cc"]
    BB3["Block 3\n0x7e93d0\n0x7e93dc"]
    BB4["Block 4\n0x7e93e0\n0x7e93ec"]
    BB5["Block 5\n0x7e93f0\n0x7e93fc"]
    BB6["Block 6\n0x7e9400\n0x7e9428"]
    BB7["Block 7\n0x7e942c\n0x7e94a4"]
    BB8["Block 8\n0x7e94a4\n0x7e94a4"]
    BB9["Block 9\n0x7e94a4\n0x7e94ac"]
    BB10["Block 10\n0x7e94ac\n0x7e94ac"]
    BB11["Block 11\n0x7e94ac\n0x7e94b4"]
    BB12["Block 12\n0x7e94b4\n0x7e94b4"]
    BB13["Block 13\n0x7e94b4\n0x7e94d4"]
    BB14["Block 14\n0x7e9534\n0x7e9550"]
    BB15["Block 15\n0x7e94d8\n0x7e9508"]
    BB16["Block 16\n0x7e9554\n0x7e9578"]
    BB17["Block 17\n0x7e950c\n0x7e951c"]
    BB18["Block 18\n0x7e951c\n0x7e951c"]
    BB19["Block 19\n0x7e951c\n0x7e9530"]
    BB20["Block 20\n0x7e957c\n0x7e95d0"]
    BB21["Block 21\n0x7e95d4\n0x7e95f0"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e9380 | 0x7e93b0 | 0 | 2 |
| 1 | 0x7e93b4 | 0x7e93c0 | 1 | 2 |
| 2 | 0x7e93c4 | 0x7e93cc | 1 | 2 |
| 3 | 0x7e93d0 | 0x7e93dc | 1 | 2 |
| 4 | 0x7e93e0 | 0x7e93ec | 1 | 2 |
| 5 | 0x7e93f0 | 0x7e93fc | 1 | 2 |
| 6 | 0x7e9400 | 0x7e9428 | 1 | 1 |
| 7 | 0x7e942c | 0x7e94a4 | 3 | 2 |
| 8 | 0x7e94a4 | 0x7e94a4 | 1 | 1 |
| 9 | 0x7e94a4 | 0x7e94ac | 2 | 2 |
| 10 | 0x7e94ac | 0x7e94ac | 1 | 1 |
| 11 | 0x7e94ac | 0x7e94b4 | 2 | 2 |
| 12 | 0x7e94b4 | 0x7e94b4 | 1 | 1 |
| 13 | 0x7e94b4 | 0x7e94d4 | 2 | 2 |
| 14 | 0x7e9534 | 0x7e9550 | 1 | 1 |
| 15 | 0x7e94d8 | 0x7e9508 | 1 | 2 |
| 16 | 0x7e9554 | 0x7e9578 | 1 | 1 |
| 17 | 0x7e950c | 0x7e951c | 1 | 2 |
| 18 | 0x7e951c | 0x7e951c | 1 | 1 |
| 19 | 0x7e951c | 0x7e9530 | 2 | 1 |
| 20 | 0x7e957c | 0x7e95d0 | 2 | 1 |
| 21 | 0x7e95d4 | 0x7e95f0 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9380\n0x7e93b3"]
    BB1["Block 1\n0x7e93b4\n0x7e93c3"]
    BB2["Block 2\n0x7e93c4\n0x7e93cf"]
    BB3["Block 3\n0x7e93d0\n0x7e93df"]
    BB4["Block 4\n0x7e93e0\n0x7e93ef"]
    BB5["Block 5\n0x7e93f0\n0x7e93ff"]
    BB6["Block 6\n0x7e9400\n0x7e942b"]
    BB7["Block 7\n0x7e942c\n0x7e94d7"]
    BB8["Block 8\n0x7e94d8\n0x7e950b"]
    BB9["Block 9\n0x7e950c\n0x7e9533"]
    BB10["Block 10\n0x7e9534\n0x7e9553"]
    BB11["Block 11\n0x7e9554\n0x7e957b"]
    BB12["Block 12\n0x7e957c\n0x7e95d3"]
    BB13["Block 13\n0x7e95d4\n0x7e95f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e9380 | 0x7e93b3 | 13 |
| 1 | 0x7e93b4 | 0x7e93c3 | 4 |
| 2 | 0x7e93c4 | 0x7e93cf | 3 |
| 3 | 0x7e93d0 | 0x7e93df | 4 |
| 4 | 0x7e93e0 | 0x7e93ef | 4 |
| 5 | 0x7e93f0 | 0x7e93ff | 4 |
| 6 | 0x7e9400 | 0x7e942b | 11 |
| 7 | 0x7e942c | 0x7e94d7 | 43 |
| 8 | 0x7e94d8 | 0x7e950b | 13 |
| 9 | 0x7e950c | 0x7e9533 | 10 |
| 10 | 0x7e9534 | 0x7e9553 | 8 |
| 11 | 0x7e9554 | 0x7e957b | 10 |
| 12 | 0x7e957c | 0x7e95d3 | 22 |
| 13 | 0x7e95d4 | 0x7e95f3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e8e6c, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x31da30, 8) |
| global_write | addr: (unique, 0x100000c5, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| call_arg | callee: (ram, 0x31d970, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x320220, 8) |
| call_arg | callee: (ram, 0x328a70, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x31d970, 8) |
| call_arg | callee: (ram, 0x31da30, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x3200b0, 8) |
| call_arg | callee: (ram, 0x31d4e0, 8) |
| call_arg | callee: (ram, 0x32cdf0, 8) |
| call_arg | callee: (ram, 0x31b8d0, 8) |
| call_arg | callee: (ram, 0x3232e0, 8) |
| call_arg | callee: (ram, 0x32def0, 8) |
| call_arg | callee: (ram, 0x31d970, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x31da30, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderReflections["RenderReflections"]
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> RenderReflections
    CreateBuffer_callee["CreateBuffer"]
    RenderReflections -->|"call"| CreateBuffer_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RenderReflections -->|"call"| FindPlayerPed_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    RenderReflections -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    RenderReflections -->|"call"| __cxa_guard_release_callee
    SetToSphereMap_callee["SetToSphereMap"]
    RenderReflections -->|"call"| SetToSphereMap_callee
    emu_SetRenderingSphere_callee["emu_SetRenderingSphere"]
    RenderReflections -->|"call"| emu_SetRenderingSphere_callee
    CRGBA_callee["CRGBA"]
    RenderReflections -->|"call"| CRGBA_callee
    RwCameraClear_callee["RwCameraClear"]
    RenderReflections -->|"call"| RwCameraClear_callee
    RsCameraBeginUpdate_callee["RsCameraBeginUpdate"]
    RenderReflections -->|"call"| RsCameraBeginUpdate_callee
    emu_SetRenderingSphere_callee["emu_SetRenderingSphere"]
    RenderReflections -->|"call"| emu_SetRenderingSphere_callee
    SetToSphereMap_callee["SetToSphereMap"]
    RenderReflections -->|"call"| SetToSphereMap_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RenderReflections -->|"call"| FindPlayerPed_callee
    GetBonePosition_callee["GetBonePosition"]
    RenderReflections -->|"call"| GetBonePosition_callee
    emu_SetCameraPosition_callee["emu_SetCameraPosition"]
    RenderReflections -->|"call"| emu_SetCameraPosition_callee
    DefinedState_callee["DefinedState"]
    RenderReflections -->|"call"| DefinedState_callee
    ConstructReflectionList_callee["ConstructReflectionList"]
    RenderReflections -->|"call"| ConstructReflectionList_callee
    RenderScene_callee["RenderScene"]
    RenderReflections -->|"call"| RenderScene_callee
    Render_callee["Render"]
    RenderReflections -->|"call"| Render_callee
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    RenderReflections -->|"call"| RwCameraEndUpdate_callee
    emu_SetRenderingSphere_callee["emu_SetRenderingSphere"]
    RenderReflections -->|"call"| emu_SetRenderingSphere_callee
    SetToSphereMap_callee["SetToSphereMap"]
    RenderReflections -->|"call"| SetToSphereMap_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderReflections` | `CMirrors` | `0x32d2a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateBuffer` | `CMirrors` | `0x7e8e6c` | `0x7e93b4` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7e93c8` | No | Yes | FindPlayerPed |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x7e93f8` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x7e9428` | No | Yes | __cxa_guard_release |
| `SetToSphereMap` | `CCamera` | `0x31da30` | `0x7e9440` | No | Yes | SetToSphereMap |
| `emu_SetRenderingSphere` | `—` | `0x31d970` | `0x7e947c` | No | Yes | emu_SetRenderingSphere |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7e94b8` | No | Yes | CRGBA |
| `RwCameraClear` | `—` | `0x320220` | `0x7e94c8` | No | Yes | RwCameraClear |
| `RsCameraBeginUpdate` | `—` | `0x328a70` | `0x7e94d0` | No | Yes | RsCameraBeginUpdate |
| `emu_SetRenderingSphere` | `—` | `0x31d970` | `0x7e953c` | No | Yes | emu_SetRenderingSphere |
| `SetToSphereMap` | `CCamera` | `0x31da30` | `0x7e954c` | No | Yes | SetToSphereMap |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7e9558` | No | Yes | FindPlayerPed |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x7e9568` | No | Yes | GetBonePosition |
| `emu_SetCameraPosition` | `—` | `0x3200b0` | `0x7e9580` | No | Yes | emu_SetCameraPosition |
| `DefinedState` | `—` | `0x31d4e0` | `0x7e9584` | No | Yes | DefinedState |
| `ConstructReflectionList` | `CRenderer` | `0x32cdf0` | `0x7e9588` | No | Yes | ConstructReflectionList |
| `RenderScene` | `—` | `0x31b8d0` | `0x7e9590` | No | Yes | RenderScene |
| `Render` | `CBirds` | `0x3232e0` | `0x7e9594` | No | Yes | Render |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x7e95a0` | No | Yes | RwCameraEndUpdate |
| `emu_SetRenderingSphere` | `—` | `0x31d970` | `0x7e95ac` | No | Yes | emu_SetRenderingSphere |
| `SetToSphereMap` | `CCamera` | `0x31da30` | `0x7e95c8` | No | Yes | SetToSphereMap |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947a00` | — | — | DATA | No | Yes |
| `0x32d2ac` | CMirrors::RenderReflections | CMirrors | COMPUTED_CALL | Yes | Yes |
| `0x886d40` | — | — | INDIRECTION | No | Yes |
| `0x90c968` | — | — | DATA | No | Yes |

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

