# Function: `CTaskSimpleDoHandSignal`

> **Qualified Name:** `CTaskSimpleDoHandSignal::CTaskSimpleDoHandSignal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3296d0` |
| **Signature** | `void CTaskSimpleDoHandSignal(CTaskSimpleDoHandSignal * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDoHandSignal` |
| **Class** | `CTaskSimpleDoHandSignal` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3296d0` .. `0x3296df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3296d0
 * Qualified namespace: CTaskSimpleDoHandSignal
 * Class / struct (namespace): CTaskSimpleDoHandSignal
 * Signature: void CTaskSimpleDoHandSignal(CTaskSimpleDoHandSignal * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleDoHandSignal @ 0x72defc | CTaskSimpleDoHandSignal
 * TYPE: CTaskSimpleDoHandSignal * | CTaskSimpleDoHandSignal
 */

void __thiscall CTaskSimpleDoHandSignal::CTaskSimpleDoHandSignal(CTaskSimpleDoHandSignal *this)

{
  CTaskSimpleDoHandSignal(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3296dc` | **CALL** | `` | `(ram, 0x72defc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3296dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleDoHandSignal * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3296d0 | — |
| stmt_0 | StmtNode | call | 0x3296dc | 0 |
| expr_1 | ExprNode | None (ram, 0x72defc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3296dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3296dc | (ram, 0x72defc, 8)((register, 0x4000, 8)) |  | (ram, 0x72defc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3296dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3296d0\n0x3296dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3296d0 | 0x3296dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3296d0\n0x3296df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3296d0 | 0x3296df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDoHandSignal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72defc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleDoHandSignal["CTaskSimpleDoHandSignal"]
    GetPartnerSequence_caller["GetPartnerSequence"]
    GetPartnerSequence_caller --> CTaskSimpleDoHandSignal
    CTaskSimpleDoHandSignal_callee["CTaskSimpleDoHandSignal"]
    CTaskSimpleDoHandSignal -->|"call"| CTaskSimpleDoHandSignal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPartnerSequence` | `CTaskComplexPartnerGreet` | `0x750120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleDoHandSignal` | `CTaskSimpleDoHandSignal` | `0x72defc` | `0x3296dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x75030c` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750470` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskSimpleDoHandSignal::CTaskSimpleDoHandSignal | CTaskSimpleDoHandSignal | DATA | Yes | Yes |

## Class Context: `CTaskSimpleDoHandSignal`

```mermaid
classDiagram
    class CTaskSimpleDoHandSignal {
        CTaskSimple super_CTaskSimple
        bool8 m_initialised
        CTaskSimpleDoHandSignal()
        CTaskSimpleDoHandSignal()
        virtual ~CTaskSimpleDoHandSignal()
        virtual ~CTaskSimpleDoHandSignal()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938ab0`
