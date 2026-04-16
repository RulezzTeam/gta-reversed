# Function: `RwFrameRotate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c0f0` |
| **Signature** | `RwFrame * RwFrameRotate(RwFrame * frame, RwV3d * axis, RwReal angle, RwOpCombineType combineOp)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c0f0` .. `0x31c0ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c0f0
 * Signature: RwFrame * RwFrameRotate(RwFrame * frame, RwV3d * axis, RwReal angle, RwOpCombineType combineOp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameRotate @ 0x370204 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwOpCombineType | RwOpCombineType
 */

RwFrame * RwFrameRotate(RwFrame *frame,RwV3d *axis,RwReal angle,RwOpCombineType combineOp)

{
  RwFrame *pRVar1;
  
  pRVar1 = RwFrameRotate(frame,axis,angle,combineOp);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c0fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x370204, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31c0fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| frame | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| axis | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| angle | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| combineOp | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |
| axis | RwV3d * | 1 |
| angle | typedef RwReal float | 1 |
| combineOp | RwOpCombineType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c0f0 | — |
| stmt_0 | StmtNode | call | 0x31c0fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x370204, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31c0fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c0fc | (register, 0x4000, 8) = (ram, 0x370204, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x370204, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31c0fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c0f0\n0x31c0fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c0f0 | 0x31c0fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c0f0\n0x31c0ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c0f0 | 0x31c0ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |
| parameter | axis | RwV3d * |
| parameter | angle | typedef RwReal float |
| parameter | combineOp | RwOpCombineType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x370204, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameRotate["RwFrameRotate"]
    SetLightProperties_caller["SetLightProperties"]
    SetLightProperties_caller --> RwFrameRotate
    RenderFrontendSkinEdit_caller["RenderFrontendSkinEdit"]
    RenderFrontendSkinEdit_caller --> RwFrameRotate
    CreateEffects_caller["CreateEffects"]
    CreateEffects_caller --> RwFrameRotate
    LightsCreate_caller["LightsCreate"]
    LightsCreate_caller --> RwFrameRotate
    RsSetPresetView_caller["RsSetPresetView"]
    RsSetPresetView_caller --> RwFrameRotate
    RwFrameRotate_callee["RwFrameRotate"]
    RwFrameRotate -->|"call"| RwFrameRotate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLightProperties` | `CRealTimeShadow` | `0x7dc604` |
| `RenderFrontendSkinEdit` | `CPlayerSkin` | `0x7d5a64` |
| `CreateEffects` | `CEntity` | `0x5caaf0` |
| `LightsCreate` | `—` | `0x65bdcc` |
| `RsSetPresetView` | `—` | `0x6d4d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameRotate` | `—` | `0x370204` | `0x31c0fc` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65beb4` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4e0c` | RsSetPresetView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4e24` | RsSetPresetView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d5b54` | CPlayerSkin::RenderFrontendSkinEdit | CPlayerSkin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc648` | CRealTimeShadow::SetLightProperties | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc670` | CRealTimeShadow::SetLightProperties | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cad20` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cad38` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cad50` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RwFrameRotate | — | DATA | Yes | Yes |
