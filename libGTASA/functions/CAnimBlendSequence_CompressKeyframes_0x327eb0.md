# Function: `CompressKeyframes`

> **Qualified Name:** `CAnimBlendSequence::CompressKeyframes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327eb0` |
| **Signature** | `void CompressKeyframes(CAnimBlendSequence * this, uint8 * pDataBlock)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendSequence` |
| **Class** | `CAnimBlendSequence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327eb0` .. `0x327ebf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327eb0
 * Qualified namespace: CAnimBlendSequence
 * Class / struct (namespace): CAnimBlendSequence
 * Signature: void CompressKeyframes(CAnimBlendSequence * this, uint8 * pDataBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CompressKeyframes @ 0x564260 | CAnimBlendSequence
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: uint8 * | uint8
 */

void __thiscall CAnimBlendSequence::CompressKeyframes(CAnimBlendSequence *this,uint8 *pDataBlock)

{
  CompressKeyframes(this,pDataBlock);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327ebc` | **CALL** | `` | `(ram, 0x564260, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x327ebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pDataBlock | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendSequence * | 1 |
| pDataBlock | uint8 * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327eb0 | — |
| stmt_0 | StmtNode | call | 0x327ebc | 0 |
| expr_1 | ExprNode | None (ram, 0x564260, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327ebc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327ebc | (ram, 0x564260, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x564260, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x327ebc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327eb0\n0x327ebc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327eb0 | 0x327ebc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327eb0\n0x327ebf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327eb0 | 0x327ebf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendSequence * |
| parameter | pDataBlock | uint8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x564260, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CompressKeyframes["CompressKeyframes"]
    CompressKeyframes_caller["CompressKeyframes"]
    CompressKeyframes_caller --> CompressKeyframes
    CompressKeyframes_callee["CompressKeyframes"]
    CompressKeyframes -->|"call"| CompressKeyframes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CompressKeyframes` | `CAnimBlendHierarchy` | `0x5629e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CompressKeyframes` | `CAnimBlendSequence` | `0x564260` | `0x327ebc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x562a80` | CAnimBlendHierarchy::CompressKeyframes | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562ab4` | CAnimBlendHierarchy::CompressKeyframes | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAnimBlendSequence::CompressKeyframes | CAnimBlendSequence | DATA | Yes | Yes |

## Class Context: `CAnimBlendSequence`

```mermaid
classDiagram
    class CAnimBlendSequence {
        anon_union_4_2_a9296811_for_CAnimBlendSequence_0 field_0
        uint16 m_bitsFlag
        int16 m_iNumKeyFrames
        uint8 * m_pKeyFrames
        SetBoneTag()
        SetNumFrames()
        ~CAnimBlendSequence()
        RemoveQuaternionFlips()
        CompressKeyframes()
    }
    note "No inheritance relations found"
```

