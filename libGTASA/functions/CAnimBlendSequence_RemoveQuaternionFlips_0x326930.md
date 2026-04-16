# Function: `RemoveQuaternionFlips`

> **Qualified Name:** `CAnimBlendSequence::RemoveQuaternionFlips`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326930` |
| **Signature** | `void RemoveQuaternionFlips(CAnimBlendSequence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendSequence` |
| **Class** | `CAnimBlendSequence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326930` .. `0x32693f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326930
 * Qualified namespace: CAnimBlendSequence
 * Class / struct (namespace): CAnimBlendSequence
 * Signature: void RemoveQuaternionFlips(CAnimBlendSequence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveQuaternionFlips @ 0x563f74 | CAnimBlendSequence
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 */

void __thiscall CAnimBlendSequence::RemoveQuaternionFlips(CAnimBlendSequence *this)

{
  RemoveQuaternionFlips(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32693c` | **CALL** | `` | `(ram, 0x563f74, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32693c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAnimBlendSequence * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326930 | — |
| stmt_0 | StmtNode | call | 0x32693c | 0 |
| expr_1 | ExprNode | None (ram, 0x563f74, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32693c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32693c | (ram, 0x563f74, 8)((register, 0x4000, 8)) |  | (ram, 0x563f74, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32693c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326930\n0x32693c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326930 | 0x32693c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326930\n0x32693f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326930 | 0x32693f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563f74, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveQuaternionFlips["RemoveQuaternionFlips"]
    Uncompress_caller["Uncompress"]
    Uncompress_caller --> RemoveQuaternionFlips
    RemoveQuaternionFlips_caller["RemoveQuaternionFlips"]
    RemoveQuaternionFlips_caller --> RemoveQuaternionFlips
    RemoveQuaternionFlips_callee["RemoveQuaternionFlips"]
    RemoveQuaternionFlips -->|"call"| RemoveQuaternionFlips_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Uncompress` | `CAnimBlendHierarchy` | `0x562798` |
| `RemoveQuaternionFlips` | `CAnimBlendHierarchy` | `0x5626a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveQuaternionFlips` | `CAnimBlendSequence` | `0x563f74` | `0x32693c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5626d8` | CAnimBlendHierarchy::RemoveQuaternionFlips | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5628c4` | CAnimBlendHierarchy::Uncompress | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAnimBlendSequence::RemoveQuaternionFlips | CAnimBlendSequence | DATA | Yes | Yes |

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

