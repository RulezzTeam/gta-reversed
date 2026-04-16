# Function: `~CEventPedToFlee`

> **Qualified Name:** `CEventPedToFlee::~CEventPedToFlee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325230` |
| **Signature** | `void ~CEventPedToFlee(CEventPedToFlee * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPedToFlee` |
| **Class** | `CEventPedToFlee` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325230` .. `0x32523f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325230
 * Qualified namespace: CEventPedToFlee
 * Class / struct (namespace): CEventPedToFlee
 * Signature: void ~CEventPedToFlee(CEventPedToFlee * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventPedToFlee @ 0x547a58 | CEventPedToFlee
 * TYPE: CEventPedToFlee * | CEventPedToFlee
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventPedToFlee::~CEventPedToFlee(CEventPedToFlee *this)

{
  ~CEventPedToFlee(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32523c` | **CALL** | `` | `(ram, 0x547a58, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32523c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventPedToFlee * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325230 | — |
| stmt_0 | StmtNode | call | 0x32523c | 0 |
| expr_1 | ExprNode | None (ram, 0x547a58, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32523c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32523c | (ram, 0x547a58, 8)((register, 0x4000, 8)) |  | (ram, 0x547a58, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32523c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325230\n0x32523c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325230 | 0x32523c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325230\n0x32523f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325230 | 0x32523f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPedToFlee * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x547a58, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventPedToFlee["~CEventPedToFlee"]
    LookForCriminals_caller["LookForCriminals"]
    LookForCriminals_caller --> _CEventPedToFlee
    _CEventPedToFlee_callee["~CEventPedToFlee"]
    _CEventPedToFlee -->|"call"| _CEventPedToFlee_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LookForCriminals` | `CTaskComplexWanderCop` | `0x73a8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventPedToFlee` | `CEventPedToFlee` | `0x547a58` | `0x32523c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73aa90` | CTaskComplexWanderCop::LookForCriminals | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CEventPedToFlee::~CEventPedToFlee | CEventPedToFlee | DATA | Yes | Yes |

## Class Context: `CEventPedToFlee`

```mermaid
classDiagram
    class CEventPedToFlee {
        CEvent super_CEvent
        CPed * m_pPedToFlee
        CEventPedToFlee()
        ~CEventPedToFlee()
        CEventPedToFlee()
        virtual ~CEventPedToFlee()
        virtual ~CEventPedToFlee()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d998`
