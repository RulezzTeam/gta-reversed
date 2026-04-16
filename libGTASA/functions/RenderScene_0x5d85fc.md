# Function: `RenderScene`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d85fc` |
| **Signature** | `void RenderScene(bool setCamPos)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 170 |
| **Body Range** | `0x5d85fc` .. `0x5d88a3` |

## Function Metadata

**Comment:**

Main.cpp:3263
DWARF DIE: 9ec5c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d85fc
 * Signature: void RenderScene(bool setCamPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SetCameraPosition @ 0x3200b0 | (global)
 * CALLEE: RwCameraEndUpdate @ 0x32def0 | (global)
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: RwCameraBeginUpdate @ 0x328f20 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: Render_BeforeClouds @ 0x328260 | CMovingThings
 * CALLEE: Render @ 0x3281e0 | CClouds
 * CALLEE: PreRenderUpdate @ 0x324b10 | CCarFXRenderer
 * CALLEE: RenderRoads @ 0x32b7e0 | CRenderer
 * CALLEE: RenderReflections @ 0x329f20 | CCoronas
 * CALLEE: RenderEverythingBarRoads @ 0x329b20 | CRenderer
 * CALLEE: RenderFadingInUnderwaterEntities @ 0x328740 | CRenderer
 * CALLEE: RenderWater @ 0x322db0 | CWaterLevel
 * CALLEE: RenderFadingInEntities @ 0x330ec0 | CRenderer
 * CALLEE: Render @ 0x325ae0 | BreakManager_c
 * CALLEE: UpdateStaticShadows @ 0x327670 | CShadows
 * CALLEE: emu_BindShadowRenderTarget @ 0x31caa0 | (global)
 * CALLEE: RenderStaticShadows @ 0x32b2a0 | CShadows
 * CALLEE: RenderStoredShadows @ 0x3227c0 | CShadows
 * CALLEE: emu_ResolveShadowTarget @ 0x320960 | (global)
 * CALLEE: Render @ 0x3264b0 | CPlantMgr
 * CALLEE: RenderBottomFromHeight @ 0x3274e0 | CClouds
 * CALLEE: RenderRainStreaks @ 0x32a920 | CWeather
 * CALLEE: RenderSunReflection @ 0x31e0e0 | CCoronas
 * TYPE: float | float
 * TYPE: CCoronas * | CCoronas
 * TYPE: CWeather * | CWeather
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Main.cpp:3263
   DWARF DIE: 9ec5c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RenderScene(bool setCamPos)

{
  CSimpleTransform *cameraPosition;
  float fVar1;
  float fVar2;
  uint uVar3;
  CCoronas *this;
  CWeather *this_00;
  CCoronas *this_01;
  float fVar4;
  
                    /* Unresolved local var: float gBufferFixAmount@[???]
                       Unresolved local var: float smallestZUnit@[???]
                       Unresolved local var: bool bUnderWater@[???] */
  if (setCamPos) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    cameraPosition = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      cameraPosition = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    emu_SetCameraPosition((GLfloat *)cameraPosition);
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float clipNearOld@[???]
                       Unresolved local var: float clipFarOld@[???]
                       Unresolved local var: float zFix@[???]
                       Unresolved local var: float n@[???] */
  fVar2 = CWeather::UnderWaterness;
  fVar4 = (Scene.camera)->nearPlane;
  fVar1 = (Scene.camera)->farPlane;
  RwCameraEndUpdate(Scene.camera);
  RwCameraSetNearClipPlane(Scene.camera,fVar4 + (fVar1 - fVar4) * 6.1035156e-05);
  RwCameraBeginUpdate(Scene.camera);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
  if (CMirrors::TypeOfMirror == 0) {
    CMovingThings::Render_BeforeClouds();
    CClouds::Render();
  }
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESHADEMODE,(void *)0x2);
  if (CMirrors::TypeOfMirror != 3) {
    CCarFXRenderer::PreRenderUpdate();
  }
  CRenderer::RenderRoads();
  if (CMirrors::TypeOfMirror != 3) {
    CCoronas::RenderReflections(this);
  }
  CRenderer::RenderEverythingBarRoads();
  if (((CMirrors::TypeOfMirror != 3) &&
      (CRenderer::RenderFadingInUnderwaterEntities(), fVar2 <= 0.0)) &&
     (CMirrors::TypeOfMirror != 3)) {
    RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
    CWaterLevel::RenderWater();
    RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x2);
  }
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if ((CMirrors::TypeOfMirror != 3) || (MobileSettings::settings[7].value == 3)) {
    CRenderer::RenderFadingInEntities();
  }
  BreakManager_c::Render(&g_breakMan,'\0');
  if (CMirrors::bRenderingReflection == false) {
    CShadows::UpdateStaticShadows();
    if (MobileSettings::settings[5].value == 2) {
      emu_BindShadowRenderTarget();
    }
    if (MobileSettings::settings[5].value != 0) {
      CShadows::RenderStaticShadows(false);
      CShadows::RenderStoredShadows(false);
      if (MobileSettings::settings[5].value == 2) {
                    /* Begin: inline Int16 GetShadowStrength(void) */
        emu_ResolveShadowTarget
                  (((float)(int)CTimeCycle::m_CurrentColours.m_nShadowStrength / 255.0) * 0.45);
      }
    }
    CShadows::RenderStaticShadows(true);
    CShadows::RenderStoredShadows(true);
  }
  BreakManager_c::Render(&g_breakMan,'\x01');
  if (CMirrors::TypeOfMirror != 3) {
    CPlantMgr::Render();
  }
  uVar3 = RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
  if (CMirrors::TypeOfMirror == 0) {
    CClouds::RenderBottomFromHeight((CClouds *)(ulong)uVar3);
    CWeather::RenderRainStreaks(this_00);
    if (MobileSettings::settings[0].value == 3) {
      CCoronas::RenderSunReflection(this_01);
    }
  }
  if ((0.0 < fVar2) && (CMirrors::TypeOfMirror != 3)) {
    RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
    CWaterLevel::RenderWater();
    RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x2);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d8610` | **CBRANCH** | `` | `(ram, 0x5d8634, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1 | `0x5d8620` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5d8620` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5d8620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000227, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5d8624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5d8628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x5d862c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5d862c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000025b, 8), (unique, 0x10000263, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5d862c` | **COPY** | `(unique, 0x1000025b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 9 | `0x5d862c` | **COPY** | `(unique, 0x10000263, 8)` | `(unique, 0x1000026b, 8)` | Direct copy/assignment of a value |
| 10 | `0x5d862c` | **CAST** | `(unique, 0x1000026b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x5d8630` | **CALL** | `` | `(ram, 0x3200b0, 8), (unique, 0x10000273, 8)` | Direct function call |
| 12 | `0x5d8630` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5d8630` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5d8630` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d8630` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d8630` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d8630` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5d8630` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d8630` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d8630` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5d8630` | **CAST** | `(unique, 0x10000273, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 22 | `0x5d8634` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5d8634` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5d8634` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5d8634` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5d8634` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5d8634` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5d8634` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5d8634` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5d8634` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5d8634` | **COPY** | `(unique, 0x10000257, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 32 | `0x5d8648` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 33 | `0x5d8648` | **LOAD** | `(unique, 0x10000187, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 34 | `0x5d8648` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5d8648` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xd9b378, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5d8650` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(unique, 0x10000187, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 37 | `0x5d8654` | **CALL** | `` | `(ram, 0x32def0, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 38 | `0x5d8654` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d8654` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d8654` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5d8654` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5d8654` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5d8654` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5d8654` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5d8654` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5d8654` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5d8664` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x38800000, 4)` | Floating-point multiplication |
| 48 | `0x5d8664` | **FLOAT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x5d8668` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (unique, 0x1000018f, 4)` | Direct function call |
| 50 | `0x5d8668` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5d8668` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5d8668` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5d8668` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5d8668` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5d8668` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5d8668` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5d8668` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5d8668` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5d8670` | **CALL** | `` | `(ram, 0x328f20, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 60 | `0x5d8670` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d8670` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5d8670` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5d8670` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5d8670` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5d8670` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5d8670` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5d8670` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5d8670` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5d867c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 70 | `0x5d867c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5d867c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5d867c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5d867c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5d867c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d867c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5d867c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5d867c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5d867c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5d8688` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 80 | `0x5d8688` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5d8688` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5d8688` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5d8688` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5d8688` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5d8688` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5d8688` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5d8688` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5d8688` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5d8694` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 90 | `0x5d8694` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5d8694` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d8694` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5d8694` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5d8694` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5d8694` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5d8694` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5d8694` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5d8694` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5d86a0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 100 | `0x5d86a0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5d86a0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5d86a0` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5d86a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5d86a0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5d86a0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5d86a0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5d86a0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5d86a0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5d86b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdfe670, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 110 | `0x5d86b0` | **CBRANCH** | `` | `(ram, 0x5d86bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 111 | `0x5d86b4` | **CALL** | `` | `(ram, 0x328260, 8)` | Direct function call |
| 112 | `0x5d86b4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5d86b4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5d86b4` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5d86b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5d86b4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5d86b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5d86b4` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5d86b4` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5d86b4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5d86b8` | **CALL** | `` | `(ram, 0x3281e0, 8)` | Direct function call |
| 122 | `0x5d86b8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5d86b8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5d86b8` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5d86b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5d86b8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5d86b8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5d86b8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5d86b8` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5d86b8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5d86bc` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5d86bc` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5d86bc` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5d86bc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5d86bc` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5d86bc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5d86bc` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5d86bc` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5d86bc` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5d86c4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 141 | `0x5d86c4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5d86c4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5d86c4` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5d86c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5d86c4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5d86c4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5d86c4` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5d86c4` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5d86c4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5d86d0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 151 | `0x5d86d0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5d86d0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5d86d0` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5d86d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5d86d0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5d86d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5d86d0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5d86d0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5d86d0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5d86dc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8)` | Direct function call |
| 161 | `0x5d86dc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5d86dc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5d86dc` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5d86dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5d86dc` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5d86dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5d86dc` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5d86dc` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5d86dc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5d86e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfe670, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 171 | `0x5d86e8` | **CBRANCH** | `` | `(ram, 0x5d86f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x5d86ec` | **CALL** | `` | `(ram, 0x324b10, 8)` | Direct function call |
| 173 | `0x5d86ec` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5d86ec` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5d86ec` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5d86ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5d86ec` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5d86ec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5d86ec` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5d86ec` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5d86ec` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5d86f0` | **CALL** | `` | `(ram, 0x32b7e0, 8)` | Direct function call |
| 183 | `0x5d86f0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5d86f0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5d86f0` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5d86f0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5d86f0` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5d86f0` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5d86f0` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5d86f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5d86f0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5d86f0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5d86f0` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5d86f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5d86f0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5d86f0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5d86f0` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5d86f0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5d86f0` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5d86f0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5d86f0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x5d86f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfe670, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 203 | `0x5d86fc` | **CBRANCH** | `` | `(ram, 0x5d8704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x5d8700` | **CALL** | `` | `(ram, 0x329f20, 8), (register, 0x4000, 8)` | Direct function call |
| 205 | `0x5d8700` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5d8700` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5d8700` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5d8700` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5d8700` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5d8700` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5d8700` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5d8700` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5d8700` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5d8704` | **CALL** | `` | `(ram, 0x329b20, 8)` | Direct function call |
| 215 | `0x5d8704` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5d8704` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5d8704` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5d8704` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5d8704` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5d8704` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5d8704` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5d8704` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5d8704` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5d8704` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5d8704` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5d8704` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5d8704` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5d8704` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5d8704` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5d8704` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5d8704` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5d8704` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5d870c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfe670, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 234 | `0x5d8710` | **CBRANCH** | `` | `(ram, 0x5d874c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x5d8714` | **CALL** | `` | `(ram, 0x328740, 8)` | Direct function call |
| 236 | `0x5d8714` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5d8714` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5d8714` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5d8714` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5d8714` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5d8714` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5d8714` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5d8714` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5d8714` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5d8720` | **CBRANCH** | `` | `(ram, 0x5d874c, 1), (unique, 0x100001fa, 1)` | Conditional branch based on boolean condition |
| 246 | `0x5d8720` | **FLOAT_LESSEQUAL** | `(unique, 0x100001fa, 1)` | `(unique, 0x10000257, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 247 | `0x5d8724` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfe670, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 248 | `0x5d8728` | **CBRANCH** | `` | `(ram, 0x5d874c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 249 | `0x5d8734` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 250 | `0x5d8734` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5d8734` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5d8734` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5d8734` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5d8734` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5d8734` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5d8734` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5d8734` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5d8734` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5d8738` | **CALL** | `` | `(ram, 0x322db0, 8)` | Direct function call |
| 260 | `0x5d8738` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5d8738` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5d8738` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5d8738` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5d8738` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5d8738` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5d8738` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5d8738` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5d8738` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5d8744` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8)` | Direct function call |
| 270 | `0x5d8744` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5d8744` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5d8744` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5d8744` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5d8744` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5d8744` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5d8744` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5d8744` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5d8744` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5d874c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5d874c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x5d874c` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x5d874c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x5d874c` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5d874c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5d874c` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5d874c` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x5d874c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5d8754` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfe670, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 289 | `0x5d8758` | **CBRANCH** | `` | `(ram, 0x5d8768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 290 | `0x5d8760` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec60, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 291 | `0x5d8764` | **CBRANCH** | `` | `(ram, 0x5d876c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 292 | `0x5d8768` | **CALL** | `` | `(ram, 0x330ec0, 8)` | Direct function call |
| 293 | `0x5d8768` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5d8768` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5d8768` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5d8768` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5d8768` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5d8768` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5d8768` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5d8768` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5d8768` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5d876c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5d876c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5d876c` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x5d876c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x5d876c` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x5d876c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x5d876c` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5d876c` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5d876c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5d8778` | **CALL** | `` | `(ram, 0x325ae0, 8), (unique, 0x10000217, 8), (const, 0x0, 1)` | Direct function call |
| 312 | `0x5d8778` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5d8778` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5d8778` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5d8778` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5d8778` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5d8778` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5d8778` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5d8778` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5d8778` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5d8778` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(const, 0x0, 8), (const, 0xd31cf0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x5d8788` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdfe678, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 323 | `0x5d8788` | **CBRANCH** | `` | `(ram, 0x5d8804, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 324 | `0x5d878c` | **CALL** | `` | `(ram, 0x327670, 8)` | Direct function call |
| 325 | `0x5d878c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5d878c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5d878c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5d878c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5d878c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5d878c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5d878c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5d878c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5d878c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5d8794` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 335 | `0x5d8798` | **CBRANCH** | `` | `(ram, 0x5d87a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 336 | `0x5d879c` | **CALL** | `` | `(ram, 0x31caa0, 8)` | Direct function call |
| 337 | `0x5d879c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5d879c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5d879c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5d879c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5d879c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5d879c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5d879c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5d879c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5d879c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5d87a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9bec10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 347 | `0x5d87a4` | **CBRANCH** | `` | `(ram, 0x5d87f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 348 | `0x5d87a4` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x5d87a4` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5d87a4` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5d87a4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x5d87a4` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x5d87a4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x5d87a4` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x5d87a4` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x5d87a4` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x5d87ac` | **CALL** | `` | `(ram, 0x32b2a0, 8), (const, 0x0, 1)` | Direct function call |
| 358 | `0x5d87ac` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5d87ac` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5d87ac` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5d87ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5d87ac` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5d87ac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5d87ac` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5d87ac` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5d87ac` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5d87b4` | **CALL** | `` | `(ram, 0x3227c0, 8), (const, 0x0, 1)` | Direct function call |
| 368 | `0x5d87b4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5d87b4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5d87b4` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5d87b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5d87b4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5d87b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5d87b4` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5d87b4` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5d87b4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5d87bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 378 | `0x5d87c0` | **CBRANCH** | `` | `(ram, 0x5d87f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 379 | `0x5d87e4` | **INT2FLOAT** | `(unique, 0x10000197, 4)` | `(unique, 0x10000167, 4)` | P-code operation |
| 380 | `0x5d87e4` | **INT_SEXT** | `(unique, 0x10000167, 4)` | `(ram, 0xcd7610, 2)` | Sign-extend integer to a larger bit-width |
| 381 | `0x5d87e8` | **FLOAT_DIV** | `(unique, 0x1000019b, 4)` | `(unique, 0x10000197, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 382 | `0x5d87ec` | **FLOAT_MULT** | `(unique, 0x1000019f, 4)` | `(unique, 0x1000019b, 4), (const, 0x3ee66666, 4)` | Floating-point multiplication |
| 383 | `0x5d87f0` | **CALL** | `` | `(ram, 0x320960, 8), (unique, 0x1000019f, 4)` | Direct function call |
| 384 | `0x5d87f0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5d87f0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5d87f0` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5d87f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5d87f0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5d87f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5d87f0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5d87f0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5d87f0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5d87f4` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5d87f4` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x5d87f4` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5d87f4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x5d87f4` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x5d87f4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x5d87f4` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x5d87f4` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x5d87f4` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x5d87f8` | **CALL** | `` | `(ram, 0x32b2a0, 8), (const, 0x1, 1)` | Direct function call |
| 403 | `0x5d87f8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5d87f8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5d87f8` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5d87f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5d87f8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5d87f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5d87f8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5d87f8` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5d87f8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5d8800` | **CALL** | `` | `(ram, 0x3227c0, 8), (const, 0x1, 1)` | Direct function call |
| 413 | `0x5d8800` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5d8800` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5d8800` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5d8800` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5d8800` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5d8800` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5d8800` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5d8800` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5d8800` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5d8804` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x5d8804` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x5d8804` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x5d8804` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x5d8804` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x5d8804` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x5d8804` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x5d8804` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x5d8804` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x5d8810` | **CALL** | `` | `(ram, 0x325ae0, 8), (unique, 0x1000021f, 8), (const, 0x1, 1)` | Direct function call |
| 432 | `0x5d8810` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5d8810` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5d8810` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5d8810` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5d8810` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5d8810` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5d8810` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5d8810` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5d8810` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5d8810` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(const, 0x0, 8), (const, 0xd31cf0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x5d8818` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfe670, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 443 | `0x5d881c` | **CBRANCH** | `` | `(ram, 0x5d8824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 444 | `0x5d8820` | **CALL** | `` | `(ram, 0x3264b0, 8)` | Direct function call |
| 445 | `0x5d8820` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5d8820` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5d8820` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5d8820` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5d8820` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5d8820` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5d8820` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5d8820` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5d8820` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5d8824` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x5d8824` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x5d8824` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x5d8824` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x5d8824` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x5d8824` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x5d8824` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x5d8824` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x5d8824` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x5d882c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 464 | `0x5d882c` | **INT_ZEXT** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 465 | `0x5d882c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5d882c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5d882c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5d882c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5d882c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5d882c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5d882c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5d882c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5d882c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5d882c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000027b, 8)` | Type cast without changing bit representation |
| 475 | `0x5d8834` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdfe670, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 476 | `0x5d8834` | **CBRANCH** | `` | `(ram, 0x5d8850, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 477 | `0x5d8838` | **CALL** | `` | `(ram, 0x3274e0, 8), (register, 0x4000, 8)` | Direct function call |
| 478 | `0x5d8838` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5d8838` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5d8838` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5d8838` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5d8838` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5d8838` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5d8838` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5d8838` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5d8838` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5d8838` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5d883c` | **CALL** | `` | `(ram, 0x32a920, 8), (register, 0x4000, 8)` | Direct function call |
| 489 | `0x5d883c` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5d883c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5d883c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5d883c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5d883c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5d883c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5d883c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5d883c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5d883c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5d883c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5d8844` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beb48, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 500 | `0x5d8848` | **CBRANCH** | `` | `(ram, 0x5d8850, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 501 | `0x5d884c` | **CALL** | `` | `(ram, 0x31e0e0, 8), (register, 0x4000, 8)` | Direct function call |
| 502 | `0x5d884c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5d884c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5d884c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5d884c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5d884c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5d884c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5d884c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5d884c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5d884c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5d8850` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x5d8850` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x5d8850` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x5d8850` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x5d8850` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x5d8850` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x5d8850` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5d8850` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5d8850` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x5d8854` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x10000257, 4)` | Floating-point less-than |
| 521 | `0x5d8854` | **CBRANCH** | `` | `(ram, 0x5d8890, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 522 | `0x5d885c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfe670, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 523 | `0x5d8860` | **CBRANCH** | `` | `(ram, 0x5d8890, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 524 | `0x5d886c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 525 | `0x5d886c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5d886c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5d886c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5d886c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5d886c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5d886c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5d886c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5d886c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5d886c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5d8870` | **CALL** | `` | `(ram, 0x322db0, 8)` | Direct function call |
| 535 | `0x5d8870` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5d8870` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5d8870` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5d8870` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5d8870` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5d8870` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5d8870` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5d8870` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5d8870` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5d888c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8)` | Direct function call |
| 545 | `0x5d888c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 546 | `0x5d888c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5d888c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 548 | `0x5d888c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5d888c` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 550 | `0x5d888c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5d888c` | **COPY** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4)` | Direct copy/assignment of a value |
| 552 | `0x5d888c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5d888c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 554 | `0x5d888c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5d888c` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 556 | `0x5d888c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5d888c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 558 | `0x5d888c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5d888c` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 560 | `0x5d888c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5d888c` | **COPY** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1)` | Direct copy/assignment of a value |
| 562 | `0x5d888c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5d888c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 564 | `0x5d88a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 565 | `0x5d88a0` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 566 | `0x5d88a0` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 567 | `0x5d88a0` | **COPY** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4)` | Direct copy/assignment of a value |
| 568 | `0x5d88a0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 569 | `0x5d88a0` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 570 | `0x5d88a0` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 571 | `0x5d88a0` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 572 | `0x5d88a0` | **COPY** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1)` | Direct copy/assignment of a value |
| 573 | `0x5d88a0` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5120, 4) | ? | — | 74 | 108 | 34 |
| this_01 | (register, 0x4000, 8) | ? | — | 457 | 1262 | 805 |
| this_00 | (register, 0x4000, 8) | ? | — | 440 | 1261 | 821 |
| this | (register, 0x4000, 8) | ? | — | 196 | 1242 | 1046 |
| uVar3 | (register, 0x4000, 4) | ? | — | 431 | 1226 | 795 |
| fVar2 | (unique, 0x10000257, 4) | ? | — | 472 | 3804 | 3332 |
| fVar1 | (unique, 0x10000187, 4) | ? | — | 80 | 91 | 11 |
| cameraPosition | (unique, 0x3b500, 8) | ? | — | 693 | 3808 | 3115 |
| cameraPosition | (unique, 0x1000025b, 8) | ? | — | 693 | 3805 | 3112 |
| cameraPosition | (unique, 0x10000263, 8) | ? | — | 693 | 3806 | 3113 |
| setCamPos | (register, 0x4000, 1) | ? | — | 29 | 29 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| setCamPos | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cameraPosition | (unique, 0x3b500, 8) | 0x5d862c | CAST@0x5d8630 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 23

## Decompiler AST

Nodes: 1182 | Edges: 1181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d85fc | — |
| block_1 | BlockNode | B1 | 0x5d8614 | — |
| block_2 | BlockNode | B2 | 0x5d862c | — |
| block_3 | BlockNode | B3 | 0x5d862c | — |
| block_4 | BlockNode | B4 | 0x5d8634 | — |
| block_5 | BlockNode | B5 | 0x5d86b4 | — |
| block_6 | BlockNode | B6 | 0x5d86bc | — |
| block_7 | BlockNode | B7 | 0x5d86ec | — |
| block_8 | BlockNode | B8 | 0x5d86f0 | — |
| block_9 | BlockNode | B9 | 0x5d8700 | — |
| block_10 | BlockNode | B10 | 0x5d8704 | — |
| block_11 | BlockNode | B11 | 0x5d8714 | — |
| block_12 | BlockNode | B12 | 0x5d8724 | — |
| block_13 | BlockNode | B13 | 0x5d872c | — |
| block_14 | BlockNode | B14 | 0x5d874c | — |
| block_15 | BlockNode | B15 | 0x5d875c | — |
| block_16 | BlockNode | B16 | 0x5d8768 | — |
| block_17 | BlockNode | B17 | 0x5d876c | — |
| block_18 | BlockNode | B18 | 0x5d878c | — |
| block_19 | BlockNode | B19 | 0x5d879c | — |
| block_20 | BlockNode | B20 | 0x5d87a4 | — |
| block_21 | BlockNode | B21 | 0x5d87a8 | — |
| block_22 | BlockNode | B22 | 0x5d87c4 | — |
| block_23 | BlockNode | B23 | 0x5d87f4 | — |
| block_24 | BlockNode | B24 | 0x5d8804 | — |
| block_25 | BlockNode | B25 | 0x5d8820 | — |
| block_26 | BlockNode | B26 | 0x5d8824 | — |
| block_27 | BlockNode | B27 | 0x5d8838 | — |
| block_28 | BlockNode | B28 | 0x5d884c | — |
| block_29 | BlockNode | B29 | 0x5d8850 | — |
| block_30 | BlockNode | B30 | 0x5d8858 | — |
| block_31 | BlockNode | B31 | 0x5d8864 | — |
| block_32 | BlockNode | B32 | 0x5d8890 | — |
| stmt_0 | StmtNode | branch | 0x5d8610 | 0 |
| expr_1 | ExprNode | None (ram, 0x5d8634, 1), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d8620 | 1 |
| expr_3 | ExprNode | (unique, 0x1000020f, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d8620 | 2 |
| expr_5 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d8620 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000227, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d8624 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d8628 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5d862c | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d862c | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000025b, 8), (unique, 0x10000263, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d862c | 8 |
| expr_17 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d862c | 9 |
| expr_19 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d862c | 10 |
| expr_21 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5d8630 | 11 |
| expr_23 | ExprNode | None (ram, 0x3200b0, 8), (unique, 0x10000273, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d8630 | 12 |
| expr_25 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d8630 | 13 |
| expr_27 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d8630 | 14 |
| expr_29 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d8630 | 15 |
| expr_31 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x40, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d8630 | 16 |
| expr_33 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x40, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d8630 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d8630 | 18 |
| expr_37 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d8630 | 19 |
| expr_39 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d8630 | 20 |
| expr_41 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d8630 | 21 |
| expr_43 | ExprNode | (unique, 0x10000273, 8) (unique, 0x3b500, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d8634 | 22 |
| expr_45 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d8634 | 23 |
| expr_47 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d8634 | 24 |
| expr_49 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d8634 | 25 |
| expr_51 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d8634 | 26 |
| expr_53 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d8634 | 27 |
| expr_55 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d8634 | 28 |
| expr_57 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d8634 | 29 |
| expr_59 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d8634 | 30 |
| expr_61 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d8634 | 31 |
| expr_63 | ExprNode | (unique, 0x10000257, 4) (ram, 0xe21714, 4) | — | — |
| stmt_64 | StmtNode | load | 0x5d8648 | 32 |
| expr_65 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5d8648 | 33 |
| expr_67 | ExprNode | (unique, 0x10000187, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d8648 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (ram, 0xd9b378, 8), (const, 0xa8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d8648 | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (ram, 0xd9b378, 8), (const, 0xac, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d8650 | 36 |
| expr_73 | ExprNode | (register, 0x5140, 4) (unique, 0x10000187, 4), (register, 0x5120, 4) | — | — |
| stmt_74 | StmtNode | call | 0x5d8654 | 37 |
| expr_75 | ExprNode | None (ram, 0x32def0, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d8654 | 38 |
| expr_77 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x61, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d8654 | 39 |
| expr_79 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x61, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d8654 | 40 |
| expr_81 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x61, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d8654 | 41 |
| expr_83 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x61, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d8654 | 42 |
| expr_85 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x61, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d8654 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x61, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d8654 | 44 |
| expr_89 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x61, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d8654 | 45 |
| expr_91 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x61, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d8654 | 46 |
| expr_93 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x61, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d8664 | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (const, 0x38800000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d8664 | 48 |
| expr_97 | ExprNode | (unique, 0x1000018f, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | call | 0x5d8668 | 49 |
| expr_99 | ExprNode | None (ram, 0x320f10, 8), (ram, 0xd9b378, 8), (unique, 0x1000018f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d8668 | 50 |
| expr_101 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x6e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d8668 | 51 |
| expr_103 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x6e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d8668 | 52 |
| expr_105 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x6e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d8668 | 53 |
| expr_107 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x6e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d8668 | 54 |
| expr_109 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x6e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d8668 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x6e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d8668 | 56 |
| expr_113 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x6e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d8668 | 57 |
| expr_115 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x6e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d8668 | 58 |
| expr_117 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x6e, 4) | — | — |
| stmt_118 | StmtNode | call | 0x5d8670 | 59 |
| expr_119 | ExprNode | None (ram, 0x328f20, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d8670 | 60 |
| expr_121 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x72, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d8670 | 61 |
| expr_123 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x72, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d8670 | 62 |
| expr_125 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x72, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d8670 | 63 |
| expr_127 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x72, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d8670 | 64 |
| expr_129 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x72, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d8670 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x72, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d8670 | 66 |
| expr_133 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x72, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d8670 | 67 |
| expr_135 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x72, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d8670 | 68 |
| expr_137 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x72, 4) | — | — |
| stmt_138 | StmtNode | call | 0x5d867c | 69 |
| expr_139 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d867c | 70 |
| expr_141 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x76, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d867c | 71 |
| expr_143 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x76, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d867c | 72 |
| expr_145 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x76, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d867c | 73 |
| expr_147 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x76, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d867c | 74 |
| expr_149 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x76, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d867c | 75 |
| expr_151 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x76, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d867c | 76 |
| expr_153 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x76, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d867c | 77 |
| expr_155 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x76, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d867c | 78 |
| expr_157 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x76, 4) | — | — |
| stmt_158 | StmtNode | call | 0x5d8688 | 79 |
| expr_159 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d8688 | 80 |
| expr_161 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x7c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d8688 | 81 |
| expr_163 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x7c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d8688 | 82 |
| expr_165 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x7c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d8688 | 83 |
| expr_167 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x7c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d8688 | 84 |
| expr_169 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x7c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d8688 | 85 |
| expr_171 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x7c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d8688 | 86 |
| expr_173 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x7c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d8688 | 87 |
| expr_175 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x7c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d8688 | 88 |
| expr_177 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x7c, 4) | — | — |
| stmt_178 | StmtNode | call | 0x5d8694 | 89 |
| expr_179 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d8694 | 90 |
| expr_181 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x80, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d8694 | 91 |
| expr_183 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x80, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d8694 | 92 |
| expr_185 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x80, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d8694 | 93 |
| expr_187 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x80, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d8694 | 94 |
| expr_189 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x80, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d8694 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x80, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d8694 | 96 |
| expr_193 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x80, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d8694 | 97 |
| expr_195 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x80, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d8694 | 98 |
| expr_197 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x80, 4) | — | — |
| stmt_198 | StmtNode | call | 0x5d86a0 | 99 |
| expr_199 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d86a0 | 100 |
| expr_201 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x86, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d86a0 | 101 |
| expr_203 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x86, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d86a0 | 102 |
| expr_205 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x86, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d86a0 | 103 |
| expr_207 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x86, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d86a0 | 104 |
| expr_209 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x86, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d86a0 | 105 |
| expr_211 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x86, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d86a0 | 106 |
| expr_213 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x86, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d86a0 | 107 |
| expr_215 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x86, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d86a0 | 108 |
| expr_217 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x86, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d86b0 | 109 |
| expr_219 | ExprNode | (unique, 0x31300, 1) (ram, 0xdfe670, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x5d86b0 | 110 |
| expr_221 | ExprNode | None (ram, 0x5d86bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_222 | StmtNode | call | 0x5d86b4 | 111 |
| expr_223 | ExprNode | None (ram, 0x328260, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d86b4 | 112 |
| expr_225 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x90, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d86b4 | 113 |
| expr_227 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x90, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d86b4 | 114 |
| expr_229 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x90, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d86b4 | 115 |
| expr_231 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x90, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d86b4 | 116 |
| expr_233 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x90, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d86b4 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x90, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d86b4 | 118 |
| expr_237 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x90, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d86b4 | 119 |
| expr_239 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x90, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d86b4 | 120 |
| expr_241 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x90, 4) | — | — |
| stmt_242 | StmtNode | call | 0x5d86b8 | 121 |
| expr_243 | ExprNode | None (ram, 0x3281e0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d86b8 | 122 |
| expr_245 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x92, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d86b8 | 123 |
| expr_247 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x92, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d86b8 | 124 |
| expr_249 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x92, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d86b8 | 125 |
| expr_251 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x92, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d86b8 | 126 |
| expr_253 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x92, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d86b8 | 127 |
| expr_255 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x92, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d86b8 | 128 |
| expr_257 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x92, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d86b8 | 129 |
| expr_259 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x92, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d86b8 | 130 |
| expr_261 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x92, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d86bc | 131 |
| expr_263 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d86bc | 132 |
| expr_265 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d86bc | 133 |
| expr_267 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d86bc | 134 |
| expr_269 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d86bc | 135 |
| expr_271 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d86bc | 136 |
| expr_273 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d86bc | 137 |
| expr_275 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d86bc | 138 |
| expr_277 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d86bc | 139 |
| expr_279 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4) | — | — |
| stmt_280 | StmtNode | call | 0x5d86c4 | 140 |
| expr_281 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d86c4 | 141 |
| expr_283 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x98, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d86c4 | 142 |
| expr_285 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x98, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d86c4 | 143 |
| expr_287 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x98, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d86c4 | 144 |
| expr_289 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x98, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d86c4 | 145 |
| expr_291 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x98, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d86c4 | 146 |
| expr_293 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x98, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d86c4 | 147 |
| expr_295 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x98, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d86c4 | 148 |
| expr_297 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x98, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d86c4 | 149 |
| expr_299 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x98, 4) | — | — |
| stmt_300 | StmtNode | call | 0x5d86d0 | 150 |
| expr_301 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d86d0 | 151 |
| expr_303 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x9c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d86d0 | 152 |
| expr_305 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x9c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d86d0 | 153 |
| expr_307 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x9c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d86d0 | 154 |
| expr_309 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x9c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d86d0 | 155 |
| expr_311 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x9c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d86d0 | 156 |
| expr_313 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x9c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d86d0 | 157 |
| expr_315 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x9c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d86d0 | 158 |
| expr_317 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x9c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d86d0 | 159 |
| expr_319 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x9c, 4) | — | — |
| stmt_320 | StmtNode | call | 0x5d86dc | 160 |
| expr_321 | ExprNode | None (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d86dc | 161 |
| expr_323 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xa2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d86dc | 162 |
| expr_325 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xa2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d86dc | 163 |
| expr_327 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0xa2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d86dc | 164 |
| expr_329 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d86dc | 165 |
| expr_331 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0xa2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d86dc | 166 |
| expr_333 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xa2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d86dc | 167 |
| expr_335 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xa2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d86dc | 168 |
| expr_337 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0xa2, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d86dc | 169 |
| expr_339 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xa2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d86e4 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (ram, 0xdfe670, 4), (const, 0x3, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x5d86e8 | 171 |
| expr_343 | ExprNode | None (ram, 0x5d86f0, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | call | 0x5d86ec | 172 |
| expr_345 | ExprNode | None (ram, 0x324b10, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d86ec | 173 |
| expr_347 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xb2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d86ec | 174 |
| expr_349 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xb2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d86ec | 175 |
| expr_351 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0xb2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5d86ec | 176 |
| expr_353 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb2, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d86ec | 177 |
| expr_355 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0xb2, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d86ec | 178 |
| expr_357 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xb2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d86ec | 179 |
| expr_359 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xb2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5d86ec | 180 |
| expr_361 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0xb2, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d86ec | 181 |
| expr_363 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xb2, 4) | — | — |
| stmt_364 | StmtNode | call | 0x5d86f0 | 182 |
| expr_365 | ExprNode | None (ram, 0x32b7e0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d86f0 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xb4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d86f0 | 184 |
| expr_369 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xb4, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d86f0 | 185 |
| expr_371 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d86f0 | 186 |
| expr_373 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xb4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d86f0 | 187 |
| expr_375 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d86f0 | 188 |
| expr_377 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0xb4, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d86f0 | 189 |
| expr_379 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d86f0 | 190 |
| expr_381 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb4, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5d86f0 | 191 |
| expr_383 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5d86f0 | 192 |
| expr_385 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0xb4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d86f0 | 193 |
| expr_387 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d86f0 | 194 |
| expr_389 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xb4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5d86f0 | 195 |
| expr_391 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d86f0 | 196 |
| expr_393 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xb4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5d86f0 | 197 |
| expr_395 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d86f0 | 198 |
| expr_397 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0xb4, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d86f0 | 199 |
| expr_399 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d86f0 | 200 |
| expr_401 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xb4, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d86f0 | 201 |
| expr_403 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d86f8 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (ram, 0xdfe670, 4), (const, 0x3, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x5d86fc | 203 |
| expr_407 | ExprNode | None (ram, 0x5d8704, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | call | 0x5d8700 | 204 |
| expr_409 | ExprNode | None (ram, 0x329f20, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d8700 | 205 |
| expr_411 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xc4, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5d8700 | 206 |
| expr_413 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xc4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d8700 | 207 |
| expr_415 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0xc4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5d8700 | 208 |
| expr_417 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5d8700 | 209 |
| expr_419 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0xc4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5d8700 | 210 |
| expr_421 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xc4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5d8700 | 211 |
| expr_423 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xc4, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5d8700 | 212 |
| expr_425 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0xc4, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5d8700 | 213 |
| expr_427 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xc4, 4) | — | — |
| stmt_428 | StmtNode | call | 0x5d8704 | 214 |
| expr_429 | ExprNode | None (ram, 0x329b20, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d8704 | 215 |
| expr_431 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xc6, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5d8704 | 216 |
| expr_433 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5d8704 | 217 |
| expr_435 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xc6, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5d8704 | 218 |
| expr_437 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5d8704 | 219 |
| expr_439 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0xc6, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5d8704 | 220 |
| expr_441 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5d8704 | 221 |
| expr_443 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc6, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5d8704 | 222 |
| expr_445 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5d8704 | 223 |
| expr_447 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0xc6, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5d8704 | 224 |
| expr_449 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x5d8704 | 225 |
| expr_451 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xc6, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5d8704 | 226 |
| expr_453 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5d8704 | 227 |
| expr_455 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xc6, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5d8704 | 228 |
| expr_457 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5d8704 | 229 |
| expr_459 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0xc6, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5d8704 | 230 |
| expr_461 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x5d8704 | 231 |
| expr_463 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xc6, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5d8704 | 232 |
| expr_465 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d8610 | if ((register, 0x4000, 1)) goto (ram, 0x5d8634, 1) |  | (ram, 0x5d8634, 1), (register, 0x4000, 1) | inferred |
| 1 | 0x5d8620 | (unique, 0x1000020f, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000020f, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 2 | 0x5d8620 | (unique, 0x10000227, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5d8620 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000227, 8), (const, 0x8, 8) | inferred |
| 4 | 0x5d8624 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 5 | 0x5d8628 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5d862c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x5d862c | (unique, 0x3b500, 8) = phi((unique, 0x1000025b, 8), (unique, 0x10000263, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000025b, 8), (unique, 0x10000263, 8) | inferred |
| 8 | 0x5d862c | (unique, 0x1000025b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000025b, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x5d862c | (unique, 0x10000263, 8) = copy((unique, 0x1000026b, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000026b, 8) | inferred |
| 10 | 0x5d862c | (unique, 0x1000026b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000026b, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x5d8630 | (ram, 0x3200b0, 8)((unique, 0x10000273, 8)) |  | (ram, 0x3200b0, 8), (unique, 0x10000273, 8) | inferred |
| 12 | 0x5d8630 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x40, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x40, 4) | inferred |
| 13 | 0x5d8630 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x40, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x40, 4) | inferred |
| 14 | 0x5d8630 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x40, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x40, 4) | inferred |
| 15 | 0x5d8630 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x40, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x40, 4) | inferred |
| 16 | 0x5d8630 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x40, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x40, 4) | inferred |
| 17 | 0x5d8630 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x40, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x40, 4) | inferred |
| 18 | 0x5d8630 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x40, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x40, 4) | inferred |
| 19 | 0x5d8630 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x40, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x40, 4) | inferred |
| 20 | 0x5d8630 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x40, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x40, 4) | inferred |
| 21 | 0x5d8630 | (unique, 0x10000273, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000273, 8) | (unique, 0x3b500, 8) | inferred |
| 22 | 0x5d8634 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 23 | 0x5d8634 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 24 | 0x5d8634 | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 25 | 0x5d8634 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 26 | 0x5d8634 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 27 | 0x5d8634 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 28 | 0x5d8634 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 29 | 0x5d8634 | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | inferred |
| 30 | 0x5d8634 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 31 | 0x5d8634 | (unique, 0x10000257, 4) = copy((ram, 0xe21714, 4)) | (unique, 0x10000257, 4) | (ram, 0xe21714, 4) | inferred |
| 32 | 0x5d8648 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 33 | 0x5d8648 | (unique, 0x10000187, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000187, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 34 | 0x5d8648 | (unique, 0xef00, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xa8, 8)) | (unique, 0xef00, 8) | (ram, 0xd9b378, 8), (const, 0xa8, 8) | inferred |
| 35 | 0x5d8648 | (unique, 0x1a2300, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xac, 8)) | (unique, 0x1a2300, 8) | (ram, 0xd9b378, 8), (const, 0xac, 8) | inferred |
| 36 | 0x5d8650 | (register, 0x5140, 4) = float_sub((unique, 0x10000187, 4), (register, 0x5120, 4)) | (register, 0x5140, 4) | (unique, 0x10000187, 4), (register, 0x5120, 4) | inferred |
| 37 | 0x5d8654 | (ram, 0x32def0, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x32def0, 8), (ram, 0xd9b378, 8) | inferred |
| 38 | 0x5d8654 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x61, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x61, 4) | inferred |
| 39 | 0x5d8654 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x61, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x61, 4) | inferred |
| 40 | 0x5d8654 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x61, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x61, 4) | inferred |
| 41 | 0x5d8654 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x61, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x61, 4) | inferred |
| 42 | 0x5d8654 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x61, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x61, 4) | inferred |
| 43 | 0x5d8654 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x61, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x61, 4) | inferred |
| 44 | 0x5d8654 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x61, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x61, 4) | inferred |
| 45 | 0x5d8654 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x61, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x61, 4) | inferred |
| 46 | 0x5d8654 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x61, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x61, 4) | inferred |
| 47 | 0x5d8664 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0x38800000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0x38800000, 4) | inferred |
| 48 | 0x5d8664 | (unique, 0x1000018f, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (unique, 0x1000018f, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x5d8668 | (ram, 0x320f10, 8)((ram, 0xd9b378, 8), (unique, 0x1000018f, 4)) |  | (ram, 0x320f10, 8), (ram, 0xd9b378, 8), (unique, 0x1000018f, 4) | inferred |
| 50 | 0x5d8668 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x6e, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x6e, 4) | inferred |
| 51 | 0x5d8668 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x6e, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x6e, 4) | inferred |
| 52 | 0x5d8668 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x6e, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x6e, 4) | inferred |
| 53 | 0x5d8668 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6e, 4) | inferred |
| 54 | 0x5d8668 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x6e, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x6e, 4) | inferred |
| 55 | 0x5d8668 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x6e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x6e, 4) | inferred |
| 56 | 0x5d8668 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x6e, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x6e, 4) | inferred |
| 57 | 0x5d8668 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x6e, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x6e, 4) | inferred |
| 58 | 0x5d8668 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x6e, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x6e, 4) | inferred |
| 59 | 0x5d8670 | (ram, 0x328f20, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x328f20, 8), (ram, 0xd9b378, 8) | inferred |
| 60 | 0x5d8670 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x72, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x72, 4) | inferred |
| 61 | 0x5d8670 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x72, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x72, 4) | inferred |
| 62 | 0x5d8670 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x72, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x72, 4) | inferred |
| 63 | 0x5d8670 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x72, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x72, 4) | inferred |
| 64 | 0x5d8670 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x72, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x72, 4) | inferred |
| 65 | 0x5d8670 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x72, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x72, 4) | inferred |
| 66 | 0x5d8670 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x72, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x72, 4) | inferred |
| 67 | 0x5d8670 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x72, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x72, 4) | inferred |
| 68 | 0x5d8670 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x72, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x72, 4) | inferred |
| 69 | 0x5d867c | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 70 | 0x5d867c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x76, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x76, 4) | inferred |
| 71 | 0x5d867c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x76, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x76, 4) | inferred |
| 72 | 0x5d867c | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x76, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x76, 4) | inferred |
| 73 | 0x5d867c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x76, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x76, 4) | inferred |
| 74 | 0x5d867c | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x76, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x76, 4) | inferred |
| 75 | 0x5d867c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x76, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x76, 4) | inferred |
| 76 | 0x5d867c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x76, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x76, 4) | inferred |
| 77 | 0x5d867c | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x76, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x76, 4) | inferred |
| 78 | 0x5d867c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x76, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x76, 4) | inferred |
| 79 | 0x5d8688 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 80 | 0x5d8688 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x7c, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x7c, 4) | inferred |
| 81 | 0x5d8688 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x7c, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x7c, 4) | inferred |
| 82 | 0x5d8688 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x7c, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x7c, 4) | inferred |
| 83 | 0x5d8688 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7c, 4) | inferred |
| 84 | 0x5d8688 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x7c, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x7c, 4) | inferred |
| 85 | 0x5d8688 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x7c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x7c, 4) | inferred |
| 86 | 0x5d8688 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x7c, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x7c, 4) | inferred |
| 87 | 0x5d8688 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x7c, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x7c, 4) | inferred |
| 88 | 0x5d8688 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x7c, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x7c, 4) | inferred |
| 89 | 0x5d8694 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 90 | 0x5d8694 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x80, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x80, 4) | inferred |
| 91 | 0x5d8694 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x80, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x80, 4) | inferred |
| 92 | 0x5d8694 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x80, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x80, 4) | inferred |
| 93 | 0x5d8694 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x80, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x80, 4) | inferred |
| 94 | 0x5d8694 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x80, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x80, 4) | inferred |
| 95 | 0x5d8694 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x80, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x80, 4) | inferred |
| 96 | 0x5d8694 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x80, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x80, 4) | inferred |
| 97 | 0x5d8694 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x80, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x80, 4) | inferred |
| 98 | 0x5d8694 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x80, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x80, 4) | inferred |
| 99 | 0x5d86a0 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 100 | 0x5d86a0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x86, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x86, 4) | inferred |
| 101 | 0x5d86a0 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x86, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x86, 4) | inferred |
| 102 | 0x5d86a0 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x86, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x86, 4) | inferred |
| 103 | 0x5d86a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x86, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x86, 4) | inferred |
| 104 | 0x5d86a0 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x86, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x86, 4) | inferred |
| 105 | 0x5d86a0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x86, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x86, 4) | inferred |
| 106 | 0x5d86a0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x86, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x86, 4) | inferred |
| 107 | 0x5d86a0 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x86, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x86, 4) | inferred |
| 108 | 0x5d86a0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x86, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x86, 4) | inferred |
| 109 | 0x5d86b0 | (unique, 0x31300, 1) = int_equal((ram, 0xdfe670, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xdfe670, 4), (const, 0x0, 4) | inferred |
| 110 | 0x5d86b0 | if ((unique, 0x31300, 1)) goto (ram, 0x5d86bc, 1) |  | (ram, 0x5d86bc, 1), (unique, 0x31300, 1) | inferred |
| 111 | 0x5d86b4 | (ram, 0x328260, 8)() |  | (ram, 0x328260, 8) | inferred |
| 112 | 0x5d86b4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x90, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x90, 4) | inferred |
| 113 | 0x5d86b4 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x90, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x90, 4) | inferred |
| 114 | 0x5d86b4 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x90, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x90, 4) | inferred |
| 115 | 0x5d86b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x90, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x90, 4) | inferred |
| 116 | 0x5d86b4 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x90, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x90, 4) | inferred |
| 117 | 0x5d86b4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x90, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x90, 4) | inferred |
| 118 | 0x5d86b4 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x90, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x90, 4) | inferred |
| 119 | 0x5d86b4 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x90, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x90, 4) | inferred |
| 120 | 0x5d86b4 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x90, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x90, 4) | inferred |
| 121 | 0x5d86b8 | (ram, 0x3281e0, 8)() |  | (ram, 0x3281e0, 8) | inferred |
| 122 | 0x5d86b8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x92, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x92, 4) | inferred |
| 123 | 0x5d86b8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x92, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x92, 4) | inferred |
| 124 | 0x5d86b8 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x92, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x92, 4) | inferred |
| 125 | 0x5d86b8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x92, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x92, 4) | inferred |
| 126 | 0x5d86b8 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x92, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x92, 4) | inferred |
| 127 | 0x5d86b8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x92, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x92, 4) | inferred |
| 128 | 0x5d86b8 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x92, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x92, 4) | inferred |
| 129 | 0x5d86b8 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x92, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x92, 4) | inferred |
| 130 | 0x5d86b8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x92, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x92, 4) | inferred |
| 131 | 0x5d86bc | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 132 | 0x5d86bc | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 133 | 0x5d86bc | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 134 | 0x5d86bc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 135 | 0x5d86bc | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 136 | 0x5d86bc | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 137 | 0x5d86bc | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 138 | 0x5d86bc | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | inferred |
| 139 | 0x5d86bc | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 140 | 0x5d86c4 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 141 | 0x5d86c4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x98, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x98, 4) | inferred |
| 142 | 0x5d86c4 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x98, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x98, 4) | inferred |
| 143 | 0x5d86c4 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x98, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x98, 4) | inferred |
| 144 | 0x5d86c4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x98, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x98, 4) | inferred |
| 145 | 0x5d86c4 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x98, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x98, 4) | inferred |
| 146 | 0x5d86c4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x98, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x98, 4) | inferred |
| 147 | 0x5d86c4 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x98, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x98, 4) | inferred |
| 148 | 0x5d86c4 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x98, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x98, 4) | inferred |
| 149 | 0x5d86c4 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x98, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x98, 4) | inferred |
| 150 | 0x5d86d0 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 151 | 0x5d86d0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x9c, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x9c, 4) | inferred |
| 152 | 0x5d86d0 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x9c, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x9c, 4) | inferred |
| 153 | 0x5d86d0 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x9c, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x9c, 4) | inferred |
| 154 | 0x5d86d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9c, 4) | inferred |
| 155 | 0x5d86d0 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x9c, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x9c, 4) | inferred |
| 156 | 0x5d86d0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x9c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x9c, 4) | inferred |
| 157 | 0x5d86d0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x9c, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x9c, 4) | inferred |
| 158 | 0x5d86d0 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x9c, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x9c, 4) | inferred |
| 159 | 0x5d86d0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x9c, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x9c, 4) | inferred |
| 160 | 0x5d86dc | (ram, 0x321f40, 8)((const, 0x7, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8) | inferred |
| 161 | 0x5d86dc | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xa2, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xa2, 4) | inferred |
| 162 | 0x5d86dc | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xa2, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xa2, 4) | inferred |
| 163 | 0x5d86dc | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xa2, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xa2, 4) | inferred |
| 164 | 0x5d86dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa2, 4) | inferred |
| 165 | 0x5d86dc | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0xa2, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0xa2, 4) | inferred |
| 166 | 0x5d86dc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa2, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa2, 4) | inferred |
| 167 | 0x5d86dc | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xa2, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xa2, 4) | inferred |
| 168 | 0x5d86dc | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xa2, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xa2, 4) | inferred |
| 169 | 0x5d86dc | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xa2, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xa2, 4) | inferred |
| 170 | 0x5d86e4 | (register, 0x108, 1) = int_notequal((ram, 0xdfe670, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (ram, 0xdfe670, 4), (const, 0x3, 4) | inferred |
| 171 | 0x5d86e8 | if ((register, 0x108, 1)) goto (ram, 0x5d86f0, 1) |  | (ram, 0x5d86f0, 1), (register, 0x108, 1) | inferred |
| 172 | 0x5d86ec | (ram, 0x324b10, 8)() |  | (ram, 0x324b10, 8) | inferred |
| 173 | 0x5d86ec | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xb2, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xb2, 4) | inferred |
| 174 | 0x5d86ec | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xb2, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xb2, 4) | inferred |
| 175 | 0x5d86ec | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xb2, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xb2, 4) | inferred |
| 176 | 0x5d86ec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb2, 4) | inferred |
| 177 | 0x5d86ec | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0xb2, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0xb2, 4) | inferred |
| 178 | 0x5d86ec | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb2, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb2, 4) | inferred |
| 179 | 0x5d86ec | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xb2, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xb2, 4) | inferred |
| 180 | 0x5d86ec | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xb2, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xb2, 4) | inferred |
| 181 | 0x5d86ec | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xb2, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xb2, 4) | inferred |
| 182 | 0x5d86f0 | (ram, 0x32b7e0, 8)() |  | (ram, 0x32b7e0, 8) | inferred |
| 183 | 0x5d86f0 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0xb4, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xb4, 4) | inferred |
| 184 | 0x5d86f0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xb4, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xb4, 4) | inferred |
| 185 | 0x5d86f0 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 186 | 0x5d86f0 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xb4, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xb4, 4) | inferred |
| 187 | 0x5d86f0 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 188 | 0x5d86f0 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xb4, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xb4, 4) | inferred |
| 189 | 0x5d86f0 | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 190 | 0x5d86f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb4, 4) | inferred |
| 191 | 0x5d86f0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 192 | 0x5d86f0 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0xb4, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0xb4, 4) | inferred |
| 193 | 0x5d86f0 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 194 | 0x5d86f0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb4, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb4, 4) | inferred |
| 195 | 0x5d86f0 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 196 | 0x5d86f0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xb4, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xb4, 4) | inferred |
| 197 | 0x5d86f0 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 198 | 0x5d86f0 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xb4, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xb4, 4) | inferred |
| 199 | 0x5d86f0 | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | inferred |
| 200 | 0x5d86f0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xb4, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xb4, 4) | inferred |
| 201 | 0x5d86f0 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 202 | 0x5d86f8 | (register, 0x108, 1) = int_notequal((ram, 0xdfe670, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (ram, 0xdfe670, 4), (const, 0x3, 4) | inferred |
| 203 | 0x5d86fc | if ((register, 0x108, 1)) goto (ram, 0x5d8704, 1) |  | (ram, 0x5d8704, 1), (register, 0x108, 1) | inferred |
| 204 | 0x5d8700 | (ram, 0x329f20, 8)((register, 0x4000, 8)) |  | (ram, 0x329f20, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x5d8700 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xc4, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xc4, 4) | inferred |
| 206 | 0x5d8700 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xc4, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xc4, 4) | inferred |
| 207 | 0x5d8700 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xc4, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xc4, 4) | inferred |
| 208 | 0x5d8700 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc4, 4) | inferred |
| 209 | 0x5d8700 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0xc4, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0xc4, 4) | inferred |
| 210 | 0x5d8700 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xc4, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xc4, 4) | inferred |
| 211 | 0x5d8700 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xc4, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xc4, 4) | inferred |
| 212 | 0x5d8700 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xc4, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xc4, 4) | inferred |
| 213 | 0x5d8700 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xc4, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xc4, 4) | inferred |
| 214 | 0x5d8704 | (ram, 0x329b20, 8)() |  | (ram, 0x329b20, 8) | inferred |
| 215 | 0x5d8704 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xc6, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xc6, 4) | inferred |
| 216 | 0x5d8704 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 217 | 0x5d8704 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xc6, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xc6, 4) | inferred |
| 218 | 0x5d8704 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 219 | 0x5d8704 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xc6, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xc6, 4) | inferred |
| 220 | 0x5d8704 | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 221 | 0x5d8704 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc6, 4) | inferred |
| 222 | 0x5d8704 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 223 | 0x5d8704 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0xc6, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0xc6, 4) | inferred |
| 224 | 0x5d8704 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 225 | 0x5d8704 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xc6, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xc6, 4) | inferred |
| 226 | 0x5d8704 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 227 | 0x5d8704 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xc6, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xc6, 4) | inferred |
| 228 | 0x5d8704 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 229 | 0x5d8704 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xc6, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xc6, 4) | inferred |
| 230 | 0x5d8704 | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | inferred |
| 231 | 0x5d8704 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xc6, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xc6, 4) | inferred |
| 232 | 0x5d8704 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 233 | 0x5d870c | (register, 0x108, 1) = int_notequal((ram, 0xdfe670, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (ram, 0xdfe670, 4), (const, 0x3, 4) | inferred |
| 234 | 0x5d8710 | if ((register, 0x108, 1)) goto (ram, 0x5d874c, 1) |  | (ram, 0x5d874c, 1), (register, 0x108, 1) | inferred |
| 235 | 0x5d8714 | (ram, 0x328740, 8)() |  | (ram, 0x328740, 8) | inferred |
| 236 | 0x5d8714 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xd6, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xd6, 4) | inferred |
| 237 | 0x5d8714 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xd6, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xd6, 4) | inferred |
| 238 | 0x5d8714 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xd6, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xd6, 4) | inferred |
| 239 | 0x5d8714 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd6, 4) | inferred |
| 240 | 0x5d8714 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0xd6, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0xd6, 4) | inferred |
| 241 | 0x5d8714 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xd6, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xd6, 4) | inferred |
| 242 | 0x5d8714 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xd6, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xd6, 4) | inferred |
| 243 | 0x5d8714 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xd6, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xd6, 4) | inferred |
| 244 | 0x5d8714 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xd6, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xd6, 4) | inferred |
| 245 | 0x5d8720 | if ((unique, 0x100001fa, 1)) goto (ram, 0x5d874c, 1) |  | (ram, 0x5d874c, 1), (unique, 0x100001fa, 1) | inferred |
| 246 | 0x5d8720 | (unique, 0x100001fa, 1) = float_lessequal((unique, 0x10000257, 4), (const, 0x0, 4)) | (unique, 0x100001fa, 1) | (unique, 0x10000257, 4), (const, 0x0, 4) | inferred |
| 247 | 0x5d8724 | (register, 0x108, 1) = int_notequal((ram, 0xdfe670, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (ram, 0xdfe670, 4), (const, 0x3, 4) | inferred |
| 248 | 0x5d8728 | if ((register, 0x108, 1)) goto (ram, 0x5d874c, 1) |  | (ram, 0x5d874c, 1), (register, 0x108, 1) | inferred |
| 249 | 0x5d8734 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 250 | 0x5d8734 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xf9, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xf9, 4) | inferred |
| 251 | 0x5d8734 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xf9, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xf9, 4) | inferred |
| 252 | 0x5d8734 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xf9, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xf9, 4) | inferred |
| 253 | 0x5d8734 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf9, 4) | inferred |
| 254 | 0x5d8734 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0xf9, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0xf9, 4) | inferred |
| 255 | 0x5d8734 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xf9, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xf9, 4) | inferred |
| 256 | 0x5d8734 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xf9, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xf9, 4) | inferred |
| 257 | 0x5d8734 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xf9, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xf9, 4) | inferred |
| 258 | 0x5d8734 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xf9, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xf9, 4) | inferred |
| 259 | 0x5d8738 | (ram, 0x322db0, 8)() |  | (ram, 0x322db0, 8) | inferred |
| 260 | 0x5d8738 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xfb, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xfb, 4) | inferred |
| 261 | 0x5d8738 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xfb, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xfb, 4) | inferred |
| 262 | 0x5d8738 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xfb, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xfb, 4) | inferred |
| 263 | 0x5d8738 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xfb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xfb, 4) | inferred |
| 264 | 0x5d8738 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0xfb, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0xfb, 4) | inferred |
| 265 | 0x5d8738 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xfb, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xfb, 4) | inferred |
| 266 | 0x5d8738 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xfb, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xfb, 4) | inferred |
| 267 | 0x5d8738 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xfb, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xfb, 4) | inferred |
| 268 | 0x5d8738 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xfb, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xfb, 4) | inferred |
| 269 | 0x5d8744 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | inferred |
| 270 | 0x5d8744 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xff, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xff, 4) | inferred |
| 271 | 0x5d8744 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xff, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xff, 4) | inferred |
| 272 | 0x5d8744 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xff, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xff, 4) | inferred |
| 273 | 0x5d8744 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xff, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xff, 4) | inferred |
| 274 | 0x5d8744 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0xff, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0xff, 4) | inferred |
| 275 | 0x5d8744 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xff, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xff, 4) | inferred |
| 276 | 0x5d8744 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xff, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xff, 4) | inferred |
| 277 | 0x5d8744 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xff, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xff, 4) | inferred |
| 278 | 0x5d8744 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xff, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xff, 4) | inferred |
| 279 | 0x5d874c | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0... | inferred |
| 280 | 0x5d874c | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0... | inferred |
| 281 | 0x5d874c | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0... | inferred |
| 282 | 0x5d874c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 283 | 0x5d874c | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0... | inferred |
| 284 | 0x5d874c | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0... | inferred |
| 285 | 0x5d874c | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0... | inferred |
| 286 | 0x5d874c | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0... | inferred |
| 287 | 0x5d874c | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0... | inferred |
| 288 | 0x5d8754 | (register, 0x108, 1) = int_notequal((ram, 0xdfe670, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (ram, 0xdfe670, 4), (const, 0x3, 4) | inferred |
| 289 | 0x5d8758 | if ((register, 0x108, 1)) goto (ram, 0x5d8768, 1) |  | (ram, 0x5d8768, 1), (register, 0x108, 1) | inferred |
| 290 | 0x5d8760 | (register, 0x108, 1) = int_equal((ram, 0x9bec60, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (ram, 0x9bec60, 4), (const, 0x3, 4) | inferred |
| 291 | 0x5d8764 | if ((register, 0x108, 1)) goto (ram, 0x5d876c, 1) |  | (ram, 0x5d876c, 1), (register, 0x108, 1) | inferred |
| 292 | 0x5d8768 | (ram, 0x330ec0, 8)() |  | (ram, 0x330ec0, 8) | inferred |
| 293 | 0x5d8768 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x122, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x122, 4) | inferred |
| 294 | 0x5d8768 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x122, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x122, 4) | inferred |
| 295 | 0x5d8768 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x122, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x122, 4) | inferred |
| 296 | 0x5d8768 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x122, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x122, 4) | inferred |
| 297 | 0x5d8768 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x122, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x122, 4) | inferred |
| 298 | 0x5d8768 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x122, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x122, 4) | inferred |
| 299 | 0x5d8768 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x122, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x122, 4) | inferred |
| 300 | 0x5d8768 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x122, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x122, 4) | inferred |
| 301 | 0x5d8768 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x122, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x122, 4) | inferred |
| 302 | 0x5d876c | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 303 | 0x5d876c | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 304 | 0x5d876c | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 305 | 0x5d876c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 306 | 0x5d876c | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 307 | 0x5d876c | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 308 | 0x5d876c | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 309 | 0x5d876c | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | inferred |
| 310 | 0x5d876c | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 311 | 0x5d8778 | (ram, 0x325ae0, 8)((unique, 0x10000217, 8), (const, 0x0, 1)) |  | (ram, 0x325ae0, 8), (unique, 0x10000217, 8), (const, 0x0, 1) | inferred |
| 312 | 0x5d8778 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x129, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x129, 4) | inferred |
| 313 | 0x5d8778 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x129, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x129, 4) | inferred |
| 314 | 0x5d8778 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x129, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x129, 4) | inferred |
| 315 | 0x5d8778 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x129, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x129, 4) | inferred |
| 316 | 0x5d8778 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x129, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x129, 4) | inferred |
| 317 | 0x5d8778 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x129, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x129, 4) | inferred |
| 318 | 0x5d8778 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x129, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x129, 4) | inferred |
| 319 | 0x5d8778 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x129, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x129, 4) | inferred |
| 320 | 0x5d8778 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x129, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x129, 4) | inferred |
| 321 | 0x5d8778 | (unique, 0x10000217, 8) = ptrsub((const, 0x0, 8), (const, 0xd31cf0, 8)) | (unique, 0x10000217, 8) | (const, 0x0, 8), (const, 0xd31cf0, 8) | inferred |
| 322 | 0x5d8788 | (unique, 0x31300, 1) = int_equal((ram, 0xdfe678, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xdfe678, 1), (const, 0x0, 1) | inferred |
| 323 | 0x5d8788 | if ((unique, 0x31300, 1)) goto (ram, 0x5d8804, 1) |  | (ram, 0x5d8804, 1), (unique, 0x31300, 1) | inferred |
| 324 | 0x5d878c | (ram, 0x327670, 8)() |  | (ram, 0x327670, 8) | inferred |
| 325 | 0x5d878c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x133, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x133, 4) | inferred |
| 326 | 0x5d878c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x133, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x133, 4) | inferred |
| 327 | 0x5d878c | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x133, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x133, 4) | inferred |
| 328 | 0x5d878c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x133, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x133, 4) | inferred |
| 329 | 0x5d878c | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x133, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x133, 4) | inferred |
| 330 | 0x5d878c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x133, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x133, 4) | inferred |
| 331 | 0x5d878c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x133, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x133, 4) | inferred |
| 332 | 0x5d878c | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x133, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x133, 4) | inferred |
| 333 | 0x5d878c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x133, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x133, 4) | inferred |
| 334 | 0x5d8794 | (register, 0x108, 1) = int_equal((ram, 0x9bec10, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x9bec10, 4), (const, 0x2, 4) | inferred |
| 335 | 0x5d8798 | if ((register, 0x108, 1)) goto (ram, 0x5d87a4, 1) |  | (ram, 0x5d87a4, 1), (register, 0x108, 1) | inferred |
| 336 | 0x5d879c | (ram, 0x31caa0, 8)() |  | (ram, 0x31caa0, 8) | inferred |
| 337 | 0x5d879c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x144, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x144, 4) | inferred |
| 338 | 0x5d879c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x144, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x144, 4) | inferred |
| 339 | 0x5d879c | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x144, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x144, 4) | inferred |
| 340 | 0x5d879c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x144, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x144, 4) | inferred |
| 341 | 0x5d879c | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x144, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x144, 4) | inferred |
| 342 | 0x5d879c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x144, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x144, 4) | inferred |
| 343 | 0x5d879c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x144, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x144, 4) | inferred |
| 344 | 0x5d879c | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x144, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x144, 4) | inferred |
| 345 | 0x5d879c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x144, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x144, 4) | inferred |
| 346 | 0x5d87a4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9bec10, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9bec10, 4), (const, 0x0, 4) | inferred |
| 347 | 0x5d87a4 | if ((unique, 0x31500, 1)) goto (ram, 0x5d87f4, 1) |  | (ram, 0x5d87f4, 1), (unique, 0x31500, 1) | inferred |
| 348 | 0x5d87a4 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 349 | 0x5d87a4 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 350 | 0x5d87a4 | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 351 | 0x5d87a4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 352 | 0x5d87a4 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 353 | 0x5d87a4 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 354 | 0x5d87a4 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 355 | 0x5d87a4 | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | inferred |
| 356 | 0x5d87a4 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 357 | 0x5d87ac | (ram, 0x32b2a0, 8)((const, 0x0, 1)) |  | (ram, 0x32b2a0, 8), (const, 0x0, 1) | inferred |
| 358 | 0x5d87ac | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x14d, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x14d, 4) | inferred |
| 359 | 0x5d87ac | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x14d, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x14d, 4) | inferred |
| 360 | 0x5d87ac | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x14d, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x14d, 4) | inferred |
| 361 | 0x5d87ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x14d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x14d, 4) | inferred |
| 362 | 0x5d87ac | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x14d, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x14d, 4) | inferred |
| 363 | 0x5d87ac | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x14d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x14d, 4) | inferred |
| 364 | 0x5d87ac | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x14d, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x14d, 4) | inferred |
| 365 | 0x5d87ac | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x14d, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x14d, 4) | inferred |
| 366 | 0x5d87ac | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x14d, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x14d, 4) | inferred |
| 367 | 0x5d87b4 | (ram, 0x3227c0, 8)((const, 0x0, 1)) |  | (ram, 0x3227c0, 8), (const, 0x0, 1) | inferred |
| 368 | 0x5d87b4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x151, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x151, 4) | inferred |
| 369 | 0x5d87b4 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x151, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x151, 4) | inferred |
| 370 | 0x5d87b4 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x151, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x151, 4) | inferred |
| 371 | 0x5d87b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x151, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x151, 4) | inferred |
| 372 | 0x5d87b4 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x151, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x151, 4) | inferred |
| 373 | 0x5d87b4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x151, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x151, 4) | inferred |
| 374 | 0x5d87b4 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x151, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x151, 4) | inferred |
| 375 | 0x5d87b4 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x151, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x151, 4) | inferred |
| 376 | 0x5d87b4 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x151, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x151, 4) | inferred |
| 377 | 0x5d87bc | (register, 0x108, 1) = int_equal((ram, 0x9bec10, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x9bec10, 4), (const, 0x2, 4) | inferred |
| 378 | 0x5d87c0 | if ((register, 0x108, 1)) goto (ram, 0x5d87f4, 1) |  | (ram, 0x5d87f4, 1), (register, 0x108, 1) | inferred |
| 379 | 0x5d87e4 | (unique, 0x10000197, 4) = int2float((unique, 0x10000167, 4)) | (unique, 0x10000197, 4) | (unique, 0x10000167, 4) | inferred |
| 380 | 0x5d87e4 | (unique, 0x10000167, 4) = int_sext((ram, 0xcd7610, 2)) | (unique, 0x10000167, 4) | (ram, 0xcd7610, 2) | inferred |
| 381 | 0x5d87e8 | (unique, 0x1000019b, 4) = float_div((unique, 0x10000197, 4), (const, 0x437f0000, 4)) | (unique, 0x1000019b, 4) | (unique, 0x10000197, 4), (const, 0x437f0000, 4) | inferred |
| 382 | 0x5d87ec | (unique, 0x1000019f, 4) = float_mult((unique, 0x1000019b, 4), (const, 0x3ee66666, 4)) | (unique, 0x1000019f, 4) | (unique, 0x1000019b, 4), (const, 0x3ee66666, 4) | inferred |
| 383 | 0x5d87f0 | (ram, 0x320960, 8)((unique, 0x1000019f, 4)) |  | (ram, 0x320960, 8), (unique, 0x1000019f, 4) | inferred |
| 384 | 0x5d87f0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x18f, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x18f, 4) | inferred |
| 385 | 0x5d87f0 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x18f, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x18f, 4) | inferred |
| 386 | 0x5d87f0 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x18f, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x18f, 4) | inferred |
| 387 | 0x5d87f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x18f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x18f, 4) | inferred |
| 388 | 0x5d87f0 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x18f, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x18f, 4) | inferred |
| 389 | 0x5d87f0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x18f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x18f, 4) | inferred |
| 390 | 0x5d87f0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x18f, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x18f, 4) | inferred |
| 391 | 0x5d87f0 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x18f, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x18f, 4) | inferred |
| 392 | 0x5d87f0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x18f, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x18f, 4) | inferred |
| 393 | 0x5d87f4 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 394 | 0x5d87f4 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 395 | 0x5d87f4 | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 396 | 0x5d87f4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 397 | 0x5d87f4 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 398 | 0x5d87f4 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 399 | 0x5d87f4 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 400 | 0x5d87f4 | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | inferred |
| 401 | 0x5d87f4 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 402 | 0x5d87f8 | (ram, 0x32b2a0, 8)((const, 0x1, 1)) |  | (ram, 0x32b2a0, 8), (const, 0x1, 1) | inferred |
| 403 | 0x5d87f8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x192, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x192, 4) | inferred |
| 404 | 0x5d87f8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x192, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x192, 4) | inferred |
| 405 | 0x5d87f8 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x192, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x192, 4) | inferred |
| 406 | 0x5d87f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x192, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x192, 4) | inferred |
| 407 | 0x5d87f8 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x192, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x192, 4) | inferred |
| 408 | 0x5d87f8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x192, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x192, 4) | inferred |
| 409 | 0x5d87f8 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x192, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x192, 4) | inferred |
| 410 | 0x5d87f8 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x192, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x192, 4) | inferred |
| 411 | 0x5d87f8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x192, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x192, 4) | inferred |
| 412 | 0x5d8800 | (ram, 0x3227c0, 8)((const, 0x1, 1)) |  | (ram, 0x3227c0, 8), (const, 0x1, 1) | inferred |
| 413 | 0x5d8800 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x195, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x195, 4) | inferred |
| 414 | 0x5d8800 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x195, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x195, 4) | inferred |
| 415 | 0x5d8800 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x195, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x195, 4) | inferred |
| 416 | 0x5d8800 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x195, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x195, 4) | inferred |
| 417 | 0x5d8800 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x195, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x195, 4) | inferred |
| 418 | 0x5d8800 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x195, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x195, 4) | inferred |
| 419 | 0x5d8800 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x195, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x195, 4) | inferred |
| 420 | 0x5d8800 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x195, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x195, 4) | inferred |
| 421 | 0x5d8800 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x195, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x195, 4) | inferred |
| 422 | 0x5d8804 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 423 | 0x5d8804 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 424 | 0x5d8804 | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 425 | 0x5d8804 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 426 | 0x5d8804 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 427 | 0x5d8804 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 428 | 0x5d8804 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 429 | 0x5d8804 | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | inferred |
| 430 | 0x5d8804 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 431 | 0x5d8810 | (ram, 0x325ae0, 8)((unique, 0x1000021f, 8), (const, 0x1, 1)) |  | (ram, 0x325ae0, 8), (unique, 0x1000021f, 8), (const, 0x1, 1) | inferred |
| 432 | 0x5d8810 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x19b, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x19b, 4) | inferred |
| 433 | 0x5d8810 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x19b, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x19b, 4) | inferred |
| 434 | 0x5d8810 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x19b, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x19b, 4) | inferred |
| 435 | 0x5d8810 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x19b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x19b, 4) | inferred |
| 436 | 0x5d8810 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x19b, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x19b, 4) | inferred |
| 437 | 0x5d8810 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x19b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x19b, 4) | inferred |
| 438 | 0x5d8810 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x19b, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x19b, 4) | inferred |
| 439 | 0x5d8810 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x19b, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x19b, 4) | inferred |
| 440 | 0x5d8810 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x19b, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x19b, 4) | inferred |
| 441 | 0x5d8810 | (unique, 0x1000021f, 8) = ptrsub((const, 0x0, 8), (const, 0xd31cf0, 8)) | (unique, 0x1000021f, 8) | (const, 0x0, 8), (const, 0xd31cf0, 8) | inferred |
| 442 | 0x5d8818 | (register, 0x108, 1) = int_notequal((ram, 0xdfe670, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (ram, 0xdfe670, 4), (const, 0x3, 4) | inferred |
| 443 | 0x5d881c | if ((register, 0x108, 1)) goto (ram, 0x5d8824, 1) |  | (ram, 0x5d8824, 1), (register, 0x108, 1) | inferred |
| 444 | 0x5d8820 | (ram, 0x3264b0, 8)() |  | (ram, 0x3264b0, 8) | inferred |
| 445 | 0x5d8820 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1ab, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1ab, 4) | inferred |
| 446 | 0x5d8820 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x1ab, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x1ab, 4) | inferred |
| 447 | 0x5d8820 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x1ab, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x1ab, 4) | inferred |
| 448 | 0x5d8820 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ab, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ab, 4) | inferred |
| 449 | 0x5d8820 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1ab, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1ab, 4) | inferred |
| 450 | 0x5d8820 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1ab, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1ab, 4) | inferred |
| 451 | 0x5d8820 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x1ab, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x1ab, 4) | inferred |
| 452 | 0x5d8820 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x1ab, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x1ab, 4) | inferred |
| 453 | 0x5d8820 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x1ab, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x1ab, 4) | inferred |
| 454 | 0x5d8824 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 455 | 0x5d8824 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 456 | 0x5d8824 | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 457 | 0x5d8824 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 458 | 0x5d8824 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 459 | 0x5d8824 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 460 | 0x5d8824 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 461 | 0x5d8824 | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | inferred |
| 462 | 0x5d8824 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 463 | 0x5d882c | (register, 0x4000, 4) = (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) | (register, 0x4000, 4) | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 464 | 0x5d882c | (unique, 0x1000027b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000027b, 8) | (register, 0x4000, 4) | inferred |
| 465 | 0x5d882c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1af, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1af, 4) | inferred |
| 466 | 0x5d882c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x1af, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x1af, 4) | inferred |
| 467 | 0x5d882c | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x1af, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x1af, 4) | inferred |
| 468 | 0x5d882c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1af, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1af, 4) | inferred |
| 469 | 0x5d882c | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1af, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1af, 4) | inferred |
| 470 | 0x5d882c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1af, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1af, 4) | inferred |
| 471 | 0x5d882c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x1af, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x1af, 4) | inferred |
| 472 | 0x5d882c | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x1af, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x1af, 4) | inferred |
| 473 | 0x5d882c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x1af, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x1af, 4) | inferred |
| 474 | 0x5d882c | (register, 0x4000, 8) = cast((unique, 0x1000027b, 8)) | (register, 0x4000, 8) | (unique, 0x1000027b, 8) | inferred |
| 475 | 0x5d8834 | (unique, 0x31300, 1) = int_equal((ram, 0xdfe670, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xdfe670, 4), (const, 0x0, 4) | inferred |
| 476 | 0x5d8834 | if ((unique, 0x31300, 1)) goto (ram, 0x5d8850, 1) |  | (ram, 0x5d8850, 1), (unique, 0x31300, 1) | inferred |
| 477 | 0x5d8838 | (ram, 0x3274e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3274e0, 8), (register, 0x4000, 8) | inferred |
| 478 | 0x5d8838 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x1b6, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x1b6, 4) | inferred |
| 479 | 0x5d8838 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1b6, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1b6, 4) | inferred |
| 480 | 0x5d8838 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x1b6, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x1b6, 4) | inferred |
| 481 | 0x5d8838 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x1b6, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x1b6, 4) | inferred |
| 482 | 0x5d8838 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b6, 4) | inferred |
| 483 | 0x5d8838 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1b6, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1b6, 4) | inferred |
| 484 | 0x5d8838 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1b6, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1b6, 4) | inferred |
| 485 | 0x5d8838 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x1b6, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x1b6, 4) | inferred |
| 486 | 0x5d8838 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x1b6, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x1b6, 4) | inferred |
| 487 | 0x5d8838 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x1b6, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x1b6, 4) | inferred |
| 488 | 0x5d883c | (ram, 0x32a920, 8)((register, 0x4000, 8)) |  | (ram, 0x32a920, 8), (register, 0x4000, 8) | inferred |
| 489 | 0x5d883c | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x1b8, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x1b8, 4) | inferred |
| 490 | 0x5d883c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1b8, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1b8, 4) | inferred |
| 491 | 0x5d883c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x1b8, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x1b8, 4) | inferred |
| 492 | 0x5d883c | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x1b8, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x1b8, 4) | inferred |
| 493 | 0x5d883c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b8, 4) | inferred |
| 494 | 0x5d883c | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1b8, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1b8, 4) | inferred |
| 495 | 0x5d883c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1b8, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1b8, 4) | inferred |
| 496 | 0x5d883c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x1b8, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x1b8, 4) | inferred |
| 497 | 0x5d883c | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x1b8, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x1b8, 4) | inferred |
| 498 | 0x5d883c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x1b8, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x1b8, 4) | inferred |
| 499 | 0x5d8844 | (register, 0x108, 1) = int_equal((ram, 0x9beb48, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (ram, 0x9beb48, 4), (const, 0x3, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x5d85fc\n0x5d8610"]
    BB1["Block 1\n0x5d8614\n0x5d862c"]
    BB2["Block 2\n0x5d862c\n0x5d862c"]
    BB3["Block 3\n0x5d862c\n0x5d8630"]
    BB4["Block 4\n0x5d8634\n0x5d86b0"]
    BB5["Block 5\n0x5d86b4\n0x5d86b8"]
    BB6["Block 6\n0x5d86bc\n0x5d86e8"]
    BB7["Block 7\n0x5d86ec\n0x5d86ec"]
    BB8["Block 8\n0x5d86f0\n0x5d86fc"]
    BB9["Block 9\n0x5d8700\n0x5d8700"]
    BB10["Block 10\n0x5d8704\n0x5d8710"]
    BB11["Block 11\n0x5d8714\n0x5d8720"]
    BB12["Block 12\n0x5d8724\n0x5d8728"]
    BB13["Block 13\n0x5d872c\n0x5d8748"]
    BB14["Block 14\n0x5d874c\n0x5d8758"]
    BB15["Block 15\n0x5d875c\n0x5d8764"]
    BB16["Block 16\n0x5d8768\n0x5d8768"]
    BB17["Block 17\n0x5d876c\n0x5d8788"]
    BB18["Block 18\n0x5d878c\n0x5d8798"]
    BB19["Block 19\n0x5d879c\n0x5d87a0"]
    BB20["Block 20\n0x5d87a4\n0x5d87a4"]
    BB21["Block 21\n0x5d87a8\n0x5d87c0"]
    BB22["Block 22\n0x5d87c4\n0x5d87f0"]
    BB23["Block 23\n0x5d87f4\n0x5d8800"]
    BB24["Block 24\n0x5d8804\n0x5d881c"]
    BB25["Block 25\n0x5d8820\n0x5d8820"]
    BB26["Block 26\n0x5d8824\n0x5d8834"]
    BB27["Block 27\n0x5d8838\n0x5d8848"]
    BB28["Block 28\n0x5d884c\n0x5d884c"]
    BB29["Block 29\n0x5d8850\n0x5d8854"]
    BB30["Block 30\n0x5d8858\n0x5d8860"]
    BB31["Block 31\n0x5d8864\n0x5d888c"]
    BB32["Block 32\n0x5d8890\n0x5d88a0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d85fc | 0x5d8610 | 0 | 2 |
| 1 | 0x5d8614 | 0x5d862c | 1 | 2 |
| 2 | 0x5d862c | 0x5d862c | 1 | 1 |
| 3 | 0x5d862c | 0x5d8630 | 2 | 1 |
| 4 | 0x5d8634 | 0x5d86b0 | 2 | 2 |
| 5 | 0x5d86b4 | 0x5d86b8 | 1 | 1 |
| 6 | 0x5d86bc | 0x5d86e8 | 2 | 2 |
| 7 | 0x5d86ec | 0x5d86ec | 1 | 1 |
| 8 | 0x5d86f0 | 0x5d86fc | 2 | 2 |
| 9 | 0x5d8700 | 0x5d8700 | 1 | 1 |
| 10 | 0x5d8704 | 0x5d8710 | 2 | 2 |
| 11 | 0x5d8714 | 0x5d8720 | 1 | 2 |
| 12 | 0x5d8724 | 0x5d8728 | 1 | 2 |
| 13 | 0x5d872c | 0x5d8748 | 1 | 1 |
| 14 | 0x5d874c | 0x5d8758 | 4 | 2 |
| 15 | 0x5d875c | 0x5d8764 | 1 | 2 |
| 16 | 0x5d8768 | 0x5d8768 | 2 | 1 |
| 17 | 0x5d876c | 0x5d8788 | 2 | 2 |
| 18 | 0x5d878c | 0x5d8798 | 1 | 2 |
| 19 | 0x5d879c | 0x5d87a0 | 1 | 1 |
| 20 | 0x5d87a4 | 0x5d87a4 | 2 | 2 |
| 21 | 0x5d87a8 | 0x5d87c0 | 1 | 2 |
| 22 | 0x5d87c4 | 0x5d87f0 | 1 | 1 |
| 23 | 0x5d87f4 | 0x5d8800 | 3 | 1 |
| 24 | 0x5d8804 | 0x5d881c | 2 | 2 |
| 25 | 0x5d8820 | 0x5d8820 | 1 | 1 |
| 26 | 0x5d8824 | 0x5d8834 | 2 | 2 |
| 27 | 0x5d8838 | 0x5d8848 | 1 | 2 |
| 28 | 0x5d884c | 0x5d884c | 1 | 1 |
| 29 | 0x5d8850 | 0x5d8854 | 3 | 2 |
| 30 | 0x5d8858 | 0x5d8860 | 1 | 2 |
| 31 | 0x5d8864 | 0x5d888c | 1 | 0 |
| 32 | 0x5d8890 | 0x5d88a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x5d85fc\n0x5d8613"]
    BB1["Block 1\n0x5d8614\n0x5d8633"]
    BB2["Block 2\n0x5d8634\n0x5d86b3"]
    BB3["Block 3\n0x5d86b4\n0x5d86bb"]
    BB4["Block 4\n0x5d86bc\n0x5d86eb"]
    BB5["Block 5\n0x5d86ec\n0x5d86ef"]
    BB6["Block 6\n0x5d86f0\n0x5d86ff"]
    BB7["Block 7\n0x5d8700\n0x5d8703"]
    BB8["Block 8\n0x5d8704\n0x5d8713"]
    BB9["Block 9\n0x5d8714\n0x5d8723"]
    BB10["Block 10\n0x5d8724\n0x5d872b"]
    BB11["Block 11\n0x5d872c\n0x5d874b"]
    BB12["Block 12\n0x5d874c\n0x5d875b"]
    BB13["Block 13\n0x5d875c\n0x5d8767"]
    BB14["Block 14\n0x5d8768\n0x5d876b"]
    BB15["Block 15\n0x5d876c\n0x5d878b"]
    BB16["Block 16\n0x5d878c\n0x5d879b"]
    BB17["Block 17\n0x5d879c\n0x5d87a3"]
    BB18["Block 18\n0x5d87a4\n0x5d87a7"]
    BB19["Block 19\n0x5d87a8\n0x5d87c3"]
    BB20["Block 20\n0x5d87c4\n0x5d87f3"]
    BB21["Block 21\n0x5d87f4\n0x5d8803"]
    BB22["Block 22\n0x5d8804\n0x5d881f"]
    BB23["Block 23\n0x5d8820\n0x5d8823"]
    BB24["Block 24\n0x5d8824\n0x5d8837"]
    BB25["Block 25\n0x5d8838\n0x5d884b"]
    BB26["Block 26\n0x5d884c\n0x5d884f"]
    BB27["Block 27\n0x5d8850\n0x5d8857"]
    BB28["Block 28\n0x5d8858\n0x5d8863"]
    BB29["Block 29\n0x5d8864\n0x5d888f"]
    BB30["Block 30\n0x5d8890\n0x5d88a3"]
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
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d85fc | 0x5d8613 | 6 |
| 1 | 0x5d8614 | 0x5d8633 | 8 |
| 2 | 0x5d8634 | 0x5d86b3 | 32 |
| 3 | 0x5d86b4 | 0x5d86bb | 2 |
| 4 | 0x5d86bc | 0x5d86eb | 12 |
| 5 | 0x5d86ec | 0x5d86ef | 1 |
| 6 | 0x5d86f0 | 0x5d86ff | 4 |
| 7 | 0x5d8700 | 0x5d8703 | 1 |
| 8 | 0x5d8704 | 0x5d8713 | 4 |
| 9 | 0x5d8714 | 0x5d8723 | 4 |
| 10 | 0x5d8724 | 0x5d872b | 2 |
| 11 | 0x5d872c | 0x5d874b | 8 |
| 12 | 0x5d874c | 0x5d875b | 4 |
| 13 | 0x5d875c | 0x5d8767 | 3 |
| 14 | 0x5d8768 | 0x5d876b | 1 |
| 15 | 0x5d876c | 0x5d878b | 8 |
| 16 | 0x5d878c | 0x5d879b | 4 |
| 17 | 0x5d879c | 0x5d87a3 | 2 |
| 18 | 0x5d87a4 | 0x5d87a7 | 1 |
| 19 | 0x5d87a8 | 0x5d87c3 | 7 |
| 20 | 0x5d87c4 | 0x5d87f3 | 12 |
| 21 | 0x5d87f4 | 0x5d8803 | 4 |
| 22 | 0x5d8804 | 0x5d881f | 7 |
| 23 | 0x5d8820 | 0x5d8823 | 1 |
| 24 | 0x5d8824 | 0x5d8837 | 5 |
| 25 | 0x5d8838 | 0x5d884b | 5 |
| 26 | 0x5d884c | 0x5d884f | 1 |
| 27 | 0x5d8850 | 0x5d8857 | 2 |
| 28 | 0x5d8858 | 0x5d8863 | 3 |
| 29 | 0x5d8864 | 0x5d888f | 11 |
| 30 | 0x5d8890 | 0x5d88a3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 17 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | setCamPos | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3200b0, 8) |
| call_arg | callee: (ram, 0x32def0, 8) |
| call_arg | callee: (ram, 0x320f10, 8) |
| call_arg | callee: (ram, 0x328f20, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x328260, 8) |
| call_arg | callee: (ram, 0x3281e0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x324b10, 8) |
| call_arg | callee: (ram, 0x32b7e0, 8) |
| call_arg | callee: (ram, 0x329f20, 8) |
| call_arg | callee: (ram, 0x329b20, 8) |
| call_arg | callee: (ram, 0x328740, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x322db0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x330ec0, 8) |
| call_arg | callee: (ram, 0x325ae0, 8) |
| call_arg | callee: (ram, 0x327670, 8) |
| call_arg | callee: (ram, 0x31caa0, 8) |
| call_arg | callee: (ram, 0x32b2a0, 8) |
| call_arg | callee: (ram, 0x3227c0, 8) |
| call_arg | callee: (ram, 0x320960, 8) |
| call_arg | callee: (ram, 0x32b2a0, 8) |
| call_arg | callee: (ram, 0x3227c0, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderScene["RenderScene"]
    Idle_caller["Idle"]
    Idle_caller --> RenderScene
    RenderScene_caller["RenderScene"]
    RenderScene_caller --> RenderScene
    emu_SetCameraPosition_callee["emu_SetCameraPosition"]
    RenderScene -->|"call"| emu_SetCameraPosition_callee
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    RenderScene -->|"call"| RwCameraEndUpdate_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    RenderScene -->|"call"| RwCameraSetNearClipPlane_callee
    RwCameraBeginUpdate_callee["RwCameraBeginUpdate"]
    RenderScene -->|"call"| RwCameraBeginUpdate_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderScene -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderScene -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderScene -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderScene -->|"call"| RwRenderStateSet_callee
    Render_BeforeClouds_callee["Render_BeforeClouds"]
    RenderScene -->|"call"| Render_BeforeClouds_callee
    Render_callee["Render"]
    RenderScene -->|"call"| Render_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderScene -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderScene -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderScene -->|"call"| RwRenderStateSet_callee
    PreRenderUpdate_callee["PreRenderUpdate"]
    RenderScene -->|"call"| PreRenderUpdate_callee
    RenderRoads_callee["RenderRoads"]
    RenderScene -->|"call"| RenderRoads_callee
    RenderReflections_callee["RenderReflections"]
    RenderScene -->|"call"| RenderReflections_callee
    RenderEverythingBarRoads_callee["RenderEverythingBarRoads"]
    RenderScene -->|"call"| RenderEverythingBarRoads_callee
    RenderFadingInUnderwaterEntities_callee["RenderFadingInUnderwaterEntities"]
    RenderScene -->|"call"| RenderFadingInUnderwaterEntities_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderScene -->|"call"| RwRenderStateSet_callee
    RenderWater_callee["RenderWater"]
    RenderScene -->|"call"| RenderWater_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderScene -->|"call"| RwRenderStateSet_callee
    RenderFadingInEntities_callee["RenderFadingInEntities"]
    RenderScene -->|"call"| RenderFadingInEntities_callee
    Render_callee["Render"]
    RenderScene -->|"call"| Render_callee
    UpdateStaticShadows_callee["UpdateStaticShadows"]
    RenderScene -->|"call"| UpdateStaticShadows_callee
    emu_BindShadowRenderTarget_callee["emu_BindShadowRenderTarget"]
    RenderScene -->|"call"| emu_BindShadowRenderTarget_callee
    RenderStaticShadows_callee["RenderStaticShadows"]
    RenderScene -->|"call"| RenderStaticShadows_callee
    RenderStoredShadows_callee["RenderStoredShadows"]
    RenderScene -->|"call"| RenderStoredShadows_callee
    emu_ResolveShadowTarget_callee["emu_ResolveShadowTarget"]
    RenderScene -->|"call"| emu_ResolveShadowTarget_callee
    RenderStaticShadows_callee["RenderStaticShadows"]
    RenderScene -->|"call"| RenderStaticShadows_callee
    RenderStoredShadows_callee["RenderStoredShadows"]
    RenderScene -->|"call"| RenderStoredShadows_callee
    Render_callee["Render"]
    RenderScene -->|"call"| Render_callee
    Render_callee["Render"]
    RenderScene -->|"call"| Render_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderScene -->|"call"| RwRenderStateSet_callee
    RenderBottomFromHeight_callee["RenderBottomFromHeight"]
    RenderScene -->|"call"| RenderBottomFromHeight_callee
    RenderRainStreaks_callee["RenderRainStreaks"]
    RenderScene -->|"call"| RenderRainStreaks_callee
    RenderSunReflection_callee["RenderSunReflection"]
    RenderScene -->|"call"| RenderSunReflection_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderScene -->|"call"| RwRenderStateSet_callee
    RenderWater_callee["RenderWater"]
    RenderScene -->|"call"| RenderWater_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderScene -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `RenderScene` | `—` | `0x31b8d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SetCameraPosition` | `—` | `0x3200b0` | `0x5d8630` | No | Yes | emu_SetCameraPosition |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x5d8654` | No | Yes | RwCameraEndUpdate |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5d8668` | No | Yes | RwCameraSetNearClipPlane |
| `RwCameraBeginUpdate` | `—` | `0x328f20` | `0x5d8670` | No | Yes | RwCameraBeginUpdate |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d867c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d8688` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d8694` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d86a0` | No | Yes | RwRenderStateSet |
| `Render_BeforeClouds` | `CMovingThings` | `0x328260` | `0x5d86b4` | No | Yes | Render_BeforeClouds |
| `Render` | `CClouds` | `0x3281e0` | `0x5d86b8` | No | Yes | Render |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d86c4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d86d0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d86dc` | No | Yes | RwRenderStateSet |
| `PreRenderUpdate` | `CCarFXRenderer` | `0x324b10` | `0x5d86ec` | No | Yes | PreRenderUpdate |
| `RenderRoads` | `CRenderer` | `0x32b7e0` | `0x5d86f0` | No | Yes | RenderRoads |
| `RenderReflections` | `CCoronas` | `0x329f20` | `0x5d8700` | No | Yes | RenderReflections |
| `RenderEverythingBarRoads` | `CRenderer` | `0x329b20` | `0x5d8704` | No | Yes | RenderEverythingBarRoads |
| `RenderFadingInUnderwaterEntities` | `CRenderer` | `0x328740` | `0x5d8714` | No | Yes | RenderFadingInUnderwaterEntities |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d8734` | No | Yes | RwRenderStateSet |
| `RenderWater` | `CWaterLevel` | `0x322db0` | `0x5d8738` | No | Yes | RenderWater |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d8744` | No | Yes | RwRenderStateSet |
| `RenderFadingInEntities` | `CRenderer` | `0x330ec0` | `0x5d8768` | No | Yes | RenderFadingInEntities |
| `Render` | `BreakManager_c` | `0x325ae0` | `0x5d8778` | No | Yes | Render |
| `UpdateStaticShadows` | `CShadows` | `0x327670` | `0x5d878c` | No | Yes | UpdateStaticShadows |
| `emu_BindShadowRenderTarget` | `—` | `0x31caa0` | `0x5d879c` | No | Yes | emu_BindShadowRenderTarget |
| `RenderStaticShadows` | `CShadows` | `0x32b2a0` | `0x5d87ac` | No | Yes | RenderStaticShadows |
| `RenderStoredShadows` | `CShadows` | `0x3227c0` | `0x5d87b4` | No | Yes | RenderStoredShadows |
| `emu_ResolveShadowTarget` | `—` | `0x320960` | `0x5d87f0` | No | Yes | emu_ResolveShadowTarget |
| `RenderStaticShadows` | `CShadows` | `0x32b2a0` | `0x5d87f8` | No | Yes | RenderStaticShadows |
| `RenderStoredShadows` | `CShadows` | `0x3227c0` | `0x5d8800` | No | Yes | RenderStoredShadows |
| `Render` | `BreakManager_c` | `0x325ae0` | `0x5d8810` | No | Yes | Render |
| `Render` | `CPlantMgr` | `0x3264b0` | `0x5d8820` | No | Yes | Render |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d882c` | No | Yes | RwRenderStateSet |
| `RenderBottomFromHeight` | `CClouds` | `0x3274e0` | `0x5d8838` | No | Yes | RenderBottomFromHeight |
| `RenderRainStreaks` | `CWeather` | `0x32a920` | `0x5d883c` | No | Yes | RenderRainStreaks |
| `RenderSunReflection` | `CCoronas` | `0x31e0e0` | `0x5d884c` | No | Yes | RenderSunReflection |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d886c` | No | Yes | RwRenderStateSet |
| `RenderWater` | `CWaterLevel` | `0x322db0` | `0x5d8870` | No | Yes | RenderWater |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d888c` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ed18` | — | — | DATA | No | Yes |
| `0x31b8dc` | RenderScene | — | COMPUTED_CALL | Yes | Yes |
| `0x878908` | — | — | INDIRECTION | No | Yes |
| `0x8d04d8` | — | — | DATA | No | Yes |
| `0x5d9064` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RenderScene | — | WRITE | Yes | Yes |
