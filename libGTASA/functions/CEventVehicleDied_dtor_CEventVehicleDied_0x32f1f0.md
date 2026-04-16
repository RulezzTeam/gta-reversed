# Function: `~CEventVehicleDied`

> **Qualified Name:** `CEventVehicleDied::~CEventVehicleDied`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f1f0` |
| **Signature** | `void ~CEventVehicleDied(CEventVehicleDied * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleDied` |
| **Class** | `CEventVehicleDied` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f1f0` .. `0x32f1ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f1f0
 * Qualified namespace: CEventVehicleDied
 * Class / struct (namespace): CEventVehicleDied
 * Signature: void ~CEventVehicleDied(CEventVehicleDied * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventVehicleDied @ 0x549e98 | CEventVehicleDied
 * TYPE: CEventVehicleDied * | CEventVehicleDied
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventVehicleDied::~CEventVehicleDied(CEventVehicleDied *this)

{
  ~CEventVehicleDied(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f1fc` | **CALL** | `` | `(ram, 0x549e98, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f1fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleDied * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f1f0 | — |
| stmt_0 | StmtNode | call | 0x32f1fc | 0 |
| expr_1 | ExprNode | None (ram, 0x549e98, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f1fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f1fc | (ram, 0x549e98, 8)((register, 0x4000, 8)) |  | (ram, 0x549e98, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f1fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f1f0\n0x32f1fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f1f0 | 0x32f1fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f1f0\n0x32f1ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f1f0 | 0x32f1ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleDied * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x549e98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventVehicleDied["~CEventVehicleDied"]
    KillPedsInVehicle_caller["KillPedsInVehicle"]
    KillPedsInVehicle_caller --> _CEventVehicleDied
    _CEventVehicleDied_callee["~CEventVehicleDied"]
    _CEventVehicleDied -->|"call"| _CEventVehicleDied_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `KillPedsInVehicle` | `CVehicle` | `0x7a88a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventVehicleDied` | `CEventVehicleDied` | `0x549e98` | `0x32f1fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a8908` | CVehicle::KillPedsInVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8964` | CVehicle::KillPedsInVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CEventVehicleDied::~CEventVehicleDied | CEventVehicleDied | DATA | Yes | Yes |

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
