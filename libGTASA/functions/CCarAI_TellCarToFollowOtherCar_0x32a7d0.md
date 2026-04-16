# Function: `TellCarToFollowOtherCar`

> **Qualified Name:** `CCarAI::TellCarToFollowOtherCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a7d0` |
| **Signature** | `void TellCarToFollowOtherCar(CVehicle * pOurVehicle, CVehicle * pTargetVehicle, float FollowDistance)` |
| **Return Type** | `void` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a7d0` .. `0x32a7df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a7d0
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: void TellCarToFollowOtherCar(CVehicle * pOurVehicle, CVehicle * pTargetVehicle, float FollowDistance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TellCarToFollowOtherCar @ 0x4aa644 | CCarAI
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CCarAI::TellCarToFollowOtherCar
               (CVehicle *pOurVehicle,CVehicle *pTargetVehicle,float FollowDistance)

{
  TellCarToFollowOtherCar(pOurVehicle,pTargetVehicle,FollowDistance);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a7dc` | **CALL** | `` | `(ram, 0x4aa644, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32a7dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pOurVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| FollowDistance | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pOurVehicle | CVehicle * | 1 |
| FollowDistance | float | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a7d0 | — |
| stmt_0 | StmtNode | call | 0x32a7dc | 0 |
| expr_1 | ExprNode | None (ram, 0x4aa644, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a7dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a7dc | (ram, 0x4aa644, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x4aa644, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32a7dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a7d0\n0x32a7dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a7d0 | 0x32a7dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a7d0\n0x32a7df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a7d0 | 0x32a7df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pOurVehicle | CVehicle * |
| parameter | FollowDistance | float |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4aa644, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TellCarToFollowOtherCar["TellCarToFollowOtherCar"]
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> TellCarToFollowOtherCar
    TellCarToFollowOtherCar_callee["TellCarToFollowOtherCar"]
    TellCarToFollowOtherCar -->|"call"| TellCarToFollowOtherCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TellCarToFollowOtherCar` | `CCarAI` | `0x4aa644` | `0x32a7dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50199c` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CCarAI::TellCarToFollowOtherCar | CCarAI | DATA | Yes | Yes |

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

