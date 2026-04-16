# Function: `~CWidget`

> **Qualified Name:** `CWidget::~CWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c420` |
| **Signature** | `void ~CWidget(CWidget * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c420` .. `0x32c42f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c420
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void ~CWidget(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CWidget @ 0x471dac | CWidget
 * TYPE: CWidget * | CWidget
 */

void __thiscall CWidget::~CWidget(CWidget *this)

{
  ~CWidget(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c42c` | **CALL** | `` | `(ram, 0x471dac, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c42c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidget * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c420 | — |
| stmt_0 | StmtNode | call | 0x32c42c | 0 |
| expr_1 | ExprNode | None (ram, 0x471dac, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c42c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c42c | (ram, 0x471dac, 8)((register, 0x4000, 8)) |  | (ram, 0x471dac, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c42c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c420\n0x32c42c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c420 | 0x32c42c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c420\n0x32c42f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c420 | 0x32c42f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x471dac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidget["~CWidget"]
    _CWidgetButtonAnimated_caller["~CWidgetButtonAnimated"]
    _CWidgetButtonAnimated_caller --> _CWidget
    _CWidgetRegionSteeringSelection_caller["~CWidgetRegionSteeringSelection"]
    _CWidgetRegionSteeringSelection_caller --> _CWidget
    _CWidgetHorseResults_caller["~CWidgetHorseResults"]
    _CWidgetHorseResults_caller --> _CWidget
    _CWidgetSaveNotification_caller["~CWidgetSaveNotification"]
    _CWidgetSaveNotification_caller --> _CWidget
    _CWidgetButtonBasketballShoot_caller["~CWidgetButtonBasketballShoot"]
    _CWidgetButtonBasketballShoot_caller --> _CWidget
    _CWidgetHelpText_caller["~CWidgetHelpText"]
    _CWidgetHelpText_caller --> _CWidget
    _CWidgetButtonDrop_caller["~CWidgetButtonDrop"]
    _CWidgetButtonDrop_caller --> _CWidget
    _CWidgetButtonSchool_caller["~CWidgetButtonSchool"]
    _CWidgetButtonSchool_caller --> _CWidget
    _CWidgetRegionMove_caller["~CWidgetRegionMove"]
    _CWidgetRegionMove_caller --> _CWidget
    _CWidgetButtonEnterCar_caller["~CWidgetButtonEnterCar"]
    _CWidgetButtonEnterCar_caller --> _CWidget
    _CWidgetButtonRocket_caller["~CWidgetButtonRocket"]
    _CWidgetButtonRocket_caller --> _CWidget
    _CWidgetRegionTouchLayoutSelection_caller["~CWidgetRegionTouchLayoutSelection"]
    _CWidgetRegionTouchLayoutSelection_caller --> _CWidget
    _CWidgetButtonMissionStart_caller["~CWidgetButtonMissionStart"]
    _CWidgetButtonMissionStart_caller --> _CWidget
    _CWidgetButtonTargeting_caller["~CWidgetButtonTargeting"]
    _CWidgetButtonTargeting_caller --> _CWidget
    _CWidgetRegionFlick_caller["~CWidgetRegionFlick"]
    _CWidgetRegionFlick_caller --> _CWidget
    _CWidgetMissionTimers_caller["~CWidgetMissionTimers"]
    _CWidgetMissionTimers_caller --> _CWidget
    _CWidgetRegionLook_caller["~CWidgetRegionLook"]
    _CWidgetRegionLook_caller --> _CWidget
    _CWidgetButtonHelpText_caller["~CWidgetButtonHelpText"]
    _CWidgetButtonHelpText_caller --> _CWidget
    _CWidgetRegionDriveHybrid_caller["~CWidgetRegionDriveHybrid"]
    _CWidgetRegionDriveHybrid_caller --> _CWidget
    _CWidgetButtonHydraulics_caller["~CWidgetButtonHydraulics"]
    _CWidgetButtonHydraulics_caller --> _CWidget
    _CWidgetRegionDriveHybrid_caller["~CWidgetRegionDriveHybrid"]
    _CWidgetRegionDriveHybrid_caller --> _CWidget
    _CWidgetButtonSprint_caller["~CWidgetButtonSprint"]
    _CWidgetButtonSprint_caller --> _CWidget
    _CWidgetRegionHydraulics_caller["~CWidgetRegionHydraulics"]
    _CWidgetRegionHydraulics_caller --> _CWidget
    _CWidgetInfoFrame_caller["~CWidgetInfoFrame"]
    _CWidgetInfoFrame_caller --> _CWidget
    _CWidgetRouletteSpin_caller["~CWidgetRouletteSpin"]
    _CWidgetRouletteSpin_caller --> _CWidget
    _CWidgetRegionResponse_caller["~CWidgetRegionResponse"]
    _CWidgetRegionResponse_caller --> _CWidget
    _CWidgetRegionRhythmSelect_caller["~CWidgetRegionRhythmSelect"]
    _CWidgetRegionRhythmSelect_caller --> _CWidget
    _CWidgetButtonSwim_caller["~CWidgetButtonSwim"]
    _CWidgetButtonSwim_caller --> _CWidget
    _CWidgetButtonAutoHydraulics_caller["~CWidgetButtonAutoHydraulics"]
    _CWidgetButtonAutoHydraulics_caller --> _CWidget
    _CWidgetList_caller["~CWidgetList"]
    _CWidgetList_caller --> _CWidget
    _CWidgetRegionMove_caller["~CWidgetRegionMove"]
    _CWidgetRegionMove_caller --> _CWidget
    _CWidgetButtonVCShoot_caller["~CWidgetButtonVCShoot"]
    _CWidgetButtonVCShoot_caller --> _CWidget
    _CWidgetRaceResults_caller["~CWidgetRaceResults"]
    _CWidgetRaceResults_caller --> _CWidget
    _CWidgetVitalStats_caller["~CWidgetVitalStats"]
    _CWidgetVitalStats_caller --> _CWidget
    _CWidgetButtonEnterCar_caller["~CWidgetButtonEnterCar"]
    _CWidgetButtonEnterCar_caller --> _CWidget
    _CWidgetInfoFrame_caller["~CWidgetInfoFrame"]
    _CWidgetInfoFrame_caller --> _CWidget
    _CWidgetReplay_caller["~CWidgetReplay"]
    _CWidgetReplay_caller --> _CWidget
    _CWidgetReplay_caller["~CWidgetReplay"]
    _CWidgetReplay_caller --> _CWidget
    _CWidgetRegionFlick_caller["~CWidgetRegionFlick"]
    _CWidgetRegionFlick_caller --> _CWidget
    _CWidgetPlayerInfo_caller["~CWidgetPlayerInfo"]
    _CWidgetPlayerInfo_caller --> _CWidget
    _CWidgetRegionBasketBallJump_caller["~CWidgetRegionBasketBallJump"]
    _CWidgetRegionBasketBallJump_caller --> _CWidget
    _CWidgetButton_caller["~CWidgetButton"]
    _CWidgetButton_caller --> _CWidget
    _CWidgetListShop_caller["~CWidgetListShop"]
    _CWidgetListShop_caller --> _CWidget
    _CWidgetMap_caller["~CWidgetMap"]
    _CWidgetMap_caller --> _CWidget
    _CWidgetHelpText_caller["~CWidgetHelpText"]
    _CWidgetHelpText_caller --> _CWidget
    _CWidgetRegionSprint_caller["~CWidgetRegionSprint"]
    _CWidgetRegionSprint_caller --> _CWidget
    _CWidgetRegionSwipeRadio_caller["~CWidgetRegionSwipeRadio"]
    _CWidgetRegionSwipeRadio_caller --> _CWidget
    _CWidgetRegionSteer_caller["~CWidgetRegionSteer"]
    _CWidgetRegionSteer_caller --> _CWidget
    _CWidgetRegionTouchLayoutSelection_caller["~CWidgetRegionTouchLayoutSelection"]
    _CWidgetRegionTouchLayoutSelection_caller --> _CWidget
    _CWidgetRegionArcadeStick_caller["~CWidgetRegionArcadeStick"]
    _CWidgetRegionArcadeStick_caller --> _CWidget
    _CWidgetThumbCircle_caller["~CWidgetThumbCircle"]
    _CWidgetThumbCircle_caller --> _CWidget
    _CWidgetButtonSwapWeapons_caller["~CWidgetButtonSwapWeapons"]
    _CWidgetButtonSwapWeapons_caller --> _CWidget
    _CWidgetRegionRhythmSelect_caller["~CWidgetRegionRhythmSelect"]
    _CWidgetRegionRhythmSelect_caller --> _CWidget
    _CWidgetThumbCircle_caller["~CWidgetThumbCircle"]
    _CWidgetThumbCircle_caller --> _CWidget
    _CWidgetButtonZoom_caller["~CWidgetButtonZoom"]
    _CWidgetButtonZoom_caller --> _CWidget
    _CWidgetRegionSprint_caller["~CWidgetRegionSprint"]
    _CWidgetRegionSprint_caller --> _CWidget
    _CWidgetButtonHorn_caller["~CWidgetButtonHorn"]
    _CWidgetButtonHorn_caller --> _CWidget
    _CWidgetRegion_caller["~CWidgetRegion"]
    _CWidgetRegion_caller --> _CWidget
    _CWidgetRadar_caller["~CWidgetRadar"]
    _CWidgetRadar_caller --> _CWidget
    _CWidgetWager_caller["~CWidgetWager"]
    _CWidgetWager_caller --> _CWidget
    _CWidgetSlider_caller["~CWidgetSlider"]
    _CWidgetSlider_caller --> _CWidget
    _CWidgetSlider_caller["~CWidgetSlider"]
    _CWidgetSlider_caller --> _CWidget
    _CWidgetRouletteSpin_caller["~CWidgetRouletteSpin"]
    _CWidgetRouletteSpin_caller --> _CWidget
    _CWidgetButton_caller["~CWidgetButton"]
    _CWidgetButton_caller --> _CWidget
    _CWidgetRegionColorPicker_caller["~CWidgetRegionColorPicker"]
    _CWidgetRegionColorPicker_caller --> _CWidget
    _CWidgetRegionPoolBallInHand_caller["~CWidgetRegionPoolBallInHand"]
    _CWidgetRegionPoolBallInHand_caller --> _CWidget
    _CWidgetButtonHydraulics_caller["~CWidgetButtonHydraulics"]
    _CWidgetButtonHydraulics_caller --> _CWidget
    _CWidget_callee["~CWidget"]
    _CWidget -->|"call"| _CWidget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CWidgetButtonAnimated` | `CWidgetButtonAnimated` | `0x473d84` |
