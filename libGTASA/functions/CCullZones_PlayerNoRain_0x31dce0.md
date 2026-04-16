# Function: `PlayerNoRain`

> **Qualified Name:** `CCullZones::PlayerNoRain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dce0` |
| **Signature** | `bool PlayerNoRain(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dce0` .. `0x31dcef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dce0
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: bool PlayerNoRain(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayerNoRain @ 0x7f457c | CCullZones
 * TYPE: bool | bool
 */

bool CCullZones::PlayerNoRain(void)

{
  bool bVar1;
  
  bVar1 = PlayerNoRain();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dcec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7f457c, 8)` | Direct function call |
| 1 | `0x31dcec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dce0 | — |
| stmt_0 | StmtNode | call | 0x31dcec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7f457c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31dcec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dcec | (register, 0x4000, 1) = (ram, 0x7f457c, 8)() | (register, 0x4000, 1) | (ram, 0x7f457c, 8) | inferred |
| 1 | 0x31dcec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dce0\n0x31dcec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dce0 | 0x31dcec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dce0\n0x31dcef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dce0 | 0x31dcef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f457c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PlayerNoRain["PlayerNoRain"]
    Update_caller["Update"]
    Update_caller --> PlayerNoRain
    UpdateHelis_caller["UpdateHelis"]
    UpdateHelis_caller --> PlayerNoRain
    UpdateAmbienceTrackAndVolume_caller["UpdateAmbienceTrackAndVolume"]
    UpdateAmbienceTrackAndVolume_caller --> PlayerNoRain
    PreRender_caller["PreRender"]
    PreRender_caller --> PlayerNoRain
    DoFootLanded_caller["DoFootLanded"]
    DoFootLanded_caller --> PlayerNoRain
    RenderRainStreaks_caller["RenderRainStreaks"]
    RenderRainStreaks_caller --> PlayerNoRain
    MovingFogRender_caller["MovingFogRender"]
    MovingFogRender_caller --> PlayerNoRain
    Service_caller["Service"]
    Service_caller --> PlayerNoRain
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> PlayerNoRain
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> PlayerNoRain
    Render_caller["Render"]
    Render_caller --> PlayerNoRain
    CalcColoursForPoint_caller["CalcColoursForPoint"]
    CalcColoursForPoint_caller --> PlayerNoRain
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> PlayerNoRain
    AddRain_caller["AddRain"]
    AddRain_caller --> PlayerNoRain
    PlayerNoRain_callee["PlayerNoRain"]
    PlayerNoRain -->|"call"| PlayerNoRain_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWeather` | `0x7f0bd8` |
| `UpdateHelis` | `CHeli` | `0x795608` |
| `UpdateAmbienceTrackAndVolume` | `CAEAmbienceTrackManager` | `0x56b2fc` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `DoFootLanded` | `CPed` | `0x69a79c` |
| `RenderRainStreaks` | `CWeather` | `0x7f2808` |
| `MovingFogRender` | `CClouds` | `0x7c552c` |
| `Service` | `CAEWeatherAudioEntity` | `0x5994f8` |
| `ProcessControl` | `CHeli` | `0x793978` |
| `AddAudioEvent` | `CAEWeatherAudioEntity` | `0x59a624` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `CalcColoursForPoint` | `CTimeCycle` | `0x602b0c` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `AddRain` | `CWeather` | `0x7f1d1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayerNoRain` | `CCullZones` | `0x7f457c` | `0x31dcec` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56b3b0` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5997cc` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a66c` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603e14` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69aa14` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c780` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ab94` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793a14` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7956b8` | CHeli::UpdateHelis | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c55b0` | CClouds::MovingFogRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7ac0` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0f38` | CWeather::Update | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f153c` | CWeather::Update | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f1d54` | CWeather::AddRain | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f1e8c` | CWeather::AddRain | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f290c` | CWeather::RenderRainStreaks | CWeather | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CCullZones::PlayerNoRain | CCullZones | DATA | Yes | Yes |

## Class Context: `CCullZones`

```mermaid
classDiagram
    class CCullZones {
        undefined ?
        Cam1stPersonForPlayer()
        FindTunnelAttributesForCoors()
        FewerPeds()
        PlayerNoRain()
        FewerCars()
    }
    note "No inheritance relations found"
```

