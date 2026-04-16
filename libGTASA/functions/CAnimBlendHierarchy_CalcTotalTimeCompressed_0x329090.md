# Function: `CalcTotalTimeCompressed`

> **Qualified Name:** `CAnimBlendHierarchy::CalcTotalTimeCompressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329090` |
| **Signature** | `void CalcTotalTimeCompressed(CAnimBlendHierarchy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendHierarchy` |
| **Class** | `CAnimBlendHierarchy` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329090` .. `0x32909f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329090
 * Qualified namespace: CAnimBlendHierarchy
 * Class / struct (namespace): CAnimBlendHierarchy
 * Signature: void CalcTotalTimeCompressed(CAnimBlendHierarchy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcTotalTimeCompressed @ 0x56259c | CAnimBlendHierarchy
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

void __thiscall CAnimBlendHierarchy::CalcTotalTimeCompressed(CAnimBlendHierarchy *this)

{
  CalcTotalTimeCompressed(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32909c` | **CALL** | `` | `(ram, 0x56259c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32909c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAnimBlendHierarchy * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329090 | — |
| stmt_0 | StmtNode | call | 0x32909c | 0 |
| expr_1 | ExprNode | None (ram, 0x56259c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32909c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32909c | (ram, 0x56259c, 8)((register, 0x4000, 8)) |  | (ram, 0x56259c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32909c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329090\n0x32909c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329090 | 0x32909c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329090\n0x32909f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329090 | 0x32909f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56259c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalcTotalTimeCompressed["CalcTotalTimeCompressed"]
    UncompressAnimation_caller["UncompressAnimation"]
    UncompressAnimation_caller --> CalcTotalTimeCompressed
    CalcTotalTimeCompressed_callee["CalcTotalTimeCompressed"]
    CalcTotalTimeCompressed -->|"call"| CalcTotalTimeCompressed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UncompressAnimation` | `CAnimManager` | `0x566740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcTotalTimeCompressed` | `CAnimBlendHierarchy` | `0x56259c` | `0x32909c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x566778` | CAnimManager::UncompressAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAnimBlendHierarchy::CalcTotalTimeCompressed | CAnimBlendHierarchy | DATA | Yes | Yes |

## Class Context: `CAnimBlendHierarchy`

```mermaid
classDiagram
    class CAnimBlendHierarchy {
        uint32 m_hashKey
        CAnimBlendSequence * m_pSequences
        int16 m_NumSequences
        bool m_bIsCompressed
        bool m_bRunCompressed
        MoveMemory()
        RemoveQuaternionFlips()
        SetName()
        RemoveUncompressedData()
        ~CAnimBlendHierarchy()
    }
    note "No inheritance relations found"
```

