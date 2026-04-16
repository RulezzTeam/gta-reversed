# Function: `OS_ScreenGetWidth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f290` |
| **Signature** | `uint OS_ScreenGetWidth(void)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f290` .. `0x32f29f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f290
 * Signature: uint OS_ScreenGetWidth(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ScreenGetWidth @ 0x41e0b8 | (global)
 * TYPE: uint | uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint OS_ScreenGetWidth(void)

{
  uint uVar1;
  
  uVar1 = OS_ScreenGetWidth();
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f29c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41e0b8, 8)` | Direct function call |
| 1 | `0x32f29c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32f290 | — |
| stmt_0 | StmtNode | call | 0x32f29c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x41e0b8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f29c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f29c | (register, 0x4000, 4) = (ram, 0x41e0b8, 8)() | (register, 0x4000, 4) | (ram, 0x41e0b8, 8) | inferred |
| 1 | 0x32f29c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f290\n0x32f29c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f290 | 0x32f29c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f290\n0x32f29f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f290 | 0x32f29f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41e0b8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ScreenGetWidth["OS_ScreenGetWidth"]
    CorrectAspect_caller["CorrectAspect"]
    CorrectAspect_caller --> OS_ScreenGetWidth
    _rwOpenGLSystem_caller["_rwOpenGLSystem"]
    _rwOpenGLSystem_caller --> OS_ScreenGetWidth
    Idle_caller["Idle"]
    Idle_caller --> OS_ScreenGetWidth
    SaveToDisk_caller["SaveToDisk"]
    SaveToDisk_caller --> OS_ScreenGetWidth
    Initialize_caller["Initialize"]
    Initialize_caller --> OS_ScreenGetWidth
    Update_caller["Update"]
    Update_caller --> OS_ScreenGetWidth
    RestoreDefaults_caller["RestoreDefaults"]
    RestoreDefaults_caller --> OS_ScreenGetWidth
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> OS_ScreenGetWidth
    CAdjustableHUD_caller["CAdjustableHUD"]
    CAdjustableHUD_caller --> OS_ScreenGetWidth
    RQ_Command_rqTargetSelect_caller["RQ_Command_rqTargetSelect"]
    RQ_Command_rqTargetSelect_caller --> OS_ScreenGetWidth
    emu_glViewport_caller["emu_glViewport"]
    emu_glViewport_caller --> OS_ScreenGetWidth
    CalcScreenCoors_caller["CalcScreenCoors"]
    CalcScreenCoors_caller --> OS_ScreenGetWidth
    DrawFeatheredQuad_caller["DrawFeatheredQuad"]
    DrawFeatheredQuad_caller --> OS_ScreenGetWidth
    DrawTextDirect_caller["DrawTextDirect"]
    DrawTextDirect_caller --> OS_ScreenGetWidth
    Initialise_caller["Initialise"]
    Initialise_caller --> OS_ScreenGetWidth
    ConstrainToDraggableRegion_caller["ConstrainToDraggableRegion"]
    ConstrainToDraggableRegion_caller --> OS_ScreenGetWidth
    DisplayRadioStationName_caller["DisplayRadioStationName"]
    DisplayRadioStationName_caller --> OS_ScreenGetWidth
    GetScissorRect_caller["GetScissorRect"]
    GetScissorRect_caller --> OS_ScreenGetWidth
    GetTopAreaHeight_caller["GetTopAreaHeight"]
    GetTopAreaHeight_caller --> OS_ScreenGetWidth
    CalculateAspectRatio_caller["CalculateAspectRatio"]
    CalculateAspectRatio_caller --> OS_ScreenGetWidth
    Draw_caller["Draw"]
    Draw_caller --> OS_ScreenGetWidth
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> OS_ScreenGetWidth
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    OS_ScreenGetWidth -->|"call"| OS_ScreenGetWidth_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CorrectAspect` | `—` | `0x4f891c` |
| `_rwOpenGLSystem` | `—` | `0x342f74` |
| `Idle` | `—` | `0x5d8e60` |
| `SaveToDisk` | `CAdjustableHUD` | `0x43f8dc` |
| `Initialize` | `MobileSettings` | `0x46a984` |
| `Update` | `CAdjustableHUD` | `0x43da60` |
| `RestoreDefaults` | `CAdjustableHUD` | `0x440af0` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `CAdjustableHUD` | `CAdjustableHUD` | `0x43d3a4` |
| `RQ_Command_rqTargetSelect` | `—` | `0x36669c` |
| `emu_glViewport` | `—` | `0x34e9b4` |
| `CalcScreenCoors` | `CSprite` | `0x7e9df8` |
| `DrawFeatheredQuad` | `FlowScreen` | `0x4669e8` |
| `DrawTextDirect` | `MenuScreen` | `0x4552f8` |
| `Initialise` | `CMenuManager` | `0x6138ec` |
| `ConstrainToDraggableRegion` | `CAdjustableHUD` | `0x44085c` |
| `DisplayRadioStationName` | `CAERadioTrackManager` | `0x57f29c` |
| `GetScissorRect` | `KeyboardControlsScreen` | `0x460b3c` |
| `GetTopAreaHeight` | `CAdjustableHUD` | `0x441bac` |
| `CalculateAspectRatio` | `CDraw` | `0x7c9cc8` |
| `Draw` | `CAdjustableHUD` | `0x440ea8` |
| `LoadFromFile` | `CTouchInterface` | `0x46c274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ScreenGetWidth` | `—` | `0x41e0b8` | `0x32f29c` | No | No |  |

