# Function: `OS_ScreenGetHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bfe0` |
| **Signature** | `uint OS_ScreenGetHeight(void)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bfe0` .. `0x32bfef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bfe0
 * Signature: uint OS_ScreenGetHeight(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ScreenGetHeight @ 0x41e0c8 | (global)
 * TYPE: uint | uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint OS_ScreenGetHeight(void)

{
  uint uVar1;
  
  uVar1 = OS_ScreenGetHeight();
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bfec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41e0c8, 8)` | Direct function call |
| 1 | `0x32bfec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bfe0 | — |
| stmt_0 | StmtNode | call | 0x32bfec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x41e0c8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bfec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bfec | (register, 0x4000, 4) = (ram, 0x41e0c8, 8)() | (register, 0x4000, 4) | (ram, 0x41e0c8, 8) | inferred |
| 1 | 0x32bfec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bfe0\n0x32bfec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bfe0 | 0x32bfec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bfe0\n0x32bfef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bfe0 | 0x32bfef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41e0c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ScreenGetHeight["OS_ScreenGetHeight"]
    CorrectAspect_caller["CorrectAspect"]
    CorrectAspect_caller --> OS_ScreenGetHeight
    _rwOpenGLSystem_caller["_rwOpenGLSystem"]
    _rwOpenGLSystem_caller --> OS_ScreenGetHeight
    Idle_caller["Idle"]
    Idle_caller --> OS_ScreenGetHeight
    SaveToDisk_caller["SaveToDisk"]
    SaveToDisk_caller --> OS_ScreenGetHeight
    Update_caller["Update"]
    Update_caller --> OS_ScreenGetHeight
    Update_caller["Update"]
    Update_caller --> OS_ScreenGetHeight
    RestoreDefaults_caller["RestoreDefaults"]
    RestoreDefaults_caller --> OS_ScreenGetHeight
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> OS_ScreenGetHeight
    CAdjustableHUD_caller["CAdjustableHUD"]
    CAdjustableHUD_caller --> OS_ScreenGetHeight
    RQ_Command_rqTargetSelect_caller["RQ_Command_rqTargetSelect"]
    RQ_Command_rqTargetSelect_caller --> OS_ScreenGetHeight
    emu_glViewport_caller["emu_glViewport"]
    emu_glViewport_caller --> OS_ScreenGetHeight
    CalcScreenCoors_caller["CalcScreenCoors"]
    CalcScreenCoors_caller --> OS_ScreenGetHeight
    DrawFeatheredQuad_caller["DrawFeatheredQuad"]
    DrawFeatheredQuad_caller --> OS_ScreenGetHeight
    Initialise_caller["Initialise"]
    Initialise_caller --> OS_ScreenGetHeight
    ConstrainToDraggableRegion_caller["ConstrainToDraggableRegion"]
    ConstrainToDraggableRegion_caller --> OS_ScreenGetHeight
    DisplayRadioStationName_caller["DisplayRadioStationName"]
    DisplayRadioStationName_caller --> OS_ScreenGetHeight
    GetScissorRect_caller["GetScissorRect"]
    GetScissorRect_caller --> OS_ScreenGetHeight
    ManageScrolling_caller["ManageScrolling"]
    ManageScrolling_caller --> OS_ScreenGetHeight
    GetTopAreaHeight_caller["GetTopAreaHeight"]
    GetTopAreaHeight_caller --> OS_ScreenGetHeight
    RQ_Command_rqTargetScissor_caller["RQ_Command_rqTargetScissor"]
    RQ_Command_rqTargetScissor_caller --> OS_ScreenGetHeight
    CalculateAspectRatio_caller["CalculateAspectRatio"]
    CalculateAspectRatio_caller --> OS_ScreenGetHeight
    Draw_caller["Draw"]
    Draw_caller --> OS_ScreenGetHeight
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> OS_ScreenGetHeight
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    OS_ScreenGetHeight -->|"call"| OS_ScreenGetHeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CorrectAspect` | `—` | `0x4f891c` |
| `_rwOpenGLSystem` | `—` | `0x342f74` |
| `Idle` | `—` | `0x5d8e60` |
| `SaveToDisk` | `CAdjustableHUD` | `0x43f8dc` |
| `Update` | `SelectScreen` | `0x45ba38` |
| `Update` | `CAdjustableHUD` | `0x43da60` |
| `RestoreDefaults` | `CAdjustableHUD` | `0x440af0` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `CAdjustableHUD` | `CAdjustableHUD` | `0x43d3a4` |
| `RQ_Command_rqTargetSelect` | `—` | `0x36669c` |
| `emu_glViewport` | `—` | `0x34e9b4` |
| `CalcScreenCoors` | `CSprite` | `0x7e9df8` |
| `DrawFeatheredQuad` | `FlowScreen` | `0x4669e8` |
| `Initialise` | `CMenuManager` | `0x6138ec` |
| `ConstrainToDraggableRegion` | `CAdjustableHUD` | `0x44085c` |
| `DisplayRadioStationName` | `CAERadioTrackManager` | `0x57f29c` |
| `GetScissorRect` | `KeyboardControlsScreen` | `0x460b3c` |
| `ManageScrolling` | `KeyboardControlsScreen` | `0x461850` |
| `GetTopAreaHeight` | `CAdjustableHUD` | `0x441bac` |
| `RQ_Command_rqTargetScissor` | `—` | `0x3667f0` |
| `CalculateAspectRatio` | `CDraw` | `0x7c9cc8` |
| `Draw` | `CAdjustableHUD` | `0x440ea8` |
| `LoadFromFile` | `CTouchInterface` | `0x46c274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ScreenGetHeight` | `—` | `0x41e0c8` | `0x32bfec` | No | No |  |

