# Function: `__cxa_atexit`

> **Qualified Name:** `<EXTERNAL>::__cxa_atexit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326810` |
| **Signature** | `undefined __cxa_atexit(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326810` .. `0x32681f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326810
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined __cxa_atexit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0xe3e498 | <EXTERNAL>
 */

void __cxa_atexit(void)

{
  __cxa_atexit();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32681c` | **CALL** | `` | `(ram, 0xe3e498, 8)` | Direct function call |
| 1 | `0x32681c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326810 | — |
| stmt_0 | StmtNode | call | 0x32681c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e498, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32681c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32681c | (ram, 0xe3e498, 8)() |  | (ram, 0xe3e498, 8) | inferred |
| 1 | 0x32681c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326810\n0x32681c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326810 | 0x32681c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326810\n0x32681f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326810 | 0x32681f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e498, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxa_atexit["__cxa_atexit"]
    _GLOBAL__sub_I_TaskAttack_cpp_caller["_GLOBAL__sub_I_TaskAttack.cpp"]
    _GLOBAL__sub_I_TaskAttack_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_BoneNode_cpp_caller["_GLOBAL__sub_I_BoneNode.cpp"]
    _GLOBAL__sub_I_BoneNode_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_batexdb_runtime_cpp_caller["_GLOBAL__sub_I_batexdb_runtime.cpp"]
    _GLOBAL__sub_I_batexdb_runtime_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_OALManagement_cpp_caller["_GLOBAL__sub_I_OALManagement.cpp"]
    _GLOBAL__sub_I_OALManagement_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_PedIntelligence_cpp_caller["_GLOBAL__sub_I_PedIntelligence.cpp"]
    _GLOBAL__sub_I_PedIntelligence_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_WidgetListShop_cpp_caller["_GLOBAL__sub_I_WidgetListShop.cpp"]
    _GLOBAL__sub_I_WidgetListShop_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_hud_colour_cpp_caller["_GLOBAL__sub_I_hud_colour.cpp"]
    _GLOBAL__sub_I_hud_colour_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_TaskJumpFall_cpp_caller["_GLOBAL__sub_I_TaskJumpFall.cpp"]
    _GLOBAL__sub_I_TaskJumpFall_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_World_cpp_caller["_GLOBAL__sub_I_World.cpp"]
    _GLOBAL__sub_I_World_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_Gangs_cpp_caller["_GLOBAL__sub_I_Gangs.cpp"]
    _GLOBAL__sub_I_Gangs_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_native_cpp_caller["_GLOBAL__sub_I_native.cpp"]
    _GLOBAL__sub_I_native_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_PC_PlantsMgr_cpp_caller["_GLOBAL__sub_I_PC_PlantsMgr.cpp"]
    _GLOBAL__sub_I_PC_PlantsMgr_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_OSWrapperInt_cpp_caller["_GLOBAL__sub_I_OSWrapperInt.cpp"]
    _GLOBAL__sub_I_OSWrapperInt_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_AESoundManager_cpp_caller["_GLOBAL__sub_I_AESoundManager.cpp"]
    _GLOBAL__sub_I_AESoundManager_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_TaskGoTo_cpp_caller["_GLOBAL__sub_I_TaskGoTo.cpp"]
    _GLOBAL__sub_I_TaskGoTo_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_garages_cpp_caller["_GLOBAL__sub_I_garages.cpp"]
    _GLOBAL__sub_I_garages_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_font_cpp_caller["_GLOBAL__sub_I_font.cpp"]
    _GLOBAL__sub_I_font_cpp_caller --> __cxa_atexit
    ScanToGrabSectorList_caller["ScanToGrabSectorList"]
    ScanToGrabSectorList_caller --> __cxa_atexit
    _GLOBAL__sub_I_hud_cpp_caller["_GLOBAL__sub_I_hud.cpp"]
    _GLOBAL__sub_I_hud_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_Placeable_cpp_caller["_GLOBAL__sub_I_Placeable.cpp"]
    _GLOBAL__sub_I_Placeable_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_PedGroup_cpp_caller["_GLOBAL__sub_I_PedGroup.cpp"]
    _GLOBAL__sub_I_PedGroup_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_WeaponInfo_cpp_caller["_GLOBAL__sub_I_WeaponInfo.cpp"]
    _GLOBAL__sub_I_WeaponInfo_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_RQES2Shader_cpp_caller["_GLOBAL__sub_I_RQES2Shader.cpp"]
    _GLOBAL__sub_I_RQES2Shader_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_fluff_cpp_caller["_GLOBAL__sub_I_fluff.cpp"]
    _GLOBAL__sub_I_fluff_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_phones_cpp_caller["_GLOBAL__sub_I_phones.cpp"]
    _GLOBAL__sub_I_phones_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_FurnitureManager_cpp_caller["_GLOBAL__sub_I_FurnitureManager.cpp"]
    _GLOBAL__sub_I_FurnitureManager_cpp_caller --> __cxa_atexit
    ProcessLineOfSight_caller["ProcessLineOfSight"]
    ProcessLineOfSight_caller --> __cxa_atexit
    _GLOBAL__sub_I_gamelogic_cpp_caller["_GLOBAL__sub_I_gamelogic.cpp"]
    _GLOBAL__sub_I_gamelogic_cpp_caller --> __cxa_atexit
    ProcessColModels_caller["ProcessColModels"]
    ProcessColModels_caller --> __cxa_atexit
    _GLOBAL__sub_I_loadingscreen_cpp_caller["_GLOBAL__sub_I_loadingscreen.cpp"]
    _GLOBAL__sub_I_loadingscreen_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_AEMP3BankLoader_cpp_caller["_GLOBAL__sub_I_AEMP3BankLoader.cpp"]
    _GLOBAL__sub_I_AEMP3BankLoader_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_fxManager_cpp_caller["_GLOBAL__sub_I_fxManager.cpp"]
    _GLOBAL__sub_I_fxManager_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_BreakObject_cpp_caller["_GLOBAL__sub_I_BreakObject.cpp"]
    _GLOBAL__sub_I_BreakObject_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_Vehicle_cpp_caller["_GLOBAL__sub_I_Vehicle.cpp"]
    _GLOBAL__sub_I_Vehicle_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_Fire_cpp_caller["_GLOBAL__sub_I_Fire.cpp"]
    _GLOBAL__sub_I_Fire_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_Weapon_cpp_caller["_GLOBAL__sub_I_Weapon.cpp"]
    _GLOBAL__sub_I_Weapon_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_TouchInterface_cpp_caller["_GLOBAL__sub_I_TouchInterface.cpp"]
    _GLOBAL__sub_I_TouchInterface_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_TaskBasic_cpp_caller["_GLOBAL__sub_I_TaskBasic.cpp"]
    _GLOBAL__sub_I_TaskBasic_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_AnimManager_cpp_caller["_GLOBAL__sub_I_AnimManager.cpp"]
    _GLOBAL__sub_I_AnimManager_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_Radar_cpp_caller["_GLOBAL__sub_I_Radar.cpp"]
    _GLOBAL__sub_I_Radar_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_RQES2Texture_cpp_caller["_GLOBAL__sub_I_RQES2Texture.cpp"]
    _GLOBAL__sub_I_RQES2Texture_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_Floater_cpp_caller["_GLOBAL__sub_I_Floater.cpp"]
    _GLOBAL__sub_I_Floater_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_fx_cpp_caller["_GLOBAL__sub_I_fx.cpp"]
    _GLOBAL__sub_I_fx_cpp_caller --> __cxa_atexit
    RcbanditCheck1CarWheels_caller["RcbanditCheck1CarWheels"]
    RcbanditCheck1CarWheels_caller --> __cxa_atexit
    TestLineOfSight_caller["TestLineOfSight"]
    TestLineOfSight_caller --> __cxa_atexit
    _GLOBAL__sub_I_IKChain_cpp_caller["_GLOBAL__sub_I_IKChain.cpp"]
    _GLOBAL__sub_I_IKChain_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_weather_cpp_caller["_GLOBAL__sub_I_weather.cpp"]
    _GLOBAL__sub_I_weather_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_PedTaskRecord_cpp_caller["_GLOBAL__sub_I_PedTaskRecord.cpp"]
    _GLOBAL__sub_I_PedTaskRecord_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_Pad_cpp_caller["_GLOBAL__sub_I_Pad.cpp"]
    _GLOBAL__sub_I_Pad_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_WeaponEffects_cpp_caller["_GLOBAL__sub_I_WeaponEffects.cpp"]
    _GLOBAL__sub_I_WeaponEffects_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_glass_cpp_caller["_GLOBAL__sub_I_glass.cpp"]
    _GLOBAL__sub_I_glass_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_WidgetButton_cpp_caller["_GLOBAL__sub_I_WidgetButton.cpp"]
    _GLOBAL__sub_I_WidgetButton_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_script_cpp_caller["_GLOBAL__sub_I_script.cpp"]
    _GLOBAL__sub_I_script_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_InteriorManager_cpp_caller["_GLOBAL__sub_I_InteriorManager.cpp"]
    _GLOBAL__sub_I_InteriorManager_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_HID_cpp_caller["_GLOBAL__sub_I_HID.cpp"]
    _GLOBAL__sub_I_HID_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_WaterCreatures_cpp_caller["_GLOBAL__sub_I_WaterCreatures.cpp"]
    _GLOBAL__sub_I_WaterCreatures_cpp_caller --> __cxa_atexit
    AddWeaponStreak_caller["AddWeaponStreak"]
    AddWeaponStreak_caller --> __cxa_atexit
    _GLOBAL__sub_I_Frontend_cpp_caller["_GLOBAL__sub_I_Frontend.cpp"]
    _GLOBAL__sub_I_Frontend_cpp_caller --> __cxa_atexit
    atexit_caller["atexit"]
    atexit_caller --> __cxa_atexit
    _GLOBAL__sub_I_AudioEngine_cpp_caller["_GLOBAL__sub_I_AudioEngine.cpp"]
    _GLOBAL__sub_I_AudioEngine_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_watercannon_cpp_caller["_GLOBAL__sub_I_watercannon.cpp"]
    _GLOBAL__sub_I_watercannon_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_MobileMenu_cpp_caller["_GLOBAL__sub_I_MobileMenu.cpp"]
    _GLOBAL__sub_I_MobileMenu_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_Explosion_cpp_caller["_GLOBAL__sub_I_Explosion.cpp"]
    _GLOBAL__sub_I_Explosion_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_Camera_cpp_caller["_GLOBAL__sub_I_Camera.cpp"]
    _GLOBAL__sub_I_Camera_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_osw_cpp_caller["_GLOBAL__sub_I_osw.cpp"]
    _GLOBAL__sub_I_osw_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_PedAttractor_cpp_caller["_GLOBAL__sub_I_PedAttractor.cpp"]
    _GLOBAL__sub_I_PedAttractor_cpp_caller --> __cxa_atexit
    _GLOBAL__sub_I_AEWeatherAudioEntity_cpp_caller["_GLOBAL__sub_I_AEWeatherAudioEntity.cpp"]
    _GLOBAL__sub_I_AEWeatherAudioEntity_cpp_caller --> __cxa_atexit
    __cxa_atexit_callee["__cxa_atexit"]
    __cxa_atexit -->|"call"| __cxa_atexit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_TaskAttack.cpp` | `—` | `0x3374a4` |
