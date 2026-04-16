# Function: `CEventPotentialGetRunOver`

> **Qualified Name:** `CEventPotentialGetRunOver::CEventPotentialGetRunOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dc50` |
| **Signature** | `void CEventPotentialGetRunOver(CEventPotentialGetRunOver * this, CVehicle * pThreatVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPotentialGetRunOver` |
| **Class** | `CEventPotentialGetRunOver` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dc50` .. `0x31dc5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dc50
 * Qualified namespace: CEventPotentialGetRunOver
 * Class / struct (namespace): CEventPotentialGetRunOver
 * Signature: void CEventPotentialGetRunOver(CEventPotentialGetRunOver * this, CVehicle * pThreatVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventPotentialGetRunOver @ 0x546820 | CEventPotentialGetRunOver
 * TYPE: CEventPotentialGetRunOver * | CEventPotentialGetRunOver
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CEventPotentialGetRunOver::CEventPotentialGetRunOver
          (CEventPotentialGetRunOver *this,CVehicle *pThreatVehicle)

{
  CEventPotentialGetRunOver(this,pThreatVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dc5c` | **CALL** | `` | `(ram, 0x546820, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31dc5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pThreatVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPotentialGetRunOver * | 1 |
| pThreatVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dc50 | — |
| stmt_0 | StmtNode | call | 0x31dc5c | 0 |
| expr_1 | ExprNode | None (ram, 0x546820, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31dc5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dc5c | (ram, 0x546820, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x546820, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31dc5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dc50\n0x31dc5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dc50 | 0x31dc5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dc50\n0x31dc5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dc50 | 0x31dc5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPotentialGetRunOver * |
| parameter | pThreatVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x546820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventPotentialGetRunOver["CEventPotentialGetRunOver"]
    SlowCarDownForPedsSectorList_caller["SlowCarDownForPedsSectorList"]
    SlowCarDownForPedsSectorList_caller --> CEventPotentialGetRunOver
    CEventPotentialGetRunOver_callee["CEventPotentialGetRunOver"]
    CEventPotentialGetRunOver -->|"call"| CEventPotentialGetRunOver_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SlowCarDownForPedsSectorList` | `CCarCtrl` | `0x4b1b9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventPotentialGetRunOver` | `CEventPotentialGetRunOver` | `0x546820` | `0x31dc5c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b2038` | CCarCtrl::SlowCarDownForPedsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2100` | CCarCtrl::SlowCarDownForPedsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CEventPotentialGetRunOver::CEventPotentialGetRunOver | CEventPotentialGetRunOver | DATA | Yes | Yes |

## Class Context: `CEventPotentialGetRunOver`

```mermaid
classDiagram
    class CEventPotentialGetRunOver {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pThreatVehicle
        CEventPotentialGetRunOver()
        ~CEventPotentialGetRunOver()
        CEventPotentialGetRunOver()
        virtual ~CEventPotentialGetRunOver()
        virtual ~CEventPotentialGetRunOver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d2e0`
