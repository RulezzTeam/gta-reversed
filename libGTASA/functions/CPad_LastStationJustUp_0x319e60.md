# Function: `LastStationJustUp`

> **Qualified Name:** `CPad::LastStationJustUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319e60` |
| **Signature** | `bool LastStationJustUp(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319e60` .. `0x319e6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319e60
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool LastStationJustUp(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LastStationJustUp @ 0x5de4c4 | CPad
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

bool __thiscall CPad::LastStationJustUp(CPad *this)

{
  bool bVar1;
  
  bVar1 = LastStationJustUp(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319e6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5de4c4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x319e6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x319e6c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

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
| block_0 | BlockNode | B0 | 0x319e60 | — |
| stmt_0 | StmtNode | call | 0x319e6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5de4c4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319e6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x319e6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319e6c | (register, 0x4000, 1) = (ram, 0x5de4c4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5de4c4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x319e6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x319e6c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319e60\n0x319e6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319e60 | 0x319e6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319e60\n0x319e6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319e60 | 0x319e6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5de4c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LastStationJustUp["LastStationJustUp"]
    CheckForStationRetune_caller["CheckForStationRetune"]
    CheckForStationRetune_caller --> LastStationJustUp
    LastStationJustUp_callee["LastStationJustUp"]
    LastStationJustUp -->|"call"| LastStationJustUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForStationRetune` | `CAERadioTrackManager` | `0x57c960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LastStationJustUp` | `CPad` | `0x5de4c4` | `0x319e6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57cbf8` | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CPad::LastStationJustUp | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

