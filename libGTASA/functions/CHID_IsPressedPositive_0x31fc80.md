# Function: `IsPressedPositive`

> **Qualified Name:** `CHID::IsPressedPositive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fc80` |
| **Signature** | `bool IsPressedPositive(HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fc80` .. `0x31fc8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fc80
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: bool IsPressedPositive(HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPressedPositive @ 0x4469c0 | CHID
 * TYPE: bool | bool
 * TYPE: HIDMapping | HIDMapping
 */

bool CHID::IsPressedPositive(HIDMapping Mapping)

{
  bool bVar1;
  
  bVar1 = IsPressedPositive(Mapping);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fc8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4469c0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31fc8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31fc8c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| Mapping | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fc80 | — |
| stmt_0 | StmtNode | call | 0x31fc8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4469c0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31fc8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31fc8c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fc8c | (register, 0x4000, 1) = (ram, 0x4469c0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x4469c0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31fc8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31fc8c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fc80\n0x31fc8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fc80 | 0x31fc8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fc80\n0x31fc8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fc80 | 0x31fc8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4469c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPressedPositive["IsPressedPositive"]
    Update_caller["Update"]
    Update_caller --> IsPressedPositive
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> IsPressedPositive
    InputGridMenu_caller["InputGridMenu"]
    InputGridMenu_caller --> IsPressedPositive
    Update_caller["Update"]
    Update_caller --> IsPressedPositive
    Update_caller["Update"]
    Update_caller --> IsPressedPositive
    InputStandardMenu_caller["InputStandardMenu"]
    InputStandardMenu_caller --> IsPressedPositive
    ScrollRightHeld_caller["ScrollRightHeld"]
    ScrollRightHeld_caller --> IsPressedPositive
    Update_caller["Update"]
    Update_caller --> IsPressedPositive
    GetCarGunUpDown_caller["GetCarGunUpDown"]
    GetCarGunUpDown_caller --> IsPressedPositive
    RightHeld_caller["RightHeld"]
    RightHeld_caller --> IsPressedPositive
    GetCarGunLeftRight_caller["GetCarGunLeftRight"]
    GetCarGunLeftRight_caller --> IsPressedPositive
    RightPressed_caller["RightPressed"]
    RightPressed_caller --> IsPressedPositive
    DownHeld_caller["DownHeld"]
    DownHeld_caller --> IsPressedPositive
    Update_caller["Update"]
    Update_caller --> IsPressedPositive
    ScrollDownHeld_caller["ScrollDownHeld"]
    ScrollDownHeld_caller --> IsPressedPositive
    DownPressed_caller["DownPressed"]
    DownPressed_caller --> IsPressedPositive
    IsPressedPositive_callee["IsPressedPositive"]
    IsPressedPositive -->|"call"| IsPressedPositive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `BriefScreen` | `0x465ad8` |
| `HandleInput` | `SelectScreen::SettingSelection` | `0x461e70` |
| `InputGridMenu` | `CMenuSystem` | `0x621cc8` |
| `Update` | `StatsScreen` | `0x464d04` |
| `Update` | `CWidgetRegionSteeringSelection` | `0x485a1c` |
| `InputStandardMenu` | `CMenuSystem` | `0x621928` |
| `ScrollRightHeld` | `—` | `0x4537a4` |
| `Update` | `CWidgetRegionTouchLayoutSelection` | `0x486dfc` |
| `GetCarGunUpDown` | `CPad` | `0x5dc824` |
| `RightHeld` | `—` | `0x45372c` |
| `GetCarGunLeftRight` | `CPad` | `0x5dcae0` |
| `RightPressed` | `—` | `0x45358c` |
| `DownHeld` | `—` | `0x45366c` |
| `Update` | `CWidgetList` | `0x4799f4` |
| `ScrollDownHeld` | `—` | `0x453794` |
| `DownPressed` | `—` | `0x45348c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPressedPositive` | `CHID` | `0x4469c0` | `0x31fc8c` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x461f24` | SelectScreen::SettingSelection::HandleInput | SettingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464d24` | StatsScreen::Update | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465b1c` | BriefScreen::Update | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465b28` | BriefScreen::Update | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4534c0` | DownPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4535c0` | RightPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4536ac` | DownHeld | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45376c` | RightHeld | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479b34` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485d18` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487060` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc864` | CPad::GetCarGunUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcb14` | CPad::GetCarGunLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621b94` | CMenuSystem::InputStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621de8` | CMenuSystem::InputGridMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621e88` | CMenuSystem::InputGridMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453798` | ScrollDownHeld | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4537a8` | ScrollRightHeld | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CHID::IsPressedPositive | CHID | DATA | Yes | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
