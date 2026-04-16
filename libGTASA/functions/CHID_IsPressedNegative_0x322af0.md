# Function: `IsPressedNegative`

> **Qualified Name:** `CHID::IsPressedNegative`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322af0` |
| **Signature** | `bool IsPressedNegative(HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322af0` .. `0x322aff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322af0
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: bool IsPressedNegative(HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPressedNegative @ 0x446a0c | CHID
 * TYPE: bool | bool
 * TYPE: HIDMapping | HIDMapping
 */

bool CHID::IsPressedNegative(HIDMapping Mapping)

{
  bool bVar1;
  
  bVar1 = IsPressedNegative(Mapping);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322afc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x446a0c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x322afc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x322afc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x322af0 | — |
| stmt_0 | StmtNode | call | 0x322afc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x446a0c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x322afc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x322afc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322afc | (register, 0x4000, 1) = (ram, 0x446a0c, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x446a0c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x322afc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x322afc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322af0\n0x322afc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322af0 | 0x322afc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322af0\n0x322aff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322af0 | 0x322aff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x446a0c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPressedNegative["IsPressedNegative"]
    Update_caller["Update"]
    Update_caller --> IsPressedNegative
    LeftHeld_caller["LeftHeld"]
    LeftHeld_caller --> IsPressedNegative
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> IsPressedNegative
    InputGridMenu_caller["InputGridMenu"]
    InputGridMenu_caller --> IsPressedNegative
    LeftPressed_caller["LeftPressed"]
    LeftPressed_caller --> IsPressedNegative
    ScrollUpHeld_caller["ScrollUpHeld"]
    ScrollUpHeld_caller --> IsPressedNegative
    Update_caller["Update"]
    Update_caller --> IsPressedNegative
    UpHeld_caller["UpHeld"]
    UpHeld_caller --> IsPressedNegative
    Update_caller["Update"]
    Update_caller --> IsPressedNegative
    InputStandardMenu_caller["InputStandardMenu"]
    InputStandardMenu_caller --> IsPressedNegative
    Update_caller["Update"]
    Update_caller --> IsPressedNegative
    GetCarGunUpDown_caller["GetCarGunUpDown"]
    GetCarGunUpDown_caller --> IsPressedNegative
    GetCarGunLeftRight_caller["GetCarGunLeftRight"]
    GetCarGunLeftRight_caller --> IsPressedNegative
    Update_caller["Update"]
    Update_caller --> IsPressedNegative
    ScrollLeftHeld_caller["ScrollLeftHeld"]
    ScrollLeftHeld_caller --> IsPressedNegative
    UpPressed_caller["UpPressed"]
    UpPressed_caller --> IsPressedNegative
    IsPressedNegative_callee["IsPressedNegative"]
    IsPressedNegative -->|"call"| IsPressedNegative_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `BriefScreen` | `0x465ad8` |
| `LeftHeld` | `—` | `0x4536cc` |
| `HandleInput` | `SelectScreen::SettingSelection` | `0x461e70` |
| `InputGridMenu` | `CMenuSystem` | `0x621cc8` |
| `LeftPressed` | `—` | `0x45350c` |
| `ScrollUpHeld` | `—` | `0x45378c` |
| `Update` | `StatsScreen` | `0x464d04` |
| `UpHeld` | `—` | `0x45360c` |
| `Update` | `CWidgetRegionSteeringSelection` | `0x485a1c` |
| `InputStandardMenu` | `CMenuSystem` | `0x621928` |
| `Update` | `CWidgetRegionTouchLayoutSelection` | `0x486dfc` |
| `GetCarGunUpDown` | `CPad` | `0x5dc824` |
| `GetCarGunLeftRight` | `CPad` | `0x5dcae0` |
| `Update` | `CWidgetList` | `0x4799f4` |
| `ScrollLeftHeld` | `—` | `0x45379c` |
| `UpPressed` | `—` | `0x45340c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPressedNegative` | `CHID` | `0x446a0c` | `0x322afc` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x461ee4` | SelectScreen::SettingSelection::HandleInput | SettingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464d44` | StatsScreen::Update | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465b78` | BriefScreen::Update | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465b84` | BriefScreen::Update | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453440` | UpPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453540` | LeftPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45364c` | UpHeld | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45370c` | LeftHeld | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479c14` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485cb4` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486ffc` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc870` | CPad::GetCarGunUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcb20` | CPad::GetCarGunLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621b0c` | CMenuSystem::InputStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621d9c` | CMenuSystem::InputGridMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621e40` | CMenuSystem::InputGridMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453790` | ScrollUpHeld | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4537a0` | ScrollLeftHeld | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CHID::IsPressedNegative | CHID | DATA | Yes | Yes |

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
