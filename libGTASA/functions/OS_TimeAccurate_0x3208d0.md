# Function: `OS_TimeAccurate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3208d0` |
| **Signature** | `double OS_TimeAccurate(void)` |
| **Return Type** | `double` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3208d0` .. `0x3208df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3208d0
 * Signature: double OS_TimeAccurate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_TimeAccurate @ 0x41fa84 | (global)
 * TYPE: double | double
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double OS_TimeAccurate(void)

{
  double dVar1;
  
  dVar1 = OS_TimeAccurate();
  return dVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3208dc` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x41fa84, 8)` | Direct function call |
| 1 | `0x3208dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar1 | (register, 0x5000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dVar1 | double | (register, 0x5000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3208d0 | — |
| stmt_0 | StmtNode | call | 0x3208dc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (ram, 0x41fa84, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3208dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3208dc | (register, 0x5000, 8) = (ram, 0x41fa84, 8)() | (register, 0x5000, 8) | (ram, 0x41fa84, 8) | inferred |
| 1 | 0x3208dc | return (register, 0x5000, 8) |  | (const, 0x0, 8), (register, 0x5000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3208d0\n0x3208dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3208d0 | 0x3208dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3208d0\n0x3208df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3208d0 | 0x3208df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41fa84, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    OS_TimeAccurate["OS_TimeAccurate"]
    LeftPressed_caller["LeftPressed"]
    LeftPressed_caller --> OS_TimeAccurate
    UpdateTiming_caller["UpdateTiming"]
    UpdateTiming_caller --> OS_TimeAccurate
    GetOSWPerformanceTime_caller["GetOSWPerformanceTime"]
    GetOSWPerformanceTime_caller --> OS_TimeAccurate
    GetEnterTargeting_caller["GetEnterTargeting"]
    GetEnterTargeting_caller --> OS_TimeAccurate
    Save_caller["Save"]
    Save_caller --> OS_TimeAccurate
    InternalCacheAnalogValues_caller["InternalCacheAnalogValues"]
    InternalCacheAnalogValues_caller --> OS_TimeAccurate
    Update_caller["Update"]
    Update_caller --> OS_TimeAccurate
    InputStandardMenu_caller["InputStandardMenu"]
    InputStandardMenu_caller --> OS_TimeAccurate
    Initialise_caller["Initialise"]
    Initialise_caller --> OS_TimeAccurate
    GetExitTargeting_caller["GetExitTargeting"]
    GetExitTargeting_caller --> OS_TimeAccurate
    Update_caller["Update"]
    Update_caller --> OS_TimeAccurate
    DownPressed_caller["DownPressed"]
    DownPressed_caller --> OS_TimeAccurate
    UpPressed_caller["UpPressed"]
    UpPressed_caller --> OS_TimeAccurate
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> OS_TimeAccurate
    MainGameFunc_caller["MainGameFunc"]
    MainGameFunc_caller --> OS_TimeAccurate
    Render_caller["Render"]
    Render_caller --> OS_TimeAccurate
    InternalCacheAnalogValues_caller["InternalCacheAnalogValues"]
    InternalCacheAnalogValues_caller --> OS_TimeAccurate
    InputGridMenu_caller["InputGridMenu"]
    InputGridMenu_caller --> OS_TimeAccurate
    InternalIsDoubleTapped_caller["InternalIsDoubleTapped"]
    InternalIsDoubleTapped_caller --> OS_TimeAccurate
    Update_caller["Update"]
    Update_caller --> OS_TimeAccurate
    InternalIsDoubleTapped_caller["InternalIsDoubleTapped"]
    InternalIsDoubleTapped_caller --> OS_TimeAccurate
    RightPressed_caller["RightPressed"]
    RightPressed_caller --> OS_TimeAccurate
    GetCurrentTimeInCycles_caller["GetCurrentTimeInCycles"]
    GetCurrentTimeInCycles_caller --> OS_TimeAccurate
    Render_caller["Render"]
    Render_caller --> OS_TimeAccurate
    Update_caller["Update"]
    Update_caller --> OS_TimeAccurate
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    OS_TimeAccurate -->|"call"| OS_TimeAccurate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LeftPressed` | `—` | `0x45350c` |
| `UpdateTiming` | `CWidget` | `0x473228` |
| `GetOSWPerformanceTime` | `—` | `0x60432c` |
| `GetEnterTargeting` | `CPad` | `0x5de59c` |
| `Save` | `SaveScreen::SaveScreenSelection` | `0x467100` |
| `InternalCacheAnalogValues` | `CHIDJoystick` | `0x4475ac` |
| `Update` | `CWidgetRegionSteeringSelection` | `0x485a1c` |
| `InputStandardMenu` | `CMenuSystem` | `0x621928` |
| `Initialise` | `CTimer` | `0x60436c` |
| `GetExitTargeting` | `CPad` | `0x5de8a8` |
| `Update` | `MobileMenu` | `0x456a7c` |
| `DownPressed` | `—` | `0x45348c` |
| `UpPressed` | `—` | `0x45340c` |
| `Menu_MapUpdate` | `—` | `0x468a58` |
| `MainGameFunc` | `—` | `0x80abb0` |
| `Render` | `CloudWaitScreen` | `0x46732c` |
| `InternalCacheAnalogValues` | `CHIDKeyboard` | `0x450d80` |
| `InputGridMenu` | `CMenuSystem` | `0x621cc8` |
| `InternalIsDoubleTapped` | `CHIDKeyboard` | `0x4508a4` |
| `Update` | `CWidgetRegionTouchLayoutSelection` | `0x486dfc` |
| `InternalIsDoubleTapped` | `CHIDJoystick` | `0x4476fc` |
| `RightPressed` | `—` | `0x45358c` |
| `GetCurrentTimeInCycles` | `CTimer` | `0x604888` |
| `Render` | `SelectScreen` | `0x45bf40` |
| `Update` | `CStreaming` | `0x492478` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_TimeAccurate` | `—` | `0x41fa84` | `0x3208dc` | No | No |  |

## Reference Graph

**Incoming:** 47 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45c158` | SelectScreen::Render | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467198` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4673fc` | CloudWaitScreen::Render | CloudWaitScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604334` | GetOSWPerformanceTime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447600` | CHIDJoystick::InternalCacheAnalogValues | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447660` | CHIDJoystick::InternalCacheAnalogValues | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447774` | CHIDJoystick::InternalIsDoubleTapped | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4477c0` | CHIDJoystick::InternalIsDoubleTapped | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450920` | CHIDKeyboard::InternalIsDoubleTapped | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450ddc` | CHIDKeyboard::InternalCacheAnalogValues | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453448` | UpPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453468` | UpPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4534c8` | DownPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4534e8` | DownPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453548` | LeftPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453568` | LeftPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4535c8` | RightPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4535e8` | RightPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456abc` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468c28` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468c50` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468c70` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47325c` | CWidget::UpdateTiming | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47327c` | CWidget::UpdateTiming | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485c90` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485cc8` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485cf4` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485d2c` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486fd8` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487010` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48703c` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487074` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4924ac` | CStreaming::Update | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de64c` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de968` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604484` | CTimer::Initialise | CTimer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604890` | CTimer::GetCurrentTimeInCycles | CTimer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621ae4` | CMenuSystem::InputStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621b30` | CMenuSystem::InputStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621bb8` | CMenuSystem::InputStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621d74` | CMenuSystem::InputGridMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621dc0` | CMenuSystem::InputGridMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621e0c` | CMenuSystem::InputGridMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621e64` | CMenuSystem::InputGridMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621eac` | CMenuSystem::InputGridMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80abdc` | MainGameFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80acb4` | MainGameFunc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | OS_TimeAccurate | — | DATA | Yes | Yes |
