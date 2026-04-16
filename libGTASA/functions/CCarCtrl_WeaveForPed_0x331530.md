# Function: `WeaveForPed`

> **Qualified Name:** `CCarCtrl::WeaveForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331530` |
| **Signature** | `void WeaveForPed(CEntity * pEntity, CVehicle * pVehicle, float * pLeftAngle, float * pRightAngle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331530` .. `0x33153f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331530
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void WeaveForPed(CEntity * pEntity, CVehicle * pVehicle, float * pLeftAngle, float * pRightAngle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WeaveForPed @ 0x4c0bdc | CCarCtrl
 * TYPE: float * | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CCarCtrl::WeaveForPed(CEntity *pEntity,CVehicle *pVehicle,float *pLeftAngle,float *pRightAngle)

{
  WeaveForPed(pEntity,pVehicle,pLeftAngle,pRightAngle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33153c` | **CALL** | `` | `(ram, 0x4c0bdc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33153c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLeftAngle | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRightAngle | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLeftAngle | float * | 1 |
| pVehicle | CVehicle * | 1 |
| pRightAngle | float * | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331530 | — |
| stmt_0 | StmtNode | call | 0x33153c | 0 |
| expr_1 | ExprNode | None (ram, 0x4c0bdc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33153c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33153c | (ram, 0x4c0bdc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x4c0bdc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33153c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331530\n0x33153c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331530 | 0x33153c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331530\n0x33153f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331530 | 0x33153f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLeftAngle | float * |
| parameter | pVehicle | CVehicle * |
| parameter | pRightAngle | float * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c0bdc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WeaveForPed["WeaveForPed"]
    WeaveThroughPedsSectorList_caller["WeaveThroughPedsSectorList"]
    WeaveThroughPedsSectorList_caller --> WeaveForPed
    FindAngleToWeaveThroughTraffic_caller["FindAngleToWeaveThroughTraffic"]
    FindAngleToWeaveThroughTraffic_caller --> WeaveForPed
    WeaveForPed_callee["WeaveForPed"]
    WeaveForPed -->|"call"| WeaveForPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WeaveThroughPedsSectorList` | `CCarCtrl` | `0x4b3444` |
| `FindAngleToWeaveThroughTraffic` | `CCarCtrl` | `0x4b2e3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WeaveForPed` | `CCarCtrl` | `0x4c0bdc` | `0x33153c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b30e0` | CCarCtrl::FindAngleToWeaveThroughTraffic | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3558` | CCarCtrl::WeaveThroughPedsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCarCtrl::WeaveForPed | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

