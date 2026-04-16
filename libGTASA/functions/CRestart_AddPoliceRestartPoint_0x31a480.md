# Function: `AddPoliceRestartPoint`

> **Qualified Name:** `CRestart::AddPoliceRestartPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a480` |
| **Signature** | `void AddPoliceRestartPoint(CVector * NewPoint, float NewHeading, Int32 WhenToUse)` |
| **Return Type** | `void` |
| **Namespace** | `CRestart` |
| **Class** | `CRestart` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a480` .. `0x31a48f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a480
 * Qualified namespace: CRestart
 * Class / struct (namespace): CRestart
 * Signature: void AddPoliceRestartPoint(CVector * NewPoint, float NewHeading, Int32 WhenToUse)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddPoliceRestartPoint @ 0x4ece38 | CRestart
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CRestart::AddPoliceRestartPoint(CVector *NewPoint,float NewHeading,Int32 WhenToUse)

{
  AddPoliceRestartPoint(NewPoint,NewHeading,WhenToUse);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a48c` | **CALL** | `` | `(ram, 0x4ece38, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31a48c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewHeading | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| NewPoint | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| WhenToUse | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewHeading | float | 1 |
| NewPoint | CVector * | 1 |
| WhenToUse | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a480 | — |
| stmt_0 | StmtNode | call | 0x31a48c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ece38, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a48c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a48c | (ram, 0x4ece38, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 4)) |  | (ram, 0x4ece38, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31a48c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a480\n0x31a48c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a480 | 0x31a48c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a480\n0x31a48f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a480 | 0x31a48f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewHeading | float |
| parameter | NewPoint | CVector * |
| parameter | WhenToUse | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ece38, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddPoliceRestartPoint["AddPoliceRestartPoint"]
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> AddPoliceRestartPoint
    AddPoliceRestartPoint_callee["AddPoliceRestartPoint"]
    AddPoliceRestartPoint -->|"call"| AddPoliceRestartPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddPoliceRestartPoint` | `CRestart` | `0x4ece38` | `0x31a48c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50dde0` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CRestart::AddPoliceRestartPoint | CRestart | DATA | Yes | Yes |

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

