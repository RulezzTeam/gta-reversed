# Function: `~CEventSeenPanickedPed`

> **Qualified Name:** `CEventSeenPanickedPed::~CEventSeenPanickedPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dd40` |
| **Signature** | `void ~CEventSeenPanickedPed(CEventSeenPanickedPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventSeenPanickedPed` |
| **Class** | `CEventSeenPanickedPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dd40` .. `0x32dd4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dd40
 * Qualified namespace: CEventSeenPanickedPed
 * Class / struct (namespace): CEventSeenPanickedPed
 * Signature: void ~CEventSeenPanickedPed(CEventSeenPanickedPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventSeenPanickedPed @ 0x54b980 | CEventSeenPanickedPed
 * TYPE: CEventSeenPanickedPed * | CEventSeenPanickedPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventSeenPanickedPed::~CEventSeenPanickedPed(CEventSeenPanickedPed *this)

{
  ~CEventSeenPanickedPed(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dd4c` | **CALL** | `` | `(ram, 0x54b980, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32dd4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventSeenPanickedPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dd40 | — |
| stmt_0 | StmtNode | call | 0x32dd4c | 0 |
| expr_1 | ExprNode | None (ram, 0x54b980, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32dd4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dd4c | (ram, 0x54b980, 8)((register, 0x4000, 8)) |  | (ram, 0x54b980, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32dd4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dd40\n0x32dd4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dd40 | 0x32dd4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dd40\n0x32dd4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dd40 | 0x32dd4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventSeenPanickedPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54b980, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventSeenPanickedPed["~CEventSeenPanickedPed"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> _CEventSeenPanickedPed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> _CEventSeenPanickedPed
    _CEventSeenPanickedPed_callee["~CEventSeenPanickedPed"]
    _CEventSeenPanickedPed -->|"call"| _CEventSeenPanickedPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexSmartFleeEntity` | `0x726d08` |
| `ControlSubTask` | `CTaskComplexFleeEntity` | `0x725f34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventSeenPanickedPed` | `CEventSeenPanickedPed` | `0x54b980` | `0x32dd4c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7260dc` | CTaskComplexFleeEntity::ControlSubTask | CTaskComplexFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726ec4` | CTaskComplexSmartFleeEntity::ControlSubTask | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CEventSeenPanickedPed::~CEventSeenPanickedPed | CEventSeenPanickedPed | DATA | Yes | Yes |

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
