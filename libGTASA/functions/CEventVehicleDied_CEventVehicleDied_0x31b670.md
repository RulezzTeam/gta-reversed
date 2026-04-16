# Function: `CEventVehicleDied`

> **Qualified Name:** `CEventVehicleDied::CEventVehicleDied`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b670` |
| **Signature** | `void CEventVehicleDied(CEventVehicleDied * this, CVehicle * pDeadVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleDied` |
| **Class** | `CEventVehicleDied` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b670` .. `0x31b67f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b670
 * Qualified namespace: CEventVehicleDied
 * Class / struct (namespace): CEventVehicleDied
 * Signature: void CEventVehicleDied(CEventVehicleDied * this, CVehicle * pDeadVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventVehicleDied @ 0x549e68 | CEventVehicleDied
 * TYPE: CEventVehicleDied * | CEventVehicleDied
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventVehicleDied::CEventVehicleDied(CEventVehicleDied *this,CVehicle *pDeadVehicle)

{
  CEventVehicleDied(this,pDeadVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b67c` | **CALL** | `` | `(ram, 0x549e68, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31b67c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pDeadVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleDied * | 1 |
| pDeadVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b670 | — |
| stmt_0 | StmtNode | call | 0x31b67c | 0 |
| expr_1 | ExprNode | None (ram, 0x549e68, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b67c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b67c | (ram, 0x549e68, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x549e68, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31b67c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b670\n0x31b67c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b670 | 0x31b67c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b670\n0x31b67f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b670 | 0x31b67f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleDied * |
| parameter | pDeadVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x549e68, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventVehicleDied["CEventVehicleDied"]
    KillPedsInVehicle_caller["KillPedsInVehicle"]
    KillPedsInVehicle_caller --> CEventVehicleDied
    CEventVehicleDied_callee["CEventVehicleDied"]
    CEventVehicleDied -->|"call"| CEventVehicleDied_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `KillPedsInVehicle` | `CVehicle` | `0x7a88a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventVehicleDied` | `CEventVehicleDied` | `0x549e68` | `0x31b67c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a88e8` | CVehicle::KillPedsInVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8944` | CVehicle::KillPedsInVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CEventVehicleDied::CEventVehicleDied | CEventVehicleDied | DATA | Yes | Yes |

## Class Context: `CEventVehicleDied`

```mermaid
classDiagram
    class CEventVehicleDied {
        CEvent super_CEvent
        CVehicle * m_pDeadVehicle
        bool m_bLeavingVehicle
        CEventVehicleDied()
        ~CEventVehicleDied()
        CEventVehicleDied()
        virtual ~CEventVehicleDied()
        virtual ~CEventVehicleDied()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92df18`
