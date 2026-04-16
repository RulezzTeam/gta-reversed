# Function: `FrontendIdle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d92c4` |
| **Signature** | `void FrontendIdle(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x5d92c4` .. `0x5d93f3` |

## Function Metadata

**Comment:**

Main.cpp:4658
DWARF DIE: 9f95c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d92c4
 * Signature: void FrontendIdle(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalculateAspectRatio @ 0x31deb0 | CDraw
 * CALLEE: Update @ 0x321fd0 | CTimer
 * CALLEE: SetRecipNearClip @ 0x3272e0 | CSprite2d
 * CALLEE: InitPerFrame @ 0x324930 | CSprite2d
 * CALLEE: InitPerFrame @ 0x329900 | CFont
 * CALLEE: UpdatePads @ 0x3207a0 | CPad
 * CALLEE: Update @ 0x3196b0 | MobileMenu
 * CALLEE: OS_ThreadSleep @ 0x322b90 | (global)
 * CALLEE: NeedsAmazonDownload @ 0x328780 | (global)
 * CALLEE: Service @ 0x32ed30 | CAudioEngine
 * CALLEE: tanf @ 0x322df0 | <EXTERNAL>
 * CALLEE: CameraSize @ 0x32f3b0 | (global)
 * CALLEE: SetRenderWareCamera @ 0x321c90 | CVisibilityPlugins
 * CALLEE: RwCameraClear @ 0x320220 | (global)
 * CALLEE: RsCameraBeginUpdate @ 0x328a70 | (global)
 * CALLEE: DefinedState @ 0x31d4e0 | (global)
 * CALLEE: Render @ 0x32be70 | MobileMenu
 * CALLEE: SecuromStateDisplay @ 0x327a30 | (global)
 * CALLEE: DoFade @ 0x5d7e98 | (global)
 * CALLEE: DrawAfterFade @ 0x32aad0 | CHud
 * CALLEE: TemporaryFPSVisualization @ 0x5d8b34 | (global)
 * CALLEE: emu_GammaSet @ 0x31e2f0 | (global)
 * CALLEE: Display @ 0x319390 | CMessages
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: Render @ 0x32e200 | CCredits
 * CALLEE: DebugDisplayTextBuffer @ 0x32bbc0 | CDebug
 * CALLEE: FlushObrsPrintfs @ 0x32e440 | (global)
 * CALLEE: RwCameraEndUpdate @ 0x32def0 | (global)
 * CALLEE: RsCameraShowRaster @ 0x31e410 | (global)
 * TYPE: float | float
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Main.cpp:4658
   DWARF DIE: 9f95c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FrontendIdle(void)

{
  bool bVar1;
  RwBool RVar2;
  float viewWindow;
  
                    /* Unresolved local var: float ViewWindow@[???] */
  CDraw::CalculateAspectRatio();
  CTimer::Update();
  CSprite2d::SetRecipNearClip();
  CSprite2d::InitPerFrame();
  CFont::InitPerFrame();
  CPad::UpdatePads();
  MobileMenu::Update(&gMobileMenu);
  if (RsGlobal.quit == 0) {
    OS_ThreadSleep(16000);
    bVar1 = NeedsAmazonDownload();
    if (!bVar1) {
      CAudioEngine::Service(&AudioEngine);
    }
                    /* Begin: inline float GetFOV(void) */
    viewWindow = tanf(CDraw::ms_fFOV * 0.008726646);
                    /* Begin: inline float GetAspectRatio(void) */
    CameraSize(Scene.camera,(RwRect *)0x0,viewWindow,CDraw::ms_fAspectRatio);
    CVisibilityPlugins::SetRenderWareCamera(Scene.camera);
    RwCameraClear(Scene.camera,&gColourTop.super_RwRGBA,2);
    RVar2 = RsCameraBeginUpdate(Scene.camera);
    if (RVar2 != 0) {
      DefinedState();
      MobileMenu::Render(&gMobileMenu);
      SecuromStateDisplay();
      DoFade();
                    /* Begin: inline void Render2dStuffAfterFade(void) */
      CHud::DrawAfterFade();
      TemporaryFPSVisualization();
      emu_GammaSet('\x01');
      CMessages::Display('\0');
      CFont::RenderFontBuffer();
      CCredits::Render();
      emu_GammaSet('\0');
      CFont::RenderFontBuffer();
                    /* Begin: inline void DoRWStuffEndOfFrame(bool fromIdle) */
      CDebug::DebugDisplayTextBuffer();
      FlushObrsPrintfs();
      RwCameraEndUpdate(Scene.camera);
      RsCameraShowRaster(Scene.camera);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d92d0` | **CALL** | `` | `(ram, 0x31deb0, 8)` | Direct function call |
| 1 | `0x5d92d0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5d92d0` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5d92d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d92d0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5d92d4` | **CALL** | `` | `(ram, 0x321fd0, 8)` | Direct function call |
| 6 | `0x5d92d4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5d92d4` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d92d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d92d4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5d92d8` | **CALL** | `` | `(ram, 0x3272e0, 8)` | Direct function call |
| 11 | `0x5d92d8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5d92d8` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5d92d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5d92d8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d92dc` | **CALL** | `` | `(ram, 0x324930, 8)` | Direct function call |
| 16 | `0x5d92dc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d92dc` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5d92dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d92dc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d92e0` | **CALL** | `` | `(ram, 0x329900, 8)` | Direct function call |
| 21 | `0x5d92e0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5d92e0` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d92e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d92e0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5d92e4` | **CALL** | `` | `(ram, 0x3207a0, 8)` | Direct function call |
| 26 | `0x5d92e4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5d92e4` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5d92e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5d92e4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d92f0` | **CALL** | `` | `(ram, 0x3196b0, 8), (unique, 0x10000119, 8)` | Direct function call |
| 31 | `0x5d92f0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5d92f0` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5d92f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5d92f0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5d92f0` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5d9300` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9b334, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x5d9300` | **CBRANCH** | `` | `(ram, 0x5d9310, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5d9304` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5d9304` | **MULTIEQUAL** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5d9304` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5d9304` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5d930c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x5d930c` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 44 | `0x5d930c` | **COPY** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4)` | Direct copy/assignment of a value |
| 45 | `0x5d930c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 46 | `0x5d930c` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |
| 47 | `0x5d9314` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x3e80, 4)` | Direct function call |
| 48 | `0x5d9314` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5d9314` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5d9314` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5d9314` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5d9318` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 53 | `0x5d9318` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5d9318` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5d9318` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5d9318` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5d931c` | **CBRANCH** | `` | `(ram, 0x5d932c, 1), (unique, 0x10000117, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5d931c` | **BOOL_NEGATE** | `(unique, 0x10000117, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 59 | `0x5d9328` | **CALL** | `` | `(ram, 0x32ed30, 8), (unique, 0x10000129, 8)` | Direct function call |
| 60 | `0x5d9328` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d9328` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5d9328` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5d9328` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5d9328` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5d932c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5d932c` | **MULTIEQUAL** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5d932c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5d932c` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5d9340` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98e6bc, 4), (const, 0x3c0efa35, 4)` | Floating-point multiplication |
| 70 | `0x5d9344` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322df0, 8), (register, 0x5000, 4)` | Direct function call |
| 71 | `0x5d9344` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5d9344` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5d9344` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5d9344` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d9364` | **CALL** | `` | `(ram, 0x32f3b0, 8), (ram, 0xd9b378, 8), (const, 0x0, 8), (register, 0...` | Direct function call |
| 76 | `0x5d9364` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5d9364` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5d9364` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5d9364` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5d936c` | **CALL** | `` | `(ram, 0x321c90, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 81 | `0x5d936c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5d936c` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5d936c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5d936c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5d9380` | **CALL** | `` | `(ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x10000139, 8), (con...` | Direct function call |
| 86 | `0x5d9380` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5d9380` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5d9380` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5d9380` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5d9380` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0xcc2780, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5d9380` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x5d9388` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328a70, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 93 | `0x5d9388` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5d9388` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5d9388` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5d9388` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5d938c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x5d938c` | **CBRANCH** | `` | `(ram, 0x5d9304, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x5d9390` | **CALL** | `` | `(ram, 0x31d4e0, 8)` | Direct function call |
| 100 | `0x5d9390` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5d9390` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5d9390` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5d9390` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5d939c` | **CALL** | `` | `(ram, 0x32be70, 8), (unique, 0x10000121, 8)` | Direct function call |
| 105 | `0x5d939c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5d939c` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5d939c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5d939c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5d939c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5d93a0` | **CALL** | `` | `(ram, 0x327a30, 8)` | Direct function call |
| 111 | `0x5d93a0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5d93a0` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5d93a0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5d93a0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5d93a4` | **CALL** | `` | `(ram, 0x5d7e98, 8)` | Direct function call |
| 116 | `0x5d93a4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5d93a4` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5d93a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5d93a4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5d93a8` | **CALL** | `` | `(ram, 0x32aad0, 8)` | Direct function call |
| 121 | `0x5d93a8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5d93a8` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5d93a8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5d93a8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5d93ac` | **CALL** | `` | `(ram, 0x5d8b34, 8)` | Direct function call |
| 126 | `0x5d93ac` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5d93ac` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5d93ac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5d93ac` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5d93b4` | **CALL** | `` | `(ram, 0x31e2f0, 8), (const, 0x1, 1)` | Direct function call |
| 131 | `0x5d93b4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5d93b4` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5d93b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5d93b4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5d93bc` | **CALL** | `` | `(ram, 0x319390, 8), (const, 0x0, 1)` | Direct function call |
| 136 | `0x5d93bc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5d93bc` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5d93bc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5d93bc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5d93c0` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 141 | `0x5d93c0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5d93c0` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5d93c0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5d93c0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5d93c4` | **CALL** | `` | `(ram, 0x32e200, 8)` | Direct function call |
| 146 | `0x5d93c4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5d93c4` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5d93c4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5d93c4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5d93cc` | **CALL** | `` | `(ram, 0x31e2f0, 8), (const, 0x0, 1)` | Direct function call |
| 151 | `0x5d93cc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5d93cc` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5d93cc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5d93cc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5d93d0` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 156 | `0x5d93d0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5d93d0` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5d93d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5d93d0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5d93d4` | **CALL** | `` | `(ram, 0x32bbc0, 8)` | Direct function call |
| 161 | `0x5d93d4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5d93d4` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5d93d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5d93d4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5d93d8` | **CALL** | `` | `(ram, 0x32e440, 8)` | Direct function call |
| 166 | `0x5d93d8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5d93d8` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5d93d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5d93d8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5d93e0` | **CALL** | `` | `(ram, 0x32def0, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 171 | `0x5d93e0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5d93e0` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5d93e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5d93e0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5d93f0` | **CALL** | `` | `(ram, 0x31e410, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 176 | `0x5d93f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 177 | `0x5d93f0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5d93f0` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 179 | `0x5d93f0` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5d93f0` | **COPY** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4)` | Direct copy/assignment of a value |
| 181 | `0x5d93f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5d93f0` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 183 | `0x5d93f0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5d93f0` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| viewWindow | (register, 0x5000, 4) | ? | — | 89 | 106 | 17 |
| RVar2 | (register, 0x4000, 4) | ? | — | 122 | 123 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 56 | 1028 | 972 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 377 | Edges: 376

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d92c4 | — |
| block_1 | BlockNode | B1 | 0x5d9310 | — |
| block_2 | BlockNode | B2 | 0x5d9320 | — |
| block_3 | BlockNode | B3 | 0x5d932c | — |
| block_4 | BlockNode | B4 | 0x5d9390 | — |
| block_5 | BlockNode | B5 | 0x5d9304 | — |
| stmt_0 | StmtNode | call | 0x5d92d0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31deb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d92d0 | 1 |
| expr_3 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d92d0 | 2 |
| expr_5 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d92d0 | 3 |
| expr_7 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x11, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d92d0 | 4 |
| expr_9 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x11, 4) | — | — |
| stmt_10 | StmtNode | call | 0x5d92d4 | 5 |
| expr_11 | ExprNode | None (ram, 0x321fd0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d92d4 | 6 |
| expr_13 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x13, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d92d4 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x13, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d92d4 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x13, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d92d4 | 9 |
| expr_19 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x13, 4) | — | — |
| stmt_20 | StmtNode | call | 0x5d92d8 | 10 |
| expr_21 | ExprNode | None (ram, 0x3272e0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d92d8 | 11 |
| expr_23 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x15, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d92d8 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x15, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d92d8 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x15, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d92d8 | 14 |
| expr_29 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x15, 4) | — | — |
| stmt_30 | StmtNode | call | 0x5d92dc | 15 |
| expr_31 | ExprNode | None (ram, 0x324930, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d92dc | 16 |
| expr_33 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x17, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d92dc | 17 |
| expr_35 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x17, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d92dc | 18 |
| expr_37 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x17, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d92dc | 19 |
| expr_39 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x17, 4) | — | — |
| stmt_40 | StmtNode | call | 0x5d92e0 | 20 |
| expr_41 | ExprNode | None (ram, 0x329900, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d92e0 | 21 |
| expr_43 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x19, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d92e0 | 22 |
| expr_45 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x19, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d92e0 | 23 |
| expr_47 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x19, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d92e0 | 24 |
| expr_49 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x19, 4) | — | — |
| stmt_50 | StmtNode | call | 0x5d92e4 | 25 |
| expr_51 | ExprNode | None (ram, 0x3207a0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d92e4 | 26 |
| expr_53 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x1b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d92e4 | 27 |
| expr_55 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x1b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d92e4 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x1b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d92e4 | 29 |
| expr_59 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x1b, 4) | — | — |
| stmt_60 | StmtNode | call | 0x5d92f0 | 30 |
| expr_61 | ExprNode | None (ram, 0x3196b0, 8), (unique, 0x10000119, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d92f0 | 31 |
| expr_63 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x20, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d92f0 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x20, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d92f0 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x20, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d92f0 | 34 |
| expr_69 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x20, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d92f0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000119, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d9300 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (ram, 0xd9b334, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5d9300 | 37 |
| expr_75 | ExprNode | None (ram, 0x5d9310, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d9304 | 38 |
| expr_77 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d9304 | 39 |
| expr_79 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d9304 | 40 |
| expr_81 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d9304 | 41 |
| expr_83 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_84 | StmtNode | return | 0x5d930c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d930c | 43 |
| expr_87 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d930c | 44 |
| expr_89 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d930c | 45 |
| expr_91 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d930c | 46 |
| expr_93 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4) | — | — |
| stmt_94 | StmtNode | call | 0x5d9314 | 47 |
| expr_95 | ExprNode | None (ram, 0x322b90, 8), (const, 0x3e80, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d9314 | 48 |
| expr_97 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x36, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d9314 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x36, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d9314 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x36, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d9314 | 51 |
| expr_103 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x36, 4) | — | — |
| stmt_104 | StmtNode | call | 0x5d9318 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (ram, 0x328780, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d9318 | 53 |
| expr_107 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x38, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d9318 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x38, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d9318 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x38, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d9318 | 56 |
| expr_113 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x38, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x5d931c | 57 |
| expr_115 | ExprNode | None (ram, 0x5d932c, 1), (unique, 0x10000117, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d931c | 58 |
| expr_117 | ExprNode | (unique, 0x10000117, 1) (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | call | 0x5d9328 | 59 |
| expr_119 | ExprNode | None (ram, 0x32ed30, 8), (unique, 0x10000129, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d9328 | 60 |
| expr_121 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x42, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d9328 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x42, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d9328 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x42, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d9328 | 63 |
| expr_127 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x42, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d9328 | 64 |
| expr_129 | ExprNode | (unique, 0x10000129, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d932c | 65 |
| expr_131 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d932c | 66 |
| expr_133 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d932c | 67 |
| expr_135 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d932c | 68 |
| expr_137 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d9340 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (ram, 0x98e6bc, 4), (const, 0x3c0efa35, 4) | — | — |
| stmt_140 | StmtNode | call | 0x5d9344 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (ram, 0x322df0, 8), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d9344 | 71 |
| expr_143 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x59, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d9344 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x59, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d9344 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x59, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d9344 | 74 |
| expr_149 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x59, 4) | — | — |
| stmt_150 | StmtNode | call | 0x5d9364 | 75 |
| expr_151 | ExprNode | None (ram, 0x32f3b0, 8), (ram, 0xd9b378, 8), (const, 0x0, 8), (register, 0x50... | — | — |
| stmt_152 | StmtNode | assignment | 0x5d9364 | 76 |
| expr_153 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x6a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d9364 | 77 |
| expr_155 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x6a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d9364 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x6a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d9364 | 79 |
| expr_159 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x6a, 4) | — | — |
| stmt_160 | StmtNode | call | 0x5d936c | 80 |
| expr_161 | ExprNode | None (ram, 0x321c90, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d936c | 81 |
| expr_163 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x6e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d936c | 82 |
| expr_165 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x6e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d936c | 83 |
| expr_167 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x6e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d936c | 84 |
| expr_169 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x6e, 4) | — | — |
| stmt_170 | StmtNode | call | 0x5d9380 | 85 |
| expr_171 | ExprNode | None (ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x10000139, 8), (const,... | — | — |
| stmt_172 | StmtNode | assignment | 0x5d9380 | 86 |
| expr_173 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x76, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d9380 | 87 |
| expr_175 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x76, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d9380 | 88 |
| expr_177 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x76, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d9380 | 89 |
| expr_179 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x76, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d9380 | 90 |
| expr_181 | ExprNode | (unique, 0x10000131, 8) (const, 0x0, 8), (const, 0xcc2780, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d9380 | 91 |
| expr_183 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | call | 0x5d9388 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (ram, 0x328a70, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d9388 | 93 |
| expr_187 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x7a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d9388 | 94 |
| expr_189 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x7a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d9388 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x7a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d9388 | 96 |
| expr_193 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x7a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d938c | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x5d938c | 98 |
| expr_197 | ExprNode | None (ram, 0x5d9304, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | call | 0x5d9390 | 99 |
| expr_199 | ExprNode | None (ram, 0x31d4e0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d9390 | 100 |
| expr_201 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x7e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d9390 | 101 |
| expr_203 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x7e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d9390 | 102 |
| expr_205 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x7e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d9390 | 103 |
| expr_207 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x7e, 4) | — | — |
| stmt_208 | StmtNode | call | 0x5d939c | 104 |
| expr_209 | ExprNode | None (ram, 0x32be70, 8), (unique, 0x10000121, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d939c | 105 |
| expr_211 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x83, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d939c | 106 |
| expr_213 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x83, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d939c | 107 |
| expr_215 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x83, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d939c | 108 |
| expr_217 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x83, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d939c | 109 |
| expr_219 | ExprNode | (unique, 0x10000121, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_220 | StmtNode | call | 0x5d93a0 | 110 |
| expr_221 | ExprNode | None (ram, 0x327a30, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d93a0 | 111 |
| expr_223 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x85, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d93a0 | 112 |
| expr_225 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x85, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d93a0 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x85, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d93a0 | 114 |
| expr_229 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x85, 4) | — | — |
| stmt_230 | StmtNode | call | 0x5d93a4 | 115 |
| expr_231 | ExprNode | None (ram, 0x5d7e98, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d93a4 | 116 |
| expr_233 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x87, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d93a4 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x87, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d93a4 | 118 |
| expr_237 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x87, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d93a4 | 119 |
| expr_239 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x87, 4) | — | — |
| stmt_240 | StmtNode | call | 0x5d93a8 | 120 |
| expr_241 | ExprNode | None (ram, 0x32aad0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d93a8 | 121 |
| expr_243 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x89, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d93a8 | 122 |
| expr_245 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x89, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d93a8 | 123 |
| expr_247 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x89, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d93a8 | 124 |
| expr_249 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x89, 4) | — | — |
| stmt_250 | StmtNode | call | 0x5d93ac | 125 |
| expr_251 | ExprNode | None (ram, 0x5d8b34, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d93ac | 126 |
| expr_253 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x8b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d93ac | 127 |
| expr_255 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x8b, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d93ac | 128 |
| expr_257 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x8b, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d93ac | 129 |
| expr_259 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x8b, 4) | — | — |
| stmt_260 | StmtNode | call | 0x5d93b4 | 130 |
| expr_261 | ExprNode | None (ram, 0x31e2f0, 8), (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d93b4 | 131 |
| expr_263 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x8e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d93b4 | 132 |
| expr_265 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x8e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d93b4 | 133 |
| expr_267 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x8e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d93b4 | 134 |
| expr_269 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x8e, 4) | — | — |
| stmt_270 | StmtNode | call | 0x5d93bc | 135 |
| expr_271 | ExprNode | None (ram, 0x319390, 8), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d93bc | 136 |
| expr_273 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x92, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d93bc | 137 |
| expr_275 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x92, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d93bc | 138 |
| expr_277 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x92, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d93bc | 139 |
| expr_279 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x92, 4) | — | — |
| stmt_280 | StmtNode | call | 0x5d93c0 | 140 |
| expr_281 | ExprNode | None (ram, 0x330490, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d93c0 | 141 |
| expr_283 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x94, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d93c0 | 142 |
| expr_285 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x94, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d93c0 | 143 |
| expr_287 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x94, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d93c0 | 144 |
| expr_289 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x94, 4) | — | — |
| stmt_290 | StmtNode | call | 0x5d93c4 | 145 |
| expr_291 | ExprNode | None (ram, 0x32e200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d93c4 | 146 |
| expr_293 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x96, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d93c4 | 147 |
| expr_295 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x96, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d93c4 | 148 |
| expr_297 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x96, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d93c4 | 149 |
| expr_299 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x96, 4) | — | — |
| stmt_300 | StmtNode | call | 0x5d93cc | 150 |
| expr_301 | ExprNode | None (ram, 0x31e2f0, 8), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d93cc | 151 |
| expr_303 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x9a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d93cc | 152 |
| expr_305 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x9a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d93cc | 153 |
| expr_307 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x9a, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d93cc | 154 |
| expr_309 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x9a, 4) | — | — |
| stmt_310 | StmtNode | call | 0x5d93d0 | 155 |
| expr_311 | ExprNode | None (ram, 0x330490, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d93d0 | 156 |
| expr_313 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x9c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d93d0 | 157 |
| expr_315 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x9c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d93d0 | 158 |
| expr_317 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x9c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d93d0 | 159 |
| expr_319 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x9c, 4) | — | — |
| stmt_320 | StmtNode | call | 0x5d93d4 | 160 |
| expr_321 | ExprNode | None (ram, 0x32bbc0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d93d4 | 161 |
| expr_323 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x9e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d93d4 | 162 |
| expr_325 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x9e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d93d4 | 163 |
| expr_327 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x9e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d93d4 | 164 |
| expr_329 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x9e, 4) | — | — |
| stmt_330 | StmtNode | call | 0x5d93d8 | 165 |
| expr_331 | ExprNode | None (ram, 0x32e440, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d93d8 | 166 |
| expr_333 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0xa0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d93d8 | 167 |
| expr_335 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0xa0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d93d8 | 168 |
| expr_337 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xa0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d93d8 | 169 |
| expr_339 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xa0, 4) | — | — |
| stmt_340 | StmtNode | call | 0x5d93e0 | 170 |
| expr_341 | ExprNode | None (ram, 0x32def0, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d93e0 | 171 |
| expr_343 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0xa4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d93e0 | 172 |
| expr_345 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0xa4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d93e0 | 173 |
| expr_347 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xa4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d93e0 | 174 |
| expr_349 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xa4, 4) | — | — |
| stmt_350 | StmtNode | call | 0x5d93f0 | 175 |
| expr_351 | ExprNode | None (ram, 0x31e410, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_352 | StmtNode | return | 0x5d93f0 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d93f0 | 177 |
| expr_355 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0xb0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d93f0 | 178 |
| expr_357 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d93f0 | 179 |
| expr_359 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0xb0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5d93f0 | 180 |
| expr_361 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d93f0 | 181 |
| expr_363 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xb0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5d93f0 | 182 |
| expr_365 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d93f0 | 183 |
| expr_367 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xb0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d93f0 | 184 |
| expr_369 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d92d0 | (ram, 0x31deb0, 8)() |  | (ram, 0x31deb0, 8) | inferred |
| 1 | 0x5d92d0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x11, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x11, 4) | inferred |
| 2 | 0x5d92d0 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x11, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x11, 4) | inferred |
| 3 | 0x5d92d0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x11, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x11, 4) | inferred |
| 4 | 0x5d92d0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x11, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x11, 4) | inferred |
| 5 | 0x5d92d4 | (ram, 0x321fd0, 8)() |  | (ram, 0x321fd0, 8) | inferred |
| 6 | 0x5d92d4 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x13, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x13, 4) | inferred |
| 7 | 0x5d92d4 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x13, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x13, 4) | inferred |
| 8 | 0x5d92d4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x13, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x13, 4) | inferred |
| 9 | 0x5d92d4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x13, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x13, 4) | inferred |
| 10 | 0x5d92d8 | (ram, 0x3272e0, 8)() |  | (ram, 0x3272e0, 8) | inferred |
| 11 | 0x5d92d8 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x15, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x15, 4) | inferred |
| 12 | 0x5d92d8 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x15, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x15, 4) | inferred |
| 13 | 0x5d92d8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x15, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x15, 4) | inferred |
| 14 | 0x5d92d8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x15, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x15, 4) | inferred |
| 15 | 0x5d92dc | (ram, 0x324930, 8)() |  | (ram, 0x324930, 8) | inferred |
| 16 | 0x5d92dc | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x17, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x17, 4) | inferred |
| 17 | 0x5d92dc | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x17, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x17, 4) | inferred |
| 18 | 0x5d92dc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x17, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x17, 4) | inferred |
| 19 | 0x5d92dc | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x17, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x17, 4) | inferred |
| 20 | 0x5d92e0 | (ram, 0x329900, 8)() |  | (ram, 0x329900, 8) | inferred |
| 21 | 0x5d92e0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x19, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x19, 4) | inferred |
| 22 | 0x5d92e0 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x19, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x19, 4) | inferred |
| 23 | 0x5d92e0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x19, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x19, 4) | inferred |
| 24 | 0x5d92e0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x19, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x19, 4) | inferred |
| 25 | 0x5d92e4 | (ram, 0x3207a0, 8)() |  | (ram, 0x3207a0, 8) | inferred |
| 26 | 0x5d92e4 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x1b, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x1b, 4) | inferred |
| 27 | 0x5d92e4 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x1b, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x1b, 4) | inferred |
| 28 | 0x5d92e4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1b, 4) | inferred |
| 29 | 0x5d92e4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x1b, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x1b, 4) | inferred |
| 30 | 0x5d92f0 | (ram, 0x3196b0, 8)((unique, 0x10000119, 8)) |  | (ram, 0x3196b0, 8), (unique, 0x10000119, 8) | inferred |
| 31 | 0x5d92f0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x20, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x20, 4) | inferred |
| 32 | 0x5d92f0 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x20, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x20, 4) | inferred |
| 33 | 0x5d92f0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x20, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x20, 4) | inferred |
| 34 | 0x5d92f0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x20, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x20, 4) | inferred |
| 35 | 0x5d92f0 | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 36 | 0x5d9300 | (unique, 0x31500, 1) = int_equal((ram, 0xd9b334, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd9b334, 4), (const, 0x0, 4) | inferred |
| 37 | 0x5d9300 | if ((unique, 0x31500, 1)) goto (ram, 0x5d9310, 1) |  | (ram, 0x5d9310, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x5d9304 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 39 | 0x5d9304 | (ram, 0xd9b334, 4) = phi((ram, 0xd9b334, 4), (ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | inferred |
| 40 | 0x5d9304 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 41 | 0x5d9304 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 42 | 0x5d930c | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x5d930c | (ram, 0x98e6bc, 4) = copy((ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4) | inferred |
| 44 | 0x5d930c | (ram, 0xd9b334, 4) = copy((ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4) | inferred |
| 45 | 0x5d930c | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 46 | 0x5d930c | (ram, 0xdc7f00, 4) = copy((ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4) | inferred |
| 47 | 0x5d9314 | (ram, 0x322b90, 8)((const, 0x3e80, 4)) |  | (ram, 0x322b90, 8), (const, 0x3e80, 4) | inferred |
| 48 | 0x5d9314 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x36, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x36, 4) | inferred |
| 49 | 0x5d9314 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x36, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x36, 4) | inferred |
| 50 | 0x5d9314 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x36, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x36, 4) | inferred |
| 51 | 0x5d9314 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x36, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x36, 4) | inferred |
| 52 | 0x5d9318 | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 53 | 0x5d9318 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x38, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x38, 4) | inferred |
| 54 | 0x5d9318 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x38, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x38, 4) | inferred |
| 55 | 0x5d9318 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x38, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x38, 4) | inferred |
| 56 | 0x5d9318 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x38, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x38, 4) | inferred |
| 57 | 0x5d931c | if ((unique, 0x10000117, 1)) goto (ram, 0x5d932c, 1) |  | (ram, 0x5d932c, 1), (unique, 0x10000117, 1) | inferred |
| 58 | 0x5d931c | (unique, 0x10000117, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000117, 1) | (register, 0x4000, 1) | inferred |
| 59 | 0x5d9328 | (ram, 0x32ed30, 8)((unique, 0x10000129, 8)) |  | (ram, 0x32ed30, 8), (unique, 0x10000129, 8) | inferred |
| 60 | 0x5d9328 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x42, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x42, 4) | inferred |
| 61 | 0x5d9328 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x42, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x42, 4) | inferred |
| 62 | 0x5d9328 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x42, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x42, 4) | inferred |
| 63 | 0x5d9328 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x42, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x42, 4) | inferred |
| 64 | 0x5d9328 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 65 | 0x5d932c | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 66 | 0x5d932c | (ram, 0xd9b334, 4) = phi((ram, 0xd9b334, 4), (ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | inferred |
| 67 | 0x5d932c | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 68 | 0x5d932c | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 69 | 0x5d9340 | (register, 0x5000, 4) = float_mult((ram, 0x98e6bc, 4), (const, 0x3c0efa35, 4)) | (register, 0x5000, 4) | (ram, 0x98e6bc, 4), (const, 0x3c0efa35, 4) | inferred |
| 70 | 0x5d9344 | (register, 0x5000, 4) = (ram, 0x322df0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x322df0, 8), (register, 0x5000, 4) | inferred |
| 71 | 0x5d9344 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x59, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x59, 4) | inferred |
| 72 | 0x5d9344 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x59, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x59, 4) | inferred |
| 73 | 0x5d9344 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x59, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x59, 4) | inferred |
| 74 | 0x5d9344 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x59, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x59, 4) | inferred |
| 75 | 0x5d9364 | (ram, 0x32f3b0, 8)((ram, 0xd9b378, 8), (const, 0x0, 8), (register, 0x5000, 4), (ram, 0xdc7f00, 4)) |  | (ram, 0x32f3b0, 8), (ram, 0xd9b378, 8), (const, 0x0, 8), (register,... | inferred |
| 76 | 0x5d9364 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x6a, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x6a, 4) | inferred |
| 77 | 0x5d9364 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x6a, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x6a, 4) | inferred |
| 78 | 0x5d9364 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x6a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x6a, 4) | inferred |
| 79 | 0x5d9364 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x6a, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x6a, 4) | inferred |
| 80 | 0x5d936c | (ram, 0x321c90, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x321c90, 8), (ram, 0xd9b378, 8) | inferred |
| 81 | 0x5d936c | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x6e, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x6e, 4) | inferred |
| 82 | 0x5d936c | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x6e, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x6e, 4) | inferred |
| 83 | 0x5d936c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x6e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x6e, 4) | inferred |
| 84 | 0x5d936c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x6e, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x6e, 4) | inferred |
| 85 | 0x5d9380 | (ram, 0x320220, 8)((ram, 0xd9b378, 8), (unique, 0x10000139, 8), (const, 0x2, 4)) |  | (ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x10000139, 8), (c... | inferred |
| 86 | 0x5d9380 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x76, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x76, 4) | inferred |
| 87 | 0x5d9380 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x76, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x76, 4) | inferred |
| 88 | 0x5d9380 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x76, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x76, 4) | inferred |
| 89 | 0x5d9380 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x76, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x76, 4) | inferred |
| 90 | 0x5d9380 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0xcc2780, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0xcc2780, 8) | inferred |
| 91 | 0x5d9380 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 4)) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0x0, 4) | inferred |
| 92 | 0x5d9388 | (register, 0x4000, 4) = (ram, 0x328a70, 8)((ram, 0xd9b378, 8)) | (register, 0x4000, 4) | (ram, 0x328a70, 8), (ram, 0xd9b378, 8) | inferred |
| 93 | 0x5d9388 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x7a, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x7a, 4) | inferred |
| 94 | 0x5d9388 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x7a, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x7a, 4) | inferred |
| 95 | 0x5d9388 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x7a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x7a, 4) | inferred |
| 96 | 0x5d9388 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x7a, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x7a, 4) | inferred |
| 97 | 0x5d938c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 98 | 0x5d938c | if ((unique, 0x31500, 1)) goto (ram, 0x5d9304, 1) |  | (ram, 0x5d9304, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x5d9390 | (ram, 0x31d4e0, 8)() |  | (ram, 0x31d4e0, 8) | inferred |
| 100 | 0x5d9390 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x7e, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x7e, 4) | inferred |
| 101 | 0x5d9390 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x7e, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x7e, 4) | inferred |
| 102 | 0x5d9390 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x7e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x7e, 4) | inferred |
| 103 | 0x5d9390 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x7e, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x7e, 4) | inferred |
| 104 | 0x5d939c | (ram, 0x32be70, 8)((unique, 0x10000121, 8)) |  | (ram, 0x32be70, 8), (unique, 0x10000121, 8) | inferred |
| 105 | 0x5d939c | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x83, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x83, 4) | inferred |
| 106 | 0x5d939c | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x83, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x83, 4) | inferred |
| 107 | 0x5d939c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x83, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x83, 4) | inferred |
| 108 | 0x5d939c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x83, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x83, 4) | inferred |
| 109 | 0x5d939c | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 110 | 0x5d93a0 | (ram, 0x327a30, 8)() |  | (ram, 0x327a30, 8) | inferred |
| 111 | 0x5d93a0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x85, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x85, 4) | inferred |
| 112 | 0x5d93a0 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x85, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x85, 4) | inferred |
| 113 | 0x5d93a0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x85, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x85, 4) | inferred |
| 114 | 0x5d93a0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x85, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x85, 4) | inferred |
| 115 | 0x5d93a4 | (ram, 0x5d7e98, 8)() |  | (ram, 0x5d7e98, 8) | inferred |
| 116 | 0x5d93a4 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x87, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x87, 4) | inferred |
| 117 | 0x5d93a4 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x87, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x87, 4) | inferred |
| 118 | 0x5d93a4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x87, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x87, 4) | inferred |
| 119 | 0x5d93a4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x87, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x87, 4) | inferred |
| 120 | 0x5d93a8 | (ram, 0x32aad0, 8)() |  | (ram, 0x32aad0, 8) | inferred |
| 121 | 0x5d93a8 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x89, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x89, 4) | inferred |
| 122 | 0x5d93a8 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x89, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x89, 4) | inferred |
| 123 | 0x5d93a8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x89, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x89, 4) | inferred |
| 124 | 0x5d93a8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x89, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x89, 4) | inferred |
| 125 | 0x5d93ac | (ram, 0x5d8b34, 8)() |  | (ram, 0x5d8b34, 8) | inferred |
| 126 | 0x5d93ac | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x8b, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x8b, 4) | inferred |
| 127 | 0x5d93ac | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x8b, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x8b, 4) | inferred |
| 128 | 0x5d93ac | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x8b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x8b, 4) | inferred |
| 129 | 0x5d93ac | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x8b, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x8b, 4) | inferred |
| 130 | 0x5d93b4 | (ram, 0x31e2f0, 8)((const, 0x1, 1)) |  | (ram, 0x31e2f0, 8), (const, 0x1, 1) | inferred |
| 131 | 0x5d93b4 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x8e, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x8e, 4) | inferred |
| 132 | 0x5d93b4 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x8e, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x8e, 4) | inferred |
| 133 | 0x5d93b4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x8e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x8e, 4) | inferred |
| 134 | 0x5d93b4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x8e, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x8e, 4) | inferred |
| 135 | 0x5d93bc | (ram, 0x319390, 8)((const, 0x0, 1)) |  | (ram, 0x319390, 8), (const, 0x0, 1) | inferred |
| 136 | 0x5d93bc | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x92, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x92, 4) | inferred |
| 137 | 0x5d93bc | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x92, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x92, 4) | inferred |
| 138 | 0x5d93bc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x92, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x92, 4) | inferred |
| 139 | 0x5d93bc | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x92, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x92, 4) | inferred |
| 140 | 0x5d93c0 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 141 | 0x5d93c0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x94, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x94, 4) | inferred |
| 142 | 0x5d93c0 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x94, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x94, 4) | inferred |
| 143 | 0x5d93c0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x94, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x94, 4) | inferred |
| 144 | 0x5d93c0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x94, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x94, 4) | inferred |
| 145 | 0x5d93c4 | (ram, 0x32e200, 8)() |  | (ram, 0x32e200, 8) | inferred |
| 146 | 0x5d93c4 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x96, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x96, 4) | inferred |
| 147 | 0x5d93c4 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x96, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x96, 4) | inferred |
| 148 | 0x5d93c4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x96, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x96, 4) | inferred |
| 149 | 0x5d93c4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x96, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x96, 4) | inferred |
| 150 | 0x5d93cc | (ram, 0x31e2f0, 8)((const, 0x0, 1)) |  | (ram, 0x31e2f0, 8), (const, 0x0, 1) | inferred |
| 151 | 0x5d93cc | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x9a, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x9a, 4) | inferred |
| 152 | 0x5d93cc | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x9a, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x9a, 4) | inferred |
| 153 | 0x5d93cc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x9a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x9a, 4) | inferred |
| 154 | 0x5d93cc | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x9a, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x9a, 4) | inferred |
| 155 | 0x5d93d0 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 156 | 0x5d93d0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x9c, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x9c, 4) | inferred |
| 157 | 0x5d93d0 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x9c, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x9c, 4) | inferred |
| 158 | 0x5d93d0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x9c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x9c, 4) | inferred |
| 159 | 0x5d93d0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x9c, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x9c, 4) | inferred |
| 160 | 0x5d93d4 | (ram, 0x32bbc0, 8)() |  | (ram, 0x32bbc0, 8) | inferred |
| 161 | 0x5d93d4 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x9e, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x9e, 4) | inferred |
| 162 | 0x5d93d4 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x9e, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x9e, 4) | inferred |
| 163 | 0x5d93d4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x9e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x9e, 4) | inferred |
| 164 | 0x5d93d4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x9e, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x9e, 4) | inferred |
| 165 | 0x5d93d8 | (ram, 0x32e440, 8)() |  | (ram, 0x32e440, 8) | inferred |
| 166 | 0x5d93d8 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xa0, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xa0, 4) | inferred |
| 167 | 0x5d93d8 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0xa0, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0xa0, 4) | inferred |
| 168 | 0x5d93d8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa0, 4) | inferred |
| 169 | 0x5d93d8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xa0, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xa0, 4) | inferred |
| 170 | 0x5d93e0 | (ram, 0x32def0, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x32def0, 8), (ram, 0xd9b378, 8) | inferred |
| 171 | 0x5d93e0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xa4, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xa4, 4) | inferred |
| 172 | 0x5d93e0 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0xa4, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0xa4, 4) | inferred |
| 173 | 0x5d93e0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa4, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa4, 4) | inferred |
| 174 | 0x5d93e0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xa4, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xa4, 4) | inferred |
| 175 | 0x5d93f0 | (ram, 0x31e410, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x31e410, 8), (ram, 0xd9b378, 8) | inferred |
| 176 | 0x5d93f0 | return  |  | (const, 0x0, 8) | inferred |
| 177 | 0x5d93f0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xb0, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xb0, 4) | inferred |
| 178 | 0x5d93f0 | (ram, 0x98e6bc, 4) = copy((ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4) | inferred |
| 179 | 0x5d93f0 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0xb0, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0xb0, 4) | inferred |
| 180 | 0x5d93f0 | (ram, 0xd9b334, 4) = copy((ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4) | inferred |
| 181 | 0x5d93f0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb0, 4) | inferred |
| 182 | 0x5d93f0 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 183 | 0x5d93f0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xb0, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xb0, 4) | inferred |
| 184 | 0x5d93f0 | (ram, 0xdc7f00, 4) = copy((ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5d92c4\n0x5d9300"]
    BB1["Block 1\n0x5d9310\n0x5d931c"]
    BB2["Block 2\n0x5d9320\n0x5d9328"]
    BB3["Block 3\n0x5d932c\n0x5d938c"]
    BB4["Block 4\n0x5d9390\n0x5d93f0"]
    BB5["Block 5\n0x5d9304\n0x5d930c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d92c4 | 0x5d9300 | 0 | 2 |
| 1 | 0x5d9310 | 0x5d931c | 1 | 2 |
| 2 | 0x5d9320 | 0x5d9328 | 1 | 1 |
| 3 | 0x5d932c | 0x5d938c | 2 | 2 |
| 4 | 0x5d9390 | 0x5d93f0 | 1 | 0 |
| 5 | 0x5d9304 | 0x5d930c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5d92c4\n0x5d9303"]
    BB1["Block 1\n0x5d9304\n0x5d930f"]
    BB2["Block 2\n0x5d9310\n0x5d931f"]
    BB3["Block 3\n0x5d9320\n0x5d932b"]
    BB4["Block 4\n0x5d932c\n0x5d938f"]
    BB5["Block 5\n0x5d9390\n0x5d93f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d92c4 | 0x5d9303 | 16 |
| 1 | 0x5d9304 | 0x5d930f | 3 |
| 2 | 0x5d9310 | 0x5d931f | 4 |
| 3 | 0x5d9320 | 0x5d932b | 3 |
| 4 | 0x5d932c | 0x5d938f | 25 |
| 5 | 0x5d9390 | 0x5d93f3 | 25 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31deb0, 8) |
| call_arg | callee: (ram, 0x321fd0, 8) |
| call_arg | callee: (ram, 0x3272e0, 8) |
| call_arg | callee: (ram, 0x324930, 8) |
| call_arg | callee: (ram, 0x329900, 8) |
| call_arg | callee: (ram, 0x3207a0, 8) |
| call_arg | callee: (ram, 0x3196b0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322b90, 8) |
| call_arg | callee: (ram, 0x328780, 8) |
| call_arg | callee: (ram, 0x32ed30, 8) |
| call_arg | callee: (ram, 0x322df0, 8) |
| call_arg | callee: (ram, 0x32f3b0, 8) |
| call_arg | callee: (ram, 0x321c90, 8) |
| call_arg | callee: (ram, 0x320220, 8) |
| call_arg | callee: (ram, 0x328a70, 8) |
| call_arg | callee: (ram, 0x31d4e0, 8) |
| call_arg | callee: (ram, 0x32be70, 8) |
| call_arg | callee: (ram, 0x327a30, 8) |
| call_arg | callee: (ram, 0x5d7e98, 8) |
| call_arg | callee: (ram, 0x32aad0, 8) |
| call_arg | callee: (ram, 0x5d8b34, 8) |
| call_arg | callee: (ram, 0x31e2f0, 8) |
| call_arg | callee: (ram, 0x319390, 8) |
| call_arg | callee: (ram, 0x330490, 8) |
| call_arg | callee: (ram, 0x32e200, 8) |
| call_arg | callee: (ram, 0x31e2f0, 8) |
| call_arg | callee: (ram, 0x330490, 8) |
| call_arg | callee: (ram, 0x32bbc0, 8) |
| call_arg | callee: (ram, 0x32e440, 8) |

## Call Graph

```mermaid
flowchart LR
    FrontendIdle["FrontendIdle"]
    AppEventHandler_caller["AppEventHandler"]
    AppEventHandler_caller --> FrontendIdle
    CalculateAspectRatio_callee["CalculateAspectRatio"]
    FrontendIdle -->|"call"| CalculateAspectRatio_callee
    Update_callee["Update"]
    FrontendIdle -->|"call"| Update_callee
    SetRecipNearClip_callee["SetRecipNearClip"]
    FrontendIdle -->|"call"| SetRecipNearClip_callee
    InitPerFrame_callee["InitPerFrame"]
    FrontendIdle -->|"call"| InitPerFrame_callee
    InitPerFrame_callee["InitPerFrame"]
    FrontendIdle -->|"call"| InitPerFrame_callee
    UpdatePads_callee["UpdatePads"]
    FrontendIdle -->|"call"| UpdatePads_callee
    Update_callee["Update"]
    FrontendIdle -->|"call"| Update_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    FrontendIdle -->|"call"| OS_ThreadSleep_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    FrontendIdle -->|"call"| NeedsAmazonDownload_callee
    Service_callee["Service"]
    FrontendIdle -->|"call"| Service_callee
    tanf_callee["tanf"]
    FrontendIdle -->|"call"| tanf_callee
    CameraSize_callee["CameraSize"]
    FrontendIdle -->|"call"| CameraSize_callee
    SetRenderWareCamera_callee["SetRenderWareCamera"]
    FrontendIdle -->|"call"| SetRenderWareCamera_callee
    RwCameraClear_callee["RwCameraClear"]
    FrontendIdle -->|"call"| RwCameraClear_callee
    RsCameraBeginUpdate_callee["RsCameraBeginUpdate"]
    FrontendIdle -->|"call"| RsCameraBeginUpdate_callee
    DefinedState_callee["DefinedState"]
    FrontendIdle -->|"call"| DefinedState_callee
    Render_callee["Render"]
    FrontendIdle -->|"call"| Render_callee
    SecuromStateDisplay_callee["SecuromStateDisplay"]
    FrontendIdle -->|"call"| SecuromStateDisplay_callee
    DoFade_callee["DoFade"]
    FrontendIdle -->|"call"| DoFade_callee
    DrawAfterFade_callee["DrawAfterFade"]
    FrontendIdle -->|"call"| DrawAfterFade_callee
    TemporaryFPSVisualization_callee["TemporaryFPSVisualization"]
    FrontendIdle -->|"call"| TemporaryFPSVisualization_callee
    emu_GammaSet_callee["emu_GammaSet"]
    FrontendIdle -->|"call"| emu_GammaSet_callee
    Display_callee["Display"]
    FrontendIdle -->|"call"| Display_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    FrontendIdle -->|"call"| RenderFontBuffer_callee
    Render_callee["Render"]
    FrontendIdle -->|"call"| Render_callee
    emu_GammaSet_callee["emu_GammaSet"]
    FrontendIdle -->|"call"| emu_GammaSet_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    FrontendIdle -->|"call"| RenderFontBuffer_callee
    DebugDisplayTextBuffer_callee["DebugDisplayTextBuffer"]
    FrontendIdle -->|"call"| DebugDisplayTextBuffer_callee
    FlushObrsPrintfs_callee["FlushObrsPrintfs"]
    FrontendIdle -->|"call"| FlushObrsPrintfs_callee
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    FrontendIdle -->|"call"| RwCameraEndUpdate_callee
    RsCameraShowRaster_callee["RsCameraShowRaster"]
    FrontendIdle -->|"call"| RsCameraShowRaster_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AppEventHandler` | `—` | `0x5d9438` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalculateAspectRatio` | `CDraw` | `0x31deb0` | `0x5d92d0` | No | Yes | CalculateAspectRatio |
| `Update` | `CTimer` | `0x321fd0` | `0x5d92d4` | No | Yes | Update |
| `SetRecipNearClip` | `CSprite2d` | `0x3272e0` | `0x5d92d8` | No | Yes | SetRecipNearClip |
| `InitPerFrame` | `CSprite2d` | `0x324930` | `0x5d92dc` | No | Yes | InitPerFrame |
| `InitPerFrame` | `CFont` | `0x329900` | `0x5d92e0` | No | Yes | InitPerFrame |
| `UpdatePads` | `CPad` | `0x3207a0` | `0x5d92e4` | No | Yes | UpdatePads |
| `Update` | `MobileMenu` | `0x3196b0` | `0x5d92f0` | No | Yes | Update |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x5d9314` | No | Yes | OS_ThreadSleep |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x5d9318` | No | Yes | NeedsAmazonDownload |
| `Service` | `CAudioEngine` | `0x32ed30` | `0x5d9328` | No | Yes | Service |
| `tanf` | `<EXTERNAL>` | `0x322df0` | `0x5d9344` | No | Yes | tanf |
| `CameraSize` | `—` | `0x32f3b0` | `0x5d9364` | No | Yes | CameraSize |
| `SetRenderWareCamera` | `CVisibilityPlugins` | `0x321c90` | `0x5d936c` | No | Yes | SetRenderWareCamera |
| `RwCameraClear` | `—` | `0x320220` | `0x5d9380` | No | Yes | RwCameraClear |
| `RsCameraBeginUpdate` | `—` | `0x328a70` | `0x5d9388` | No | Yes | RsCameraBeginUpdate |
| `DefinedState` | `—` | `0x31d4e0` | `0x5d9390` | No | Yes | DefinedState |
| `Render` | `MobileMenu` | `0x32be70` | `0x5d939c` | No | Yes | Render |
| `SecuromStateDisplay` | `—` | `0x327a30` | `0x5d93a0` | No | Yes | SecuromStateDisplay |
| `DoFade` | `—` | `0x5d7e98` | `0x5d93a4` | No | No |  |
| `DrawAfterFade` | `CHud` | `0x32aad0` | `0x5d93a8` | No | Yes | DrawAfterFade |
| `TemporaryFPSVisualization` | `—` | `0x5d8b34` | `0x5d93ac` | No | No |  |
| `emu_GammaSet` | `—` | `0x31e2f0` | `0x5d93b4` | No | Yes | emu_GammaSet |
| `Display` | `CMessages` | `0x319390` | `0x5d93bc` | No | Yes | Display |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x5d93c0` | No | Yes | RenderFontBuffer |
| `Render` | `CCredits` | `0x32e200` | `0x5d93c4` | No | Yes | Render |
| `emu_GammaSet` | `—` | `0x31e2f0` | `0x5d93cc` | No | Yes | emu_GammaSet |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x5d93d0` | No | Yes | RenderFontBuffer |
| `DebugDisplayTextBuffer` | `CDebug` | `0x32bbc0` | `0x5d93d4` | No | Yes | DebugDisplayTextBuffer |
| `FlushObrsPrintfs` | `—` | `0x32e440` | `0x5d93d8` | No | Yes | FlushObrsPrintfs |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x5d93e0` | No | Yes | RwCameraEndUpdate |
| `RsCameraShowRaster` | `—` | `0x31e410` | `0x5d93f0` | No | Yes | RsCameraShowRaster |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878950` | — | — | INDIRECTION | No | Yes |
| `0x8d0610` | — | — | DATA | No | Yes |
| `0x5d9508` | AppEventHandler | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FrontendIdle | — | WRITE | Yes | Yes |
