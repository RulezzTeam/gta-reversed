# Function: `~CTaskComplexSignalAtPed`

> **Qualified Name:** `CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d740` |
| **Signature** | `void ~CTaskComplexSignalAtPed(CTaskComplexSignalAtPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSignalAtPed` |
| **Class** | `CTaskComplexSignalAtPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d740` .. `0x31d74f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d740
 * Qualified namespace: CTaskComplexSignalAtPed
 * Class / struct (namespace): CTaskComplexSignalAtPed
 * Signature: void ~CTaskComplexSignalAtPed(CTaskComplexSignalAtPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexSignalAtPed @ 0x72e104 | CTaskComplexSignalAtPed
 * TYPE: CTaskComplexSignalAtPed * | CTaskComplexSignalAtPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed(CTaskComplexSignalAtPed *this)

{
  ~CTaskComplexSignalAtPed(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d74c` | **CALL** | `` | `(ram, 0x72e104, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d74c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexSignalAtPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d740 | — |
| stmt_0 | StmtNode | call | 0x31d74c | 0 |
| expr_1 | ExprNode | None (ram, 0x72e104, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d74c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d74c | (ram, 0x72e104, 8)((register, 0x4000, 8)) |  | (ram, 0x72e104, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d74c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d740\n0x31d74c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d740 | 0x31d74c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d740\n0x31d74f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d740 | 0x31d74f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSignalAtPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72e104, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexSignalAtPed["~CTaskComplexSignalAtPed"]
    ComputeHandSignalResponse_caller["ComputeHandSignalResponse"]
    ComputeHandSignalResponse_caller --> _CTaskComplexSignalAtPed
    _CTaskComplexSignalAtPed_callee["~CTaskComplexSignalAtPed"]
    _CTaskComplexSignalAtPed -->|"call"| _CTaskComplexSignalAtPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeHandSignalResponse` | `CGroupEventHandler` | `0x6b1550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexSignalAtPed` | `CTaskComplexSignalAtPed` | `0x72e104` | `0x31d74c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b15e0` | CGroupEventHandler::ComputeHandSignalResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed | CTaskComplexSignalAtPed | DATA | Yes | Yes |

## Class Context: `CTaskComplexSignalAtPed`

```mermaid
classDiagram
    class CTaskComplexSignalAtPed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        int32 m_initialPause
        bool8 m_playAnimAtEnd
        bool8 m_animsReferenced
        CTaskComplexSignalAtPed()
        ~CTaskComplexSignalAtPed()
        CTaskComplexSignalAtPed()
        virtual ~CTaskComplexSignalAtPed()
        virtual ~CTaskComplexSignalAtPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938b18`
