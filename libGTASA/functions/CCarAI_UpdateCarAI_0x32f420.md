# Function: `UpdateCarAI`

> **Qualified Name:** `CCarAI::UpdateCarAI`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f420` |
| **Signature** | `void UpdateCarAI(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f420` .. `0x32f42f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f420
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: void UpdateCarAI(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateCarAI @ 0x4a6dd0 | CCarAI
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CCarAI::UpdateCarAI(CVehicle *pVehicle)

{
  UpdateCarAI(pVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f42c` | **CALL** | `` | `(ram, 0x4a6dd0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f42c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f420 | — |
| stmt_0 | StmtNode | call | 0x32f42c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a6dd0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f42c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f42c | (ram, 0x4a6dd0, 8)((register, 0x4000, 8)) |  | (ram, 0x4a6dd0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f42c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f420\n0x32f42c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f420 | 0x32f42c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f420\n0x32f42f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f420 | 0x32f42f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a6dd0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateCarAI["UpdateCarAI"]
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> UpdateCarAI
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> UpdateCarAI
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> UpdateCarAI
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> UpdateCarAI
    UpdateCarAI_callee["UpdateCarAI"]
    UpdateCarAI -->|"call"| UpdateCarAI_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAI` | `CBike` | `0x7856b4` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `ProcessAI` | `CBmx` | `0x78ab64` |
| `ProcessControl` | `CBoat` | `0x78dce8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` | `0x32f42c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78accc` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78adb4` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77857c` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7786f8` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78df8c` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78dfd4` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785738` | CBike::ProcessAI | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7857b8` | CBike::ProcessAI | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CCarAI::UpdateCarAI | CCarAI | DATA | Yes | Yes |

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

