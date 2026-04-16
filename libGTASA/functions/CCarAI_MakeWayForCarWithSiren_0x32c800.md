# Function: `MakeWayForCarWithSiren`

> **Qualified Name:** `CCarAI::MakeWayForCarWithSiren`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c800` |
| **Signature** | `void MakeWayForCarWithSiren(CVehicle * pVehicleWithSiren)` |
| **Return Type** | `void` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c800` .. `0x32c80f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c800
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: void MakeWayForCarWithSiren(CVehicle * pVehicleWithSiren)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeWayForCarWithSiren @ 0x4aa6c4 | CCarAI
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CCarAI::MakeWayForCarWithSiren(CVehicle *pVehicleWithSiren)

{
  MakeWayForCarWithSiren(pVehicleWithSiren);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c80c` | **CALL** | `` | `(ram, 0x4aa6c4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c80c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicleWithSiren | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicleWithSiren | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c800 | — |
| stmt_0 | StmtNode | call | 0x32c80c | 0 |
| expr_1 | ExprNode | None (ram, 0x4aa6c4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c80c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c80c | (ram, 0x4aa6c4, 8)((register, 0x4000, 8)) |  | (ram, 0x4aa6c4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c80c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c800\n0x32c80c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c800 | 0x32c80c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c800\n0x32c80f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c800 | 0x32c80f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicleWithSiren | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4aa6c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeWayForCarWithSiren["MakeWayForCarWithSiren"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> MakeWayForCarWithSiren
    MakeWayForCarWithSiren_callee["MakeWayForCarWithSiren"]
    MakeWayForCarWithSiren -->|"call"| MakeWayForCarWithSiren_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CAutomobile` | `0x77459c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeWayForCarWithSiren` | `CCarAI` | `0x4aa6c4` | `0x32c80c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7759fc` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CCarAI::MakeWayForCarWithSiren | CCarAI | DATA | Yes | Yes |

## Class Context: `CCarAI`

```mermaid
classDiagram
    class CCarAI {
        undefined ?
        FindPoliceCarSpeedForWantedLevel()
        GetCarToParkAtCoors()
        GetCarToGoToCoors()
        TellOccupantsToLeaveCar()
        AddAmbulanceOccupants()
    }
    note "No inheritance relations found"
```

