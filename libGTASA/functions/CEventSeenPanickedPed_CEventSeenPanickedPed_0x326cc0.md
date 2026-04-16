# Function: `CEventSeenPanickedPed`

> **Qualified Name:** `CEventSeenPanickedPed::CEventSeenPanickedPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326cc0` |
| **Signature** | `void CEventSeenPanickedPed(CEventSeenPanickedPed * this, CPed * pPanickedPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventSeenPanickedPed` |
| **Class** | `CEventSeenPanickedPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326cc0` .. `0x326ccf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326cc0
 * Qualified namespace: CEventSeenPanickedPed
 * Class / struct (namespace): CEventSeenPanickedPed
 * Signature: void CEventSeenPanickedPed(CEventSeenPanickedPed * this, CPed * pPanickedPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventSeenPanickedPed @ 0x54b944 | CEventSeenPanickedPed
 * TYPE: CPed * | CPed
 * TYPE: CEventSeenPanickedPed * | CEventSeenPanickedPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CEventSeenPanickedPed::CEventSeenPanickedPed(CEventSeenPanickedPed *this,CPed *pPanickedPed)

{
  CEventSeenPanickedPed(this,pPanickedPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326ccc` | **CALL** | `` | `(ram, 0x54b944, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x326ccc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPanickedPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPanickedPed | CPed * | 1 |
| this | CEventSeenPanickedPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326cc0 | — |
| stmt_0 | StmtNode | call | 0x326ccc | 0 |
| expr_1 | ExprNode | None (ram, 0x54b944, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326ccc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326ccc | (ram, 0x54b944, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x54b944, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x326ccc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326cc0\n0x326ccc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326cc0 | 0x326ccc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326cc0\n0x326ccf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326cc0 | 0x326ccf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPanickedPed | CPed * |
| parameter | this | CEventSeenPanickedPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54b944, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventSeenPanickedPed["CEventSeenPanickedPed"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CEventSeenPanickedPed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CEventSeenPanickedPed
    CEventSeenPanickedPed_callee["CEventSeenPanickedPed"]
    CEventSeenPanickedPed -->|"call"| CEventSeenPanickedPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexSmartFleeEntity` | `0x726d08` |
| `ControlSubTask` | `CTaskComplexFleeEntity` | `0x725f34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventSeenPanickedPed` | `CEventSeenPanickedPed` | `0x54b944` | `0x326ccc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7260c4` | CTaskComplexFleeEntity::ControlSubTask | CTaskComplexFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726eac` | CTaskComplexSmartFleeEntity::ControlSubTask | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CEventSeenPanickedPed::CEventSeenPanickedPed | CEventSeenPanickedPed | DATA | Yes | Yes |

## Class Context: `CEventSeenPanickedPed`

```mermaid
classDiagram
    class CEventSeenPanickedPed {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pPanickedPed
        CEventSeenPanickedPed()
        ~CEventSeenPanickedPed()
        CEventSeenPanickedPed()
        virtual ~CEventSeenPanickedPed()
        virtual ~CEventSeenPanickedPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e708`
