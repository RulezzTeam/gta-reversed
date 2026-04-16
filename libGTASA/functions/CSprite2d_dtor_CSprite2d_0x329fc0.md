# Function: `~CSprite2d`

> **Qualified Name:** `CSprite2d::~CSprite2d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329fc0` |
| **Signature** | `void ~CSprite2d(CSprite2d * this)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329fc0` .. `0x329fcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329fc0
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void ~CSprite2d(CSprite2d * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x7ecc8c | CSprite2d
 * TYPE: CSprite2d * | CSprite2d
 */

void __thiscall CSprite2d::~CSprite2d(CSprite2d *this)

{
  ~CSprite2d(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329fcc` | **CALL** | `` | `(ram, 0x7ecc8c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x329fcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSprite2d * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329fc0 | — |
| stmt_0 | StmtNode | call | 0x329fcc | 0 |
| expr_1 | ExprNode | None (ram, 0x7ecc8c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329fcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329fcc | (ram, 0x7ecc8c, 8)((register, 0x4000, 8)) |  | (ram, 0x7ecc8c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x329fcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329fc0\n0x329fcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329fc0 | 0x329fcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329fc0\n0x329fcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329fc0 | 0x329fcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSprite2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ecc8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CSprite2d["~CSprite2d"]
    _CHIDJoystickAmazon_caller["~CHIDJoystickAmazon"]
    _CHIDJoystickAmazon_caller --> _CSprite2d
    _CHIDKeyboard_caller["~CHIDKeyboard"]
    _CHIDKeyboard_caller --> _CSprite2d
    _CWidgetButtonAnimated_caller["~CWidgetButtonAnimated"]
    _CWidgetButtonAnimated_caller --> _CSprite2d
    _CWidgetRegionSteeringSelection_caller["~CWidgetRegionSteeringSelection"]
    _CWidgetRegionSteeringSelection_caller --> _CSprite2d
    _CWidgetButtonBasketballShoot_caller["~CWidgetButtonBasketballShoot"]
    _CWidgetButtonBasketballShoot_caller --> _CSprite2d
    __cxx_global_array_dtor_caller["__cxx_global_array_dtor"]
    __cxx_global_array_dtor_caller --> _CSprite2d
    _CWidgetButtonDrop_caller["~CWidgetButtonDrop"]
    _CWidgetButtonDrop_caller --> _CSprite2d
    CWidgetList_caller["CWidgetList"]
    CWidgetList_caller --> _CSprite2d
    _CTapEffect_caller["~CTapEffect"]
    _CTapEffect_caller --> _CSprite2d
    _CWidgetButtonSchool_caller["~CWidgetButtonSchool"]
    _CWidgetButtonSchool_caller --> _CSprite2d
    _CWidgetRegionMove_caller["~CWidgetRegionMove"]
    _CWidgetRegionMove_caller --> _CSprite2d
    _CWidgetButtonEnterCar_caller["~CWidgetButtonEnterCar"]
    _CWidgetButtonEnterCar_caller --> _CSprite2d
    __cxx_global_array_dtor_caller["__cxx_global_array_dtor"]
    __cxx_global_array_dtor_caller --> _CSprite2d
    _CWidgetButtonRocket_caller["~CWidgetButtonRocket"]
    _CWidgetButtonRocket_caller --> _CSprite2d
    _CWidgetRegionTouchLayoutSelection_caller["~CWidgetRegionTouchLayoutSelection"]
    _CWidgetRegionTouchLayoutSelection_caller --> _CSprite2d
    _CWidgetButtonMissionStart_caller["~CWidgetButtonMissionStart"]
    _CWidgetButtonMissionStart_caller --> _CSprite2d
    _CWidgetButtonTargeting_caller["~CWidgetButtonTargeting"]
    _CWidgetButtonTargeting_caller --> _CSprite2d
    _CWidgetRegionFlick_caller["~CWidgetRegionFlick"]
    _CWidgetRegionFlick_caller --> _CSprite2d
    _CHIDJoystickIOSSimple_caller["~CHIDJoystickIOSSimple"]
    _CHIDJoystickIOSSimple_caller --> _CSprite2d
    _CWidgetButtonHelpText_caller["~CWidgetButtonHelpText"]
    _CWidgetButtonHelpText_caller --> _CSprite2d
    _CWidgetRegionDriveHybrid_caller["~CWidgetRegionDriveHybrid"]
    _CWidgetRegionDriveHybrid_caller --> _CSprite2d
    _CWidgetButtonHydraulics_caller["~CWidgetButtonHydraulics"]
    _CWidgetButtonHydraulics_caller --> _CSprite2d
    _CWidgetRegionDriveHybrid_caller["~CWidgetRegionDriveHybrid"]
    _CWidgetRegionDriveHybrid_caller --> _CSprite2d
    _CWidgetButtonSprint_caller["~CWidgetButtonSprint"]
    _CWidgetButtonSprint_caller --> _CSprite2d
    _CWidgetRegionHydraulics_caller["~CWidgetRegionHydraulics"]
    _CWidgetRegionHydraulics_caller --> _CSprite2d
    _CWidgetRouletteSpin_caller["~CWidgetRouletteSpin"]
    _CWidgetRouletteSpin_caller --> _CSprite2d
    Update_caller["Update"]
    Update_caller --> _CSprite2d
    _CWidgetRegionRhythmSelect_caller["~CWidgetRegionRhythmSelect"]
    _CWidgetRegionRhythmSelect_caller --> _CSprite2d
    _CAdjustableHUD_caller["~CAdjustableHUD"]
    _CAdjustableHUD_caller --> _CSprite2d
    __cxx_global_array_dtor_caller["__cxx_global_array_dtor"]
    __cxx_global_array_dtor_caller --> _CSprite2d
    _CWidgetButtonSwim_caller["~CWidgetButtonSwim"]
    _CWidgetButtonSwim_caller --> _CSprite2d
    _CMenuManager_caller["~CMenuManager"]
    _CMenuManager_caller --> _CSprite2d
    _CWidgetButtonAutoHydraulics_caller["~CWidgetButtonAutoHydraulics"]
    _CWidgetButtonAutoHydraulics_caller --> _CSprite2d
    _CWidgetList_caller["~CWidgetList"]
    _CWidgetList_caller --> _CSprite2d
    _CHIDJoystickIOSExtended_caller["~CHIDJoystickIOSExtended"]
    _CHIDJoystickIOSExtended_caller --> _CSprite2d
    _CWidgetRegionMove_caller["~CWidgetRegionMove"]
    _CWidgetRegionMove_caller --> _CSprite2d
    AddItem_caller["AddItem"]
    AddItem_caller --> _CSprite2d
    _CWidgetButtonVCShoot_caller["~CWidgetButtonVCShoot"]
    _CWidgetButtonVCShoot_caller --> _CSprite2d
    _CHoldEffect_caller["~CHoldEffect"]
    _CHoldEffect_caller --> _CSprite2d
    _CWidgetButtonEnterCar_caller["~CWidgetButtonEnterCar"]
    _CWidgetButtonEnterCar_caller --> _CSprite2d
    _CWidgetReplay_caller["~CWidgetReplay"]
    _CWidgetReplay_caller --> _CSprite2d
    _CWidgetReplay_caller["~CWidgetReplay"]
    _CWidgetReplay_caller --> _CSprite2d
    _CWidgetRegionFlick_caller["~CWidgetRegionFlick"]
    _CWidgetRegionFlick_caller --> _CSprite2d
    _CWidgetPlayerInfo_caller["~CWidgetPlayerInfo"]
    _CWidgetPlayerInfo_caller --> _CSprite2d
    __cxx_global_array_dtor_4_caller["__cxx_global_array_dtor.4"]
    __cxx_global_array_dtor_4_caller --> _CSprite2d
    _CWidgetButton_caller["~CWidgetButton"]
    _CWidgetButton_caller --> _CSprite2d
    _CWidgetListShop_caller["~CWidgetListShop"]
    _CWidgetListShop_caller --> _CSprite2d
    _CWidgetRegionSprint_caller["~CWidgetRegionSprint"]
    _CWidgetRegionSprint_caller --> _CSprite2d
    _CWidgetRegionSteer_caller["~CWidgetRegionSteer"]
    _CWidgetRegionSteer_caller --> _CSprite2d
    _CWidgetRegionTouchLayoutSelection_caller["~CWidgetRegionTouchLayoutSelection"]
    _CWidgetRegionTouchLayoutSelection_caller --> _CSprite2d
    _CWidgetThumbCircle_caller["~CWidgetThumbCircle"]
    _CWidgetThumbCircle_caller --> _CSprite2d
    __cxx_global_array_dtor_10_caller["__cxx_global_array_dtor.10"]
    __cxx_global_array_dtor_10_caller --> _CSprite2d
    _CHIDJoystick_caller["~CHIDJoystick"]
    _CHIDJoystick_caller --> _CSprite2d
    _CWidgetButtonSwapWeapons_caller["~CWidgetButtonSwapWeapons"]
    _CWidgetButtonSwapWeapons_caller --> _CSprite2d
    _CWidgetRegionRhythmSelect_caller["~CWidgetRegionRhythmSelect"]
    _CWidgetRegionRhythmSelect_caller --> _CSprite2d
    _CWidgetThumbCircle_caller["~CWidgetThumbCircle"]
    _CWidgetThumbCircle_caller --> _CSprite2d
    _CWidgetButtonZoom_caller["~CWidgetButtonZoom"]
    _CWidgetButtonZoom_caller --> _CSprite2d
    _CWidgetRegionSprint_caller["~CWidgetRegionSprint"]
    _CWidgetRegionSprint_caller --> _CSprite2d
    _CWidgetButtonHorn_caller["~CWidgetButtonHorn"]
    _CWidgetButtonHorn_caller --> _CSprite2d
    _CWidgetRadar_caller["~CWidgetRadar"]
    _CWidgetRadar_caller --> _CSprite2d
    _CHIDKeyboardPC_caller["~CHIDKeyboardPC"]
    _CHIDKeyboardPC_caller --> _CSprite2d
    _CWidgetSlider_caller["~CWidgetSlider"]
    _CWidgetSlider_caller --> _CSprite2d
    _CWidgetSlider_caller["~CWidgetSlider"]
    _CWidgetSlider_caller --> _CSprite2d
    _CHIDJoystickAndroidTV_caller["~CHIDJoystickAndroidTV"]
    _CHIDJoystickAndroidTV_caller --> _CSprite2d
    _CWidgetRouletteSpin_caller["~CWidgetRouletteSpin"]
    _CWidgetRouletteSpin_caller --> _CSprite2d
    _CWidgetButton_caller["~CWidgetButton"]
    _CWidgetButton_caller --> _CSprite2d
    _CHIDJoystickMogaPro_caller["~CHIDJoystickMogaPro"]
    _CHIDJoystickMogaPro_caller --> _CSprite2d
    _CSprite2d_callee["~CSprite2d"]
    _CSprite2d -->|"call"| _CSprite2d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CHIDJoystickAmazon` | `CHIDJoystickAmazon` | `0x4486b4` |
