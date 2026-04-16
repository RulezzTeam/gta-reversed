# Function: `CEventVehicleHitAndRun`

> **Qualified Name:** `CEventVehicleHitAndRun::CEventVehicleHitAndRun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ebf0` |
| **Signature** | `void CEventVehicleHitAndRun(CEventVehicleHitAndRun * this, CPed * pKnockedDownPed, CVehicle * pInflictor)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleHitAndRun` |
| **Class** | `CEventVehicleHitAndRun` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ebf0` .. `0x32ebff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ebf0
 * Qualified namespace: CEventVehicleHitAndRun
 * Class / struct (namespace): CEventVehicleHitAndRun
 * Signature: void CEventVehicleHitAndRun(CEventVehicleHitAndRun * this, CPed * pKnockedDownPed, CVehicle * pInflictor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventVehicleHitAndRun @ 0x54712c | CEventVehicleHitAndRun
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEventVehicleHitAndRun * | CEventVehicleHitAndRun
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CEventVehicleHitAndRun::CEventVehicleHitAndRun
          (CEventVehicleHitAndRun *this,CPed *pKnockedDownPed,CVehicle *pInflictor)

{
  CEventVehicleHitAndRun(this,pKnockedDownPed,pInflictor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ebfc` | **CALL** | `` | `(ram, 0x54712c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32ebfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pInflictor | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pKnockedDownPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInflictor | CVehicle * | 1 |
| this | CEventVehicleHitAndRun * | 1 |
| pKnockedDownPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ebf0 | — |
| stmt_0 | StmtNode | call | 0x32ebfc | 0 |
| expr_1 | ExprNode | None (ram, 0x54712c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ebfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ebfc | (ram, 0x54712c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x54712c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32ebfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ebf0\n0x32ebfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ebf0 | 0x32ebfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ebf0\n0x32ebff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ebf0 | 0x32ebff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInflictor | CVehicle * |
| parameter | this | CEventVehicleHitAndRun * |
| parameter | pKnockedDownPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54712c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventVehicleHitAndRun["CEventVehicleHitAndRun"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CEventVehicleHitAndRun
    CEventVehicleHitAndRun_callee["CEventVehicleHitAndRun"]
    CEventVehicleHitAndRun -->|"call"| CEventVehicleHitAndRun_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleKillPedWithCar` | `0x71c724` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventVehicleHitAndRun` | `CEventVehicleHitAndRun` | `0x54712c` | `0x32ebfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71ca78` | CTaskSimpleKillPedWithCar::ProcessPed | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CEventVehicleHitAndRun::CEventVehicleHitAndRun | CEventVehicleHitAndRun | DATA | Yes | Yes |

## Class Context: `CEventVehicleHitAndRun`

```mermaid
classDiagram
    class CEventVehicleHitAndRun {
        CEvent super_CEvent
        CPed * m_pKnockedDownPed
        CVehicle * m_pInflictor
        CEventVehicleHitAndRun()
        ~CEventVehicleHitAndRun()
        CEventVehicleHitAndRun()
        virtual ~CEventVehicleHitAndRun()
        virtual ~CEventVehicleHitAndRun()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d560`
