# Function: `RemoveOneMissionTrain`

> **Qualified Name:** `CTrain::RemoveOneMissionTrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324950` |
| **Signature** | `void RemoveOneMissionTrain(CTrain * pEngine)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324950` .. `0x32495f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324950
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void RemoveOneMissionTrain(CTrain * pEngine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveOneMissionTrain @ 0x7a391c | CTrain
 * TYPE: CTrain * | CTrain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CTrain::RemoveOneMissionTrain(CTrain *pEngine)

{
  RemoveOneMissionTrain(pEngine);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32495c` | **CALL** | `` | `(ram, 0x7a391c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32495c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEngine | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEngine | CTrain * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324950 | — |
| stmt_0 | StmtNode | call | 0x32495c | 0 |
| expr_1 | ExprNode | None (ram, 0x7a391c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32495c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32495c | (ram, 0x7a391c, 8)((register, 0x4000, 8)) |  | (ram, 0x7a391c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32495c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324950\n0x32495c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324950 | 0x32495c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324950\n0x32495f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324950 | 0x32495f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEngine | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a391c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveOneMissionTrain["RemoveOneMissionTrain"]
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> RemoveOneMissionTrain
    RemoveOneMissionTrain_callee["RemoveOneMissionTrain"]
    RemoveOneMissionTrain -->|"call"| RemoveOneMissionTrain_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveOneMissionTrain` | `CTrain` | `0x7a391c` | `0x32495c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fd1cc` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTrain::RemoveOneMissionTrain | CTrain | DATA | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
