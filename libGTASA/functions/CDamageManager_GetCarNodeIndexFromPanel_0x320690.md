# Function: `GetCarNodeIndexFromPanel`

> **Qualified Name:** `CDamageManager::GetCarNodeIndexFromPanel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320690` |
| **Signature** | `int32 GetCarNodeIndexFromPanel(ePanels PanelIndex)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320690` .. `0x32069f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320690
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: int32 GetCarNodeIndexFromPanel(ePanels PanelIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCarNodeIndexFromPanel @ 0x7910bc | CDamageManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ePanels | ePanels
 */

int32 CDamageManager::GetCarNodeIndexFromPanel(ePanels PanelIndex)

{
  int32 iVar1;
  
  iVar1 = GetCarNodeIndexFromPanel(PanelIndex);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32069c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7910bc, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32069c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32069c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| PanelIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PanelIndex | ePanels | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |
| PanelIndex | ePanels | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320690 | — |
| stmt_0 | StmtNode | call | 0x32069c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7910bc, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32069c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32069c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32069c | (register, 0x4000, 4) = (ram, 0x7910bc, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x7910bc, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32069c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32069c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320690\n0x32069c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320690 | 0x32069c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320690\n0x32069f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320690 | 0x32069f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PanelIndex | ePanels |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7910bc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCarNodeIndexFromPanel["GetCarNodeIndexFromPanel"]
    SetBumperDamage_caller["SetBumperDamage"]
    SetBumperDamage_caller --> GetCarNodeIndexFromPanel
    SetPanelDamage_caller["SetPanelDamage"]
    SetPanelDamage_caller --> GetCarNodeIndexFromPanel
    SetRandomDamage_caller["SetRandomDamage"]
    SetRandomDamage_caller --> GetCarNodeIndexFromPanel
    SetTotalDamage_caller["SetTotalDamage"]
    SetTotalDamage_caller --> GetCarNodeIndexFromPanel
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> GetCarNodeIndexFromPanel
    GetCarNodeIndexFromPanel_callee["GetCarNodeIndexFromPanel"]
    GetCarNodeIndexFromPanel -->|"call"| GetCarNodeIndexFromPanel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBumperDamage` | `CAutomobile` | `0x7729ec` |
| `SetPanelDamage` | `CAutomobile` | `0x7731c0` |
| `SetRandomDamage` | `CAutomobile` | `0x7736bc` |
| `SetTotalDamage` | `CAutomobile` | `0x773990` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCarNodeIndexFromPanel` | `CDamageManager` | `0x7910bc` | `0x32069c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x772a18` | CAutomobile::SetBumperDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7731f0` | CAutomobile::SetPanelDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773904` | CAutomobile::SetRandomDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773aa0` | CAutomobile::SetTotalDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528304` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52832c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CDamageManager::GetCarNodeIndexFromPanel | CDamageManager | DATA | Yes | Yes |

## Class Context: `CDamageManager`

```mermaid
classDiagram
    class CDamageManager {
        float fWheelDamageEffect
        uint8 m_Engine
        uint8[4] m_Wheel
        uint8[6] m_Door
        uint32 m_Lights
        SetWheelStatus()
        GetCarNodeIndexFromDoor()
        ProgressPanelDamage()
        GetDoorStatus()
        GetCarNodeIndexFromPanel()
    }
    note "No inheritance relations found"
```

