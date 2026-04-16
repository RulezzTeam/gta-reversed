# Function: `Render2dStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d8994` |
| **Signature** | `void Render2dStuff(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x5d8994` .. `0x5d8abb` |

## Function Metadata

**Comment:**

Main.cpp:3855
DWARF DIE: 9f7524
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d8994
 * Signature: void Render2dStuff(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_IsAltRenderTarget @ 0x31c3e0 | (global)
 * CALLEE: emu_FlushAltRenderTarget @ 0x3265d0 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: Display @ 0x331400 | CPopCycle
 * CALLEE: RenderPickUpText @ 0x31f850 | CPickups
 * CALLEE: DrawBordersForWideScreen @ 0x3194e0 | CCamera
 * CALLEE: DisplayRadioStationName @ 0x323600 | CAudioEngine
 * CALLEE: Draw @ 0x329c30 | CHud
 * CALLEE: DrawAll @ 0x3191e0 | CTouchInterface
 * CALLEE: emu_GammaSet @ 0x31e2f0 | (global)
 * CALLEE: Render2DFXs @ 0x324ed0 | CSpecialFX
 * CALLEE: ProcessForDisplay @ 0x31e140 | COnscreenTimer
 * CALLEE: Display @ 0x319390 | CMessages
 * CALLEE: DrawMessages @ 0x32ab20 | CDarkel
 * CALLEE: PrintMessages @ 0x323cd0 | CGarages
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: DisplayTargettingDebug @ 0x32ff80 | CPlayerPed
 * CALLEE: HandleTapToTarget @ 0x31aeb0 | CPlayerPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Main.cpp:3855
   DWARF DIE: 9f7524
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Render2dStuff(void)

{
  int iVar1;
  CPlayerPed *pCVar2;
  
  iVar1 = emu_IsAltRenderTarget();
  if (iVar1 != 0) {
    emu_FlushAltRenderTarget();
  }
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
  CPopCycle::Display();
  CPickups::RenderPickUpText();
  if (TheCamera.m_WideScreenOn != false) {
    CCamera::DrawBordersForWideScreen(&TheCamera);
  }
  CAudioEngine::DisplayRadioStationName(&AudioEngine);
  CHud::Draw();
  CTouchInterface::DrawAll(false);
  emu_GammaSet('\x01');
  CSpecialFX::Render2DFXs();
  COnscreenTimer::ProcessForDisplay(&CUserDisplay::OnscnTimer);
  CMessages::Display('\x01');
  CDarkel::DrawMessages();
  CGarages::PrintMessages();
  CFont::RenderFontBuffer();
  emu_GammaSet('\0');
  if (CPlayerPed::bDebugTargetting != false) {
    pCVar2 = FindPlayerPed(-1);
    CPlayerPed::DisplayTargettingDebug(pCVar2);
  }
  if (CPlayerPed::bDebugTapToTarget != false) {
    pCVar2 = FindPlayerPed(-1);
    CPlayerPed::HandleTapToTarget(pCVar2,0.0,0.0,true);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d899c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c3e0, 8)` | Direct function call |
| 1 | `0x5d899c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5d899c` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5d899c` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d89a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5d89a0` | **CBRANCH** | `` | `(ram, 0x5d89a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5d89a4` | **CALL** | `` | `(ram, 0x3265d0, 8)` | Direct function call |
| 7 | `0x5d89a4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d89a4` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d89a4` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5d89a8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5d89a8` | **MULTIEQUAL** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (ram, 0xd8dce9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5d89a8` | **MULTIEQUAL** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (ram, 0xd8dcea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5d89b0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 14 | `0x5d89b0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d89b0` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d89b0` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d89bc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 18 | `0x5d89bc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d89bc` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d89bc` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5d89c8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 22 | `0x5d89c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d89c8` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d89c8` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5d89d4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 26 | `0x5d89d4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5d89d4` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5d89d4` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5d89e0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 30 | `0x5d89e0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5d89e0` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5d89e0` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5d89ec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 34 | `0x5d89ec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5d89ec` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5d89ec` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5d89f8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 38 | `0x5d89f8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d89f8` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d89f8` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5d89fc` | **CALL** | `` | `(ram, 0x331400, 8)` | Direct function call |
| 42 | `0x5d89fc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5d89fc` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5d89fc` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5d8a00` | **CALL** | `` | `(ram, 0x31f850, 8)` | Direct function call |
| 46 | `0x5d8a00` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5d8a00` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5d8a00` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5d8a10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba913, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x5d8a10` | **CBRANCH** | `` | `(ram, 0x5d8a20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5d8a1c` | **CALL** | `` | `(ram, 0x3194e0, 8), (unique, 0x100000ff, 8)` | Direct function call |
| 52 | `0x5d8a1c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5d8a1c` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5d8a1c` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5d8a1c` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5d8a20` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5d8a20` | **MULTIEQUAL** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (ram, 0xd8dce9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5d8a20` | **MULTIEQUAL** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (ram, 0xd8dcea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5d8a28` | **CALL** | `` | `(ram, 0x323600, 8), (unique, 0x100000f7, 8)` | Direct function call |
| 60 | `0x5d8a28` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d8a28` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5d8a28` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5d8a28` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5d8a2c` | **CALL** | `` | `(ram, 0x329c30, 8)` | Direct function call |
| 65 | `0x5d8a2c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5d8a2c` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5d8a2c` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5d8a34` | **CALL** | `` | `(ram, 0x3191e0, 8), (const, 0x0, 1)` | Direct function call |
| 69 | `0x5d8a34` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5d8a34` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5d8a34` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5d8a3c` | **CALL** | `` | `(ram, 0x31e2f0, 8), (const, 0x1, 1)` | Direct function call |
| 73 | `0x5d8a3c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5d8a3c` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d8a3c` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5d8a40` | **CALL** | `` | `(ram, 0x324ed0, 8)` | Direct function call |
| 77 | `0x5d8a40` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5d8a40` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5d8a40` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5d8a4c` | **CALL** | `` | `(ram, 0x31e140, 8), (unique, 0x10000107, 8)` | Direct function call |
| 81 | `0x5d8a4c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5d8a4c` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5d8a4c` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5d8a4c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0xcdc5d0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5d8a54` | **CALL** | `` | `(ram, 0x319390, 8), (const, 0x1, 1)` | Direct function call |
| 86 | `0x5d8a54` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5d8a54` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5d8a54` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5d8a58` | **CALL** | `` | `(ram, 0x32ab20, 8)` | Direct function call |
| 90 | `0x5d8a58` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5d8a58` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d8a58` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5d8a5c` | **CALL** | `` | `(ram, 0x323cd0, 8)` | Direct function call |
| 94 | `0x5d8a5c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5d8a5c` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5d8a5c` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5d8a60` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 98 | `0x5d8a60` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5d8a60` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5d8a60` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5d8a68` | **CALL** | `` | `(ram, 0x31e2f0, 8), (const, 0x0, 1)` | Direct function call |
| 102 | `0x5d8a68` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5d8a68` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5d8a68` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5d8a78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8dce9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x5d8a78` | **CBRANCH** | `` | `(ram, 0x5d8a88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5d8a80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 108 | `0x5d8a80` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5d8a80` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5d8a80` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5d8a84` | **CALL** | `` | `(ram, 0x32ff80, 8), (register, 0x4000, 8)` | Direct function call |
| 112 | `0x5d8a84` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5d8a84` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5d8a84` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5d8a88` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5d8a88` | **MULTIEQUAL** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (ram, 0xd8dce9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5d8a88` | **MULTIEQUAL** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (ram, 0xd8dcea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5d8a94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8dcea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 119 | `0x5d8a94` | **CBRANCH** | `` | `(ram, 0x5d8ab4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 120 | `0x5d8a9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 121 | `0x5d8a9c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5d8a9c` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5d8a9c` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5d8ab0` | **CALL** | `` | `(ram, 0x31aeb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 125 | `0x5d8ab0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 126 | `0x5d8ab0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5d8ab0` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 128 | `0x5d8ab0` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5d8ab0` | **COPY** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1)` | Direct copy/assignment of a value |
| 130 | `0x5d8ab0` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5d8ab0` | **COPY** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1)` | Direct copy/assignment of a value |
| 132 | `0x5d8ab8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 133 | `0x5d8ab8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 134 | `0x5d8ab8` | **COPY** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1)` | Direct copy/assignment of a value |
| 135 | `0x5d8ab8` | **COPY** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 110 | 112 | 2 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 123 | 144 | 21 |
| iVar1 | (register, 0x4000, 4) | ? | — | 8 | 9 | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 282 | Edges: 281

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d8994 | — |
| block_1 | BlockNode | B1 | 0x5d89a4 | — |
| block_2 | BlockNode | B2 | 0x5d89a8 | — |
| block_3 | BlockNode | B3 | 0x5d8a14 | — |
| block_4 | BlockNode | B4 | 0x5d8a20 | — |
| block_5 | BlockNode | B5 | 0x5d8a7c | — |
| block_6 | BlockNode | B6 | 0x5d8a88 | — |
| block_7 | BlockNode | B7 | 0x5d8ab4 | — |
| block_8 | BlockNode | B8 | 0x5d8a98 | — |
| stmt_0 | StmtNode | call | 0x5d899c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31c3e0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d899c | 1 |
| expr_3 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d899c | 2 |
| expr_5 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d899c | 3 |
| expr_7 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d89a0 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5d89a0 | 5 |
| expr_11 | ExprNode | None (ram, 0x5d89a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x5d89a4 | 6 |
| expr_13 | ExprNode | None (ram, 0x3265d0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d89a4 | 7 |
| expr_15 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xc, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d89a4 | 8 |
| expr_17 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0xc, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d89a4 | 9 |
| expr_19 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0xc, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d89a8 | 10 |
| expr_21 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d89a8 | 11 |
| expr_23 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (ram, 0xd8dce9, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d89a8 | 12 |
| expr_25 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (ram, 0xd8dcea, 1) | — | — |
| stmt_26 | StmtNode | call | 0x5d89b0 | 13 |
| expr_27 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d89b0 | 14 |
| expr_29 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x12, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d89b0 | 15 |
| expr_31 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x12, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d89b0 | 16 |
| expr_33 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x12, 4) | — | — |
| stmt_34 | StmtNode | call | 0x5d89bc | 17 |
| expr_35 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d89bc | 18 |
| expr_37 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x16, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d89bc | 19 |
| expr_39 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x16, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d89bc | 20 |
| expr_41 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x16, 4) | — | — |
| stmt_42 | StmtNode | call | 0x5d89c8 | 21 |
| expr_43 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d89c8 | 22 |
| expr_45 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x1c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d89c8 | 23 |
| expr_47 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x1c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d89c8 | 24 |
| expr_49 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x1c, 4) | — | — |
| stmt_50 | StmtNode | call | 0x5d89d4 | 25 |
| expr_51 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d89d4 | 26 |
| expr_53 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x20, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d89d4 | 27 |
| expr_55 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x20, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d89d4 | 28 |
| expr_57 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x20, 4) | — | — |
| stmt_58 | StmtNode | call | 0x5d89e0 | 29 |
| expr_59 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d89e0 | 30 |
| expr_61 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x26, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d89e0 | 31 |
| expr_63 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x26, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d89e0 | 32 |
| expr_65 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x26, 4) | — | — |
| stmt_66 | StmtNode | call | 0x5d89ec | 33 |
| expr_67 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d89ec | 34 |
| expr_69 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x2c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d89ec | 35 |
| expr_71 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x2c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d89ec | 36 |
| expr_73 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x2c, 4) | — | — |
| stmt_74 | StmtNode | call | 0x5d89f8 | 37 |
| expr_75 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d89f8 | 38 |
| expr_77 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x30, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d89f8 | 39 |
| expr_79 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x30, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d89f8 | 40 |
| expr_81 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x30, 4) | — | — |
| stmt_82 | StmtNode | call | 0x5d89fc | 41 |
| expr_83 | ExprNode | None (ram, 0x331400, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d89fc | 42 |
| expr_85 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x32, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d89fc | 43 |
| expr_87 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x32, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d89fc | 44 |
| expr_89 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x32, 4) | — | — |
| stmt_90 | StmtNode | call | 0x5d8a00 | 45 |
| expr_91 | ExprNode | None (ram, 0x31f850, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d8a00 | 46 |
| expr_93 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x34, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d8a00 | 47 |
| expr_95 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x34, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d8a00 | 48 |
| expr_97 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x34, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d8a10 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (ram, 0xcba913, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x5d8a10 | 50 |
| expr_101 | ExprNode | None (ram, 0x5d8a20, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | call | 0x5d8a1c | 51 |
| expr_103 | ExprNode | None (ram, 0x3194e0, 8), (unique, 0x100000ff, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d8a1c | 52 |
| expr_105 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x41, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d8a1c | 53 |
| expr_107 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x41, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d8a1c | 54 |
| expr_109 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x41, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d8a1c | 55 |
| expr_111 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d8a20 | 56 |
| expr_113 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d8a20 | 57 |
| expr_115 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (ram, 0xd8dce9, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d8a20 | 58 |
| expr_117 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (ram, 0xd8dcea, 1) | — | — |
| stmt_118 | StmtNode | call | 0x5d8a28 | 59 |
| expr_119 | ExprNode | None (ram, 0x323600, 8), (unique, 0x100000f7, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d8a28 | 60 |
| expr_121 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x46, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d8a28 | 61 |
| expr_123 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x46, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d8a28 | 62 |
| expr_125 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x46, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d8a28 | 63 |
| expr_127 | ExprNode | (unique, 0x100000f7, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x5d8a2c | 64 |
| expr_129 | ExprNode | None (ram, 0x329c30, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d8a2c | 65 |
| expr_131 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x48, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d8a2c | 66 |
| expr_133 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x48, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d8a2c | 67 |
| expr_135 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x48, 4) | — | — |
| stmt_136 | StmtNode | call | 0x5d8a34 | 68 |
| expr_137 | ExprNode | None (ram, 0x3191e0, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d8a34 | 69 |
| expr_139 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x4c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d8a34 | 70 |
| expr_141 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x4c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d8a34 | 71 |
| expr_143 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x4c, 4) | — | — |
| stmt_144 | StmtNode | call | 0x5d8a3c | 72 |
| expr_145 | ExprNode | None (ram, 0x31e2f0, 8), (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d8a3c | 73 |
| expr_147 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x4f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d8a3c | 74 |
| expr_149 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x4f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d8a3c | 75 |
| expr_151 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x4f, 4) | — | — |
| stmt_152 | StmtNode | call | 0x5d8a40 | 76 |
| expr_153 | ExprNode | None (ram, 0x324ed0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d8a40 | 77 |
| expr_155 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x51, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d8a40 | 78 |
| expr_157 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x51, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d8a40 | 79 |
| expr_159 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x51, 4) | — | — |
| stmt_160 | StmtNode | call | 0x5d8a4c | 80 |
| expr_161 | ExprNode | None (ram, 0x31e140, 8), (unique, 0x10000107, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d8a4c | 81 |
| expr_163 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x56, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d8a4c | 82 |
| expr_165 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x56, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d8a4c | 83 |
| expr_167 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x56, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d8a4c | 84 |
| expr_169 | ExprNode | (unique, 0x10000107, 8) (const, 0x0, 8), (const, 0xcdc5d0, 8) | — | — |
| stmt_170 | StmtNode | call | 0x5d8a54 | 85 |
| expr_171 | ExprNode | None (ram, 0x319390, 8), (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d8a54 | 86 |
| expr_173 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x59, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d8a54 | 87 |
| expr_175 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x59, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d8a54 | 88 |
| expr_177 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x59, 4) | — | — |
| stmt_178 | StmtNode | call | 0x5d8a58 | 89 |
| expr_179 | ExprNode | None (ram, 0x32ab20, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d8a58 | 90 |
| expr_181 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x5b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d8a58 | 91 |
| expr_183 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x5b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d8a58 | 92 |
| expr_185 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x5b, 4) | — | — |
| stmt_186 | StmtNode | call | 0x5d8a5c | 93 |
| expr_187 | ExprNode | None (ram, 0x323cd0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d8a5c | 94 |
| expr_189 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x5d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d8a5c | 95 |
| expr_191 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x5d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d8a5c | 96 |
| expr_193 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x5d, 4) | — | — |
| stmt_194 | StmtNode | call | 0x5d8a60 | 97 |
| expr_195 | ExprNode | None (ram, 0x330490, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d8a60 | 98 |
| expr_197 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x5f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d8a60 | 99 |
| expr_199 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x5f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d8a60 | 100 |
| expr_201 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x5f, 4) | — | — |
| stmt_202 | StmtNode | call | 0x5d8a68 | 101 |
| expr_203 | ExprNode | None (ram, 0x31e2f0, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d8a68 | 102 |
| expr_205 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x63, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d8a68 | 103 |
| expr_207 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x63, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d8a68 | 104 |
| expr_209 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x63, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d8a78 | 105 |
| expr_211 | ExprNode | (unique, 0x31500, 1) (ram, 0xd8dce9, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x5d8a78 | 106 |
| expr_213 | ExprNode | None (ram, 0x5d8a88, 1), (unique, 0x31500, 1) | — | — |
| stmt_214 | StmtNode | call | 0x5d8a80 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d8a80 | 108 |
| expr_217 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x6e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d8a80 | 109 |
| expr_219 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x6e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d8a80 | 110 |
| expr_221 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x6e, 4) | — | — |
| stmt_222 | StmtNode | call | 0x5d8a84 | 111 |
| expr_223 | ExprNode | None (ram, 0x32ff80, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d8a84 | 112 |
| expr_225 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x70, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d8a84 | 113 |
| expr_227 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x70, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d8a84 | 114 |
| expr_229 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x70, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d8a88 | 115 |
| expr_231 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d8a88 | 116 |
| expr_233 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (ram, 0xd8dce9, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d8a88 | 117 |
| expr_235 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (ram, 0xd8dcea, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d8a94 | 118 |
| expr_237 | ExprNode | (unique, 0x31500, 1) (ram, 0xd8dcea, 1), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x5d8a94 | 119 |
| expr_239 | ExprNode | None (ram, 0x5d8ab4, 1), (unique, 0x31500, 1) | — | — |
| stmt_240 | StmtNode | call | 0x5d8a9c | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d8a9c | 121 |
| expr_243 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x7b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d8a9c | 122 |
| expr_245 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x7b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d8a9c | 123 |
| expr_247 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x7b, 4) | — | — |
| stmt_248 | StmtNode | call | 0x5d8ab0 | 124 |
| expr_249 | ExprNode | None (ram, 0x31aeb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_250 | StmtNode | return | 0x5d8ab0 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d8ab0 | 126 |
| expr_253 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x90, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d8ab0 | 127 |
| expr_255 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d8ab0 | 128 |
| expr_257 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x90, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d8ab0 | 129 |
| expr_259 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d8ab0 | 130 |
| expr_261 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x90, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d8ab0 | 131 |
| expr_263 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1) | — | — |
| stmt_264 | StmtNode | return | 0x5d8ab8 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d8ab8 | 133 |
| expr_267 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d8ab8 | 134 |
| expr_269 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d8ab8 | 135 |
| expr_271 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d899c | (register, 0x4000, 4) = (ram, 0x31c3e0, 8)() | (register, 0x4000, 4) | (ram, 0x31c3e0, 8) | inferred |
| 1 | 0x5d899c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8, 4) | inferred |
| 2 | 0x5d899c | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x8, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x8, 4) | inferred |
| 3 | 0x5d899c | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x8, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x8, 4) | inferred |
| 4 | 0x5d89a0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x5d89a0 | if ((unique, 0x31500, 1)) goto (ram, 0x5d89a8, 1) |  | (ram, 0x5d89a8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x5d89a4 | (ram, 0x3265d0, 8)() |  | (ram, 0x3265d0, 8) | inferred |
| 7 | 0x5d89a4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xc, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xc, 4) | inferred |
| 8 | 0x5d89a4 | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0xc, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0xc, 4) | inferred |
| 9 | 0x5d89a4 | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0xc, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0xc, 4) | inferred |
| 10 | 0x5d89a8 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 11 | 0x5d89a8 | (ram, 0xd8dce9, 1) = phi((ram, 0xd8dce9, 1), (ram, 0xd8dce9, 1)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (ram, 0xd8dce9, 1) | inferred |
| 12 | 0x5d89a8 | (ram, 0xd8dcea, 1) = phi((ram, 0xd8dcea, 1), (ram, 0xd8dcea, 1)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (ram, 0xd8dcea, 1) | inferred |
| 13 | 0x5d89b0 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 14 | 0x5d89b0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x12, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x12, 4) | inferred |
| 15 | 0x5d89b0 | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x12, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x12, 4) | inferred |
| 16 | 0x5d89b0 | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x12, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x12, 4) | inferred |
| 17 | 0x5d89bc | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 18 | 0x5d89bc | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x16, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x16, 4) | inferred |
| 19 | 0x5d89bc | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x16, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x16, 4) | inferred |
| 20 | 0x5d89bc | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x16, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x16, 4) | inferred |
| 21 | 0x5d89c8 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 22 | 0x5d89c8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1c, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1c, 4) | inferred |
| 23 | 0x5d89c8 | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x1c, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x1c, 4) | inferred |
| 24 | 0x5d89c8 | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x1c, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x1c, 4) | inferred |
| 25 | 0x5d89d4 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 26 | 0x5d89d4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x20, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x20, 4) | inferred |
| 27 | 0x5d89d4 | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x20, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x20, 4) | inferred |
| 28 | 0x5d89d4 | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x20, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x20, 4) | inferred |
| 29 | 0x5d89e0 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 30 | 0x5d89e0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x26, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x26, 4) | inferred |
| 31 | 0x5d89e0 | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x26, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x26, 4) | inferred |
| 32 | 0x5d89e0 | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x26, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x26, 4) | inferred |
| 33 | 0x5d89ec | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 34 | 0x5d89ec | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x2c, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x2c, 4) | inferred |
| 35 | 0x5d89ec | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x2c, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x2c, 4) | inferred |
| 36 | 0x5d89ec | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x2c, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x2c, 4) | inferred |
| 37 | 0x5d89f8 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 38 | 0x5d89f8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x30, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x30, 4) | inferred |
| 39 | 0x5d89f8 | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x30, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x30, 4) | inferred |
| 40 | 0x5d89f8 | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x30, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x30, 4) | inferred |
| 41 | 0x5d89fc | (ram, 0x331400, 8)() |  | (ram, 0x331400, 8) | inferred |
| 42 | 0x5d89fc | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x32, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x32, 4) | inferred |
| 43 | 0x5d89fc | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x32, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x32, 4) | inferred |
| 44 | 0x5d89fc | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x32, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x32, 4) | inferred |
| 45 | 0x5d8a00 | (ram, 0x31f850, 8)() |  | (ram, 0x31f850, 8) | inferred |
| 46 | 0x5d8a00 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x34, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x34, 4) | inferred |
| 47 | 0x5d8a00 | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x34, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x34, 4) | inferred |
| 48 | 0x5d8a00 | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x34, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x34, 4) | inferred |
| 49 | 0x5d8a10 | (unique, 0x31500, 1) = int_notequal((ram, 0xcba913, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcba913, 1), (const, 0x0, 1) | inferred |
| 50 | 0x5d8a10 | if ((unique, 0x31500, 1)) goto (ram, 0x5d8a20, 1) |  | (ram, 0x5d8a20, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x5d8a1c | (ram, 0x3194e0, 8)((unique, 0x100000ff, 8)) |  | (ram, 0x3194e0, 8), (unique, 0x100000ff, 8) | inferred |
| 52 | 0x5d8a1c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x41, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x41, 4) | inferred |
| 53 | 0x5d8a1c | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x41, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x41, 4) | inferred |
| 54 | 0x5d8a1c | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x41, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x41, 4) | inferred |
| 55 | 0x5d8a1c | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 56 | 0x5d8a20 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 57 | 0x5d8a20 | (ram, 0xd8dce9, 1) = phi((ram, 0xd8dce9, 1), (ram, 0xd8dce9, 1)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (ram, 0xd8dce9, 1) | inferred |
| 58 | 0x5d8a20 | (ram, 0xd8dcea, 1) = phi((ram, 0xd8dcea, 1), (ram, 0xd8dcea, 1)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (ram, 0xd8dcea, 1) | inferred |
| 59 | 0x5d8a28 | (ram, 0x323600, 8)((unique, 0x100000f7, 8)) |  | (ram, 0x323600, 8), (unique, 0x100000f7, 8) | inferred |
| 60 | 0x5d8a28 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x46, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x46, 4) | inferred |
| 61 | 0x5d8a28 | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x46, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x46, 4) | inferred |
| 62 | 0x5d8a28 | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x46, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x46, 4) | inferred |
| 63 | 0x5d8a28 | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 64 | 0x5d8a2c | (ram, 0x329c30, 8)() |  | (ram, 0x329c30, 8) | inferred |
| 65 | 0x5d8a2c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x48, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x48, 4) | inferred |
| 66 | 0x5d8a2c | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x48, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x48, 4) | inferred |
| 67 | 0x5d8a2c | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x48, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x48, 4) | inferred |
| 68 | 0x5d8a34 | (ram, 0x3191e0, 8)((const, 0x0, 1)) |  | (ram, 0x3191e0, 8), (const, 0x0, 1) | inferred |
| 69 | 0x5d8a34 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x4c, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x4c, 4) | inferred |
| 70 | 0x5d8a34 | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x4c, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x4c, 4) | inferred |
| 71 | 0x5d8a34 | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x4c, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x4c, 4) | inferred |
| 72 | 0x5d8a3c | (ram, 0x31e2f0, 8)((const, 0x1, 1)) |  | (ram, 0x31e2f0, 8), (const, 0x1, 1) | inferred |
| 73 | 0x5d8a3c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x4f, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x4f, 4) | inferred |
| 74 | 0x5d8a3c | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x4f, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x4f, 4) | inferred |
| 75 | 0x5d8a3c | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x4f, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x4f, 4) | inferred |
| 76 | 0x5d8a40 | (ram, 0x324ed0, 8)() |  | (ram, 0x324ed0, 8) | inferred |
| 77 | 0x5d8a40 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x51, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x51, 4) | inferred |
| 78 | 0x5d8a40 | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x51, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x51, 4) | inferred |
| 79 | 0x5d8a40 | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x51, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x51, 4) | inferred |
| 80 | 0x5d8a4c | (ram, 0x31e140, 8)((unique, 0x10000107, 8)) |  | (ram, 0x31e140, 8), (unique, 0x10000107, 8) | inferred |
| 81 | 0x5d8a4c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x56, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x56, 4) | inferred |
| 82 | 0x5d8a4c | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x56, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x56, 4) | inferred |
| 83 | 0x5d8a4c | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x56, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x56, 4) | inferred |
| 84 | 0x5d8a4c | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc5d0, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0xcdc5d0, 8) | inferred |
| 85 | 0x5d8a54 | (ram, 0x319390, 8)((const, 0x1, 1)) |  | (ram, 0x319390, 8), (const, 0x1, 1) | inferred |
| 86 | 0x5d8a54 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x59, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x59, 4) | inferred |
| 87 | 0x5d8a54 | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x59, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x59, 4) | inferred |
| 88 | 0x5d8a54 | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x59, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x59, 4) | inferred |
| 89 | 0x5d8a58 | (ram, 0x32ab20, 8)() |  | (ram, 0x32ab20, 8) | inferred |
| 90 | 0x5d8a58 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x5b, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x5b, 4) | inferred |
| 91 | 0x5d8a58 | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x5b, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x5b, 4) | inferred |
| 92 | 0x5d8a58 | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x5b, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x5b, 4) | inferred |
| 93 | 0x5d8a5c | (ram, 0x323cd0, 8)() |  | (ram, 0x323cd0, 8) | inferred |
| 94 | 0x5d8a5c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x5d, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x5d, 4) | inferred |
| 95 | 0x5d8a5c | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x5d, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x5d, 4) | inferred |
| 96 | 0x5d8a5c | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x5d, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x5d, 4) | inferred |
| 97 | 0x5d8a60 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 98 | 0x5d8a60 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x5f, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x5f, 4) | inferred |
| 99 | 0x5d8a60 | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x5f, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x5f, 4) | inferred |
| 100 | 0x5d8a60 | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x5f, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x5f, 4) | inferred |
| 101 | 0x5d8a68 | (ram, 0x31e2f0, 8)((const, 0x0, 1)) |  | (ram, 0x31e2f0, 8), (const, 0x0, 1) | inferred |
| 102 | 0x5d8a68 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x63, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x63, 4) | inferred |
| 103 | 0x5d8a68 | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x63, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x63, 4) | inferred |
| 104 | 0x5d8a68 | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x63, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x63, 4) | inferred |
| 105 | 0x5d8a78 | (unique, 0x31500, 1) = int_notequal((ram, 0xd8dce9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8dce9, 1), (const, 0x0, 1) | inferred |
| 106 | 0x5d8a78 | if ((unique, 0x31500, 1)) goto (ram, 0x5d8a88, 1) |  | (ram, 0x5d8a88, 1), (unique, 0x31500, 1) | inferred |
| 107 | 0x5d8a80 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 108 | 0x5d8a80 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x6e, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x6e, 4) | inferred |
| 109 | 0x5d8a80 | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x6e, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x6e, 4) | inferred |
| 110 | 0x5d8a80 | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x6e, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x6e, 4) | inferred |
| 111 | 0x5d8a84 | (ram, 0x32ff80, 8)((register, 0x4000, 8)) |  | (ram, 0x32ff80, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x5d8a84 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x70, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x70, 4) | inferred |
| 113 | 0x5d8a84 | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x70, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x70, 4) | inferred |
| 114 | 0x5d8a84 | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x70, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x70, 4) | inferred |
| 115 | 0x5d8a88 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 116 | 0x5d8a88 | (ram, 0xd8dce9, 1) = phi((ram, 0xd8dce9, 1), (ram, 0xd8dce9, 1)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (ram, 0xd8dce9, 1) | inferred |
| 117 | 0x5d8a88 | (ram, 0xd8dcea, 1) = phi((ram, 0xd8dcea, 1), (ram, 0xd8dcea, 1)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (ram, 0xd8dcea, 1) | inferred |
| 118 | 0x5d8a94 | (unique, 0x31500, 1) = int_notequal((ram, 0xd8dcea, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8dcea, 1), (const, 0x0, 1) | inferred |
| 119 | 0x5d8a94 | if ((unique, 0x31500, 1)) goto (ram, 0x5d8ab4, 1) |  | (ram, 0x5d8ab4, 1), (unique, 0x31500, 1) | inferred |
| 120 | 0x5d8a9c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 121 | 0x5d8a9c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x7b, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x7b, 4) | inferred |
| 122 | 0x5d8a9c | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x7b, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x7b, 4) | inferred |
| 123 | 0x5d8a9c | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x7b, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x7b, 4) | inferred |
| 124 | 0x5d8ab0 | (ram, 0x31aeb0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1)) |  | (ram, 0x31aeb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 125 | 0x5d8ab0 | return  |  | (const, 0x0, 8) | inferred |
| 126 | 0x5d8ab0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x90, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x90, 4) | inferred |
| 127 | 0x5d8ab0 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 128 | 0x5d8ab0 | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x90, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x90, 4) | inferred |
| 129 | 0x5d8ab0 | (ram, 0xd8dce9, 1) = copy((ram, 0xd8dce9, 1)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1) | inferred |
| 130 | 0x5d8ab0 | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x90, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x90, 4) | inferred |
| 131 | 0x5d8ab0 | (ram, 0xd8dcea, 1) = copy((ram, 0xd8dcea, 1)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1) | inferred |
| 132 | 0x5d8ab8 | return  |  | (const, 0x0, 8) | inferred |
| 133 | 0x5d8ab8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 134 | 0x5d8ab8 | (ram, 0xd8dce9, 1) = copy((ram, 0xd8dce9, 1)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1) | inferred |
| 135 | 0x5d8ab8 | (ram, 0xd8dcea, 1) = copy((ram, 0xd8dcea, 1)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5d8994\n0x5d89a0"]
    BB1["Block 1\n0x5d89a4\n0x5d89a4"]
    BB2["Block 2\n0x5d89a8\n0x5d8a10"]
    BB3["Block 3\n0x5d8a14\n0x5d8a1c"]
    BB4["Block 4\n0x5d8a20\n0x5d8a78"]
    BB5["Block 5\n0x5d8a7c\n0x5d8a84"]
    BB6["Block 6\n0x5d8a88\n0x5d8a94"]
    BB7["Block 7\n0x5d8ab4\n0x5d8ab8"]
    BB8["Block 8\n0x5d8a98\n0x5d8ab0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d8994 | 0x5d89a0 | 0 | 2 |
| 1 | 0x5d89a4 | 0x5d89a4 | 1 | 1 |
| 2 | 0x5d89a8 | 0x5d8a10 | 2 | 2 |
| 3 | 0x5d8a14 | 0x5d8a1c | 1 | 1 |
| 4 | 0x5d8a20 | 0x5d8a78 | 2 | 2 |
| 5 | 0x5d8a7c | 0x5d8a84 | 1 | 1 |
| 6 | 0x5d8a88 | 0x5d8a94 | 2 | 2 |
| 7 | 0x5d8ab4 | 0x5d8ab8 | 1 | 0 |
| 8 | 0x5d8a98 | 0x5d8ab0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5d8994\n0x5d89a3"]
    BB1["Block 1\n0x5d89a4\n0x5d89a7"]
    BB2["Block 2\n0x5d89a8\n0x5d8a13"]
    BB3["Block 3\n0x5d8a14\n0x5d8a1f"]
    BB4["Block 4\n0x5d8a20\n0x5d8a7b"]
    BB5["Block 5\n0x5d8a7c\n0x5d8a87"]
    BB6["Block 6\n0x5d8a88\n0x5d8a97"]
    BB7["Block 7\n0x5d8a98\n0x5d8ab3"]
    BB8["Block 8\n0x5d8ab4\n0x5d8abb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d8994 | 0x5d89a3 | 4 |
| 1 | 0x5d89a4 | 0x5d89a7 | 1 |
| 2 | 0x5d89a8 | 0x5d8a13 | 27 |
| 3 | 0x5d8a14 | 0x5d8a1f | 3 |
| 4 | 0x5d8a20 | 0x5d8a7b | 23 |
| 5 | 0x5d8a7c | 0x5d8a87 | 3 |
| 6 | 0x5d8a88 | 0x5d8a97 | 4 |
| 7 | 0x5d8a98 | 0x5d8ab3 | 7 |
| 8 | 0x5d8ab4 | 0x5d8abb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c3e0, 8) |
| call_arg | callee: (ram, 0x3265d0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x331400, 8) |
| call_arg | callee: (ram, 0x31f850, 8) |
| call_arg | callee: (ram, 0x3194e0, 8) |
| call_arg | callee: (ram, 0x323600, 8) |
| call_arg | callee: (ram, 0x329c30, 8) |
| call_arg | callee: (ram, 0x3191e0, 8) |
| call_arg | callee: (ram, 0x31e2f0, 8) |
| call_arg | callee: (ram, 0x324ed0, 8) |
| call_arg | callee: (ram, 0x31e140, 8) |
| call_arg | callee: (ram, 0x319390, 8) |
| call_arg | callee: (ram, 0x32ab20, 8) |
| call_arg | callee: (ram, 0x323cd0, 8) |
| call_arg | callee: (ram, 0x330490, 8) |
| call_arg | callee: (ram, 0x31e2f0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32ff80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31aeb0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render2dStuff["Render2dStuff"]
    Idle_caller["Idle"]
    Idle_caller --> Render2dStuff
    emu_IsAltRenderTarget_callee["emu_IsAltRenderTarget"]
    Render2dStuff -->|"call"| emu_IsAltRenderTarget_callee
    emu_FlushAltRenderTarget_callee["emu_FlushAltRenderTarget"]
    Render2dStuff -->|"call"| emu_FlushAltRenderTarget_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2dStuff -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2dStuff -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2dStuff -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2dStuff -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2dStuff -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2dStuff -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2dStuff -->|"call"| RwRenderStateSet_callee
    Display_callee["Display"]
    Render2dStuff -->|"call"| Display_callee
    RenderPickUpText_callee["RenderPickUpText"]
    Render2dStuff -->|"call"| RenderPickUpText_callee
    DrawBordersForWideScreen_callee["DrawBordersForWideScreen"]
    Render2dStuff -->|"call"| DrawBordersForWideScreen_callee
    DisplayRadioStationName_callee["DisplayRadioStationName"]
    Render2dStuff -->|"call"| DisplayRadioStationName_callee
    Draw_callee["Draw"]
    Render2dStuff -->|"call"| Draw_callee
    DrawAll_callee["DrawAll"]
    Render2dStuff -->|"call"| DrawAll_callee
    emu_GammaSet_callee["emu_GammaSet"]
    Render2dStuff -->|"call"| emu_GammaSet_callee
    Render2DFXs_callee["Render2DFXs"]
    Render2dStuff -->|"call"| Render2DFXs_callee
    ProcessForDisplay_callee["ProcessForDisplay"]
    Render2dStuff -->|"call"| ProcessForDisplay_callee
    Display_callee["Display"]
    Render2dStuff -->|"call"| Display_callee
    DrawMessages_callee["DrawMessages"]
    Render2dStuff -->|"call"| DrawMessages_callee
    PrintMessages_callee["PrintMessages"]
    Render2dStuff -->|"call"| PrintMessages_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Render2dStuff -->|"call"| RenderFontBuffer_callee
    emu_GammaSet_callee["emu_GammaSet"]
    Render2dStuff -->|"call"| emu_GammaSet_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Render2dStuff -->|"call"| FindPlayerPed_callee
    DisplayTargettingDebug_callee["DisplayTargettingDebug"]
    Render2dStuff -->|"call"| DisplayTargettingDebug_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Render2dStuff -->|"call"| FindPlayerPed_callee
    HandleTapToTarget_callee["HandleTapToTarget"]
    Render2dStuff -->|"call"| HandleTapToTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_IsAltRenderTarget` | `—` | `0x31c3e0` | `0x5d899c` | No | Yes | emu_IsAltRenderTarget |
| `emu_FlushAltRenderTarget` | `—` | `0x3265d0` | `0x5d89a4` | No | Yes | emu_FlushAltRenderTarget |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d89b0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d89bc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d89c8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d89d4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d89e0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d89ec` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d89f8` | No | Yes | RwRenderStateSet |
| `Display` | `CPopCycle` | `0x331400` | `0x5d89fc` | No | Yes | Display |
| `RenderPickUpText` | `CPickups` | `0x31f850` | `0x5d8a00` | No | Yes | RenderPickUpText |
| `DrawBordersForWideScreen` | `CCamera` | `0x3194e0` | `0x5d8a1c` | No | Yes | DrawBordersForWideScreen |
| `DisplayRadioStationName` | `CAudioEngine` | `0x323600` | `0x5d8a28` | No | Yes | DisplayRadioStationName |
| `Draw` | `CHud` | `0x329c30` | `0x5d8a2c` | No | Yes | Draw |
| `DrawAll` | `CTouchInterface` | `0x3191e0` | `0x5d8a34` | No | Yes | DrawAll |
| `emu_GammaSet` | `—` | `0x31e2f0` | `0x5d8a3c` | No | Yes | emu_GammaSet |
| `Render2DFXs` | `CSpecialFX` | `0x324ed0` | `0x5d8a40` | No | Yes | Render2DFXs |
| `ProcessForDisplay` | `COnscreenTimer` | `0x31e140` | `0x5d8a4c` | No | Yes | ProcessForDisplay |
| `Display` | `CMessages` | `0x319390` | `0x5d8a54` | No | Yes | Display |
| `DrawMessages` | `CDarkel` | `0x32ab20` | `0x5d8a58` | No | Yes | DrawMessages |
| `PrintMessages` | `CGarages` | `0x323cd0` | `0x5d8a5c` | No | Yes | PrintMessages |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x5d8a60` | No | Yes | RenderFontBuffer |
| `emu_GammaSet` | `—` | `0x31e2f0` | `0x5d8a68` | No | Yes | emu_GammaSet |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5d8a80` | No | Yes | FindPlayerPed |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x32ff80` | `0x5d8a84` | No | Yes | DisplayTargettingDebug |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5d8a9c` | No | Yes | FindPlayerPed |
| `HandleTapToTarget` | `CPlayerPed` | `0x31aeb0` | `0x5d8ab0` | No | Yes | HandleTapToTarget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878920` | — | — | INDIRECTION | No | Yes |
| `0x8d0538` | — | — | DATA | No | Yes |
| `0x5d9108` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | Render2dStuff | — | WRITE | Yes | Yes |
