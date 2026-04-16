# Function: `~CEventVehicleHitAndRun`

> **Qualified Name:** `CEventVehicleHitAndRun::~CEventVehicleHitAndRun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3305d0` |
| **Signature** | `void ~CEventVehicleHitAndRun(CEventVehicleHitAndRun * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleHitAndRun` |
| **Class** | `CEventVehicleHitAndRun` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3305d0` .. `0x3305df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3305d0
 * Qualified namespace: CEventVehicleHitAndRun
 * Class / struct (namespace): CEventVehicleHitAndRun
 * Signature: void ~CEventVehicleHitAndRun(CEventVehicleHitAndRun * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventVehicleHitAndRun @ 0x547180 | CEventVehicleHitAndRun
 * TYPE: CEventVehicleHitAndRun * | CEventVehicleHitAndRun
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventVehicleHitAndRun::~CEventVehicleHitAndRun(CEventVehicleHitAndRun *this)

{
  ~CEventVehicleHitAndRun(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3305dc` | **CALL** | `` | `(ram, 0x547180, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3305dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventVehicleHitAndRun * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3305d0 | — |
| stmt_0 | StmtNode | call | 0x3305dc | 0 |
| expr_1 | ExprNode | None (ram, 0x547180, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3305dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3305dc | (ram, 0x547180, 8)((register, 0x4000, 8)) |  | (ram, 0x547180, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3305dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3305d0\n0x3305dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3305d0 | 0x3305dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3305d0\n0x3305df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3305d0 | 0x3305df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleHitAndRun * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x547180, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventVehicleHitAndRun["~CEventVehicleHitAndRun"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> _CEventVehicleHitAndRun
    _CEventVehicleHitAndRun_callee["~CEventVehicleHitAndRun"]
    _CEventVehicleHitAndRun -->|"call"| _CEventVehicleHitAndRun_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleKillPedWithCar` | `0x71c724` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventVehicleHitAndRun` | `CEventVehicleHitAndRun` | `0x547180` | `0x3305dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71cbec` | CTaskSimpleKillPedWithCar::ProcessPed | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CEventVehicleHitAndRun::~CEventVehicleHitAndRun | CEventVehicleHitAndRun | DATA | Yes | Yes |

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
