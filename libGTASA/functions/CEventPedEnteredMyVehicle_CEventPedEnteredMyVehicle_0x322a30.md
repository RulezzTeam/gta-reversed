# Function: `CEventPedEnteredMyVehicle`

> **Qualified Name:** `CEventPedEnteredMyVehicle::CEventPedEnteredMyVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322a30` |
| **Signature** | `void CEventPedEnteredMyVehicle(CEventPedEnteredMyVehicle * this, CPed * pPedThatEnteredVehicle, CVehicle * pVehicle, int iTargetDoor)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPedEnteredMyVehicle` |
| **Class** | `CEventPedEnteredMyVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322a30` .. `0x322a3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322a30
 * Qualified namespace: CEventPedEnteredMyVehicle
 * Class / struct (namespace): CEventPedEnteredMyVehicle
 * Signature: void CEventPedEnteredMyVehicle(CEventPedEnteredMyVehicle * this, CPed * pPedThatEnteredVehicle, CVehicle * pVehicle, int iTargetDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventPedEnteredMyVehicle @ 0x54726c | CEventPedEnteredMyVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CEventPedEnteredMyVehicle * | CEventPedEnteredMyVehicle
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CEventPedEnteredMyVehicle::CEventPedEnteredMyVehicle
          (CEventPedEnteredMyVehicle *this,CPed *pPedThatEnteredVehicle,CVehicle *pVehicle,
          int iTargetDoor)

{
  CEventPedEnteredMyVehicle(this,pPedThatEnteredVehicle,pVehicle,iTargetDoor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322a3c` | **CALL** | `` | `(ram, 0x54726c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x322a3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pPedThatEnteredVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iTargetDoor | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| pPedThatEnteredVehicle | CPed * | 1 |
| iTargetDoor | int | 1 |
| this | CEventPedEnteredMyVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322a30 | — |
| stmt_0 | StmtNode | call | 0x322a3c | 0 |
| expr_1 | ExprNode | None (ram, 0x54726c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x322a3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322a3c | (ram, 0x54726c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x54726c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x322a3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322a30\n0x322a3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322a30 | 0x322a3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322a30\n0x322a3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322a30 | 0x322a3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | pPedThatEnteredVehicle | CPed * |
| parameter | iTargetDoor | int |
| parameter | this | CEventPedEnteredMyVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54726c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventPedEnteredMyVehicle["CEventPedEnteredMyVehicle"]
    MakeUndraggedPassengerPedsLeaveCar_caller["MakeUndraggedPassengerPedsLeaveCar"]
    MakeUndraggedPassengerPedsLeaveCar_caller --> CEventPedEnteredMyVehicle
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> CEventPedEnteredMyVehicle
    CEventPedEnteredMyVehicle_callee["CEventPedEnteredMyVehicle"]
    CEventPedEnteredMyVehicle -->|"call"| CEventPedEnteredMyVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeUndraggedPassengerPedsLeaveCar` | `CCarEnterExit` | `0x7194c4` |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventPedEnteredMyVehicle` | `CEventPedEnteredMyVehicle` | `0x54726c` | `0x322a3c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bc344` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7195a0` | CCarEnterExit::MakeUndraggedPassengerPedsLeaveCar | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CEventPedEnteredMyVehicle::CEventPedEnteredMyVehicle | CEventPedEnteredMyVehicle | DATA | Yes | Yes |

## Class Context: `CEventPedEnteredMyVehicle`

```mermaid
classDiagram
    class CEventPedEnteredMyVehicle {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pPedThatEnteredVehicle
        CVehicle * m_pVehicle
        int m_iTargetDoor
        CEventPedEnteredMyVehicle()
        ~CEventPedEnteredMyVehicle()
        CEventPedEnteredMyVehicle()
        virtual ~CEventPedEnteredMyVehicle()
        virtual ~CEventPedEnteredMyVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d5f8`
