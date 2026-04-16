# Function: `CamNoRain`

> **Qualified Name:** `CCullZones::CamNoRain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d800` |
| **Signature** | `bool CamNoRain(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d800` .. `0x32d80f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d800
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: bool CamNoRain(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CamNoRain @ 0x7f4568 | CCullZones
 * TYPE: bool | bool
 */

bool CCullZones::CamNoRain(void)

{
  bool bVar1;
  
  bVar1 = CamNoRain();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d80c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7f4568, 8)` | Direct function call |
| 1 | `0x32d80c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32d800 | — |
| stmt_0 | StmtNode | call | 0x32d80c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7f4568, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d80c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d80c | (register, 0x4000, 1) = (ram, 0x7f4568, 8)() | (register, 0x4000, 1) | (ram, 0x7f4568, 8) | inferred |
| 1 | 0x32d80c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d800\n0x32d80c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d800 | 0x32d80c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d800\n0x32d80f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d800 | 0x32d80f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f4568, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CamNoRain["CamNoRain"]
    Update_caller["Update"]
    Update_caller --> CamNoRain
    AddWheelDirtAndWater_caller["AddWheelDirtAndWater"]
    AddWheelDirtAndWater_caller --> CamNoRain
    UpdateAmbienceTrackAndVolume_caller["UpdateAmbienceTrackAndVolume"]
    UpdateAmbienceTrackAndVolume_caller --> CamNoRain
    PreRender_caller["PreRender"]
    PreRender_caller --> CamNoRain
    DoFootLanded_caller["DoFootLanded"]
    DoFootLanded_caller --> CamNoRain
    RenderRainStreaks_caller["RenderRainStreaks"]
    RenderRainStreaks_caller --> CamNoRain
    MovingFogRender_caller["MovingFogRender"]
    MovingFogRender_caller --> CamNoRain
    Service_caller["Service"]
    Service_caller --> CamNoRain
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> CamNoRain
    Render_caller["Render"]
    Render_caller --> CamNoRain
    CalcColoursForPoint_caller["CalcColoursForPoint"]
    CalcColoursForPoint_caller --> CamNoRain
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> CamNoRain
    GetVehicleLightsStatus_caller["GetVehicleLightsStatus"]
    GetVehicleLightsStatus_caller --> CamNoRain
    AddRain_caller["AddRain"]
    AddRain_caller --> CamNoRain
    CamNoRain_callee["CamNoRain"]
    CamNoRain -->|"call"| CamNoRain_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWeather` | `0x7f0bd8` |
| `AddWheelDirtAndWater` | `CVehicle` | `0x7ae4e4` |
| `UpdateAmbienceTrackAndVolume` | `CAEAmbienceTrackManager` | `0x56b2fc` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `DoFootLanded` | `CPed` | `0x69a79c` |
| `RenderRainStreaks` | `CWeather` | `0x7f2808` |
| `MovingFogRender` | `CClouds` | `0x7c552c` |
| `Service` | `CAEWeatherAudioEntity` | `0x5994f8` |
| `AddAudioEvent` | `CAEWeatherAudioEntity` | `0x59a624` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `CalcColoursForPoint` | `CTimeCycle` | `0x602b0c` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `GetVehicleLightsStatus` | `CVehicle` | `0x7b4234` |
| `AddRain` | `CWeather` | `0x7f1d1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CamNoRain` | `CCullZones` | `0x7f4568` | `0x32d80c` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56b3b8` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5997d4` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a674` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603e1c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69aa0c` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cfa8` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ab8c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae758` | CVehicle::AddWheelDirtAndWater | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4304` | CVehicle::GetVehicleLightsStatus | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c55a8` | CClouds::MovingFogRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7ab8` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0f30` | CWeather::Update | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f152c` | CWeather::Update | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f1d4c` | CWeather::AddRain | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f1e84` | CWeather::AddRain | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2904` | CWeather::RenderRainStreaks | CWeather | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CCullZones::CamNoRain | CCullZones | DATA | Yes | Yes |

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

