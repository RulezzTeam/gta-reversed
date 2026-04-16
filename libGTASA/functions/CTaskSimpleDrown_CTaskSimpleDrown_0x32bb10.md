# Function: `CTaskSimpleDrown`

> **Qualified Name:** `CTaskSimpleDrown::CTaskSimpleDrown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bb10` |
| **Signature** | `void CTaskSimpleDrown(CTaskSimpleDrown * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDrown` |
| **Class** | `CTaskSimpleDrown` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bb10` .. `0x32bb1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bb10
 * Qualified namespace: CTaskSimpleDrown
 * Class / struct (namespace): CTaskSimpleDrown
 * Signature: void CTaskSimpleDrown(CTaskSimpleDrown * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleDrown @ 0x6f0800 | CTaskSimpleDrown
 * TYPE: CTaskSimpleDrown * | CTaskSimpleDrown
 */

void __thiscall CTaskSimpleDrown::CTaskSimpleDrown(CTaskSimpleDrown *this)

{
  CTaskSimpleDrown(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bb1c` | **CALL** | `` | `(ram, 0x6f0800, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32bb1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleDrown * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bb10 | — |
| stmt_0 | StmtNode | call | 0x32bb1c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f0800, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bb1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bb1c | (ram, 0x6f0800, 8)((register, 0x4000, 8)) |  | (ram, 0x6f0800, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32bb1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb10\n0x32bb1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bb10 | 0x32bb1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb10\n0x32bb1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bb10 | 0x32bb1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDrown * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f0800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleDrown["CTaskSimpleDrown"]
    CTaskSimpleDrown_callee["CTaskSimpleDrown"]
    CTaskSimpleDrown -->|"call"| CTaskSimpleDrown_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleDrown` | `CTaskSimpleDrown` | `0x6f0800` | `0x32bb1c` | No | No |  |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskSimpleDrown::CTaskSimpleDrown | CTaskSimpleDrown | DATA | Yes | Yes |

## Class Context: `CTaskSimpleDrown`

```mermaid
classDiagram
    class CTaskSimpleDrown {
        CTaskSimpleDie super_CTaskSimpleDie
        bool m_bFirstTime
        CTaskSimpleDrown()
        CTaskSimpleDrown()
        virtual ~CTaskSimpleDrown()
        virtual ProcessPed()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9346e0`
