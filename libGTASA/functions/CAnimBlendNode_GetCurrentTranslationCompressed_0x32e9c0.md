# Function: `GetCurrentTranslationCompressed`

> **Qualified Name:** `CAnimBlendNode::GetCurrentTranslationCompressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e9c0` |
| **Signature** | `void GetCurrentTranslationCompressed(CAnimBlendNode * this, CVector * translation, float partialScale)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e9c0` .. `0x32e9cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e9c0
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: void GetCurrentTranslationCompressed(CAnimBlendNode * this, CVector * translation, float partialScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentTranslationCompressed @ 0x563c70 | CAnimBlendNode
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 */

void __thiscall
CAnimBlendNode::GetCurrentTranslationCompressed
          (CAnimBlendNode *this,CVector *translation,float partialScale)

{
  GetCurrentTranslationCompressed(this,translation,partialScale);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e9cc` | **CALL** | `` | `(ram, 0x563c70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32e9cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| translation | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| partialScale | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| translation | CVector * | 1 |
| partialScale | float | 1 |
| this | CAnimBlendNode * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e9c0 | — |
| stmt_0 | StmtNode | call | 0x32e9cc | 0 |
| expr_1 | ExprNode | None (ram, 0x563c70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32e9cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e9cc | (ram, 0x563c70, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x563c70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32e9cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e9c0\n0x32e9cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e9c0 | 0x32e9cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e9c0\n0x32e9cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e9c0 | 0x32e9cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | translation | CVector * |
| parameter | partialScale | float |
| parameter | this | CAnimBlendNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563c70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetCurrentTranslationCompressed["GetCurrentTranslationCompressed"]
    FrameUpdateCallBackCompressedNonSkinned_caller["FrameUpdateCallBackCompressedNonSkinned"]
    FrameUpdateCallBackCompressedNonSkinned_caller --> GetCurrentTranslationCompressed
    FrameUpdateCallBackCompressedSkinned_caller["FrameUpdateCallBackCompressedSkinned"]
    FrameUpdateCallBackCompressedSkinned_caller --> GetCurrentTranslationCompressed
    GetCurrentTranslationCompressed_callee["GetCurrentTranslationCompressed"]
    GetCurrentTranslationCompressed -->|"call"| GetCurrentTranslationCompressed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FrameUpdateCallBackCompressedNonSkinned` | `—` | `0x564f10` |
| `FrameUpdateCallBackCompressedSkinned` | `—` | `0x5649b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentTranslationCompressed` | `CAnimBlendNode` | `0x563c70` | `0x32e9cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x564a7c` | FrameUpdateCallBackCompressedSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564fec` | FrameUpdateCallBackCompressedNonSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAnimBlendNode::GetCurrentTranslationCompressed | CAnimBlendNode | DATA | Yes | Yes |

## Class Context: `CAnimBlendNode`

```mermaid
classDiagram
    class CAnimBlendNode {
        float m_fTheta
        float m_fOOSinTheta
        int16 m_iCurrentFrame
        int16 m_iPreviousFrame
        float m_fTimeRemaining
        UpdateCompressed()
        Update()
        GetCurrentTranslation()
        FindKeyFrame()
        SetupKeyFrameCompressed()
    }
    note "No inheritance relations found"
```

