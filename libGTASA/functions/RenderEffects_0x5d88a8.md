# Function: `RenderEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d88a8` |
| **Signature** | `void RenderEffects(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x5d88a8` .. `0x5d8993` |

## Function Metadata

**Comment:**

Main.cpp:3678
DWARF DIE: 9f7472
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d88a8
 * Signature: void RenderEffects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x3232e0 | CBirds
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: Render @ 0x31bf80 | CSkidmarks
 * CALLEE: Render @ 0x325e30 | CRopes
 * CALLEE: Render @ 0x31e450 | CGlass
 * CALLEE: Render @ 0x328400 | CMovingThings
 * CALLEE: RenderReallyDrawLastObjects @ 0x31f340 | CVisibilityPlugins
 * CALLEE: Render @ 0x31f550 | CCoronas
 * CALLEE: Render @ 0x323ca0 | Fx_c
 * CALLEE: Render @ 0x322c80 | CWaterCannons
 * CALLEE: Pre_SearchLightCone @ 0x324260 | CHeli
 * CALLEE: RenderAllHeliSearchLights @ 0x331900 | CHeli
 * CALLEE: RenderAllSearchLights @ 0x32c030 | CTheScripts
 * CALLEE: Post_SearchLightCone @ 0x3266c0 | CHeli
 * CALLEE: Render @ 0x32fd80 | CWeaponEffects
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: DrawTriangleForMouseRecruitPed @ 0x31c340 | CPlayerPed
 * CALLEE: Render @ 0x31cdf0 | CSpecialFX
 * CALLEE: Render @ 0x322f10 | CVehicleRecording
 * CALLEE: RenderFogEffect @ 0x321150 | CPointLights
 * CALLEE: RenderFirstPersonVehicle @ 0x31ab90 | CRenderer
 * CALLEE: MobileRender @ 0x323880 | CPostEffects
 * TYPE: CPad * | CPad
 * TYPE: CRenderer * | CRenderer
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Main.cpp:3678
   DWARF DIE: 9f7472
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RenderEffects(void)