## Reference Graph

**Incoming:** 152 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34ea2c` | emu_glViewport | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34ea54` | emu_glViewport | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d73c` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d784` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d808` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d888` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d8d4` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d96c` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dcfc` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dd50` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dda8` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ddd8` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43de08` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43de40` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43de78` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dea0` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ded0` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43df08` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43df40` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43df68` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43df90` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dfc8` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e000` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e024` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e04c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e084` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e0bc` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e0e0` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e104` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e144` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e17c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e1a8` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e1d0` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e208` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e240` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e264` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e288` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e2c8` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e304` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e30c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e3b0` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e3e0` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e410` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e448` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e480` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e4a8` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e4d8` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e510` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e548` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e56c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e594` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e5cc` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e604` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e628` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e64c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e688` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e6c0` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e6e4` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e708` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e740` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e778` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e79c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e7c0` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e800` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e83c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e844` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e868` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e938` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e940` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43eb6c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43eb74` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ee50` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ee58` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f0cc` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f0d4` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f2e4` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f2ec` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fa34` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fa78` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43faf0` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fb78` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fbbc` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fc30` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fd2c` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fd80` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fdb4` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fdf8` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fe28` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fe6c` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fe9c` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fee0` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ff14` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ff5c` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ff90` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ffd8` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44000c` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440054` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440088` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4400d0` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440104` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44014c` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440bd4` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440c1c` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440c9c` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440d1c` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440d68` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440e08` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460bb0` | KeyboardControlsScreen::GetScissorRect | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466a0c` | FlowScreen::DrawFeatheredQuad | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c468` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c4ac` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c4f0` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c534` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c56c` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c5a8` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c5e0` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c618` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8948` | CorrectAspect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8950` | CorrectAspect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f89d0` | CorrectAspect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366718` | RQ_Command_rqTargetSelect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4408f4` | CAdjustableHUD::ConstrainToDraggableRegion | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4408fc` | CAdjustableHUD::ConstrainToDraggableRegion | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440eec` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440f48` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440f88` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441004` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44107c` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4410d4` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441138` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4411a0` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4418c4` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441910` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441958` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441998` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441bdc` | CAdjustableHUD::GetTopAreaHeight | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441be4` | CAdjustableHUD::GetTopAreaHeight | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4554cc` | MenuScreen::DrawTextDirect | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ac24` | MobileSettings::GetMaxResWidth | MobileSettings | UNCONDITIONAL_JUMP | No | Yes |
| `0x4730bc` | CWidget::GetScreenWidth | CWidget | UNCONDITIONAL_JUMP | No | Yes |
| `0x57f510` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8ea8` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8ee0` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8ef0` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613908` | CMenuManager::Initialise | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9ce4` | CDraw::CalculateAspectRatio | CDraw | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9eec` | CSprite::CalcScreenCoors | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb0a4` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb0ac` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb108` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46abdc` | MobileSettings::Initialize | MobileSettings | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343084` | _rwOpenGLSystem | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | OS_ScreenGetWidth | — | DATA | Yes | Yes |
