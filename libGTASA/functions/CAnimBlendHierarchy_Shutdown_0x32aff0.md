# Function: `Shutdown`

> **Qualified Name:** `CAnimBlendHierarchy::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32aff0` |
| **Signature** | `void Shutdown(CAnimBlendHierarchy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendHierarchy` |
| **Class** | `CAnimBlendHierarchy` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32aff0` .. `0x32afff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32aff0
 * Qualified namespace: CAnimBlendHierarchy
 * Class / struct (namespace): CAnimBlendHierarchy
 * Signature: void Shutdown(CAnimBlendHierarchy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Shutdown @ 0x562380 | CAnimBlendHierarchy
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

void __thiscall CAnimBlendHierarchy::Shutdown(CAnimBlendHierarchy *this)

{
  Shutdown(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32affc` | **CALL** | `` | `(ram, 0x562380, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32affc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32aff0 | — |
| stmt_0 | StmtNode | call | 0x32affc | 0 |
| expr_1 | ExprNode | None (ram, 0x562380, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32affc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32affc | (ram, 0x562380, 8)((register, 0x4000, 8)) |  | (ram, 0x562380, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32affc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aff0\n0x32affc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32aff0 | 0x32affc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aff0\n0x32afff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32aff0 | 0x32afff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x562380, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    RemoveAnimBlock_caller["RemoveAnimBlock"]
    RemoveAnimBlock_caller --> Shutdown
    RemoveLastAnimFile_caller["RemoveLastAnimFile"]
    RemoveLastAnimFile_caller --> Shutdown
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAnimBlock` | `CAnimManager` | `0x5687d4` |
| `RemoveLastAnimFile` | `CAnimManager` | `0x568710` |
| `Shutdown` | `CAnimManager` | `0x566668` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Shutdown` | `CAnimBlendHierarchy` | `0x562380` | `0x32affc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5666b8` | CAnimManager::Shutdown | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568770` | CAnimManager::RemoveLastAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56879c` | CAnimManager::RemoveLastAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56887c` | CAnimManager::RemoveAnimBlock | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAnimBlendHierarchy::Shutdown | CAnimBlendHierarchy | DATA | Yes | Yes |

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

