# Function: `CTaskSimpleTurn180`

> **Qualified Name:** `CTaskSimpleTurn180::CTaskSimpleTurn180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323a90` |
| **Signature** | `void CTaskSimpleTurn180(CTaskSimpleTurn180 * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleTurn180` |
| **Class** | `CTaskSimpleTurn180` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323a90` .. `0x323a9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323a90
 * Qualified namespace: CTaskSimpleTurn180
 * Class / struct (namespace): CTaskSimpleTurn180
 * Signature: void CTaskSimpleTurn180(CTaskSimpleTurn180 * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleTurn180 @ 0x6f2b70 | CTaskSimpleTurn180
 * TYPE: CTaskSimpleTurn180 * | CTaskSimpleTurn180
 */

void __thiscall CTaskSimpleTurn180::CTaskSimpleTurn180(CTaskSimpleTurn180 *this)

{
  CTaskSimpleTurn180(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323a9c` | **CALL** | `` | `(ram, 0x6f2b70, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x323a9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleTurn180 * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323a90 | — |
| stmt_0 | StmtNode | call | 0x323a9c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f2b70, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323a9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323a9c | (ram, 0x6f2b70, 8)((register, 0x4000, 8)) |  | (ram, 0x6f2b70, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x323a9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323a90\n0x323a9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323a90 | 0x323a9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323a90\n0x323a9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323a90 | 0x323a9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleTurn180 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f2b70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleTurn180["CTaskSimpleTurn180"]
    CTaskSimpleTurn180_callee["CTaskSimpleTurn180"]
    CTaskSimpleTurn180 -->|"call"| CTaskSimpleTurn180_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleTurn180` | `CTaskSimpleTurn180` | `0x6f2b70` | `0x323a9c` | No | No |  |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskSimpleTurn180::CTaskSimpleTurn180 | CTaskSimpleTurn180 | DATA | Yes | Yes |

## Class Context: `CTaskSimpleTurn180`

```mermaid
classDiagram
    class CTaskSimpleTurn180 {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleTurn180()
        CTaskSimpleTurn180()
        virtual ~CTaskSimpleTurn180()
        virtual ~CTaskSimpleTurn180()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934c10`
