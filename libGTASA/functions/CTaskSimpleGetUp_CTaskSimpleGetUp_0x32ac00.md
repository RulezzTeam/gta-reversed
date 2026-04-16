# Function: `CTaskSimpleGetUp`

> **Qualified Name:** `CTaskSimpleGetUp::CTaskSimpleGetUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ac00` |
| **Signature** | `void CTaskSimpleGetUp(CTaskSimpleGetUp * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGetUp` |
| **Class** | `CTaskSimpleGetUp` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ac00` .. `0x32ac0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ac00
 * Qualified namespace: CTaskSimpleGetUp
 * Class / struct (namespace): CTaskSimpleGetUp
 * Signature: void CTaskSimpleGetUp(CTaskSimpleGetUp * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleGetUp @ 0x7438ac | CTaskSimpleGetUp
 * TYPE: CTaskSimpleGetUp * | CTaskSimpleGetUp
 */

void __thiscall CTaskSimpleGetUp::CTaskSimpleGetUp(CTaskSimpleGetUp *this)

{
  CTaskSimpleGetUp(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ac0c` | **CALL** | `` | `(ram, 0x7438ac, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ac0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleGetUp * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ac00 | — |
| stmt_0 | StmtNode | call | 0x32ac0c | 0 |
| expr_1 | ExprNode | None (ram, 0x7438ac, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ac0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ac0c | (ram, 0x7438ac, 8)((register, 0x4000, 8)) |  | (ram, 0x7438ac, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ac0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ac00\n0x32ac0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ac00 | 0x32ac0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ac00\n0x32ac0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ac00 | 0x32ac0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGetUp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7438ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleGetUp["CTaskSimpleGetUp"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleGetUp
    CTaskSimpleGetUp_callee["CTaskSimpleGetUp"]
    CTaskSimpleGetUp -->|"call"| CTaskSimpleGetUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71be5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleGetUp` | `CTaskSimpleGetUp` | `0x7438ac` | `0x32ac0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71be94` | CTaskComplexEvasiveDiveAndGetUp::CreateSubTask | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskSimpleGetUp::CTaskSimpleGetUp | CTaskSimpleGetUp | DATA | Yes | Yes |

## Class Context: `CTaskSimpleGetUp`

```mermaid
classDiagram
    class CTaskSimpleGetUp {
        CTaskSimple super_CTaskSimple
        bool m_bHasPedGotUp
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleGetUp()
        CTaskSimpleGetUp()
        virtual ~CTaskSimpleGetUp()
        virtual ~CTaskSimpleGetUp()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a170`