| `~CWidgetRegionSteeringSelection` | `CWidgetRegionSteeringSelection` | `0x485dd4` |
| `~CWidgetHorseResults` | `CWidgetHorseResults` | `0x478c04` |
| `~CWidgetSaveNotification` | `CWidgetSaveNotification` | `0x487af0` |
| `~CWidgetButtonBasketballShoot` | `CWidgetButtonBasketballShoot` | `0x4747d8` |
| `~CWidgetHelpText` | `CWidgetHelpText` | `0x4768a4` |
| `~CWidgetButtonDrop` | `CWidgetButtonDrop` | `0x4756ec` |
| `~CWidgetButtonSchool` | `CWidgetButtonSchool` | `0x4751c4` |
| `~CWidgetRegionMove` | `CWidgetRegionMove` | `0x4825d4` |
| `~CWidgetButtonEnterCar` | `CWidgetButtonEnterCar` | `0x475c78` |
| `~CWidgetButtonRocket` | `CWidgetButtonRocket` | `0x474f60` |
| `~CWidgetRegionTouchLayoutSelection` | `CWidgetRegionTouchLayoutSelection` | `0x487168` |
| `~CWidgetButtonMissionStart` | `CWidgetButtonMissionStart` | `0x474ed8` |
| `~CWidgetButtonTargeting` | `CWidgetButtonTargeting` | `0x475400` |
| `~CWidgetRegionFlick` | `CWidgetRegionFlick` | `0x4810fc` |
| `~CWidgetMissionTimers` | `CWidgetMissionTimers` | `0x47ccb0` |
| `~CWidgetRegionLook` | `CWidgetRegionLook` | `0x481e70` |
| `~CWidgetButtonHelpText` | `CWidgetButtonHelpText` | `0x47485c` |
| `~CWidgetRegionDriveHybrid` | `CWidgetRegionDriveHybrid` | `0x480d04` |
| `~CWidgetButtonHydraulics` | `CWidgetButtonHydraulics` | `0x474d88` |
| `~CWidgetRegionDriveHybrid` | `CWidgetRegionDriveHybrid` | `0x480cc0` |
| `~CWidgetButtonSprint` | `CWidgetButtonSprint` | `0x476364` |
| `~CWidgetRegionHydraulics` | `CWidgetRegionHydraulics` | `0x4847bc` |
| `~CWidgetInfoFrame` | `CWidgetInfoFrame` | `0x478ca4` |
| `~CWidgetRouletteSpin` | `CWidgetRouletteSpin` | `0x4877b0` |
| `~CWidgetRegionResponse` | `CWidgetRegionResponse` | `0x482ad8` |
| `~CWidgetRegionRhythmSelect` | `CWidgetRegionRhythmSelect` | `0x483438` |
| `~CWidgetButtonSwim` | `CWidgetButtonSwim` | `0x47647c` |
| `~CWidgetButtonAutoHydraulics` | `CWidgetButtonAutoHydraulics` | `0x475fb0` |
| `~CWidgetList` | `CWidgetList` | `0x47ab34` |
| `~CWidgetRegionMove` | `CWidgetRegionMove` | `0x482608` |
| `~CWidgetButtonVCShoot` | `CWidgetButtonVCShoot` | `0x4765b0` |
| `~CWidgetRaceResults` | `CWidgetRaceResults` | `0x47f6ec` |
| `~CWidgetVitalStats` | `CWidgetVitalStats` | `0x489bcc` |
| `~CWidgetButtonEnterCar` | `CWidgetButtonEnterCar` | `0x475c2c` |
| `~CWidgetInfoFrame` | `CWidgetInfoFrame` | `0x478cf0` |
| `~CWidgetReplay` | `CWidgetReplay` | `0x48747c` |
| `~CWidgetReplay` | `CWidgetReplay` | `0x4874b0` |
| `~CWidgetRegionFlick` | `CWidgetRegionFlick` | `0x4810c8` |
| `~CWidgetPlayerInfo` | `CWidgetPlayerInfo` | `0x47e73c` |
| `~CWidgetRegionBasketBallJump` | `CWidgetRegionBasketBallJump` | `0x480630` |
| `~CWidgetButton` | `CWidgetButton` | `0x473b60` |
| `~CWidgetListShop` | `CWidgetListShop` | `0x47bccc` |
| `~CWidgetMap` | `CWidgetMap` | `0x47c244` |
| `~CWidgetHelpText` | `CWidgetHelpText` | `0x4768c4` |
| `~CWidgetRegionSprint` | `CWidgetRegionSprint` | `0x483a40` |
| `~CWidgetRegionSwipeRadio` | `CWidgetRegionSwipeRadio` | `0x486024` |
| `~CWidgetRegionSteer` | `CWidgetRegionSteer` | `0x483fa8` |
| `~CWidgetRegionTouchLayoutSelection` | `CWidgetRegionTouchLayoutSelection` | `0x4870fc` |
| `~CWidgetRegionArcadeStick` | `CWidgetRegionArcadeStick` | `0x480558` |
| `~CWidgetThumbCircle` | `CWidgetThumbCircle` | `0x489334` |
| `~CWidgetButtonSwapWeapons` | `CWidgetButtonSwapWeapons` | `0x475378` |
| `~CWidgetRegionRhythmSelect` | `CWidgetRegionRhythmSelect` | `0x48349c` |
| `~CWidgetThumbCircle` | `CWidgetThumbCircle` | `0x489300` |
| `~CWidgetButtonZoom` | `CWidgetButtonZoom` | `0x47667c` |
| `~CWidgetRegionSprint` | `CWidgetRegionSprint` | `0x4839fc` |
| `~CWidgetButtonHorn` | `CWidgetButtonHorn` | `0x475e74` |
| `~CWidgetRegion` | `CWidgetRegion` | `0x480260` |
| `~CWidgetRadar` | `CWidgetRadar` | `0x47fe8c` |
| `~CWidgetWager` | `CWidgetWager` | `0x48a8bc` |
| `~CWidgetSlider` | `CWidgetSlider` | `0x488688` |
| `~CWidgetSlider` | `CWidgetSlider` | `0x488648` |
| `~CWidgetRouletteSpin` | `CWidgetRouletteSpin` | `0x48777c` |
| `~CWidgetButton` | `CWidgetButton` | `0x473b94` |
| `~CWidgetRegionColorPicker` | `CWidgetRegionColorPicker` | `0x480724` |
| `~CWidgetRegionPoolBallInHand` | `CWidgetRegionPoolBallInHand` | `0x4827e4` |
| `~CWidgetButtonHydraulics` | `CWidgetButtonHydraulics` | `0x474dd4` |
| `~CWidgetRegionPoolEnglish` | `CWidgetRegionPoolEnglish` | `0x4828ac` |
| `~CWidgetButtonVehicleShoot` | `CWidgetButtonVehicleShoot` | `0x475664` |
| `~CWidgetPlayerInfo` | `CWidgetPlayerInfo` | `0x47e708` |
| `~CWidgetRegionHydraulics` | `CWidgetRegionHydraulics` | `0x484788` |
| `~CWidgetRegionGang` | `CWidgetRegionGang` | `0x481540` |
| `~CWidgetTapMeter` | `CWidgetTapMeter` | `0x488c6c` |
| `~CWidgetListText` | `CWidgetListText` | `0x47c164` |
| `~CWidgetRegionSteer` | `CWidgetRegionSteer` | `0x483fdc` |
| `~CWidgetRadar` | `CWidgetRadar` | `0x47fe58` |
| `~CWidgetRegionSteeringSelection` | `CWidgetRegionSteeringSelection` | `0x485e38` |
| `~CWidgetPool` | `CWidgetPool` | `0x47ed8c` |
| `~CWidgetButtonAttack` | `CWidgetButtonAttack` | `0x4745d4` |
| `~CWidgetButtonSkipCutscene` | `CWidgetButtonSkipCutscene` | `0x475284` |
| `~CWidgetRacing` | `CWidgetRacing` | `0x47fcb0` |
| `~CWidgetRegionGang` | `CWidgetRegionGang` | `0x481584` |
| `~CWidgetButtonAnimated` | `CWidgetButtonAnimated` | `0x473cfc` |
| `~CWidgetButtonMissionCancel` | `CWidgetButtonMissionCancel` | `0x47616c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CWidget` | `CWidget` | `0x471dac` | `0x32c42c` | No | No |  |

