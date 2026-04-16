# Function: `SetBoneTag`

> **Qualified Name:** `CAnimBlendSequence::SetBoneTag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3193f0` |
| **Signature** | `void SetBoneTag(CAnimBlendSequence * this, int32 tag)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendSequence` |
| **Class** | `CAnimBlendSequence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3193f0` .. `0x3193ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3193f0
 * Qualified namespace: CAnimBlendSequence
 * Class / struct (namespace): CAnimBlendSequence
 * Signature: void SetBoneTag(CAnimBlendSequence * this, int32 tag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBoneTag @ 0x563e84 | CAnimBlendSequence
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 */

void __thiscall CAnimBlendSequence::SetBoneTag(CAnimBlendSequence *this,int32 tag)

{
  SetBoneTag(this,tag);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3193fc` | **CALL** | `` | `(ram, 0x563e84, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3193fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| tag | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tag | typedef int32 sdword | 1 |
| this | CAnimBlendSequence * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3193f0 | — |
| stmt_0 | StmtNode | call | 0x3193fc | 0 |
| expr_1 | ExprNode | None (ram, 0x563e84, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3193fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3193fc | (ram, 0x563e84, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x563e84, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3193fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3193f0\n0x3193fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3193f0 | 0x3193fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3193f0\n0x3193ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3193f0 | 0x3193ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | tag | typedef int32 sdword |
| parameter | this | CAnimBlendSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563e84, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBoneTag["SetBoneTag"]
    FUN_0056800c_caller["FUN_0056800c"]
    FUN_0056800c_caller --> SetBoneTag
    LoadAnimFile_caller["LoadAnimFile"]
    LoadAnimFile_caller --> SetBoneTag
    SetBoneTag_callee["SetBoneTag"]
    SetBoneTag -->|"call"| SetBoneTag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056800c` | `—` | `0x56800c` |
| `LoadAnimFile` | `CAnimManager` | `0x56776c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBoneTag` | `CAnimBlendSequence` | `0x563e84` | `0x3193fc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x568274` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567b60` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567d44` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CAnimBlendSequence::SetBoneTag | CAnimBlendSequence | DATA | Yes | Yes |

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

