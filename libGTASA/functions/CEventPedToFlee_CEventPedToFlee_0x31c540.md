# Function: `CEventPedToFlee`

> **Qualified Name:** `CEventPedToFlee::CEventPedToFlee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c540` |
| **Signature** | `void CEventPedToFlee(CEventPedToFlee * this, CPed * pPedToFlee)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPedToFlee` |
| **Class** | `CEventPedToFlee` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c540` .. `0x31c54f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c540
 * Qualified namespace: CEventPedToFlee
 * Class / struct (namespace): CEventPedToFlee
 * Signature: void CEventPedToFlee(CEventPedToFlee * this, CPed * pPedToFlee)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventPedToFlee @ 0x547a24 | CEventPedToFlee
 * TYPE: CEventPedToFlee * | CEventPedToFlee
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventPedToFlee::CEventPedToFlee(CEventPedToFlee *this,CPed *pPedToFlee)

{
  CEventPedToFlee(this,pPedToFlee);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c54c` | **CALL** | `` | `(ram, 0x547a24, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31c54c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPedToFlee | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPedToFlee * | 1 |
| pPedToFlee | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c540 | — |
| stmt_0 | StmtNode | call | 0x31c54c | 0 |
| expr_1 | ExprNode | None (ram, 0x547a24, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c54c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c54c | (ram, 0x547a24, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x547a24, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31c54c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c540\n0x31c54c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c540 | 0x31c54c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c540\n0x31c54f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c540 | 0x31c54f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPedToFlee * |
| parameter | pPedToFlee | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x547a24, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventPedToFlee["CEventPedToFlee"]
    LookForCriminals_caller["LookForCriminals"]
    LookForCriminals_caller --> CEventPedToFlee
    CEventPedToFlee_callee["CEventPedToFlee"]
    CEventPedToFlee -->|"call"| CEventPedToFlee_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LookForCriminals` | `CTaskComplexWanderCop` | `0x73a8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventPedToFlee` | `CEventPedToFlee` | `0x547a24` | `0x31c54c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73aa58` | CTaskComplexWanderCop::LookForCriminals | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CEventPedToFlee::CEventPedToFlee | CEventPedToFlee | DATA | Yes | Yes |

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
