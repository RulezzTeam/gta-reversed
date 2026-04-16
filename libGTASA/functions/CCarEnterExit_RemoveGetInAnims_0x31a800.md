# Function: `RemoveGetInAnims`

> **Qualified Name:** `CCarEnterExit::RemoveGetInAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a800` |
| **Signature** | `void RemoveGetInAnims(CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a800` .. `0x31a80f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a800
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: void RemoveGetInAnims(CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveGetInAnims @ 0x7196b0 | CCarEnterExit
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CCarEnterExit::RemoveGetInAnims(CPed *ped)

{
  RemoveGetInAnims(ped);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a80c` | **CALL** | `` | `(ram, 0x7196b0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a80c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a800 | — |
| stmt_0 | StmtNode | call | 0x31a80c | 0 |
| expr_1 | ExprNode | None (ram, 0x7196b0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a80c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a80c | (ram, 0x7196b0, 8)((register, 0x4000, 8)) |  | (ram, 0x7196b0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a80c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a800\n0x31a80c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a800 | 0x31a80c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a800\n0x31a80f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a800 | 0x31a80f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7196b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveGetInAnims["RemoveGetInAnims"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RemoveGetInAnims
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RemoveGetInAnims
    RemoveGetInAnims_callee["RemoveGetInAnims"]
    RemoveGetInAnims -->|"call"| RemoveGetInAnims_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveGetInAnims` | `CCarEnterExit` | `0x7196b0` | `0x31a80c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x710d3c` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711530` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCarEnterExit::RemoveGetInAnims | CCarEnterExit | DATA | Yes | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

