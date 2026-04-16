# Function: `Update`

> **Qualified Name:** `CAnimBlendNode::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f5f0` |
| **Signature** | `bool Update(CAnimBlendNode * this, CVector * translation, CQuaternion * rotation, float partialScale)` |
| **Return Type** | `bool` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f5f0` .. `0x31f5ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f5f0
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: bool Update(CAnimBlendNode * this, CVector * translation, CQuaternion * rotation, float partialScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x562f74 | CAnimBlendNode
 * TYPE: CQuaternion * | CQuaternion
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: bool | bool
 */

bool __thiscall
CAnimBlendNode::Update
          (CAnimBlendNode *this,CVector *translation,CQuaternion *rotation,float partialScale)

{
  bool bVar1;
  
  bVar1 = Update(this,translation,rotation,partialScale);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f5fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x562f74, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31f5fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31f5fc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rotation | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| translation | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| partialScale | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rotation | CQuaternion * | 1 |
| translation | CVector * | 1 |
| partialScale | float | 1 |
| this | CAnimBlendNode * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f5f0 | — |
| stmt_0 | StmtNode | call | 0x31f5fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x562f74, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31f5fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31f5fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f5fc | (register, 0x4000, 1) = (ram, 0x562f74, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x562f74, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31f5fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31f5fc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f5f0\n0x31f5fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f5f0 | 0x31f5fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f5f0\n0x31f5ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f5f0 | 0x31f5ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rotation | CQuaternion * |
| parameter | translation | CVector * |
| parameter | partialScale | float |
| parameter | this | CAnimBlendNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x562f74, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    FrameUpdateCallBackNonSkinned_caller["FrameUpdateCallBackNonSkinned"]
    FrameUpdateCallBackNonSkinned_caller --> Update
    FrameUpdateCallBackWithVelocityExtractionSkinned_caller["FrameUpdateCallBackWithVelocityExtractionSkinned"]
    FrameUpdateCallBackWithVelocityExtractionSkinned_caller --> Update
    FrameUpdateCallBackSkinned_caller["FrameUpdateCallBackSkinned"]
    FrameUpdateCallBackSkinned_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FrameUpdateCallBackNonSkinned` | `—` | `0x5659e8` |
| `FrameUpdateCallBackWithVelocityExtractionSkinned` | `—` | `0x566280` |
| `FrameUpdateCallBackSkinned` | `—` | `0x565448` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CAnimBlendNode` | `0x562f74` | `0x31f5fc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x565558` | FrameUpdateCallBackSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x565764` | FrameUpdateCallBackSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5663f4` | FrameUpdateCallBackWithVelocityExtractionSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x565b50` | FrameUpdateCallBackNonSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x565cb4` | FrameUpdateCallBackNonSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x565e84` | FrameUpdateCallBackNonSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAnimBlendNode::Update | CAnimBlendNode | DATA | Yes | Yes |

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