| `~CHIDKeyboard` | `CHIDKeyboard` | `0x4515cc` |
| `~CWidgetButtonAnimated` | `CWidgetButtonAnimated` | `0x473d84` |
| `~CWidgetRegionSteeringSelection` | `CWidgetRegionSteeringSelection` | `0x485dd4` |
| `~CWidgetButtonBasketballShoot` | `CWidgetButtonBasketballShoot` | `0x4747d8` |
| `__cxx_global_array_dtor` | `—` | `0x335ec4` |
| `~CWidgetButtonDrop` | `CWidgetButtonDrop` | `0x4756ec` |
| `CWidgetList` | `CWidgetList` | `0x479390` |
| `~CTapEffect` | `CTapEffect` | `0x46af28` |
| `~CWidgetButtonSchool` | `CWidgetButtonSchool` | `0x4751c4` |
| `~CWidgetRegionMove` | `CWidgetRegionMove` | `0x4825d4` |
| `~CWidgetButtonEnterCar` | `CWidgetButtonEnterCar` | `0x475c78` |
| `__cxx_global_array_dtor` | `—` | `0x339094` |
| `~CWidgetButtonRocket` | `CWidgetButtonRocket` | `0x474f60` |
| `~CWidgetRegionTouchLayoutSelection` | `CWidgetRegionTouchLayoutSelection` | `0x487168` |
| `~CWidgetButtonMissionStart` | `CWidgetButtonMissionStart` | `0x474ed8` |
| `~CWidgetButtonTargeting` | `CWidgetButtonTargeting` | `0x475400` |
| `~CWidgetRegionFlick` | `CWidgetRegionFlick` | `0x4810fc` |
| `~CHIDJoystickIOSSimple` | `CHIDJoystickIOSSimple` | `0x449b44` |
| `~CWidgetButtonHelpText` | `CWidgetButtonHelpText` | `0x47485c` |
| `~CWidgetRegionDriveHybrid` | `CWidgetRegionDriveHybrid` | `0x480d04` |
| `~CWidgetButtonHydraulics` | `CWidgetButtonHydraulics` | `0x474d88` |
| `~CWidgetRegionDriveHybrid` | `CWidgetRegionDriveHybrid` | `0x480cc0` |
| `~CWidgetButtonSprint` | `CWidgetButtonSprint` | `0x476364` |
| `~CWidgetRegionHydraulics` | `CWidgetRegionHydraulics` | `0x4847bc` |
| `~CWidgetRouletteSpin` | `CWidgetRouletteSpin` | `0x4877b0` |
| `Update` | `CTapEffect` | `0x46af60` |
| `~CWidgetRegionRhythmSelect` | `CWidgetRegionRhythmSelect` | `0x483438` |
| `~CAdjustableHUD` | `CAdjustableHUD` | `0x43f790` |
| `__cxx_global_array_dtor` | `—` | `0x335d58` |
| `~CWidgetButtonSwim` | `CWidgetButtonSwim` | `0x47647c` |
| `~CMenuManager` | `CMenuManager` | `0x6136d0` |
| `~CWidgetButtonAutoHydraulics` | `CWidgetButtonAutoHydraulics` | `0x475fb0` |
| `~CWidgetList` | `CWidgetList` | `0x47ab34` |
| `~CHIDJoystickIOSExtended` | `CHIDJoystickIOSExtended` | `0x44962c` |
| `~CWidgetRegionMove` | `CWidgetRegionMove` | `0x482608` |
| `AddItem` | `CWidgetList` | `0x47a950` |
| `~CWidgetButtonVCShoot` | `CWidgetButtonVCShoot` | `0x4765b0` |
| `~CHoldEffect` | `CHoldEffect` | `0x45212c` |
| `~CWidgetButtonEnterCar` | `CWidgetButtonEnterCar` | `0x475c2c` |
| `~CWidgetReplay` | `CWidgetReplay` | `0x48747c` |
| `~CWidgetReplay` | `CWidgetReplay` | `0x4874b0` |
| `~CWidgetRegionFlick` | `CWidgetRegionFlick` | `0x4810c8` |
| `~CWidgetPlayerInfo` | `CWidgetPlayerInfo` | `0x47e73c` |
| `__cxx_global_array_dtor.4` | `—` | `0x3390c8` |
| `~CWidgetButton` | `CWidgetButton` | `0x473b60` |
| `~CWidgetListShop` | `CWidgetListShop` | `0x47bccc` |
| `~CWidgetRegionSprint` | `CWidgetRegionSprint` | `0x483a40` |
| `~CWidgetRegionSteer` | `CWidgetRegionSteer` | `0x483fa8` |
| `~CWidgetRegionTouchLayoutSelection` | `CWidgetRegionTouchLayoutSelection` | `0x4870fc` |
| `~CWidgetThumbCircle` | `CWidgetThumbCircle` | `0x489334` |
| `__cxx_global_array_dtor.10` | `—` | `0x335f38` |
| `~CHIDJoystick` | `CHIDJoystick` | `0x447eb8` |
| `~CWidgetButtonSwapWeapons` | `CWidgetButtonSwapWeapons` | `0x475378` |
| `~CWidgetRegionRhythmSelect` | `CWidgetRegionRhythmSelect` | `0x48349c` |
| `~CWidgetThumbCircle` | `CWidgetThumbCircle` | `0x489300` |
| `~CWidgetButtonZoom` | `CWidgetButtonZoom` | `0x47667c` |
| `~CWidgetRegionSprint` | `CWidgetRegionSprint` | `0x4839fc` |
| `~CWidgetButtonHorn` | `CWidgetButtonHorn` | `0x475e74` |
| `~CWidgetRadar` | `CWidgetRadar` | `0x47fe8c` |
| `~CHIDKeyboardPC` | `CHIDKeyboardPC` | `0x452018` |
| `~CWidgetSlider` | `CWidgetSlider` | `0x488688` |
| `~CWidgetSlider` | `CWidgetSlider` | `0x488648` |
| `~CHIDJoystickAndroidTV` | `CHIDJoystickAndroidTV` | `0x448f50` |
| `~CWidgetRouletteSpin` | `CWidgetRouletteSpin` | `0x48777c` |
| `~CWidgetButton` | `CWidgetButton` | `0x473b94` |
| `~CHIDJoystickMogaPro` | `CHIDJoystickMogaPro` | `0x44a8d8` |
| `~CWidgetButtonHydraulics` | `CWidgetButtonHydraulics` | `0x474dd4` |
| `~CHIDJoystickXbox360` | `CHIDJoystickXbox360` | `0x44b9b8` |
| `~CWidgetButtonVehicleShoot` | `CWidgetButtonVehicleShoot` | `0x475664` |
| `~CWidgetPlayerInfo` | `CWidgetPlayerInfo` | `0x47e708` |
| `~CHIDJoystickPS3` | `CHIDJoystickPS3` | `0x44b0f8` |
| `~CWidgetRegionHydraulics` | `CWidgetRegionHydraulics` | `0x484788` |
| `~CWidget` | `CWidget` | `0x471dac` |
| `~CWidgetRegionGang` | `CWidgetRegionGang` | `0x481540` |
| `~CWidgetListText` | `CWidgetListText` | `0x47c164` |
| `~CWidgetRegionSteer` | `CWidgetRegionSteer` | `0x483fdc` |
| `~CWidgetRadar` | `CWidgetRadar` | `0x47fe58` |
| `~CWidgetRegionSteeringSelection` | `CWidgetRegionSteeringSelection` | `0x485e38` |
| `~CWidgetButtonAttack` | `CWidgetButtonAttack` | `0x4745d4` |
| `~CHIDJoystickXbox360Standard` | `CHIDJoystickXbox360Standard` | `0x44c278` |
| `~CWidgetButtonSkipCutscene` | `CWidgetButtonSkipCutscene` | `0x475284` |
| `~CHIDJoystickMogaPocket` | `CHIDJoystickMogaPocket` | `0x44a0b8` |
| `~CWidgetRegionGang` | `CWidgetRegionGang` | `0x481584` |
| `~CWidgetButtonAnimated` | `CWidgetButtonAnimated` | `0x473cfc` |
| `~CWidgetButtonMissionCancel` | `CWidgetButtonMissionCancel` | `0x47616c` |
| `__cxx_global_array_dtor.12` | `—` | `0x333658` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x7ecc8c` | `0x329fcc` | No | No |  |

## Reference Graph

**Incoming:** 275 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x335d70` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335d78` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335d80` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335d88` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335d90` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335edc` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3390ac` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3390b4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f7a8` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f7b0` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f7b8` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f7c0` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f7c8` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f7d0` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f7d8` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f7e0` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f7e8` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f7f0` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f7f8` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f800` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f808` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f810` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f818` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f820` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f828` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f830` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f838` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f840` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f848` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f850` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f858` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f860` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f868` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f870` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f878` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f880` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f888` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f890` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f898` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f8a0` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f8a8` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f8b0` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f8b8` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f8c0` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f8c8` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447edc` | CHIDJoystick::~CHIDJoystick | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4486d8` | CHIDJoystickAmazon::~CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448f74` | CHIDJoystickAndroidTV::~CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449650` | CHIDJoystickIOSExtended::~CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449b68` | CHIDJoystickIOSSimple::~CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a0dc` | CHIDJoystickMogaPocket::~CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a8fc` | CHIDJoystickMogaPro::~CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b11c` | CHIDJoystickPS3::~CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b9dc` | CHIDJoystickXbox360::~CHIDJoystickXbox360 | CHIDJoystickXbox360 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c29c` | CHIDJoystickXbox360Standard::~CHIDJoystickXbox360Standard | CHIDJoystickXbox360Standard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4515f0` | CHIDKeyboard::~CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45203c` | CHIDKeyboardPC::~CHIDKeyboardPC | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473b80` | CWidgetButton::~CWidgetButton | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473bb4` | CWidgetButton::~CWidgetButton | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4745f4` | CWidgetButtonAttack::~CWidgetButtonAttack | CWidgetButtonAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4747f8` | CWidgetButtonBasketballShoot::~CWidgetButtonBasketballShoot | CWidgetButtonBasketballShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47487c` | CWidgetButtonHelpText::~CWidgetButtonHelpText | CWidgetButtonHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474da8` | CWidgetButtonHydraulics::~CWidgetButtonHydraulics | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474dc0` | CWidgetButtonHydraulics::~CWidgetButtonHydraulics | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474df4` | CWidgetButtonHydraulics::~CWidgetButtonHydraulics | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474e0c` | CWidgetButtonHydraulics::~CWidgetButtonHydraulics | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474ef8` | CWidgetButtonMissionStart::~CWidgetButtonMissionStart | CWidgetButtonMissionStart | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474f80` | CWidgetButtonRocket::~CWidgetButtonRocket | CWidgetButtonRocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4751e4` | CWidgetButtonSchool::~CWidgetButtonSchool | CWidgetButtonSchool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4752a4` | CWidgetButtonSkipCutscene::~CWidgetButtonSkipCutscene | CWidgetButtonSkipCutscene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475398` | CWidgetButtonSwapWeapons::~CWidgetButtonSwapWeapons | CWidgetButtonSwapWeapons | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475420` | CWidgetButtonTargeting::~CWidgetButtonTargeting | CWidgetButtonTargeting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475684` | CWidgetButtonVehicleShoot::~CWidgetButtonVehicleShoot | CWidgetButtonVehicleShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47570c` | CWidgetButtonDrop::~CWidgetButtonDrop | CWidgetButtonDrop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475c4c` | CWidgetButtonEnterCar::~CWidgetButtonEnterCar | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475c64` | CWidgetButtonEnterCar::~CWidgetButtonEnterCar | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475c98` | CWidgetButtonEnterCar::~CWidgetButtonEnterCar | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475cb0` | CWidgetButtonEnterCar::~CWidgetButtonEnterCar | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475e94` | CWidgetButtonHorn::~CWidgetButtonHorn | CWidgetButtonHorn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475fd0` | CWidgetButtonAutoHydraulics::~CWidgetButtonAutoHydraulics | CWidgetButtonAutoHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47618c` | CWidgetButtonMissionCancel::~CWidgetButtonMissionCancel | CWidgetButtonMissionCancel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476384` | CWidgetButtonSprint::~CWidgetButtonSprint | CWidgetButtonSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47649c` | CWidgetButtonSwim::~CWidgetButtonSwim | CWidgetButtonSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4765d0` | CWidgetButtonVCShoot::~CWidgetButtonVCShoot | CWidgetButtonVCShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47669c` | CWidgetButtonZoom::~CWidgetButtonZoom | CWidgetButtonZoom | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479678` | CWidgetList::CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ab60` | CWidgetList::~CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bcf8` | CWidgetListShop::~CWidgetListShop | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c190` | CWidgetListText::~CWidgetListText | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e728` | CWidgetPlayerInfo::~CWidgetPlayerInfo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e75c` | CWidgetPlayerInfo::~CWidgetPlayerInfo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fe78` | CWidgetRadar::~CWidgetRadar | CWidgetRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47feac` | CWidgetRadar::~CWidgetRadar | CWidgetRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480ce8` | CWidgetRegionDriveHybrid::~CWidgetRegionDriveHybrid | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480cf0` | CWidgetRegionDriveHybrid::~CWidgetRegionDriveHybrid | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480d2c` | CWidgetRegionDriveHybrid::~CWidgetRegionDriveHybrid | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480d34` | CWidgetRegionDriveHybrid::~CWidgetRegionDriveHybrid | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4810e8` | CWidgetRegionFlick::~CWidgetRegionFlick | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48111c` | CWidgetRegionFlick::~CWidgetRegionFlick | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481568` | CWidgetRegionGang::~CWidgetRegionGang | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481570` | CWidgetRegionGang::~CWidgetRegionGang | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4815ac` | CWidgetRegionGang::~CWidgetRegionGang | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4815b4` | CWidgetRegionGang::~CWidgetRegionGang | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4825f4` | CWidgetRegionMove::~CWidgetRegionMove | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482628` | CWidgetRegionMove::~CWidgetRegionMove | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483460` | CWidgetRegionRhythmSelect::~CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483468` | CWidgetRegionRhythmSelect::~CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483470` | CWidgetRegionRhythmSelect::~CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483488` | CWidgetRegionRhythmSelect::~CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4834c4` | CWidgetRegionRhythmSelect::~CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4834cc` | CWidgetRegionRhythmSelect::~CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4834d4` | CWidgetRegionRhythmSelect::~CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4834ec` | CWidgetRegionRhythmSelect::~CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483a24` | CWidgetRegionSprint::~CWidgetRegionSprint | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483a2c` | CWidgetRegionSprint::~CWidgetRegionSprint | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483a68` | CWidgetRegionSprint::~CWidgetRegionSprint | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483a70` | CWidgetRegionSprint::~CWidgetRegionSprint | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483fc8` | CWidgetRegionSteer::~CWidgetRegionSteer | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483ffc` | CWidgetRegionSteer::~CWidgetRegionSteer | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4847a8` | CWidgetRegionHydraulics::~CWidgetRegionHydraulics | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4847dc` | CWidgetRegionHydraulics::~CWidgetRegionHydraulics | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485dfc` | CWidgetRegionSteeringSelection::~CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485e04` | CWidgetRegionSteeringSelection::~CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485e0c` | CWidgetRegionSteeringSelection::~CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485e14` | CWidgetRegionSteeringSelection::~CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485e1c` | CWidgetRegionSteeringSelection::~CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485e24` | CWidgetRegionSteeringSelection::~CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485e60` | CWidgetRegionSteeringSelection::~CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485e68` | CWidgetRegionSteeringSelection::~CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485e70` | CWidgetRegionSteeringSelection::~CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485e78` | CWidgetRegionSteeringSelection::~CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485e80` | CWidgetRegionSteeringSelection::~CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485e88` | CWidgetRegionSteeringSelection::~CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487124` | CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48712c` | CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487134` | CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48713c` | CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487144` | CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48714c` | CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487154` | CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487190` | CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487198` | CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4871a0` | CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4871a8` | CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4871b0` | CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4871b8` | CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4871c0` | CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48749c` | CWidgetReplay::~CWidgetReplay | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4874d0` | CWidgetReplay::~CWidgetReplay | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48779c` | CWidgetRouletteSpin::~CWidgetRouletteSpin | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4877d0` | CWidgetRouletteSpin::~CWidgetRouletteSpin | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48866c` | CWidgetSlider::~CWidgetSlider | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488674` | CWidgetSlider::~CWidgetSlider | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4886ac` | CWidgetSlider::~CWidgetSlider | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4886b4` | CWidgetSlider::~CWidgetSlider | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489320` | CWidgetThumbCircle::~CWidgetThumbCircle | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489354` | CWidgetThumbCircle::~CWidgetThumbCircle | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333674` | __cxx_global_array_dtor.12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335f50` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335f58` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335f60` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335f68` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335f70` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335f78` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335f80` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335f88` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335f90` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335f98` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335fa0` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335fa8` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335fb0` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335fb8` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335fc0` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335fc8` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335fd0` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335fd8` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335fe0` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335fe8` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335ff0` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335ff8` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336000` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336008` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336010` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336018` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336020` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336028` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336030` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336038` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336040` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336048` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336050` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336058` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336060` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336068` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336070` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336078` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336080` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336088` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336090` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336098` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3360a0` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3360a8` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3360b0` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3360b8` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3360c0` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3360c8` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3360d0` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3360d8` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3360e0` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3360e8` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3360f0` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3360f8` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336100` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336108` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336110` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336118` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336120` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336128` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336130` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336138` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336140` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3390e0` | __cxx_global_array_dtor.4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3390e8` | __cxx_global_array_dtor.4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3390f0` | __cxx_global_array_dtor.4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3390f8` | __cxx_global_array_dtor.4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339100` | __cxx_global_array_dtor.4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339108` | __cxx_global_array_dtor.4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339110` | __cxx_global_array_dtor.4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339118` | __cxx_global_array_dtor.4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339120` | __cxx_global_array_dtor.4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339128` | __cxx_global_array_dtor.4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339130` | __cxx_global_array_dtor.4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339138` | __cxx_global_array_dtor.4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339140` | __cxx_global_array_dtor.4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339148` | __cxx_global_array_dtor.4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b04c` | CTapEffect::Update | CTapEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473d58` | CWidgetButtonAnimated::~CWidgetButtonAnimated | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473d70` | CWidgetButtonAnimated::~CWidgetButtonAnimated | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473de0` | CWidgetButtonAnimated::~CWidgetButtonAnimated | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473df8` | CWidgetButtonAnimated::~CWidgetButtonAnimated | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47aa80` | CWidgetList::AddItem | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6136ec` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6136f4` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6136fc` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613704` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61370c` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613714` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61371c` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613724` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61372c` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613734` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61373c` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613744` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61374c` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613754` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61375c` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613764` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61376c` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613774` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61377c` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613784` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61378c` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613794` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61379c` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6137a4` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335da0` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335eec` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3390c4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f8d8` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336150` | __cxx_global_array_dtor.10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339158` | __cxx_global_array_dtor.4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452160` | CHoldEffect::~CHoldEffect | CHoldEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46af5c` | CTapEffect::~CTapEffect | CTapEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471ee0` | CWidget::~CWidget | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6137b4` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CSprite2d::~CSprite2d | CSprite2d | DATA | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

