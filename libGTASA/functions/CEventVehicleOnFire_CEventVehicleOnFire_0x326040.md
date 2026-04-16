# Function: `CEventVehicleOnFire`

> **Qualified Name:** `CEventVehicleOnFire::CEventVehicleOnFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326040` |
| **Signature** | `void CEventVehicleOnFire(CEventVehicleOnFire * this, CVehicle * pVehicleOnFire)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleOnFire` |
| **Class** | `CEventVehicleOnFire` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326040` .. `0x32604f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326040
 * Qualified namespace: CEventVehicleOnFire
 * Class / struct (namespace): CEventVehicleOnFire
 * Signature: void CEventVehicleOnFire(CEventVehicleOnFire * this, CVehicle * pVehicleOnFire)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventVehicleOnFire @ 0x54a338 | CEventVehicleOnFire
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEventVehicleOnFire * | CEventVehicleOnFire
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CEventVehicleOnFire::CEventVehicleOnFire(CEventVehicleOnFire *this,CVehicle *pVehicleOnFire)

{
  CEventVehicleOnFire(this,pVehicleOnFire);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32604c` | **CALL** | `` | `(ram, 0x54a338, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32604c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicleOnFire | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicleOnFire | CVehicle * | 1 |
| this | CEventVehicleOnFire * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326040 | — |
| stmt_0 | StmtNode | call | 0x32604c | 0 |
| expr_1 | ExprNode | None (ram, 0x54a338, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32604c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32604c | (ram, 0x54a338, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x54a338, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32604c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326040\n0x32604c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326040 | 0x32604c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326040\n0x32604f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326040 | 0x32604f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicleOnFire | CVehicle * |
| parameter | this | CEventVehicleOnFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54a338, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventVehicleOnFire["CEventVehicleOnFire"]
    ProcessCarOnFireAndExplode_caller["ProcessCarOnFireAndExplode"]
    ProcessCarOnFireAndExplode_caller --> CEventVehicleOnFire
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> CEventVehicleOnFire
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> CEventVehicleOnFire
    CEventVehicleOnFire_callee["CEventVehicleOnFire"]
    CEventVehicleOnFire -->|"call"| CEventVehicleOnFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCarOnFireAndExplode` | `CAutomobile` | `0x7711c0` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `ProcessControl` | `CBoat` | `0x78dce8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventVehicleOnFire` | `CEventVehicleOnFire` | `0x54a338` | `0x32604c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x771504` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784e0c` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e318` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CEventVehicleOnFire::CEventVehicleOnFire | CEventVehicleOnFire | DATA | Yes | Yes |

## Class Context: `CEventVehicleOnFire`

```mermaid
classDiagram
    class CEventVehicleOnFire {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pVehicleOnFire
        CEventVehicleOnFire()
        ~CEventVehicleOnFire()
        CEventVehicleOnFire()
        virtual ~CEventVehicleOnFire()
        virtual ~CEventVehicleOnFire()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dfb0`