| `_GLOBAL__sub_I_BoneNode.cpp` | `—` | `0x3373ec` |
| `_GLOBAL__sub_I_batexdb_runtime.cpp` | `—` | `0x3323d4` |
| `_GLOBAL__sub_I_OALManagement.cpp` | `—` | `0x3328c0` |
| `_GLOBAL__sub_I_PedIntelligence.cpp` | `—` | `0x3372e4` |
| `_GLOBAL__sub_I_WidgetListShop.cpp` | `—` | `0x332c38` |
| `_GLOBAL__sub_I_hud_colour.cpp` | `—` | `0x335e08` |
| `_GLOBAL__sub_I_TaskJumpFall.cpp` | `—` | `0x337888` |
| `_GLOBAL__sub_I_World.cpp` | `—` | `0x335bb4` |
| `_GLOBAL__sub_I_Gangs.cpp` | `—` | `0x336b84` |
| `_GLOBAL__sub_I_native.cpp` | `—` | `0x332444` |
| `_GLOBAL__sub_I_PC_PlantsMgr.cpp` | `—` | `0x332e08` |
| `_GLOBAL__sub_I_OSWrapperInt.cpp` | `—` | `0x332564` |
| `_GLOBAL__sub_I_AESoundManager.cpp` | `—` | `0x334694` |
| `_GLOBAL__sub_I_TaskGoTo.cpp` | `—` | `0x33780c` |
| `_GLOBAL__sub_I_garages.cpp` | `—` | `0x333444` |
| `_GLOBAL__sub_I_font.cpp` | `—` | `0x33915c` |
| `ScanToGrabSectorList` | `CTaskSimpleClimb` | `0x74a290` |
| `_GLOBAL__sub_I_hud.cpp` | `—` | `0x335da4` |
| `_GLOBAL__sub_I_Placeable.cpp` | `—` | `0x335118` |
| `_GLOBAL__sub_I_PedGroup.cpp` | `—` | `0x336f94` |
| `_GLOBAL__sub_I_WeaponInfo.cpp` | `—` | `0x339f0c` |
| `_GLOBAL__sub_I_RQES2Shader.cpp` | `—` | `0x3322f4` |
| `_GLOBAL__sub_I_fluff.cpp` | `—` | `0x339030` |
| `_GLOBAL__sub_I_phones.cpp` | `—` | `0x333584` |
| `_GLOBAL__sub_I_FurnitureManager.cpp` | `—` | `0x3364c8` |
| `ProcessLineOfSight` | `CCollision` | `0x49ec3c` |
| `_GLOBAL__sub_I_gamelogic.cpp` | `—` | `0x3332a4` |
| `ProcessColModels` | `CCollision` | `0x49f854` |
| `_GLOBAL__sub_I_loadingscreen.cpp` | `—` | `0x335ef0` |
| `_GLOBAL__sub_I_AEMP3BankLoader.cpp` | `—` | `0x332850` |
| `_GLOBAL__sub_I_fxManager.cpp` | `—` | `0x333c74` |
| `_GLOBAL__sub_I_BreakObject.cpp` | `—` | `0x3366b4` |
| `_GLOBAL__sub_I_Vehicle.cpp` | `—` | `0x337fb8` |
| `_GLOBAL__sub_I_Fire.cpp` | `—` | `0x334d50` |
| `_GLOBAL__sub_I_Weapon.cpp` | `—` | `0x339e40` |
| `_GLOBAL__sub_I_TouchInterface.cpp` | `—` | `0x3329c8` |
| `_GLOBAL__sub_I_TaskBasic.cpp` | `—` | `0x3375c4` |
| `_GLOBAL__sub_I_AnimManager.cpp` | `—` | `0x3344a4` |
| `_GLOBAL__sub_I_Radar.cpp` | `—` | `0x336154` |
| `_GLOBAL__sub_I_RQES2Texture.cpp` | `—` | `0x332360` |
| `_GLOBAL__sub_I_Floater.cpp` | `—` | `0x337e50` |
| `_GLOBAL__sub_I_fx.cpp` | `—` | `0x333c38` |
| `RcbanditCheck1CarWheels` | `CAutomobile` | `0x77e578` |
| `TestLineOfSight` | `CCollision` | `0x49e998` |
| `_GLOBAL__sub_I_IKChain.cpp` | `—` | `0x337448` |
| `_GLOBAL__sub_I_weather.cpp` | `—` | `0x339ca0` |
| `_GLOBAL__sub_I_PedTaskRecord.cpp` | `—` | `0x337324` |
| `_GLOBAL__sub_I_Pad.cpp` | `—` | `0x334f84` |
| `_GLOBAL__sub_I_WeaponEffects.cpp` | `—` | `0x339ef0` |
| `_GLOBAL__sub_I_glass.cpp` | `—` | `0x3393ec` |
| `_GLOBAL__sub_I_WidgetButton.cpp` | `—` | `0x332bf8` |
| `_GLOBAL__sub_I_script.cpp` | `—` | `0x333690` |
| `_GLOBAL__sub_I_InteriorManager.cpp` | `—` | `0x336580` |
| `_GLOBAL__sub_I_HID.cpp` | `—` | `0x332914` |
| `_GLOBAL__sub_I_WaterCreatures.cpp` | `—` | `0x338518` |
| `AddWeaponStreak` | `CSpecialFX` | `0x7e46f8` |
| `_GLOBAL__sub_I_Frontend.cpp` | `—` | `0x335d00` |
| `atexit` | `—` | `0x339f80` |
| `_GLOBAL__sub_I_AudioEngine.cpp` | `—` | `0x334774` |
| `_GLOBAL__sub_I_watercannon.cpp` | `—` | `0x339c50` |
| `_GLOBAL__sub_I_MobileMenu.cpp` | `—` | `0x332954` |
| `_GLOBAL__sub_I_Explosion.cpp` | `—` | `0x339d90` |
| `_GLOBAL__sub_I_Camera.cpp` | `—` | `0x3348d4` |
| `_GLOBAL__sub_I_osw.cpp` | `—` | `0x339f24` |
| `_GLOBAL__sub_I_PedAttractor.cpp` | `—` | `0x336e08` |
| `_GLOBAL__sub_I_AEWeatherAudioEntity.cpp` | `—` | `0x3346f4` |
| `_GLOBAL__sub_I_HIDKeyboard.cpp` | `—` | `0x332934` |
| `_GLOBAL__sub_I_text.cpp` | `—` | `0x337b58` |
| `_GLOBAL__sub_I_AEAudioHardwarePC.cpp` | `—` | `0x334528` |
| `_GLOBAL__sub_I_Events.cpp` | `—` | `0x334054` |
| `_GLOBAL__sub_I_specialfx.cpp` | `—` | `0x339a14` |
| `_GLOBAL__sub_I_CutsceneMgr_overlay.cpp` | `—` | `0x33690c` |
| `_GLOBAL__sub_I_ModelInfo.cpp` | `—` | `0x33414c` |
| `_GLOBAL__sub_I_ProcObjects.cpp` | `—` | `0x3367ec` |
| `_GLOBAL__sub_I_cover.cpp` | `—` | `0x337484` |
| `_GLOBAL__sub_I_AEPedSpeechAudioEntity.cpp` | `—` | `0x33467c` |
| `_GLOBAL__sub_I_TempColModels.cpp` | `—` | `0x332f40` |
| `_GLOBAL__sub_I_VehicleAnimGroupData.cpp` | `—` | `0x338284` |
| `_GLOBAL__sub_I_ImplArrays.cpp` | `—` | `0x332288` |
| `_GLOBAL__sub_I_OctTree.cpp` | `—` | `0x3368e8` |
| `_GLOBAL__sub_I_RealTimeShadow.cpp` | `—` | `0x33974c` |
| `_GLOBAL__sub_I_ClothesBuilder.cpp` | `—` | `0x336884` |
| `_GLOBAL__sub_I_2dEffect.cpp` | `—` | `0x3385f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0xe3e498` | `0x32681c` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 144 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33233c` | _GLOBAL__sub_I_RQES2Shader.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332394` | _GLOBAL__sub_I_RQES2Texture.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332404` | _GLOBAL__sub_I_batexdb_runtime.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33241c` | _GLOBAL__sub_I_batexdb_runtime.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33287c` | _GLOBAL__sub_I_AEMP3BankLoader.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33289c` | _GLOBAL__sub_I_AEMP3BankLoader.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3328ec` | _GLOBAL__sub_I_OALManagement.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3341ac` | _GLOBAL__sub_I_ModelInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3341fc` | _GLOBAL__sub_I_ModelInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334238` | _GLOBAL__sub_I_ModelInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334298` | _GLOBAL__sub_I_ModelInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3342dc` | _GLOBAL__sub_I_ModelInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334328` | _GLOBAL__sub_I_ModelInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334374` | _GLOBAL__sub_I_ModelInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3343b8` | _GLOBAL__sub_I_ModelInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334410` | _GLOBAL__sub_I_ModelInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334638` | _GLOBAL__sub_I_AEAudioHardwarePC.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334740` | _GLOBAL__sub_I_AEWeatherAudioEntity.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335158` | _GLOBAL__sub_I_Placeable.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3368b8` | _GLOBAL__sub_I_ClothesBuilder.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336e34` | _GLOBAL__sub_I_PedAttractor.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337544` | _GLOBAL__sub_I_TaskAttack.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3378c4` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3378e4` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337904` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3325c8` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3325e4` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3326a8` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332700` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332824` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332b9c` | _GLOBAL__sub_I_TouchInterface.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332cd4` | _GLOBAL__sub_I_WidgetListShop.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332e48` | _GLOBAL__sub_I_PC_PlantsMgr.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332f7c` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333038` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333058` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333078` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333098` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3330b8` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3330d8` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3330f8` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333118` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333138` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333158` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333178` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333330` | _GLOBAL__sub_I_gamelogic.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333758` | _GLOBAL__sub_I_script.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33376c` | _GLOBAL__sub_I_script.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3340c4` | _GLOBAL__sub_I_Events.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3344e8` | _GLOBAL__sub_I_AnimManager.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3349f8` | _GLOBAL__sub_I_Camera.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334a30` | _GLOBAL__sub_I_Camera.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334b9c` | _GLOBAL__sub_I_Camera.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3350f8` | _GLOBAL__sub_I_Pad.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335bf0` | _GLOBAL__sub_I_World.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335c6c` | _GLOBAL__sub_I_World.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335c94` | _GLOBAL__sub_I_World.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335cbc` | _GLOBAL__sub_I_World.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335cdc` | _GLOBAL__sub_I_World.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3361f8` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33620c` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3364f8` | _GLOBAL__sub_I_FurnitureManager.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33653c` | _GLOBAL__sub_I_FurnitureManager.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337638` | _GLOBAL__sub_I_TaskBasic.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338074` | _GLOBAL__sub_I_Vehicle.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338098` | _GLOBAL__sub_I_Vehicle.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338cac` | _GLOBAL__sub_I_2dEffect.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3391a0` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339ba8` | _GLOBAL__sub_I_specialfx.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ea10` | CCollision::TestLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ecbc` | CCollision::ProcessLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f968` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f9b8` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a320` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e5fc` | CAutomobile::RcbanditCheck1CarWheels | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4754` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3322c8` | _GLOBAL__sub_I_ImplArrays.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33235c` | _GLOBAL__sub_I_RQES2Shader.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332440` | _GLOBAL__sub_I_batexdb_runtime.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332460` | _GLOBAL__sub_I_native.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3328bc` | _GLOBAL__sub_I_AEMP3BankLoader.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332910` | _GLOBAL__sub_I_OALManagement.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332930` | _GLOBAL__sub_I_HID.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332950` | _GLOBAL__sub_I_HIDKeyboard.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3329c0` | _GLOBAL__sub_I_MobileMenu.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332c30` | _GLOBAL__sub_I_WidgetButton.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33359c` | _GLOBAL__sub_I_phones.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333c70` | _GLOBAL__sub_I_fx.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333cd0` | _GLOBAL__sub_I_fxManager.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334668` | _GLOBAL__sub_I_AEAudioHardwarePC.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3346d0` | _GLOBAL__sub_I_AESoundManager.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334770` | _GLOBAL__sub_I_AEWeatherAudioEntity.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334880` | _GLOBAL__sub_I_AudioEngine.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334e14` | _GLOBAL__sub_I_Fire.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3351ac` | _GLOBAL__sub_I_Placeable.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335d54` | _GLOBAL__sub_I_Frontend.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335ec0` | _GLOBAL__sub_I_hud_colour.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3365b8` | _GLOBAL__sub_I_InteriorManager.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3366f0` | _GLOBAL__sub_I_BreakObject.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33686c` | _GLOBAL__sub_I_ProcObjects.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3368e4` | _GLOBAL__sub_I_ClothesBuilder.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336908` | _GLOBAL__sub_I_OctTree.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336944` | _GLOBAL__sub_I_CutsceneMgr_overlay.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336e58` | _GLOBAL__sub_I_PedAttractor.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33731c` | _GLOBAL__sub_I_PedIntelligence.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337444` | _GLOBAL__sub_I_BoneNode.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337480` | _GLOBAL__sub_I_IKChain.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3374a0` | _GLOBAL__sub_I_cover.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337884` | _GLOBAL__sub_I_TaskGoTo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337930` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337bbc` | _GLOBAL__sub_I_text.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337e70` | _GLOBAL__sub_I_Floater.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33858c` | _GLOBAL__sub_I_WaterCreatures.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339798` | _GLOBAL__sub_I_RealTimeShadow.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339d4c` | _GLOBAL__sub_I_weather.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339dc0` | _GLOBAL__sub_I_Explosion.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339ee8` | _GLOBAL__sub_I_Weapon.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339f64` | _GLOBAL__sub_I_osw.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33284c` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332e64` | _GLOBAL__sub_I_PC_PlantsMgr.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3331a4` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333498` | _GLOBAL__sub_I_garages.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3337ac` | _GLOBAL__sub_I_script.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334148` | _GLOBAL__sub_I_Events.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334690` | _GLOBAL__sub_I_AEPedSpeechAudioEntity.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334c7c` | _GLOBAL__sub_I_Camera.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335cfc` | _GLOBAL__sub_I_World.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335e04` | _GLOBAL__sub_I_hud.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335f30` | _GLOBAL__sub_I_loadingscreen.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336444` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33657c` | _GLOBAL__sub_I_FurnitureManager.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336c1c` | _GLOBAL__sub_I_Gangs.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3372e0` | _GLOBAL__sub_I_PedGroup.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33736c` | _GLOBAL__sub_I_PedTaskRecord.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33778c` | _GLOBAL__sub_I_TaskBasic.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338514` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338d3c` | _GLOBAL__sub_I_2dEffect.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339090` | _GLOBAL__sub_I_fluff.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33923c` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339570` | _GLOBAL__sub_I_glass.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339c9c` | _GLOBAL__sub_I_watercannon.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339f04` | _GLOBAL__sub_I_WeaponEffects.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339f20` | _GLOBAL__sub_I_WeaponInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339f94` | atexit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | <EXTERNAL>::__cxa_atexit | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

