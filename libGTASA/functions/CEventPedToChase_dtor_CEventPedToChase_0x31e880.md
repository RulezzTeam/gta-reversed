# Function: `~CEventPedToChase`

> **Qualified Name:** `CEventPedToChase::~CEventPedToChase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e880` |
| **Signature** | `void ~CEventPedToChase(CEventPedToChase * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPedToChase` |
| **Class** | `CEventPedToChase` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e880` .. `0x31e88f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e880
 * Qualified namespace: CEventPedToChase
 * Class / struct (namespace): CEventPedToChase
 * Signature: void ~CEventPedToChase(CEventPedToChase * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventPedToChase @ 0x54796c | CEventPedToChase
 * TYPE: CEventPedToChase * | CEventPedToChase
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventPedToChase::~CEventPedToChase(CEventPedToChase *this)

{
  ~CEventPedToChase(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e88c` | **CALL** | `` | `(ram, 0x54796c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e88c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventPedToChase * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e880 | — |
| stmt_0 | StmtNode | call | 0x31e88c | 0 |
| expr_1 | ExprNode | None (ram, 0x54796c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e88c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e88c | (ram, 0x54796c, 8)((register, 0x4000, 8)) |  | (ram, 0x54796c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e88c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e880\n0x31e88c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e880 | 0x31e88c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e880\n0x31e88f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e880 | 0x31e88f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPedToChase * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54796c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventPedToChase["~CEventPedToChase"]
    LookForCriminals_caller["LookForCriminals"]
    LookForCriminals_caller --> _CEventPedToChase
    _CEventPedToChase_callee["~CEventPedToChase"]
    _CEventPedToChase -->|"call"| _CEventPedToChase_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LookForCriminals` | `CTaskComplexWanderCop` | `0x73a8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventPedToChase` | `CEventPedToChase` | `0x54796c` | `0x31e88c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73aa98` | CTaskComplexWanderCop::LookForCriminals | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CEventPedToChase::~CEventPedToChase | CEventPedToChase | DATA | Yes | Yes |

## Class Context: `CEventPedToChase`

```mermaid
classDiagram
    class CEventPedToChase {
        CEvent super_CEvent
        CPed * m_pPedToChase
        CEventPedToChase()
        ~CEventPedToChase()
        CEventPedToChase()
        virtual ~CEventPedToChase()
        virtual ~CEventPedToChase()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d900`
