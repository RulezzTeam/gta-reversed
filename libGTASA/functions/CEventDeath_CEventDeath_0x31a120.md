# Function: `CEventDeath`

> **Qualified Name:** `CEventDeath::CEventDeath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a120` |
| **Signature** | `void CEventDeath(CEventDeath * this, bool bHasDrowned)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDeath` |
| **Class** | `CEventDeath` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a120` .. `0x31a12f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a120
 * Qualified namespace: CEventDeath
 * Class / struct (namespace): CEventDeath
 * Signature: void CEventDeath(CEventDeath * this, bool bHasDrowned)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventDeath @ 0x54632c | CEventDeath
 * TYPE: CEventDeath * | CEventDeath
 * TYPE: bool | bool
 */

/* WARNING: Struct "CEventDeath": ignoring overlapping field "m_bHasDrowned" */

void __thiscall CEventDeath::CEventDeath(CEventDeath *this,bool bHasDrowned)

{
  CEventDeath(this,bHasDrowned);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a12c` | **CALL** | `` | `(ram, 0x54632c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31a12c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bHasDrowned | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDeath * | 1 |
| bHasDrowned | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a120 | — |
| stmt_0 | StmtNode | call | 0x31a12c | 0 |
| expr_1 | ExprNode | None (ram, 0x54632c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31a12c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a12c | (ram, 0x54632c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x54632c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31a12c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a120\n0x31a12c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a120 | 0x31a12c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a120\n0x31a12f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a120 | 0x31a12f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDeath * |
| parameter | bHasDrowned | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54632c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventDeath["CEventDeath"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CEventDeath
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CEventDeath
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CEventDeath
    CEventDeath_callee["CEventDeath"]
    CEventDeath -->|"call"| CEventDeath_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x71462c` |
| `ProcessPed` | `CTaskSimpleDrownInCar` | `0x6f0978` |
| `ProcessPed` | `CTaskSimpleDie` | `0x6effec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventDeath` | `CEventDeath` | `0x54632c` | `0x31a12c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f0090` | CTaskSimpleDie::ProcessPed | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f09f0` | CTaskSimpleDrownInCar::ProcessPed | CTaskSimpleDrownInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7146a0` | CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateNextSubTask | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CEventDeath::CEventDeath | CEventDeath | DATA | Yes | Yes |

## Class Context: `CEventDeath`

```mermaid
classDiagram
    class CEventDeath {
        CEvent super_CEvent
        bool m_bHasDrowned
        undefined ?
        undefined ?
        int m_iTimeOfDeath
        CEventDeath()
        CEventDeath()
        CEventDeath()
        virtual AffectsPed()
        virtual ~CEventDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d110`
