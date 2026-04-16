# Function: `SkipToNextAllowedStation`

> **Qualified Name:** `CTrain::SkipToNextAllowedStation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f0b0` |
| **Signature** | `void SkipToNextAllowedStation(CTrain * pTrain)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f0b0` .. `0x31f0bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f0b0
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void SkipToNextAllowedStation(CTrain * pTrain)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SkipToNextAllowedStation @ 0x7a4990 | CTrain
 * TYPE: CTrain * | CTrain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CTrain::SkipToNextAllowedStation(CTrain *pTrain)

{
  SkipToNextAllowedStation(pTrain);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f0bc` | **CALL** | `` | `(ram, 0x7a4990, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f0bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTrain | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTrain | CTrain * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f0b0 | — |
| stmt_0 | StmtNode | call | 0x31f0bc | 0 |
| expr_1 | ExprNode | None (ram, 0x7a4990, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f0bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f0bc | (ram, 0x7a4990, 8)((register, 0x4000, 8)) |  | (ram, 0x7a4990, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f0bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f0b0\n0x31f0bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f0b0 | 0x31f0bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f0b0\n0x31f0bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f0b0 | 0x31f0bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTrain | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a4990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SkipToNextAllowedStation["SkipToNextAllowedStation"]
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> SkipToNextAllowedStation
    SkipToNextAllowedStation_callee["SkipToNextAllowedStation"]
    SkipToNextAllowedStation -->|"call"| SkipToNextAllowedStation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SkipToNextAllowedStation` | `CTrain` | `0x7a4990` | `0x31f0bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50ba3c` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTrain::SkipToNextAllowedStation | CTrain | DATA | Yes | Yes |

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