## Reference Graph

**Incoming:** 84 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x473bbc` | CWidgetButton::~CWidgetButton | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4745fc` | CWidgetButtonAttack::~CWidgetButtonAttack | CWidgetButtonAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474800` | CWidgetButtonBasketballShoot::~CWidgetButtonBasketballShoot | CWidgetButtonBasketballShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474884` | CWidgetButtonHelpText::~CWidgetButtonHelpText | CWidgetButtonHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474e14` | CWidgetButtonHydraulics::~CWidgetButtonHydraulics | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474f00` | CWidgetButtonMissionStart::~CWidgetButtonMissionStart | CWidgetButtonMissionStart | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474f88` | CWidgetButtonRocket::~CWidgetButtonRocket | CWidgetButtonRocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4751ec` | CWidgetButtonSchool::~CWidgetButtonSchool | CWidgetButtonSchool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4752ac` | CWidgetButtonSkipCutscene::~CWidgetButtonSkipCutscene | CWidgetButtonSkipCutscene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4753a0` | CWidgetButtonSwapWeapons::~CWidgetButtonSwapWeapons | CWidgetButtonSwapWeapons | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475428` | CWidgetButtonTargeting::~CWidgetButtonTargeting | CWidgetButtonTargeting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47568c` | CWidgetButtonVehicleShoot::~CWidgetButtonVehicleShoot | CWidgetButtonVehicleShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475714` | CWidgetButtonDrop::~CWidgetButtonDrop | CWidgetButtonDrop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475cb8` | CWidgetButtonEnterCar::~CWidgetButtonEnterCar | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475e9c` | CWidgetButtonHorn::~CWidgetButtonHorn | CWidgetButtonHorn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475fd8` | CWidgetButtonAutoHydraulics::~CWidgetButtonAutoHydraulics | CWidgetButtonAutoHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476194` | CWidgetButtonMissionCancel::~CWidgetButtonMissionCancel | CWidgetButtonMissionCancel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47638c` | CWidgetButtonSprint::~CWidgetButtonSprint | CWidgetButtonSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4764a4` | CWidgetButtonSwim::~CWidgetButtonSwim | CWidgetButtonSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4765d8` | CWidgetButtonVCShoot::~CWidgetButtonVCShoot | CWidgetButtonVCShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4766a4` | CWidgetButtonZoom::~CWidgetButtonZoom | CWidgetButtonZoom | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478c14` | CWidgetHorseResults::~CWidgetHorseResults | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bd0c` | CWidgetListShop::~CWidgetListShop | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c1a4` | CWidgetListText::~CWidgetListText | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c254` | CWidgetMap::~CWidgetMap | CWidgetMap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ccc0` | CWidgetMissionTimers::~CWidgetMissionTimers | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e764` | CWidgetPlayerInfo::~CWidgetPlayerInfo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ed9c` | CWidgetPool::~CWidgetPool | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f6fc` | CWidgetRaceResults::~CWidgetRaceResults | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fcc0` | CWidgetRacing::~CWidgetRacing | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47feb4` | CWidgetRadar::~CWidgetRadar | CWidgetRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480270` | CWidgetRegion::~CWidgetRegion | CWidgetRegion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480568` | CWidgetRegionArcadeStick::~CWidgetRegionArcadeStick | CWidgetRegionArcadeStick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480640` | CWidgetRegionBasketBallJump::~CWidgetRegionBasketBallJump | CWidgetRegionBasketBallJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480734` | CWidgetRegionColorPicker::~CWidgetRegionColorPicker | CWidgetRegionColorPicker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480d3c` | CWidgetRegionDriveHybrid::~CWidgetRegionDriveHybrid | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481124` | CWidgetRegionFlick::~CWidgetRegionFlick | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4815bc` | CWidgetRegionGang::~CWidgetRegionGang | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481e80` | CWidgetRegionLook::~CWidgetRegionLook | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482630` | CWidgetRegionMove::~CWidgetRegionMove | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4827f4` | CWidgetRegionPoolBallInHand::~CWidgetRegionPoolBallInHand | CWidgetRegionPoolBallInHand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4828bc` | CWidgetRegionPoolEnglish::~CWidgetRegionPoolEnglish | CWidgetRegionPoolEnglish | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482ae8` | CWidgetRegionResponse::~CWidgetRegionResponse | CWidgetRegionResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4834f4` | CWidgetRegionRhythmSelect::~CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483a78` | CWidgetRegionSprint::~CWidgetRegionSprint | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484004` | CWidgetRegionSteer::~CWidgetRegionSteer | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4847e4` | CWidgetRegionHydraulics::~CWidgetRegionHydraulics | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485e90` | CWidgetRegionSteeringSelection::~CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486034` | CWidgetRegionSwipeRadio::~CWidgetRegionSwipeRadio | CWidgetRegionSwipeRadio | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4871c8` | CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4874d8` | CWidgetReplay::~CWidgetReplay | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4877d8` | CWidgetRouletteSpin::~CWidgetRouletteSpin | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487b00` | CWidgetSaveNotification::~CWidgetSaveNotification | CWidgetSaveNotification | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4886bc` | CWidgetSlider::~CWidgetSlider | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488c7c` | CWidgetTapMeter::~CWidgetTapMeter | CWidgetTapMeter | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48935c` | CWidgetThumbCircle::~CWidgetThumbCircle | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489bdc` | CWidgetVitalStats::~CWidgetVitalStats | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a8cc` | CWidgetWager::~CWidgetWager | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473e00` | CWidgetButtonAnimated::~CWidgetButtonAnimated | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4768f0` | CWidgetHelpText::~CWidgetHelpText | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478d48` | CWidgetInfoFrame::~CWidgetInfoFrame | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473b90` | CWidgetButton::~CWidgetButton | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474dd0` | CWidgetButtonHydraulics::~CWidgetButtonHydraulics | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475c74` | CWidgetButtonEnterCar::~CWidgetButtonEnterCar | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ab7c` | CWidgetList::~CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e738` | CWidgetPlayerInfo::~CWidgetPlayerInfo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fe88` | CWidgetRadar::~CWidgetRadar | CWidgetRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480d00` | CWidgetRegionDriveHybrid::~CWidgetRegionDriveHybrid | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4810f8` | CWidgetRegionFlick::~CWidgetRegionFlick | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481580` | CWidgetRegionGang::~CWidgetRegionGang | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482604` | CWidgetRegionMove::~CWidgetRegionMove | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483498` | CWidgetRegionRhythmSelect::~CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483a3c` | CWidgetRegionSprint::~CWidgetRegionSprint | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483fd8` | CWidgetRegionSteer::~CWidgetRegionSteer | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4847b8` | CWidgetRegionHydraulics::~CWidgetRegionHydraulics | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485e34` | CWidgetRegionSteeringSelection::~CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487164` | CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4874ac` | CWidgetReplay::~CWidgetReplay | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4877ac` | CWidgetRouletteSpin::~CWidgetRouletteSpin | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488684` | CWidgetSlider::~CWidgetSlider | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489330` | CWidgetThumbCircle::~CWidgetThumbCircle | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473d80` | CWidgetButtonAnimated::~CWidgetButtonAnimated | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4768c0` | CWidgetHelpText::~CWidgetHelpText | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478cec` | CWidgetInfoFrame::~CWidgetInfoFrame | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CWidget::~CWidget | CWidget | DATA | Yes | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
