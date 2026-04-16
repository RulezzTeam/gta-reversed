# Function: `ResetDamageStatus`

> **Qualified Name:** `CDamageManager::ResetDamageStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321040` |
| **Signature** | `void ResetDamageStatus(CDamageManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321040` .. `0x32104f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321040
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: void ResetDamageStatus(CDamageManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetDamageStatus @ 0x790934 | CDamageManager
 * TYPE: CDamageManager * | CDamageManager
 */

void __thiscall CDamageManager::ResetDamageStatus(CDamageManager *this)

{
  ResetDamageStatus(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32104c` | **CALL** | `` | `(ram, 0x790934, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32104c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CDamageManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321040 | — |
| stmt_0 | StmtNode | call | 0x32104c | 0 |
| expr_1 | ExprNode | None (ram, 0x790934, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32104c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32104c | (ram, 0x790934, 8)((register, 0x4000, 8)) |  | (ram, 0x790934, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32104c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321040\n0x32104c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321040 | 0x32104c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321040\n0x32104f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321040 | 0x32104f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x790934, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetDamageStatus["ResetDamageStatus"]
    Fix_caller["Fix"]
    Fix_caller --> ResetDamageStatus
    Fix_caller["Fix"]
    Fix_caller --> ResetDamageStatus
    Fix_caller["Fix"]
    Fix_caller --> ResetDamageStatus
    CAutomobile_caller["CAutomobile"]
    CAutomobile_caller --> ResetDamageStatus
    Fix_caller["Fix"]
    Fix_caller --> ResetDamageStatus
    ResetDamageStatus_callee["ResetDamageStatus"]
    ResetDamageStatus -->|"call"| ResetDamageStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Fix` | `CQuadBike` | `0x79e584` |
| `Fix` | `CAutomobile` | `0x77df0c` |
| `Fix` | `CPlane` | `0x79be14` |
| `CAutomobile` | `CAutomobile` | `0x76e500` |
| `Fix` | `CHeli` | `0x795584` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetDamageStatus` | `CDamageManager` | `0x790934` | `0x32104c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76e54c` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77df2c` | CAutomobile::Fix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795598` | CHeli::Fix | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79be2c` | CPlane::Fix | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e59c` | CQuadBike::Fix | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CDamageManager::ResetDamageStatus | CDamageManager | DATA | Yes | Yes |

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

