# Function: `IsNextStationAllowed`

> **Qualified Name:** `CTrain::IsNextStationAllowed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d460` |
| **Signature** | `bool IsNextStationAllowed(CTrain * pTrain)` |
| **Return Type** | `bool` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d460` .. `0x32d46f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d460
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: bool IsNextStationAllowed(CTrain * pTrain)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsNextStationAllowed @ 0x7a4764 | CTrain
 * TYPE: bool | bool
 * TYPE: CTrain * | CTrain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CTrain::IsNextStationAllowed(CTrain *pTrain)

{
  bool bVar1;
  
  bVar1 = IsNextStationAllowed(pTrain);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d46c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7a4764, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d46c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32d46c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| pTrain | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTrain | CTrain * | 1 |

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
| block_0 | BlockNode | B0 | 0x32d460 | — |
| stmt_0 | StmtNode | call | 0x32d46c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7a4764, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d46c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d46c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d46c | (register, 0x4000, 1) = (ram, 0x7a4764, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x7a4764, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d46c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32d46c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d460\n0x32d46c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d460 | 0x32d46c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d460\n0x32d46f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d460 | 0x32d46f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTrain | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a4764, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsNextStationAllowed["IsNextStationAllowed"]
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> IsNextStationAllowed
    IsNextStationAllowed_callee["IsNextStationAllowed"]
    IsNextStationAllowed -->|"call"| IsNextStationAllowed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsNextStationAllowed` | `CTrain` | `0x7a4764` | `0x32d46c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50ba30` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTrain::IsNextStationAllowed | CTrain | DATA | Yes | Yes |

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
