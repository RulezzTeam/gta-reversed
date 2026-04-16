# Function: `UpdateCompressed`

> **Qualified Name:** `CAnimBlendNode::UpdateCompressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31edc0` |
| **Signature** | `bool UpdateCompressed(CAnimBlendNode * this, CVector * translation, CQuaternion * rotation, float partialScale)` |
| **Return Type** | `bool` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31edc0` .. `0x31edcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31edc0
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: bool UpdateCompressed(CAnimBlendNode * this, CVector * translation, CQuaternion * rotation, float partialScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateCompressed @ 0x5636d0 | CAnimBlendNode
 * TYPE: bool | bool
 * TYPE: CQuaternion * | CQuaternion
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

bool __thiscall
CAnimBlendNode::UpdateCompressed
          (CAnimBlendNode *this,CVector *translation,CQuaternion *rotation,float partialScale)

{
  bool bVar1;
  
  bVar1 = UpdateCompressed(this,translation,rotation,partialScale);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31edcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5636d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31edcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31edcc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| rotation | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| translation | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| partialScale | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rotation | CQuaternion * | 1 |
| this | CAnimBlendNode * | 1 |
| translation | CVector * | 1 |
| partialScale | float | 1 |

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
| block_0 | BlockNode | B0 | 0x31edc0 | — |
| stmt_0 | StmtNode | call | 0x31edcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5636d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31edcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31edcc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31edcc | (register, 0x4000, 1) = (ram, 0x5636d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x5636d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31edcc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31edcc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31edc0\n0x31edcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31edc0 | 0x31edcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31edc0\n0x31edcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31edc0 | 0x31edcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rotation | CQuaternion * |
| parameter | this | CAnimBlendNode * |
| parameter | translation | CVector * |
| parameter | partialScale | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5636d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UpdateCompressed["UpdateCompressed"]
    FrameUpdateCallBackCompressedNonSkinned_caller["FrameUpdateCallBackCompressedNonSkinned"]
    FrameUpdateCallBackCompressedNonSkinned_caller --> UpdateCompressed
    FrameUpdateCallBackCompressedSkinned_caller["FrameUpdateCallBackCompressedSkinned"]
    FrameUpdateCallBackCompressedSkinned_caller --> UpdateCompressed
    UpdateCompressed_callee["UpdateCompressed"]
    UpdateCompressed -->|"call"| UpdateCompressed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FrameUpdateCallBackCompressedNonSkinned` | `—` | `0x564f10` |
| `FrameUpdateCallBackCompressedSkinned` | `—` | `0x5649b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateCompressed` | `CAnimBlendNode` | `0x5636d0` | `0x31edcc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x564b28` | FrameUpdateCallBackCompressedSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564cc8` | FrameUpdateCallBackCompressedSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x565060` | FrameUpdateCallBackCompressedNonSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5652cc` | FrameUpdateCallBackCompressedNonSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAnimBlendNode::UpdateCompressed | CAnimBlendNode | DATA | Yes | Yes |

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

