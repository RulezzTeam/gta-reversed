# Function: `~CTaskComplexStareAtPed`

> **Qualified Name:** `CTaskComplexStareAtPed::~CTaskComplexStareAtPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3222c0` |
| **Signature** | `void ~CTaskComplexStareAtPed(CTaskComplexStareAtPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexStareAtPed` |
| **Class** | `CTaskComplexStareAtPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3222c0` .. `0x3222cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3222c0
 * Qualified namespace: CTaskComplexStareAtPed
 * Class / struct (namespace): CTaskComplexStareAtPed
 * Signature: void ~CTaskComplexStareAtPed(CTaskComplexStareAtPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexStareAtPed @ 0x72d8b8 | CTaskComplexStareAtPed
 * TYPE: CTaskComplexStareAtPed * | CTaskComplexStareAtPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTaskComplexStareAtPed::~CTaskComplexStareAtPed(CTaskComplexStareAtPed *this)

{
  ~CTaskComplexStareAtPed(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3222cc` | **CALL** | `` | `(ram, 0x72d8b8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3222cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexStareAtPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3222c0 | — |
| stmt_0 | StmtNode | call | 0x3222cc | 0 |
| expr_1 | ExprNode | None (ram, 0x72d8b8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3222cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3222cc | (ram, 0x72d8b8, 8)((register, 0x4000, 8)) |  | (ram, 0x72d8b8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3222cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3222c0\n0x3222cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3222c0 | 0x3222cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3222c0\n0x3222cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3222c0 | 0x3222cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexStareAtPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72d8b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexStareAtPed["~CTaskComplexStareAtPed"]
    ComputeStareResponse_caller["ComputeStareResponse"]
    ComputeStareResponse_caller --> _CTaskComplexStareAtPed
    _CTaskComplexStareAtPed_callee["~CTaskComplexStareAtPed"]
    _CTaskComplexStareAtPed -->|"call"| _CTaskComplexStareAtPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeStareResponse` | `CGroupEventHandler` | `0x6b0ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexStareAtPed` | `CTaskComplexStareAtPed` | `0x72d8b8` | `0x3222cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b0bf0` | CGroupEventHandler::ComputeStareResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskComplexStareAtPed::~CTaskComplexStareAtPed | CTaskComplexStareAtPed | DATA | Yes | Yes |

## Class Context: `CTaskComplexStareAtPed`

```mermaid
classDiagram
    class CTaskComplexStareAtPed {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CPed * m_pPed
        int32 m_timeout
        CTaskTimer m_timer
        CTaskComplexStareAtPed()
        ~CTaskComplexStareAtPed()
        CTaskComplexStareAtPed()
        virtual ~CTaskComplexStareAtPed()
        virtual ~CTaskComplexStareAtPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938a38`
