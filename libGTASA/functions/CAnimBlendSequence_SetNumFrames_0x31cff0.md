# Function: `SetNumFrames`

> **Qualified Name:** `CAnimBlendSequence::SetNumFrames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cff0` |
| **Signature** | `void SetNumFrames(CAnimBlendSequence * this, int32 iNumKeyFrames, bool bHasTranslation, bool bCompressed, uint8 * pKeyMem)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendSequence` |
| **Class** | `CAnimBlendSequence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cff0` .. `0x31cfff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cff0
 * Qualified namespace: CAnimBlendSequence
 * Class / struct (namespace): CAnimBlendSequence
 * Signature: void SetNumFrames(CAnimBlendSequence * this, int32 iNumKeyFrames, bool bHasTranslation, bool bCompressed, uint8 * pKeyMem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetNumFrames @ 0x563edc | CAnimBlendSequence
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: bool | bool
 * TYPE: uint8 * | uint8
 */

void __thiscall
CAnimBlendSequence::SetNumFrames
          (CAnimBlendSequence *this,int32 iNumKeyFrames,bool bHasTranslation,bool bCompressed,
          uint8 *pKeyMem)

{
  SetNumFrames(this,iNumKeyFrames,bHasTranslation,bCompressed,pKeyMem);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cffc` | **CALL** | `` | `(ram, 0x563edc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31cffc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iNumKeyFrames | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bCompressed | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| bHasTranslation | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| pKeyMem | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iNumKeyFrames | typedef int32 sdword | 1 |
| this | CAnimBlendSequence * | 1 |
| bCompressed | bool | 1 |
| bHasTranslation | bool | 1 |
| pKeyMem | uint8 * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cff0 | — |
| stmt_0 | StmtNode | call | 0x31cffc | 0 |
| expr_1 | ExprNode | None (ram, 0x563edc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31cffc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cffc | (ram, 0x563edc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 8)) |  | (ram, 0x563edc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31cffc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cff0\n0x31cffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cff0 | 0x31cffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cff0\n0x31cfff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cff0 | 0x31cfff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iNumKeyFrames | typedef int32 sdword |
| parameter | this | CAnimBlendSequence * |
| parameter | bCompressed | bool |
| parameter | bHasTranslation | bool |
| parameter | pKeyMem | uint8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563edc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetNumFrames["SetNumFrames"]
    FUN_0056800c_caller["FUN_0056800c"]
    FUN_0056800c_caller --> SetNumFrames
    LoadAnimFile_caller["LoadAnimFile"]
    LoadAnimFile_caller --> SetNumFrames
    SetNumFrames_callee["SetNumFrames"]
    SetNumFrames -->|"call"| SetNumFrames_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056800c` | `—` | `0x56800c` |
| `LoadAnimFile` | `CAnimManager` | `0x56776c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetNumFrames` | `CAnimBlendSequence` | `0x563edc` | `0x31cffc` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5682f0` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568318` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568344` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567ba8` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567c10` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567c4c` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567c90` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567d78` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567dc4` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567e08` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567e54` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAnimBlendSequence::SetNumFrames | CAnimBlendSequence | DATA | Yes | Yes |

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

