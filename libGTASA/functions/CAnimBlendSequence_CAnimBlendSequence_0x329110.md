# Function: `CAnimBlendSequence`

> **Qualified Name:** `CAnimBlendSequence::CAnimBlendSequence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329110` |
| **Signature** | `void CAnimBlendSequence(CAnimBlendSequence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendSequence` |
| **Class** | `CAnimBlendSequence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329110` .. `0x32911f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329110
 * Qualified namespace: CAnimBlendSequence
 * Class / struct (namespace): CAnimBlendSequence
 * Signature: void CAnimBlendSequence(CAnimBlendSequence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAnimBlendSequence @ 0x563e30 | CAnimBlendSequence
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 */

void __thiscall CAnimBlendSequence::CAnimBlendSequence(CAnimBlendSequence *this)

{
  CAnimBlendSequence(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32911c` | **CALL** | `` | `(ram, 0x563e30, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32911c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x329110 | — |
| stmt_0 | StmtNode | call | 0x32911c | 0 |
| expr_1 | ExprNode | None (ram, 0x563e30, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32911c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32911c | (ram, 0x563e30, 8)((register, 0x4000, 8)) |  | (ram, 0x563e30, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32911c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329110\n0x32911c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329110 | 0x32911c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329110\n0x32911f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329110 | 0x32911f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563e30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAnimBlendSequence["CAnimBlendSequence"]
    FUN_0056800c_caller["FUN_0056800c"]
    FUN_0056800c_caller --> CAnimBlendSequence
    LoadAnimFile_caller["LoadAnimFile"]
    LoadAnimFile_caller --> CAnimBlendSequence
    CAnimBlendSequence_callee["CAnimBlendSequence"]
    CAnimBlendSequence -->|"call"| CAnimBlendSequence_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056800c` | `—` | `0x56800c` |
| `LoadAnimFile` | `CAnimManager` | `0x56776c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAnimBlendSequence` | `CAnimBlendSequence` | `0x563e30` | `0x32911c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5681a8` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567ad4` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAnimBlendSequence::CAnimBlendSequence | CAnimBlendSequence | DATA | Yes | Yes |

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