## Reference Graph

**Incoming:** 155 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34ea44` | emu_glViewport | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34ea64` | emu_glViewport | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d744` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d78c` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d810` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d890` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d8dc` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d974` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dd04` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dd58` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ddb0` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dde0` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43de10` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43de48` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43de80` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dea8` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ded8` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43df10` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43df48` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43df70` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43df98` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dfd0` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e008` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e02c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e054` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e08c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e0c4` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e0e8` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e110` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e14c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e18c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e1b0` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e1d8` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e210` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e248` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e26c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e294` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e2d0` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e308` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e314` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e3b8` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e3e8` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e418` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e450` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e488` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e4b0` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e4e0` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e518` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e550` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e574` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e59c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e5d4` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e60c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e630` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e654` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e690` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e6c8` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e6ec` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e710` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e748` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e780` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e7a4` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e7cc` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e808` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e840` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e84c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e870` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e93c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e944` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43eb70` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43eb78` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ee54` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ee5c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f0d0` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f0d8` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f2e8` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f2f0` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fa3c` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fa80` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43faf8` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fb80` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fbc4` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fc38` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fd38` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fd88` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fdbc` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fe00` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fe30` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fe74` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fea4` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fee8` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ff1c` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ff64` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ff98` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ffe0` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440014` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44005c` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440090` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4400d8` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440108` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440154` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440bdc` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440c24` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440ca4` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440d24` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440d74` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440e10` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bd44` | SelectScreen::Update | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bd74` | SelectScreen::Update | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460b6c` | KeyboardControlsScreen::GetScissorRect | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460ba4` | KeyboardControlsScreen::GetScissorRect | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46195c` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4619bc` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461a5c` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461a88` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466a28` | FlowScreen::DrawFeatheredQuad | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c470` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c4b4` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c4f8` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c53c` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c574` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c5b0` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c5e8` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c620` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f894c` | CorrectAspect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8958` | CorrectAspect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f89d8` | CorrectAspect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3431b8` | _rwOpenGLGetEngineWindowHeight | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x366720` | RQ_Command_rqTargetSelect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366870` | RQ_Command_rqTargetScissor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4408f8` | CAdjustableHUD::ConstrainToDraggableRegion | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440900` | CAdjustableHUD::ConstrainToDraggableRegion | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440ef4` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440f50` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440f90` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44100c` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441084` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4410dc` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441140` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4411a8` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4418cc` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441918` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441960` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4419a0` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441be0` | CAdjustableHUD::GetTopAreaHeight | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441be8` | CAdjustableHUD::GetTopAreaHeight | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f518` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8ee8` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613910` | CMenuManager::Initialise | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9cec` | CDraw::CalculateAspectRatio | CDraw | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9ef4` | CSprite::CalcScreenCoors | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb0a8` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb0b4` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb110` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34308c` | _rwOpenGLSystem | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | OS_ScreenGetHeight | — | DATA | Yes | Yes |
