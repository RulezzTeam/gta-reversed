# Function: `CTaskSimpleSitDown`

> **Qualified Name:** `CTaskSimpleSitDown::CTaskSimpleSitDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cd10` |
| **Signature** | `void CTaskSimpleSitDown(CTaskSimpleSitDown * this, bool8 sitOnStep)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSitDown` |
| **Class** | `CTaskSimpleSitDown` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cd10` .. `0x32cd1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cd10
 * Qualified namespace: CTaskSimpleSitDown
 * Class / struct (namespace): CTaskSimpleSitDown
 * Signature: void CTaskSimpleSitDown(CTaskSimpleSitDown * this, bool8 sitOnStep)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleSitDown @ 0x6f1778 | CTaskSimpleSitDown
 * TYPE: CTaskSimpleSitDown * | CTaskSimpleSitDown
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void __thiscall CTaskSimpleSitDown::CTaskSimpleSitDown(CTaskSimpleSitDown *this,bool8 sitOnStep)

{
  CTaskSimpleSitDown(this,sitOnStep);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cd1c` | **CALL** | `` | `(ram, 0x6f1778, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32cd1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| sitOnStep | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSitDown * | 1 |
| sitOnStep | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cd10 | — |
| stmt_0 | StmtNode | call | 0x32cd1c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f1778, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32cd1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cd1c | (ram, 0x6f1778, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x6f1778, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32cd1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cd10\n0x32cd1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cd10 | 0x32cd1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cd10\n0x32cd1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cd10 | 0x32cd1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSitDown * |
| parameter | sitOnStep | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f1778, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleSitDown["CTaskSimpleSitDown"]
    CTaskSimpleSitDown_callee["CTaskSimpleSitDown"]
    CTaskSimpleSitDown -->|"call"| CTaskSimpleSitDown_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleSitDown` | `CTaskSimpleSitDown` | `0x6f1778` | `0x32cd1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x677dc8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskSimpleSitDown::CTaskSimpleSitDown | CTaskSimpleSitDown | DATA | Yes | Yes |

## Class Context: `CTaskSimpleSitDown`

```mermaid
classDiagram
    class CTaskSimpleSitDown {
        CTaskSimple super_CTaskSimple
        bool8 m_sitOnStep
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleSitDown()
        CTaskSimpleSitDown()
        virtual ~CTaskSimpleSitDown()
        virtual ~CTaskSimpleSitDown()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9348f8`
