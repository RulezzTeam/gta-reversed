# Function: `GenerateGatherDestinations_AroundCar`

> **Qualified Name:** `CFormation::GenerateGatherDestinations_AroundCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e9b0` |
| **Signature** | `void GenerateGatherDestinations_AroundCar(CPedList * pPedList, CVehicle * pLeaderVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CFormation` |
| **Class** | `CFormation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e9b0` .. `0x31e9bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e9b0
 * Qualified namespace: CFormation
 * Class / struct (namespace): CFormation
 * Signature: void GenerateGatherDestinations_AroundCar(CPedList * pPedList, CVehicle * pLeaderVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GenerateGatherDestinations_AroundCar @ 0x767b64 | CFormation
 * TYPE: CPedList * | CPedList
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CFormation::GenerateGatherDestinations_AroundCar(CPedList *pPedList,CVehicle *pLeaderVehicle)

{
  GenerateGatherDestinations_AroundCar(pPedList,pLeaderVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e9bc` | **CALL** | `` | `(ram, 0x767b64, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31e9bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPedList | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pLeaderVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedList | CPedList * | 1 |
| pLeaderVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e9b0 | — |
| stmt_0 | StmtNode | call | 0x31e9bc | 0 |
| expr_1 | ExprNode | None (ram, 0x767b64, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e9bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e9bc | (ram, 0x767b64, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x767b64, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31e9bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e9b0\n0x31e9bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e9b0 | 0x31e9bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e9b0\n0x31e9bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e9b0 | 0x31e9bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedList | CPedList * |
| parameter | pLeaderVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x767b64, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GenerateGatherDestinations_AroundCar["GenerateGatherDestinations_AroundCar"]
    PlayerGaveCommand_Gather_caller["PlayerGaveCommand_Gather"]
    PlayerGaveCommand_Gather_caller --> GenerateGatherDestinations_AroundCar
    GenerateGatherDestinations_AroundCar_callee["GenerateGatherDestinations_AroundCar"]
    GenerateGatherDestinations_AroundCar -->|"call"| GenerateGatherDestinations_AroundCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayerGaveCommand_Gather` | `CPedGroup` | `0x6b1f9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GenerateGatherDestinations_AroundCar` | `CFormation` | `0x767b64` | `0x31e9bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b1ff0` | CPedGroup::PlayerGaveCommand_Gather | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CFormation::GenerateGatherDestinations_AroundCar | CFormation | DATA | Yes | Yes |

## Class Context: `CFormation`

```mermaid
classDiagram
    class CFormation {
        undefined ?
        ReturnDestinationForPed()
        FindCoverPoints()
        GenerateGatherDestinations_AroundCar()
        FindCoverPointsBehindBox()
        DistributeDestinations()
    }
    note "No inheritance relations found"
```

