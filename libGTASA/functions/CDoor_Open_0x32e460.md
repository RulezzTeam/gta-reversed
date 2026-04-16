# Function: `Open`

> **Qualified Name:** `CDoor::Open`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e460` |
| **Signature** | `void Open(CDoor * this, float fAngRatio)` |
| **Return Type** | `void` |
| **Namespace** | `CDoor` |
| **Class** | `CDoor` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e460` .. `0x32e46f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e460
 * Qualified namespace: CDoor
 * Class / struct (namespace): CDoor
 * Signature: void Open(CDoor * this, float fAngRatio)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Open @ 0x791770 | CDoor
 * TYPE: CDoor * | CDoor
 * TYPE: float | float
 */

void __thiscall CDoor::Open(CDoor *this,float fAngRatio)

{
  Open(this,fAngRatio);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e46c` | **CALL** | `` | `(ram, 0x791770, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32e46c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fAngRatio | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDoor * | 1 |
| fAngRatio | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e460 | — |
| stmt_0 | StmtNode | call | 0x32e46c | 0 |
| expr_1 | ExprNode | None (ram, 0x791770, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32e46c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e46c | (ram, 0x791770, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x791770, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32e46c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e460\n0x32e46c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e460 | 0x32e46c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e460\n0x32e46f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e460 | 0x32e46f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDoor * |
| parameter | fAngRatio | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x791770, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Open["Open"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> Open
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> Open
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> Open
    ProgressDoorDamage_caller["ProgressDoorDamage"]
    ProgressDoorDamage_caller --> Open
    ApplyDamage_caller["ApplyDamage"]
    ApplyDamage_caller --> Open
    SetDoorDamage_caller["SetDoorDamage"]
    SetDoorDamage_caller --> Open
    FixDoor_caller["FixDoor"]
    FixDoor_caller --> Open
    Open_callee["Open"]
    Open -->|"call"| Open_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `OpenDoor` | `CAutomobile` | `0x770b10` |
| `OpenDoor` | `CTrain` | `0x7a2aa0` |
| `ProgressDoorDamage` | `CDamageManager` | `0x790ab4` |
| `ApplyDamage` | `CDamageManager` | `0x790c50` |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` |
| `FixDoor` | `CAutomobile` | `0x77e058` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Open` | `CDoor` | `0x791770` | `0x32e46c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x770bb4` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770c28` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7734a4` | CAutomobile::SetDoorDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e094` | CAutomobile::FixDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2b5c` | CTrain::OpenDoor | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2c10` | CTrain::OpenDoor | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507d54` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507e14` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x790d80` | CDamageManager::ApplyDamage | CDamageManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x790b04` | CDamageManager::ProgressDoorDamage | CDamageManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CDoor::Open | CDoor | DATA | Yes | Yes |

## Class Context: `CDoor`

```mermaid
classDiagram
    class CDoor {
        float m_fOpenAngle
        float m_fClosedAngle
        uint16 m_nDirn
        uint8 m_nAxis
        uint8 m_nDoorState
        ProcessImpact()
        IsFullyOpen()
        IsClosed()
        Process()
        GetAngleOpenRatio()
    }
    note "No inheritance relations found"
```

