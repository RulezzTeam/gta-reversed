# Function: `AddHospitalRestartPoint`

> **Qualified Name:** `CRestart::AddHospitalRestartPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a3d0` |
| **Signature** | `void AddHospitalRestartPoint(CVector * NewPoint, float NewHeading, Int32 WhenToUse)` |
| **Return Type** | `void` |
| **Namespace** | `CRestart` |
| **Class** | `CRestart` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a3d0` .. `0x31a3df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a3d0
 * Qualified namespace: CRestart
 * Class / struct (namespace): CRestart
 * Signature: void AddHospitalRestartPoint(CVector * NewPoint, float NewHeading, Int32 WhenToUse)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddHospitalRestartPoint @ 0x4ecde0 | CRestart
 * TYPE: CVector * | CVector
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 */

void CRestart::AddHospitalRestartPoint(CVector *NewPoint,float NewHeading,Int32 WhenToUse)

{
  AddHospitalRestartPoint(NewPoint,NewHeading,WhenToUse);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a3dc` | **CALL** | `` | `(ram, 0x4ecde0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31a3dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewPoint | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| WhenToUse | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| NewHeading | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewPoint | CVector * | 1 |
| WhenToUse | typedef Int32 sdword | 1 |
| NewHeading | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a3d0 | — |
| stmt_0 | StmtNode | call | 0x31a3dc | 0 |
| expr_1 | ExprNode | None (ram, 0x4ecde0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a3dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a3dc | (ram, 0x4ecde0, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 4)) |  | (ram, 0x4ecde0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31a3dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a3d0\n0x31a3dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a3d0 | 0x31a3dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a3d0\n0x31a3df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a3d0 | 0x31a3df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewPoint | CVector * |
| parameter | WhenToUse | typedef Int32 sdword |
| parameter | NewHeading | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ecde0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddHospitalRestartPoint["AddHospitalRestartPoint"]
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> AddHospitalRestartPoint
    AddHospitalRestartPoint_callee["AddHospitalRestartPoint"]
    AddHospitalRestartPoint -->|"call"| AddHospitalRestartPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddHospitalRestartPoint` | `CRestart` | `0x4ecde0` | `0x31a3dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50dd88` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CRestart::AddHospitalRestartPoint | CRestart | DATA | Yes | Yes |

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

