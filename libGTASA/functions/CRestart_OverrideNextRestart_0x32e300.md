# Function: `OverrideNextRestart`

> **Qualified Name:** `CRestart::OverrideNextRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e300` |
| **Signature** | `void OverrideNextRestart(CVector * OverridePoint, float OverrideHdng)` |
| **Return Type** | `void` |
| **Namespace** | `CRestart` |
| **Class** | `CRestart` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e300` .. `0x32e30f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e300
 * Qualified namespace: CRestart
 * Class / struct (namespace): CRestart
 * Signature: void OverrideNextRestart(CVector * OverridePoint, float OverrideHdng)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OverrideNextRestart @ 0x4ed2d8 | CRestart
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

void CRestart::OverrideNextRestart(CVector *OverridePoint,float OverrideHdng)

{
  OverrideNextRestart(OverridePoint,OverrideHdng);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e30c` | **CALL** | `` | `(ram, 0x4ed2d8, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32e30c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OverridePoint | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| OverrideHdng | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| OverridePoint | CVector * | 1 |
| OverrideHdng | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e300 | — |
| stmt_0 | StmtNode | call | 0x32e30c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ed2d8, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32e30c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e30c | (ram, 0x4ed2d8, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x4ed2d8, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32e30c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e300\n0x32e30c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e300 | 0x32e30c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e300\n0x32e30f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e300 | 0x32e30f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | OverridePoint | CVector * |
| parameter | OverrideHdng | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ed2d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OverrideNextRestart["OverrideNextRestart"]
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> OverrideNextRestart
    OverrideNextRestart_callee["OverrideNextRestart"]
    OverrideNextRestart -->|"call"| OverrideNextRestart_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OverrideNextRestart` | `CRestart` | `0x4ed2d8` | `0x32e30c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50de34` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CRestart::OverrideNextRestart | CRestart | DATA | Yes | Yes |

## Class Context: `CRestart`

```mermaid
classDiagram
    class CRestart {
        undefined ?
        AddHospitalRestartPoint()
        AddPoliceRestartPoint()
        FindClosestPoliceRestartPoint()
        FindClosestHospitalRestartPoint()
        CancelOverrideRestart()
    }
    note "No inheritance relations found"
```

