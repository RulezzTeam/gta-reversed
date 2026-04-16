# Function: `RwFrameTranslate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322850` |
| **Signature** | `RwFrame * RwFrameTranslate(RwFrame * frame, RwV3d * translation, RwOpCombineType combineOp)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322850` .. `0x32285f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322850
 * Signature: RwFrame * RwFrameTranslate(RwFrame * frame, RwV3d * translation, RwOpCombineType combineOp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameTranslate @ 0x370060 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwOpCombineType | RwOpCombineType
 */

RwFrame * RwFrameTranslate(RwFrame *frame,RwV3d *translation,RwOpCombineType combineOp)

{
  RwFrame *pRVar1;
  
  pRVar1 = RwFrameTranslate(frame,translation,combineOp);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32285c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x370060, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32285c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| translation | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| combineOp | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |
| translation | RwV3d * | 1 |
| combineOp | RwOpCombineType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322850 | — |
| stmt_0 | StmtNode | call | 0x32285c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x370060, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32285c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32285c | (register, 0x4000, 8) = (ram, 0x370060, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x370060, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32285c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322850\n0x32285c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322850 | 0x32285c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322850\n0x32285f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322850 | 0x32285f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |
| parameter | translation | RwV3d * |
| parameter | combineOp | RwOpCombineType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x370060, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameTranslate["RwFrameTranslate"]
    DirectionArrowsDraw_caller["DirectionArrowsDraw"]
    DirectionArrowsDraw_caller --> RwFrameTranslate
    User3dMarkersDraw_caller["User3dMarkersDraw"]
    User3dMarkersDraw_caller --> RwFrameTranslate
    RenderFrontendSkinEdit_caller["RenderFrontendSkinEdit"]
    RenderFrontendSkinEdit_caller --> RwFrameTranslate
    CreateEffects_caller["CreateEffects"]
    CreateEffects_caller --> RwFrameTranslate
    RsSetPresetView_caller["RsSetPresetView"]
    RsSetPresetView_caller --> RwFrameTranslate
    DrawTriPlants_caller["DrawTriPlants"]
    DrawTriPlants_caller --> RwFrameTranslate
    RwFrameTranslate_callee["RwFrameTranslate"]
    RwFrameTranslate -->|"call"| RwFrameTranslate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DirectionArrowsDraw` | `C3dMarkers` | `0x7e3b84` |
| `User3dMarkersDraw` | `C3dMarkers` | `0x7e38ac` |
| `RenderFrontendSkinEdit` | `CPlayerSkin` | `0x7d5a64` |
| `CreateEffects` | `CEntity` | `0x5caaf0` |
| `RsSetPresetView` | `—` | `0x6d4d80` |
| `DrawTriPlants` | `CGrassRenderer` | `0x48ef20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameTranslate` | `—` | `0x370060` | `0x32285c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48f200` | CGrassRenderer::DrawTriPlants | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4e34` | RsSetPresetView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d5b3c` | CPlayerSkin::RenderFrontendSkinEdit | CPlayerSkin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e39c4` | C3dMarkers::User3dMarkersDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3c84` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cad78` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RwFrameTranslate | — | DATA | Yes | Yes |
