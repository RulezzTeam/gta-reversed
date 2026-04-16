# Function: `GetCurrentTranslation`

> **Qualified Name:** `CAnimBlendNode::GetCurrentTranslation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320d10` |
| **Signature** | `void GetCurrentTranslation(CAnimBlendNode * this, CVector * translation, float partialScale)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320d10` .. `0x320d1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320d10
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: void GetCurrentTranslation(CAnimBlendNode * this, CVector * translation, float partialScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentTranslation @ 0x563350 | CAnimBlendNode
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

void __thiscall
CAnimBlendNode::GetCurrentTranslation(CAnimBlendNode *this,CVector *translation,float partialScale)

{
  GetCurrentTranslation(this,translation,partialScale);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320d1c` | **CALL** | `` | `(ram, 0x563350, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x320d1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| translation | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| partialScale | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendNode * | 1 |
| translation | CVector * | 1 |
| partialScale | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320d10 | — |
| stmt_0 | StmtNode | call | 0x320d1c | 0 |
| expr_1 | ExprNode | None (ram, 0x563350, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x320d1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320d1c | (ram, 0x563350, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x563350, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x320d1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320d10\n0x320d1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320d10 | 0x320d1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320d10\n0x320d1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320d10 | 0x320d1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendNode * |
| parameter | translation | CVector * |
| parameter | partialScale | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563350, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetCurrentTranslation["GetCurrentTranslation"]
    FrameUpdateCallBackNonSkinned_caller["FrameUpdateCallBackNonSkinned"]
    FrameUpdateCallBackNonSkinned_caller --> GetCurrentTranslation
    FrameUpdateCallBackWithVelocityExtractionSkinned_caller["FrameUpdateCallBackWithVelocityExtractionSkinned"]
    FrameUpdateCallBackWithVelocityExtractionSkinned_caller --> GetCurrentTranslation
    FinishRunAnimMovePedCB_caller["FinishRunAnimMovePedCB"]
    FinishRunAnimMovePedCB_caller --> GetCurrentTranslation
    FrameUpdateCallBackSkinned_caller["FrameUpdateCallBackSkinned"]
    FrameUpdateCallBackSkinned_caller --> GetCurrentTranslation
    GetCurrentTranslation_callee["GetCurrentTranslation"]
    GetCurrentTranslation -->|"call"| GetCurrentTranslation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FrameUpdateCallBackNonSkinned` | `—` | `0x5659e8` |
| `FrameUpdateCallBackWithVelocityExtractionSkinned` | `—` | `0x566280` |
| `FinishRunAnimMovePedCB` | `CTaskSimpleRunNamedAnim` | `0x6d7db0` |
| `FrameUpdateCallBackSkinned` | `—` | `0x565448` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentTranslation` | `CAnimBlendNode` | `0x563350` | `0x320d1c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5656b8` | FrameUpdateCallBackSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566348` | FrameUpdateCallBackWithVelocityExtractionSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x565adc` | FrameUpdateCallBackNonSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x565e10` | FrameUpdateCallBackNonSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7dd4` | CTaskSimpleRunNamedAnim::FinishRunAnimMovePedCB | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAnimBlendNode::GetCurrentTranslation | CAnimBlendNode | DATA | Yes | Yes |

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

