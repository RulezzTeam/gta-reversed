# Function: `MoveMemory`

> **Qualified Name:** `CAnimBlendSequence::MoveMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b5a0` |
| **Signature** | `bool MoveMemory(CAnimBlendSequence * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAnimBlendSequence` |
| **Class** | `CAnimBlendSequence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b5a0` .. `0x32b5af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b5a0
 * Qualified namespace: CAnimBlendSequence
 * Class / struct (namespace): CAnimBlendSequence
 * Signature: bool MoveMemory(CAnimBlendSequence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MoveMemory @ 0x564428 | CAnimBlendSequence
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: bool | bool
 */

bool __thiscall CAnimBlendSequence::MoveMemory(CAnimBlendSequence *this)

{
  bool bVar1;
  
  bVar1 = MoveMemory(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b5ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x564428, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b5ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32b5ac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendSequence * | 1 |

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
| block_0 | BlockNode | B0 | 0x32b5a0 | — |
| stmt_0 | StmtNode | call | 0x32b5ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x564428, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b5ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b5ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b5ac | (register, 0x4000, 1) = (ram, 0x564428, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x564428, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b5ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32b5ac | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b5a0\n0x32b5ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b5a0 | 0x32b5ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b5a0\n0x32b5af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b5a0 | 0x32b5af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x564428, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MoveMemory["MoveMemory"]
    MoveMemory_caller["MoveMemory"]
    MoveMemory_caller --> MoveMemory
    MoveMemory_callee["MoveMemory"]
    MoveMemory -->|"call"| MoveMemory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MoveMemory` | `CAnimBlendHierarchy` | `0x562c28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MoveMemory` | `CAnimBlendSequence` | `0x564428` | `0x32b5ac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x562c58` | CAnimBlendHierarchy::MoveMemory | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562c7c` | CAnimBlendHierarchy::MoveMemory | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAnimBlendSequence::MoveMemory | CAnimBlendSequence | DATA | Yes | Yes |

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

