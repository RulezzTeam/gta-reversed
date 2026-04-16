# Function: `MoveMemory`

> **Qualified Name:** `CAnimBlendHierarchy::MoveMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a2c0` |
| **Signature** | `bool MoveMemory(CAnimBlendHierarchy * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAnimBlendHierarchy` |
| **Class** | `CAnimBlendHierarchy` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a2c0` .. `0x31a2cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a2c0
 * Qualified namespace: CAnimBlendHierarchy
 * Class / struct (namespace): CAnimBlendHierarchy
 * Signature: bool MoveMemory(CAnimBlendHierarchy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MoveMemory @ 0x562c28 | CAnimBlendHierarchy
 * TYPE: bool | bool
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

bool __thiscall CAnimBlendHierarchy::MoveMemory(CAnimBlendHierarchy *this)

{
  bool bVar1;
  
  bVar1 = MoveMemory(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a2cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x562c28, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a2cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31a2cc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendHierarchy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a2c0 | — |
| stmt_0 | StmtNode | call | 0x31a2cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x562c28, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a2cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a2cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a2cc | (register, 0x4000, 1) = (ram, 0x562c28, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x562c28, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a2cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31a2cc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a2c0\n0x31a2cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a2c0 | 0x31a2cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a2c0\n0x31a2cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a2c0 | 0x31a2cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x562c28, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MoveMemory["MoveMemory"]
    ProcessTidyUpMemory_caller["ProcessTidyUpMemory"]
    ProcessTidyUpMemory_caller --> MoveMemory
    MoveMemory_callee["MoveMemory"]
    MoveMemory -->|"call"| MoveMemory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessTidyUpMemory` | `CGame` | `0x5d6b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MoveMemory` | `CAnimBlendHierarchy` | `0x562c28` | `0x31a2cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6ca4` | CGame::ProcessTidyUpMemory | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAnimBlendHierarchy::MoveMemory | CAnimBlendHierarchy | DATA | Yes | Yes |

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

