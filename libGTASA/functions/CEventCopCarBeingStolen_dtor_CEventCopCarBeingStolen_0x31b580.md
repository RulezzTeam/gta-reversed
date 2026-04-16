# Function: `~CEventCopCarBeingStolen`

> **Qualified Name:** `CEventCopCarBeingStolen::~CEventCopCarBeingStolen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b580` |
| **Signature** | `void ~CEventCopCarBeingStolen(CEventCopCarBeingStolen * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventCopCarBeingStolen` |
| **Class** | `CEventCopCarBeingStolen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b580` .. `0x31b58f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b580
 * Qualified namespace: CEventCopCarBeingStolen
 * Class / struct (namespace): CEventCopCarBeingStolen
 * Signature: void ~CEventCopCarBeingStolen(CEventCopCarBeingStolen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventCopCarBeingStolen @ 0x54abe0 | CEventCopCarBeingStolen
 * TYPE: CEventCopCarBeingStolen * | CEventCopCarBeingStolen
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventCopCarBeingStolen::~CEventCopCarBeingStolen(CEventCopCarBeingStolen *this)

{
  ~CEventCopCarBeingStolen(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b58c` | **CALL** | `` | `(ram, 0x54abe0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b58c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventCopCarBeingStolen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b580 | — |
| stmt_0 | StmtNode | call | 0x31b58c | 0 |
| expr_1 | ExprNode | None (ram, 0x54abe0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b58c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b58c | (ram, 0x54abe0, 8)((register, 0x4000, 8)) |  | (ram, 0x54abe0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b58c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b580\n0x31b58c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b580 | 0x31b58c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b580\n0x31b58f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b580 | 0x31b58f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventCopCarBeingStolen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54abe0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventCopCarBeingStolen["~CEventCopCarBeingStolen"]
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> _CEventCopCarBeingStolen
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> _CEventCopCarBeingStolen
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> _CEventCopCarBeingStolen
    _CEventCopCarBeingStolen_callee["~CEventCopCarBeingStolen"]
    _CEventCopCarBeingStolen -->|"call"| _CEventCopCarBeingStolen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00705028` | `—` | `0x705028` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventCopCarBeingStolen` | `CEventCopCarBeingStolen` | `0x54abe0` | `0x31b58c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70505c` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe4a8` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711610` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CEventCopCarBeingStolen::~CEventCopCarBeingStolen | CEventCopCarBeingStolen | DATA | Yes | Yes |

## Class Context: `CEventCopCarBeingStolen`

```mermaid
classDiagram
    class CEventCopCarBeingStolen {
        CEvent super_CEvent
        CPed * m_pCriminal
        CVehicle * m_pTargetVehicle
        ~CEventCopCarBeingStolen()
        CEventCopCarBeingStolen()
        CEventCopCarBeingStolen()
        virtual ~CEventCopCarBeingStolen()
        virtual ~CEventCopCarBeingStolen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e218`
