# Function: `TellOccupantsToLeaveCar`

> **Qualified Name:** `CCarAI::TellOccupantsToLeaveCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f770` |
| **Signature** | `void TellOccupantsToLeaveCar(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f770` .. `0x31f77f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f770
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: void TellOccupantsToLeaveCar(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TellOccupantsToLeaveCar @ 0x4a95dc | CCarAI
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CCarAI::TellOccupantsToLeaveCar(CVehicle *pVehicle)

{
  TellOccupantsToLeaveCar(pVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f77c` | **CALL** | `` | `(ram, 0x4a95dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f77c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31f770 | — |
| stmt_0 | StmtNode | call | 0x31f77c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a95dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f77c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f77c | (ram, 0x4a95dc, 8)((register, 0x4000, 8)) |  | (ram, 0x4a95dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f77c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f770\n0x31f77c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f770 | 0x31f77c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f770\n0x31f77f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f770 | 0x31f77f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a95dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TellOccupantsToLeaveCar["TellOccupantsToLeaveCar"]
    SteerAICarWithPhysicsTryingToBlockTarget_Stop_caller["SteerAICarWithPhysicsTryingToBlockTarget_Stop"]
    SteerAICarWithPhysicsTryingToBlockTarget_Stop_caller --> TellOccupantsToLeaveCar
    TellOccupantsToLeaveCar_callee["TellOccupantsToLeaveCar"]
    TellOccupantsToLeaveCar -->|"call"| TellOccupantsToLeaveCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysicsTryingToBlockTarget_Stop` | `CCarCtrl` | `0x4b7c7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TellOccupantsToLeaveCar` | `CCarAI` | `0x4a95dc` | `0x31f77c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b7e2c` | CCarCtrl::SteerAICarWithPhysicsTryingToBlockTarget_Stop | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CCarAI::TellOccupantsToLeaveCar | CCarAI | DATA | Yes | Yes |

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