{
  CPad *pCVar1;
  CPlayerPed *this;
  CRenderer *this_00;
  
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if (1 < MobileSettings::settings[0].value) {
    CBirds::Render();
  }
  RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x1);
  if (0 < MobileSettings::settings[0].value) {
    CSkidmarks::Render();
  }
  CRopes::Render();
  if (0 < MobileSettings::settings[0].value) {
    CGlass::Render();
  }
  CMovingThings::Render();
  CVisibilityPlugins::RenderReallyDrawLastObjects();
  CCoronas::Render();
  Fx_c::Render(&g_fx,TheCamera.m_pRwCamera,'\0');
  CWaterCannons::Render();
                    /* Begin: inline UInt32 GetNumberOfHeliSearchLights(void) */
                    /* Begin: inline UInt16 GetNumberOfSearchLights(void) */
  if ((CHeli::NumberOfSearchLights != 0) || (CTheScripts::NumberOfScriptSearchLights != 0)) {
    CHeli::Pre_SearchLightCone();
    CHeli::RenderAllHeliSearchLights();
    CTheScripts::RenderAllSearchLights();
    CHeli::Post_SearchLightCone();
  }
  CWeaponEffects::Render();
  pCVar1 = CPad::GetPad(0);
  if (pCVar1->DisablePlayerControls == 0) {
    this = FindPlayerPed(-1);
    CPlayerPed::DrawTriangleForMouseRecruitPed(this);
  }
  CSpecialFX::Render();
  CVehicleRecording::Render();
  CPointLights::RenderFogEffect();
  CRenderer::RenderFirstPersonVehicle(this_00);
  CPostEffects::MobileRender();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d88c4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1, 4), (ram, 0x9beb48, 4)` | Signed integer less-than (<) |
| 1 | `0x5d88c4` | **CBRANCH** | `` | `(ram, 0x5d88cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5d88c8` | **CALL** | `` | `(ram, 0x3232e0, 8)` | Direct function call |
| 3 | `0x5d88c8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d88c8` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5d88c8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d88c8` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5d88cc` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5d88cc` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5d88cc` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5d88cc` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5d88d4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x1, 8)` | Direct function call |
| 12 | `0x5d88d4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5d88d4` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5d88d4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d88d4` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d88e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9beb48, 4)` | Signed integer less-than (<) |
| 17 | `0x5d88e0` | **CBRANCH** | `` | `(ram, 0x5d88e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5d88e4` | **CALL** | `` | `(ram, 0x31bf80, 8)` | Direct function call |
| 19 | `0x5d88e4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d88e4` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5d88e4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5d88e4` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d88e8` | **CALL** | `` | `(ram, 0x325e30, 8)` | Direct function call |
| 24 | `0x5d88e8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5d88e8` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5d88e8` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5d88e8` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5d88e8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5d88e8` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5d88e8` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5d88e8` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5d88f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9beb48, 4)` | Signed integer less-than (<) |
| 33 | `0x5d88f4` | **CBRANCH** | `` | `(ram, 0x5d88fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5d88f8` | **CALL** | `` | `(ram, 0x31e450, 8)` | Direct function call |
| 35 | `0x5d88f8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5d88f8` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5d88f8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5d88f8` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d88fc` | **CALL** | `` | `(ram, 0x328400, 8)` | Direct function call |
| 40 | `0x5d88fc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5d88fc` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5d88fc` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5d88fc` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5d88fc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5d88fc` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5d88fc` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5d88fc` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5d8900` | **CALL** | `` | `(ram, 0x31f340, 8)` | Direct function call |
| 49 | `0x5d8900` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5d8900` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5d8900` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5d8900` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5d8904` | **CALL** | `` | `(ram, 0x31f550, 8)` | Direct function call |
| 54 | `0x5d8904` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5d8904` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5d8904` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5d8904` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5d8920` | **CALL** | `` | `(ram, 0x323ca0, 8), (unique, 0x100000e0, 8), (ram, 0xcbb200, 8), (con...` | Direct function call |
| 59 | `0x5d8920` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5d8920` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d8920` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5d8920` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5d8920` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5d8924` | **CALL** | `` | `(ram, 0x322c80, 8)` | Direct function call |
| 65 | `0x5d8924` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5d8924` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5d8924` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5d8924` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5d8934` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdb2fa8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x5d8934` | **CBRANCH** | `` | `(ram, 0x5d8948, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x5d8944` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaffcf8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 72 | `0x5d8944` | **CBRANCH** | `` | `(ram, 0x5d8958, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5d8948` | **CALL** | `` | `(ram, 0x324260, 8)` | Direct function call |
| 74 | `0x5d8948` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d8948` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5d8948` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5d8948` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5d894c` | **CALL** | `` | `(ram, 0x331900, 8)` | Direct function call |
| 79 | `0x5d894c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5d894c` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5d894c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5d894c` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5d8950` | **CALL** | `` | `(ram, 0x32c030, 8)` | Direct function call |
| 84 | `0x5d8950` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5d8950` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5d8950` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5d8950` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5d8954` | **CALL** | `` | `(ram, 0x3266c0, 8)` | Direct function call |
| 89 | `0x5d8954` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5d8954` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5d8954` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d8954` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5d8958` | **CALL** | `` | `(ram, 0x32fd80, 8)` | Direct function call |
| 94 | `0x5d8958` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5d8958` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5d8958` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5d8958` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5d8958` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5d8958` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5d8958` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5d8958` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5d8960` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 103 | `0x5d8960` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5d8960` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5d8960` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5d8960` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5d8964` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 108 | `0x5d8964` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5d8968` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 110 | `0x5d8968` | **CBRANCH** | `` | `(ram, 0x5d8978, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 111 | `0x5d8970` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 112 | `0x5d8970` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5d8970` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5d8970` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5d8970` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5d8974` | **CALL** | `` | `(ram, 0x31c340, 8), (register, 0x4000, 8)` | Direct function call |
| 117 | `0x5d8974` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5d8974` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5d8974` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5d8974` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5d8978` | **CALL** | `` | `(ram, 0x31cdf0, 8)` | Direct function call |
| 122 | `0x5d8978` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5d8978` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5d8978` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5d8978` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5d8978` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5d8978` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5d8978` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5d8978` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5d897c` | **CALL** | `` | `(ram, 0x322f10, 8)` | Direct function call |
| 131 | `0x5d897c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5d897c` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5d897c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5d897c` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5d8980` | **CALL** | `` | `(ram, 0x321150, 8)` | Direct function call |
| 136 | `0x5d8980` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5d8980` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5d8980` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5d8980` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5d8980` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5d8984` | **CALL** | `` | `(ram, 0x31ab90, 8), (register, 0x4000, 8)` | Direct function call |
| 142 | `0x5d8984` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5d8984` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5d8984` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5d8984` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5d8990` | **CALL** | `` | `(ram, 0x323880, 8)` | Direct function call |
| 147 | `0x5d8990` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 148 | `0x5d8990` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5d8990` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 150 | `0x5d8990` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5d8990` | **COPY** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2)` | Direct copy/assignment of a value |
| 152 | `0x5d8990` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5d8990` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 154 | `0x5d8990` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5d8990` | **COPY** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 126 | 785 | 659 |
| this_00 | (register, 0x4000, 8) | ? | — | 144 | 459 | 315 |
| this | (register, 0x4000, 8) | ? | — | 134 | 136 | 2 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 325 | Edges: 324

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d88a8 | — |
| block_1 | BlockNode | B1 | 0x5d88c8 | — |
| block_2 | BlockNode | B2 | 0x5d88cc | — |
| block_3 | BlockNode | B3 | 0x5d88e4 | — |
| block_4 | BlockNode | B4 | 0x5d88e8 | — |
| block_5 | BlockNode | B5 | 0x5d88f8 | — |
| block_6 | BlockNode | B6 | 0x5d88fc | — |
| block_7 | BlockNode | B7 | 0x5d8938 | — |
| block_8 | BlockNode | B8 | 0x5d8948 | — |
| block_9 | BlockNode | B9 | 0x5d8958 | — |
| block_10 | BlockNode | B10 | 0x5d896c | — |
| block_11 | BlockNode | B11 | 0x5d8978 | — |
| stmt_0 | StmtNode | assignment | 0x5d88c4 | 0 |
| expr_1 | ExprNode | (unique, 0x2b00, 1) (const, 0x1, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5d88c4 | 1 |
| expr_3 | ExprNode | None (ram, 0x5d88cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_4 | StmtNode | call | 0x5d88c8 | 2 |
| expr_5 | ExprNode | None (ram, 0x3232e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d88c8 | 3 |
| expr_7 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d88c8 | 4 |
| expr_9 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d88c8 | 5 |
| expr_11 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d88c8 | 6 |
| expr_13 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d88cc | 7 |
| expr_15 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d88cc | 8 |
| expr_17 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d88cc | 9 |
| expr_19 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d88cc | 10 |
| expr_21 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | — | — |
| stmt_22 | StmtNode | call | 0x5d88d4 | 11 |
| expr_23 | ExprNode | None (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d88d4 | 12 |
| expr_25 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d88d4 | 13 |
| expr_27 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x28, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d88d4 | 14 |
| expr_29 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x28, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d88d4 | 15 |
| expr_31 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x28, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d88e0 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5d88e0 | 17 |
| expr_35 | ExprNode | None (ram, 0x5d88e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | call | 0x5d88e4 | 18 |
| expr_37 | ExprNode | None (ram, 0x31bf80, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d88e4 | 19 |
| expr_39 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x39, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d88e4 | 20 |
| expr_41 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d88e4 | 21 |
| expr_43 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x39, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d88e4 | 22 |
| expr_45 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | call | 0x5d88e8 | 23 |
| expr_47 | ExprNode | None (ram, 0x325e30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d88e8 | 24 |
| expr_49 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d88e8 | 25 |
| expr_51 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d88e8 | 26 |
| expr_53 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x3b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d88e8 | 27 |
| expr_55 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d88e8 | 28 |
| expr_57 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x3b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d88e8 | 29 |
| expr_59 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d88e8 | 30 |
| expr_61 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x3b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d88e8 | 31 |
| expr_63 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d88f4 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5d88f4 | 33 |
| expr_67 | ExprNode | None (ram, 0x5d88fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | call | 0x5d88f8 | 34 |
| expr_69 | ExprNode | None (ram, 0x31e450, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d88f8 | 35 |
| expr_71 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x4c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d88f8 | 36 |
| expr_73 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x4c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d88f8 | 37 |
| expr_75 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x4c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d88f8 | 38 |
| expr_77 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x4c, 4) | — | — |
| stmt_78 | StmtNode | call | 0x5d88fc | 39 |
| expr_79 | ExprNode | None (ram, 0x328400, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d88fc | 40 |
| expr_81 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x4e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d88fc | 41 |
| expr_83 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d88fc | 42 |
| expr_85 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x4e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d88fc | 43 |
| expr_87 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d88fc | 44 |
| expr_89 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x4e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d88fc | 45 |
| expr_91 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d88fc | 46 |
| expr_93 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x4e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d88fc | 47 |
| expr_95 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | — | — |
| stmt_96 | StmtNode | call | 0x5d8900 | 48 |
| expr_97 | ExprNode | None (ram, 0x31f340, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d8900 | 49 |
| expr_99 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x50, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d8900 | 50 |
| expr_101 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x50, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d8900 | 51 |
| expr_103 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x50, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d8900 | 52 |
| expr_105 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x50, 4) | — | — |
| stmt_106 | StmtNode | call | 0x5d8904 | 53 |
| expr_107 | ExprNode | None (ram, 0x31f550, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d8904 | 54 |
| expr_109 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x52, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d8904 | 55 |
| expr_111 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x52, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d8904 | 56 |
| expr_113 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x52, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d8904 | 57 |
| expr_115 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x52, 4) | — | — |
| stmt_116 | StmtNode | call | 0x5d8920 | 58 |
| expr_117 | ExprNode | None (ram, 0x323ca0, 8), (unique, 0x100000e0, 8), (ram, 0xcbb200, 8), (const,... | — | — |
| stmt_118 | StmtNode | assignment | 0x5d8920 | 59 |
| expr_119 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x5e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d8920 | 60 |
| expr_121 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x5e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d8920 | 61 |
| expr_123 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x5e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d8920 | 62 |
| expr_125 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x5e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d8920 | 63 |
| expr_127 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x5d8924 | 64 |
| expr_129 | ExprNode | None (ram, 0x322c80, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d8924 | 65 |
| expr_131 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x60, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d8924 | 66 |
| expr_133 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x60, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d8924 | 67 |
| expr_135 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x60, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d8924 | 68 |
| expr_137 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x60, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d8934 | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (ram, 0xdb2fa8, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x5d8934 | 70 |
| expr_141 | ExprNode | None (ram, 0x5d8948, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d8944 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (ram, 0xaffcf8, 2), (const, 0x0, 2) | — | — |
| stmt_144 | StmtNode | branch | 0x5d8944 | 72 |
| expr_145 | ExprNode | None (ram, 0x5d8958, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | call | 0x5d8948 | 73 |
| expr_147 | ExprNode | None (ram, 0x324260, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d8948 | 74 |
| expr_149 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x72, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d8948 | 75 |
| expr_151 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x72, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d8948 | 76 |
| expr_153 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x72, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d8948 | 77 |
| expr_155 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x72, 4) | — | — |
| stmt_156 | StmtNode | call | 0x5d894c | 78 |
| expr_157 | ExprNode | None (ram, 0x331900, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d894c | 79 |
| expr_159 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x74, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d894c | 80 |
| expr_161 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x74, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d894c | 81 |
| expr_163 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x74, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d894c | 82 |
| expr_165 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x74, 4) | — | — |
| stmt_166 | StmtNode | call | 0x5d8950 | 83 |
| expr_167 | ExprNode | None (ram, 0x32c030, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d8950 | 84 |
| expr_169 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x76, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d8950 | 85 |
| expr_171 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x76, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d8950 | 86 |
| expr_173 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x76, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d8950 | 87 |
| expr_175 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x76, 4) | — | — |
| stmt_176 | StmtNode | call | 0x5d8954 | 88 |
| expr_177 | ExprNode | None (ram, 0x3266c0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d8954 | 89 |
| expr_179 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x78, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d8954 | 90 |
| expr_181 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x78, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d8954 | 91 |
| expr_183 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x78, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d8954 | 92 |
| expr_185 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x78, 4) | — | — |
| stmt_186 | StmtNode | call | 0x5d8958 | 93 |
| expr_187 | ExprNode | None (ram, 0x32fd80, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d8958 | 94 |
| expr_189 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x7a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d8958 | 95 |
| expr_191 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d8958 | 96 |
| expr_193 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x7a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d8958 | 97 |
| expr_195 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d8958 | 98 |
| expr_197 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x7a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d8958 | 99 |
| expr_199 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d8958 | 100 |
| expr_201 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x7a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d8958 | 101 |
| expr_203 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | — | — |
| stmt_204 | StmtNode | call | 0x5d8960 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d8960 | 103 |
| expr_207 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x7e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d8960 | 104 |
| expr_209 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x7e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d8960 | 105 |
| expr_211 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x7e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d8960 | 106 |
| expr_213 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x7e, 4) | — | — |
| stmt_214 | StmtNode | load | 0x5d8964 | 107 |
| expr_215 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d8964 | 108 |
| expr_217 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d8968 | 109 |
| expr_219 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_220 | StmtNode | branch | 0x5d8968 | 110 |
| expr_221 | ExprNode | None (ram, 0x5d8978, 1), (unique, 0x31300, 1) | — | — |
| stmt_222 | StmtNode | call | 0x5d8970 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d8970 | 112 |
| expr_225 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x86, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d8970 | 113 |
| expr_227 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x86, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d8970 | 114 |
| expr_229 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x86, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d8970 | 115 |
| expr_231 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x86, 4) | — | — |
| stmt_232 | StmtNode | call | 0x5d8974 | 116 |
| expr_233 | ExprNode | None (ram, 0x31c340, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d8974 | 117 |
| expr_235 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x88, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d8974 | 118 |
| expr_237 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x88, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d8974 | 119 |
| expr_239 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x88, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d8974 | 120 |
| expr_241 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x88, 4) | — | — |
| stmt_242 | StmtNode | call | 0x5d8978 | 121 |
| expr_243 | ExprNode | None (ram, 0x31cdf0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d8978 | 122 |
| expr_245 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x8a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d8978 | 123 |
| expr_247 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d8978 | 124 |
| expr_249 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x8a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d8978 | 125 |
| expr_251 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d8978 | 126 |
| expr_253 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x8a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d8978 | 127 |
| expr_255 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d8978 | 128 |
| expr_257 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x8a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d8978 | 129 |
| expr_259 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | — | — |
| stmt_260 | StmtNode | call | 0x5d897c | 130 |
| expr_261 | ExprNode | None (ram, 0x322f10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d897c | 131 |
| expr_263 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x8c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d897c | 132 |
| expr_265 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x8c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d897c | 133 |
| expr_267 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x8c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d897c | 134 |
| expr_269 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x8c, 4) | — | — |
| stmt_270 | StmtNode | call | 0x5d8980 | 135 |
| expr_271 | ExprNode | None (ram, 0x321150, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d8980 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x8e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d8980 | 137 |
| expr_275 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x8e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d8980 | 138 |
| expr_277 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x8e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d8980 | 139 |
| expr_279 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x8e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d8980 | 140 |
| expr_281 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x8e, 4) | — | — |
| stmt_282 | StmtNode | call | 0x5d8984 | 141 |
| expr_283 | ExprNode | None (ram, 0x31ab90, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d8984 | 142 |
| expr_285 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x90, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d8984 | 143 |
| expr_287 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x90, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d8984 | 144 |
| expr_289 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x90, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d8984 | 145 |
| expr_291 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x90, 4) | — | — |
| stmt_292 | StmtNode | call | 0x5d8990 | 146 |
| expr_293 | ExprNode | None (ram, 0x323880, 8) | — | — |
| stmt_294 | StmtNode | return | 0x5d8990 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d8990 | 148 |
| expr_297 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x9a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d8990 | 149 |
| expr_299 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d8990 | 150 |
| expr_301 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x9a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d8990 | 151 |
| expr_303 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d8990 | 152 |
| expr_305 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x9a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d8990 | 153 |
| expr_307 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d8990 | 154 |
| expr_309 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x9a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d8990 | 155 |
| expr_311 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d88c4 | (unique, 0x2b00, 1) = int_sless((const, 0x1, 4), (ram, 0x9beb48, 4)) | (unique, 0x2b00, 1) | (const, 0x1, 4), (ram, 0x9beb48, 4) | inferred |
| 1 | 0x5d88c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d88cc, 1) |  | (ram, 0x5d88cc, 1), (unique, 0x2b00, 1) | inferred |
| 2 | 0x5d88c8 | (ram, 0x3232e0, 8)() |  | (ram, 0x3232e0, 8) | inferred |
| 3 | 0x5d88c8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x24, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x24, 4) | inferred |
| 4 | 0x5d88c8 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x24, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x24, 4) | inferred |
| 5 | 0x5d88c8 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x24, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x24, 4) | inferred |
| 6 | 0x5d88c8 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x24, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x24, 4) | inferred |
| 7 | 0x5d88cc | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 8 | 0x5d88cc | (ram, 0xaffcf8, 2) = phi((ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | inferred |
| 9 | 0x5d88cc | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 10 | 0x5d88cc | (ram, 0xdb2fa8, 4) = phi((ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | inferred |
| 11 | 0x5d88d4 | (ram, 0x321f40, 8)((const, 0x2, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x1, 8) | inferred |
| 12 | 0x5d88d4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x28, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x28, 4) | inferred |
| 13 | 0x5d88d4 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x28, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x28, 4) | inferred |
| 14 | 0x5d88d4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x28, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x28, 4) | inferred |
| 15 | 0x5d88d4 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x28, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x28, 4) | inferred |
| 16 | 0x5d88e0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9beb48, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9beb48, 4) | inferred |
| 17 | 0x5d88e0 | if ((unique, 0x2400, 1)) goto (ram, 0x5d88e8, 1) |  | (ram, 0x5d88e8, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x5d88e4 | (ram, 0x31bf80, 8)() |  | (ram, 0x31bf80, 8) | inferred |
| 19 | 0x5d88e4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x39, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x39, 4) | inferred |
| 20 | 0x5d88e4 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x39, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x39, 4) | inferred |
| 21 | 0x5d88e4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x39, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x39, 4) | inferred |
| 22 | 0x5d88e4 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x39, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x39, 4) | inferred |
| 23 | 0x5d88e8 | (ram, 0x325e30, 8)() |  | (ram, 0x325e30, 8) | inferred |
| 24 | 0x5d88e8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x3b, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x3b, 4) | inferred |
| 25 | 0x5d88e8 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 26 | 0x5d88e8 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x3b, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x3b, 4) | inferred |
| 27 | 0x5d88e8 | (ram, 0xaffcf8, 2) = phi((ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | inferred |
| 28 | 0x5d88e8 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x3b, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x3b, 4) | inferred |
| 29 | 0x5d88e8 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 30 | 0x5d88e8 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x3b, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x3b, 4) | inferred |
| 31 | 0x5d88e8 | (ram, 0xdb2fa8, 4) = phi((ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | inferred |
| 32 | 0x5d88f4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9beb48, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9beb48, 4) | inferred |
| 33 | 0x5d88f4 | if ((unique, 0x2400, 1)) goto (ram, 0x5d88fc, 1) |  | (ram, 0x5d88fc, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x5d88f8 | (ram, 0x31e450, 8)() |  | (ram, 0x31e450, 8) | inferred |
| 35 | 0x5d88f8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x4c, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x4c, 4) | inferred |
| 36 | 0x5d88f8 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x4c, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x4c, 4) | inferred |
| 37 | 0x5d88f8 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x4c, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x4c, 4) | inferred |
| 38 | 0x5d88f8 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x4c, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x4c, 4) | inferred |
| 39 | 0x5d88fc | (ram, 0x328400, 8)() |  | (ram, 0x328400, 8) | inferred |
| 40 | 0x5d88fc | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x4e, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x4e, 4) | inferred |
| 41 | 0x5d88fc | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 42 | 0x5d88fc | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x4e, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x4e, 4) | inferred |
| 43 | 0x5d88fc | (ram, 0xaffcf8, 2) = phi((ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | inferred |
| 44 | 0x5d88fc | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x4e, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x4e, 4) | inferred |
| 45 | 0x5d88fc | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 46 | 0x5d88fc | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x4e, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x4e, 4) | inferred |
| 47 | 0x5d88fc | (ram, 0xdb2fa8, 4) = phi((ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | inferred |
| 48 | 0x5d8900 | (ram, 0x31f340, 8)() |  | (ram, 0x31f340, 8) | inferred |
| 49 | 0x5d8900 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x50, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x50, 4) | inferred |
| 50 | 0x5d8900 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x50, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x50, 4) | inferred |
| 51 | 0x5d8900 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x50, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x50, 4) | inferred |
| 52 | 0x5d8900 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x50, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x50, 4) | inferred |
| 53 | 0x5d8904 | (ram, 0x31f550, 8)() |  | (ram, 0x31f550, 8) | inferred |
| 54 | 0x5d8904 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x52, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x52, 4) | inferred |
| 55 | 0x5d8904 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x52, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x52, 4) | inferred |
| 56 | 0x5d8904 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x52, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x52, 4) | inferred |
| 57 | 0x5d8904 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x52, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x52, 4) | inferred |
| 58 | 0x5d8920 | (ram, 0x323ca0, 8)((unique, 0x100000e0, 8), (ram, 0xcbb200, 8), (const, 0x0, 1)) |  | (ram, 0x323ca0, 8), (unique, 0x100000e0, 8), (ram, 0xcbb200, 8), (c... | inferred |
| 59 | 0x5d8920 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x5e, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x5e, 4) | inferred |
| 60 | 0x5d8920 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x5e, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x5e, 4) | inferred |
| 61 | 0x5d8920 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x5e, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x5e, 4) | inferred |
| 62 | 0x5d8920 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x5e, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x5e, 4) | inferred |
| 63 | 0x5d8920 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 64 | 0x5d8924 | (ram, 0x322c80, 8)() |  | (ram, 0x322c80, 8) | inferred |
| 65 | 0x5d8924 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x60, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x60, 4) | inferred |
| 66 | 0x5d8924 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x60, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x60, 4) | inferred |
| 67 | 0x5d8924 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x60, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x60, 4) | inferred |
| 68 | 0x5d8924 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x60, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x60, 4) | inferred |
| 69 | 0x5d8934 | (unique, 0x31300, 1) = int_notequal((ram, 0xdb2fa8, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xdb2fa8, 4), (const, 0x0, 4) | inferred |
| 70 | 0x5d8934 | if ((unique, 0x31300, 1)) goto (ram, 0x5d8948, 1) |  | (ram, 0x5d8948, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x5d8944 | (unique, 0x31500, 1) = int_notequal((ram, 0xaffcf8, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xaffcf8, 2), (const, 0x0, 2) | inferred |
| 72 | 0x5d8944 | if ((unique, 0x31500, 1)) goto (ram, 0x5d8958, 1) |  | (ram, 0x5d8958, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x5d8948 | (ram, 0x324260, 8)() |  | (ram, 0x324260, 8) | inferred |
| 74 | 0x5d8948 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x72, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x72, 4) | inferred |
| 75 | 0x5d8948 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x72, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x72, 4) | inferred |
| 76 | 0x5d8948 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x72, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x72, 4) | inferred |
| 77 | 0x5d8948 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x72, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x72, 4) | inferred |
| 78 | 0x5d894c | (ram, 0x331900, 8)() |  | (ram, 0x331900, 8) | inferred |
| 79 | 0x5d894c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x74, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x74, 4) | inferred |
| 80 | 0x5d894c | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x74, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x74, 4) | inferred |
| 81 | 0x5d894c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x74, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x74, 4) | inferred |
| 82 | 0x5d894c | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x74, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x74, 4) | inferred |
| 83 | 0x5d8950 | (ram, 0x32c030, 8)() |  | (ram, 0x32c030, 8) | inferred |
| 84 | 0x5d8950 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x76, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x76, 4) | inferred |
| 85 | 0x5d8950 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x76, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x76, 4) | inferred |
| 86 | 0x5d8950 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x76, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x76, 4) | inferred |
| 87 | 0x5d8950 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x76, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x76, 4) | inferred |
| 88 | 0x5d8954 | (ram, 0x3266c0, 8)() |  | (ram, 0x3266c0, 8) | inferred |
| 89 | 0x5d8954 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x78, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x78, 4) | inferred |
| 90 | 0x5d8954 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x78, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x78, 4) | inferred |
| 91 | 0x5d8954 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x78, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x78, 4) | inferred |
| 92 | 0x5d8954 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x78, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x78, 4) | inferred |
| 93 | 0x5d8958 | (ram, 0x32fd80, 8)() |  | (ram, 0x32fd80, 8) | inferred |
| 94 | 0x5d8958 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x7a, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x7a, 4) | inferred |
| 95 | 0x5d8958 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 96 | 0x5d8958 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x7a, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x7a, 4) | inferred |
| 97 | 0x5d8958 | (ram, 0xaffcf8, 2) = phi((ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | inferred |
| 98 | 0x5d8958 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x7a, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x7a, 4) | inferred |
| 99 | 0x5d8958 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 100 | 0x5d8958 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x7a, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x7a, 4) | inferred |
| 101 | 0x5d8958 | (ram, 0xdb2fa8, 4) = phi((ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | inferred |
| 102 | 0x5d8960 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 103 | 0x5d8960 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x7e, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x7e, 4) | inferred |
| 104 | 0x5d8960 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x7e, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x7e, 4) | inferred |
| 105 | 0x5d8960 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x7e, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x7e, 4) | inferred |
| 106 | 0x5d8960 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x7e, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x7e, 4) | inferred |
| 107 | 0x5d8964 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 108 | 0x5d8964 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 109 | 0x5d8968 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 110 | 0x5d8968 | if ((unique, 0x31300, 1)) goto (ram, 0x5d8978, 1) |  | (ram, 0x5d8978, 1), (unique, 0x31300, 1) | inferred |
| 111 | 0x5d8970 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 112 | 0x5d8970 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x86, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x86, 4) | inferred |
| 113 | 0x5d8970 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x86, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x86, 4) | inferred |
| 114 | 0x5d8970 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x86, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x86, 4) | inferred |
| 115 | 0x5d8970 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x86, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x86, 4) | inferred |
| 116 | 0x5d8974 | (ram, 0x31c340, 8)((register, 0x4000, 8)) |  | (ram, 0x31c340, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x5d8974 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x88, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x88, 4) | inferred |
| 118 | 0x5d8974 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x88, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x88, 4) | inferred |
| 119 | 0x5d8974 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x88, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x88, 4) | inferred |
| 120 | 0x5d8974 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x88, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x88, 4) | inferred |
| 121 | 0x5d8978 | (ram, 0x31cdf0, 8)() |  | (ram, 0x31cdf0, 8) | inferred |
| 122 | 0x5d8978 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x8a, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x8a, 4) | inferred |
| 123 | 0x5d8978 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 124 | 0x5d8978 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x8a, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x8a, 4) | inferred |
| 125 | 0x5d8978 | (ram, 0xaffcf8, 2) = phi((ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | inferred |
| 126 | 0x5d8978 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x8a, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x8a, 4) | inferred |
| 127 | 0x5d8978 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 128 | 0x5d8978 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x8a, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x8a, 4) | inferred |
| 129 | 0x5d8978 | (ram, 0xdb2fa8, 4) = phi((ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | inferred |
| 130 | 0x5d897c | (ram, 0x322f10, 8)() |  | (ram, 0x322f10, 8) | inferred |
| 131 | 0x5d897c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x8c, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x8c, 4) | inferred |
| 132 | 0x5d897c | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x8c, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x8c, 4) | inferred |
| 133 | 0x5d897c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x8c, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x8c, 4) | inferred |
| 134 | 0x5d897c | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x8c, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x8c, 4) | inferred |
| 135 | 0x5d8980 | (ram, 0x321150, 8)() |  | (ram, 0x321150, 8) | inferred |
| 136 | 0x5d8980 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x8e, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x8e, 4) | inferred |
| 137 | 0x5d8980 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x8e, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x8e, 4) | inferred |
| 138 | 0x5d8980 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x8e, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x8e, 4) | inferred |
| 139 | 0x5d8980 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x8e, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x8e, 4) | inferred |
| 140 | 0x5d8980 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x8e, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x8e, 4) | inferred |
| 141 | 0x5d8984 | (ram, 0x31ab90, 8)((register, 0x4000, 8)) |  | (ram, 0x31ab90, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x5d8984 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x90, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x90, 4) | inferred |
| 143 | 0x5d8984 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x90, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x90, 4) | inferred |
| 144 | 0x5d8984 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x90, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x90, 4) | inferred |
| 145 | 0x5d8984 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x90, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x90, 4) | inferred |
| 146 | 0x5d8990 | (ram, 0x323880, 8)() |  | (ram, 0x323880, 8) | inferred |
| 147 | 0x5d8990 | return  |  | (const, 0x0, 8) | inferred |
| 148 | 0x5d8990 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x9a, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x9a, 4) | inferred |
| 149 | 0x5d8990 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 150 | 0x5d8990 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x9a, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x9a, 4) | inferred |
| 151 | 0x5d8990 | (ram, 0xaffcf8, 2) = copy((ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2) | inferred |
| 152 | 0x5d8990 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x9a, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x9a, 4) | inferred |
| 153 | 0x5d8990 | (ram, 0xcbb200, 8) = copy((ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8) | inferred |
| 154 | 0x5d8990 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x9a, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x9a, 4) | inferred |
| 155 | 0x5d8990 | (ram, 0xdb2fa8, 4) = copy((ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5d88a8\n0x5d88c4"]
    BB1["Block 1\n0x5d88c8\n0x5d88c8"]
    BB2["Block 2\n0x5d88cc\n0x5d88e0"]
    BB3["Block 3\n0x5d88e4\n0x5d88e4"]
    BB4["Block 4\n0x5d88e8\n0x5d88f4"]
    BB5["Block 5\n0x5d88f8\n0x5d88f8"]
    BB6["Block 6\n0x5d88fc\n0x5d8934"]
    BB7["Block 7\n0x5d8938\n0x5d8944"]
    BB8["Block 8\n0x5d8948\n0x5d8954"]
    BB9["Block 9\n0x5d8958\n0x5d8968"]
    BB10["Block 10\n0x5d896c\n0x5d8974"]
    BB11["Block 11\n0x5d8978\n0x5d8990"]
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
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d88a8 | 0x5d88c4 | 0 | 2 |
| 1 | 0x5d88c8 | 0x5d88c8 | 1 | 1 |
| 2 | 0x5d88cc | 0x5d88e0 | 2 | 2 |
| 3 | 0x5d88e4 | 0x5d88e4 | 1 | 1 |
| 4 | 0x5d88e8 | 0x5d88f4 | 2 | 2 |
| 5 | 0x5d88f8 | 0x5d88f8 | 1 | 1 |
| 6 | 0x5d88fc | 0x5d8934 | 2 | 2 |
| 7 | 0x5d8938 | 0x5d8944 | 1 | 2 |
| 8 | 0x5d8948 | 0x5d8954 | 2 | 1 |
| 9 | 0x5d8958 | 0x5d8968 | 2 | 2 |
| 10 | 0x5d896c | 0x5d8974 | 1 | 1 |
| 11 | 0x5d8978 | 0x5d8990 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5d88a8\n0x5d88c7"]
    BB1["Block 1\n0x5d88c8\n0x5d88cb"]
    BB2["Block 2\n0x5d88cc\n0x5d88e3"]
    BB3["Block 3\n0x5d88e4\n0x5d88e7"]
    BB4["Block 4\n0x5d88e8\n0x5d88f7"]
    BB5["Block 5\n0x5d88f8\n0x5d88fb"]
    BB6["Block 6\n0x5d88fc\n0x5d8937"]
    BB7["Block 7\n0x5d8938\n0x5d8947"]
    BB8["Block 8\n0x5d8948\n0x5d8957"]
    BB9["Block 9\n0x5d8958\n0x5d896b"]
    BB10["Block 10\n0x5d896c\n0x5d8977"]
    BB11["Block 11\n0x5d8978\n0x5d8993"]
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
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d88a8 | 0x5d88c7 | 8 |
| 1 | 0x5d88c8 | 0x5d88cb | 1 |
| 2 | 0x5d88cc | 0x5d88e3 | 6 |
| 3 | 0x5d88e4 | 0x5d88e7 | 1 |
| 4 | 0x5d88e8 | 0x5d88f7 | 4 |
| 5 | 0x5d88f8 | 0x5d88fb | 1 |
| 6 | 0x5d88fc | 0x5d8937 | 15 |
| 7 | 0x5d8938 | 0x5d8947 | 4 |
| 8 | 0x5d8948 | 0x5d8957 | 4 |
| 9 | 0x5d8958 | 0x5d896b | 5 |
| 10 | 0x5d896c | 0x5d8977 | 3 |
| 11 | 0x5d8978 | 0x5d8993 | 7 |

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
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232e0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31bf80, 8) |
| call_arg | callee: (ram, 0x325e30, 8) |
| call_arg | callee: (ram, 0x31e450, 8) |
| call_arg | callee: (ram, 0x328400, 8) |
| call_arg | callee: (ram, 0x31f340, 8) |
| call_arg | callee: (ram, 0x31f550, 8) |
| call_arg | callee: (ram, 0x323ca0, 8) |
| call_arg | callee: (ram, 0x322c80, 8) |
| call_arg | callee: (ram, 0x324260, 8) |
| call_arg | callee: (ram, 0x331900, 8) |
| call_arg | callee: (ram, 0x32c030, 8) |
| call_arg | callee: (ram, 0x3266c0, 8) |
| call_arg | callee: (ram, 0x32fd80, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31c340, 8) |
| call_arg | callee: (ram, 0x31cdf0, 8) |
| call_arg | callee: (ram, 0x322f10, 8) |
| call_arg | callee: (ram, 0x321150, 8) |
| call_arg | callee: (ram, 0x31ab90, 8) |
| call_arg | callee: (ram, 0x323880, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderEffects["RenderEffects"]
    Idle_caller["Idle"]
    Idle_caller --> RenderEffects
    Render_callee["Render"]
    RenderEffects -->|"call"| Render_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderEffects -->|"call"| RwRenderStateSet_callee
    Render_callee["Render"]
    RenderEffects -->|"call"| Render_callee
    Render_callee["Render"]
    RenderEffects -->|"call"| Render_callee
    Render_callee["Render"]
    RenderEffects -->|"call"| Render_callee
    Render_callee["Render"]
    RenderEffects -->|"call"| Render_callee
    RenderReallyDrawLastObjects_callee["RenderReallyDrawLastObjects"]
    RenderEffects -->|"call"| RenderReallyDrawLastObjects_callee
    Render_callee["Render"]
    RenderEffects -->|"call"| Render_callee
    Render_callee["Render"]
    RenderEffects -->|"call"| Render_callee
    Render_callee["Render"]
    RenderEffects -->|"call"| Render_callee
    Pre_SearchLightCone_callee["Pre_SearchLightCone"]
    RenderEffects -->|"call"| Pre_SearchLightCone_callee
    RenderAllHeliSearchLights_callee["RenderAllHeliSearchLights"]
    RenderEffects -->|"call"| RenderAllHeliSearchLights_callee
    RenderAllSearchLights_callee["RenderAllSearchLights"]
    RenderEffects -->|"call"| RenderAllSearchLights_callee
    Post_SearchLightCone_callee["Post_SearchLightCone"]
    RenderEffects -->|"call"| Post_SearchLightCone_callee
    Render_callee["Render"]
    RenderEffects -->|"call"| Render_callee
    GetPad_callee["GetPad"]
    RenderEffects -->|"call"| GetPad_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RenderEffects -->|"call"| FindPlayerPed_callee
    DrawTriangleForMouseRecruitPed_callee["DrawTriangleForMouseRecruitPed"]
    RenderEffects -->|"call"| DrawTriangleForMouseRecruitPed_callee
    Render_callee["Render"]
    RenderEffects -->|"call"| Render_callee
    Render_callee["Render"]
    RenderEffects -->|"call"| Render_callee
    RenderFogEffect_callee["RenderFogEffect"]
    RenderEffects -->|"call"| RenderFogEffect_callee
    RenderFirstPersonVehicle_callee["RenderFirstPersonVehicle"]
    RenderEffects -->|"call"| RenderFirstPersonVehicle_callee
    MobileRender_callee["MobileRender"]
    RenderEffects -->|"call"| MobileRender_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render` | `CBirds` | `0x3232e0` | `0x5d88c8` | No | Yes | Render |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d88d4` | No | Yes | RwRenderStateSet |
| `Render` | `CSkidmarks` | `0x31bf80` | `0x5d88e4` | No | Yes | Render |
| `Render` | `CRopes` | `0x325e30` | `0x5d88e8` | No | Yes | Render |
| `Render` | `CGlass` | `0x31e450` | `0x5d88f8` | No | Yes | Render |
| `Render` | `CMovingThings` | `0x328400` | `0x5d88fc` | No | Yes | Render |
| `RenderReallyDrawLastObjects` | `CVisibilityPlugins` | `0x31f340` | `0x5d8900` | No | Yes | RenderReallyDrawLastObjects |
| `Render` | `CCoronas` | `0x31f550` | `0x5d8904` | No | Yes | Render |
| `Render` | `Fx_c` | `0x323ca0` | `0x5d8920` | No | Yes | Render |
| `Render` | `CWaterCannons` | `0x322c80` | `0x5d8924` | No | Yes | Render |
| `Pre_SearchLightCone` | `CHeli` | `0x324260` | `0x5d8948` | No | Yes | Pre_SearchLightCone |
| `RenderAllHeliSearchLights` | `CHeli` | `0x331900` | `0x5d894c` | No | Yes | RenderAllHeliSearchLights |
| `RenderAllSearchLights` | `CTheScripts` | `0x32c030` | `0x5d8950` | No | Yes | RenderAllSearchLights |
| `Post_SearchLightCone` | `CHeli` | `0x3266c0` | `0x5d8954` | No | Yes | Post_SearchLightCone |
| `Render` | `CWeaponEffects` | `0x32fd80` | `0x5d8958` | No | Yes | Render |
| `GetPad` | `CPad` | `0x32fa20` | `0x5d8960` | No | Yes | GetPad |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5d8970` | No | Yes | FindPlayerPed |
| `DrawTriangleForMouseRecruitPed` | `CPlayerPed` | `0x31c340` | `0x5d8974` | No | Yes | DrawTriangleForMouseRecruitPed |
| `Render` | `CSpecialFX` | `0x31cdf0` | `0x5d8978` | No | Yes | Render |
| `Render` | `CVehicleRecording` | `0x322f10` | `0x5d897c` | No | Yes | Render |
| `RenderFogEffect` | `CPointLights` | `0x321150` | `0x5d8980` | No | Yes | RenderFogEffect |
| `RenderFirstPersonVehicle` | `CRenderer` | `0x31ab90` | `0x5d8984` | No | Yes | RenderFirstPersonVehicle |
| `MobileRender` | `CPostEffects` | `0x323880` | `0x5d8990` | No | Yes | MobileRender |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878918` | — | — | INDIRECTION | No | Yes |
| `0x8d0518` | — | — | DATA | No | Yes |
| `0x5d90c4` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RenderEffects | — | WRITE | Yes | Yes |
