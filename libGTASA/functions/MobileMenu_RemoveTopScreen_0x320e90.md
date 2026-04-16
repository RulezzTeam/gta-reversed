# Function: `RemoveTopScreen`

> **Qualified Name:** `MobileMenu::RemoveTopScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320e90` |
| **Signature** | `void RemoveTopScreen(MobileMenu * this, bool immediate, bool dontExit)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320e90` .. `0x320e9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320e90
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void RemoveTopScreen(MobileMenu * this, bool immediate, bool dontExit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveTopScreen @ 0x454738 | MobileMenu
 * TYPE: bool | bool
 * TYPE: MobileMenu * | MobileMenu
 */

void __thiscall MobileMenu::RemoveTopScreen(MobileMenu *this,bool immediate,bool dontExit)

{
  RemoveTopScreen(this,immediate,dontExit);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320e9c` | **CALL** | `` | `(ram, 0x454738, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x320e9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dontExit | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| immediate | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dontExit | bool | 1 |
| immediate | bool | 1 |
| this | MobileMenu * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320e90 | — |
| stmt_0 | StmtNode | call | 0x320e9c | 0 |
| expr_1 | ExprNode | None (ram, 0x454738, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x320e9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320e9c | (ram, 0x454738, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1)) |  | (ram, 0x454738, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x320e9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320e90\n0x320e9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320e90 | 0x320e9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320e90\n0x320e9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320e90 | 0x320e9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dontExit | bool |
| parameter | immediate | bool |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x454738, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveTopScreen["RemoveTopScreen"]
    Render_caller["Render"]
    Render_caller --> RemoveTopScreen
    NoFunc_caller["NoFunc"]
    NoFunc_caller --> RemoveTopScreen
    OkFunc_caller["OkFunc"]
    OkFunc_caller --> RemoveTopScreen
    OnBack_caller["OnBack"]
    OnBack_caller --> RemoveTopScreen
    OnBack_caller["OnBack"]
    OnBack_caller --> RemoveTopScreen
    OnBack_caller["OnBack"]
    OnBack_caller --> RemoveTopScreen
    OnBack_caller["OnBack"]
    OnBack_caller --> RemoveTopScreen
    SaveDone_caller["SaveDone"]
    SaveDone_caller --> RemoveTopScreen
    SaveDone_caller["SaveDone"]
    SaveDone_caller --> RemoveTopScreen
    YesFunc_caller["YesFunc"]
    YesFunc_caller --> RemoveTopScreen
    RemoveTopScreen_callee["RemoveTopScreen"]
    RemoveTopScreen -->|"call"| RemoveTopScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CloudWaitScreen` | `0x46732c` |
| `NoFunc` | `YesNoScreen` | `0x467660` |
| `OkFunc` | `OkScreen` | `0x4679a0` |
| `OnBack` | `AudioScreen` | `0x463b50` |
| `OnBack` | `FlowScreen` | `0x45a0a8` |
| `OnBack` | `SettingsScreen` | `0x45adb8` |
| `OnBack` | `KeyboardControlsScreen` | `0x460a58` |
| `SaveDone` | `CloudWaitScreen` | `0x467610` |
| `SaveDone` | `SaveScreen::SaveScreenSelection` | `0x4672b4` |
| `YesFunc` | `YesNoScreen` | `0x4676dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveTopScreen` | `MobileMenu` | `0x454738` | `0x320e9c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x463b9c` | AudioScreen::OnBack | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46744c` | CloudWaitScreen::Render | CloudWaitScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4676b4` | YesNoScreen::NoFunc | YesNoScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467734` | YesNoScreen::YesFunc | YesNoScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4679f8` | OkScreen::OkFunc | OkScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a0f4` | FlowScreen::OnBack | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ae08` | SettingsScreen::OnBack | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460ab8` | KeyboardControlsScreen::OnBack | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467300` | SaveScreen::SaveScreenSelection::SaveDone | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46765c` | CloudWaitScreen::SaveDone | CloudWaitScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | MobileMenu::RemoveTopScreen | MobileMenu | DATA | Yes | Yes |

## Class Context: `MobileMenu`

```mermaid
classDiagram
    class MobileMenu {
        CVector2D bgUVSize
        CVector2D bgTargetCoords
        CVector2D bgCurCoords
        CVector2D bgStartCoords
        OSArray<MenuScreen_*> screenStack
        Update()
        InitForPause()
        ProcessPending()
        InitForTitle()
        InitForDownload()
    }
    note "No inheritance relations found"
```

