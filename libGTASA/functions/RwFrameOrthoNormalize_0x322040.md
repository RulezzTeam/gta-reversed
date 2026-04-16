# Function: `RwFrameOrthoNormalize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322040` |
| **Signature** | `RwFrame * RwFrameOrthoNormalize(RwFrame * frame)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322040` .. `0x32204f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322040
 * Signature: RwFrame * RwFrameOrthoNormalize(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameOrthoNormalize @ 0x37032c | (global)
 * TYPE: RwFrame * | RwFrame
 */

RwFrame * RwFrameOrthoNormalize(RwFrame *frame)

{
  RwFrame *pRVar1;
  
  pRVar1 = RwFrameOrthoNormalize(frame);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32204c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37032c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32204c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frame | RwFrame * | (register, 0x4000, 8) |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322040 | — |
| stmt_0 | StmtNode | call | 0x32204c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37032c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32204c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32204c | (register, 0x4000, 8) = (ram, 0x37032c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x37032c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32204c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322040\n0x32204c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322040 | 0x32204c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322040\n0x32204f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322040 | 0x32204f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37032c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameOrthoNormalize["RwFrameOrthoNormalize"]
    SetShadowedObject_caller["SetShadowedObject"]
    SetShadowedObject_caller --> RwFrameOrthoNormalize
    Update_caller["Update"]
    Update_caller --> RwFrameOrthoNormalize
    RenderEverythingBarRoads_caller["RenderEverythingBarRoads"]
    RenderEverythingBarRoads_caller --> RwFrameOrthoNormalize
    CopyCameraMatrixToRWCam_caller["CopyCameraMatrixToRWCam"]
    CopyCameraMatrixToRWCam_caller --> RwFrameOrthoNormalize
    SetCenter_caller["SetCenter"]
    SetCenter_caller --> RwFrameOrthoNormalize
    RwFrameOrthoNormalize_callee["RwFrameOrthoNormalize"]
    RwFrameOrthoNormalize -->|"call"| RwFrameOrthoNormalize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetShadowedObject` | `CRealTimeShadow` | `0x7dc400` |
| `Update` | `CRealTimeShadow` | `0x7dc6f0` |
| `RenderEverythingBarRoads` | `CRenderer` | `0x5f51ac` |
| `CopyCameraMatrixToRWCam` | `CCamera` | `0x5bca24` |
| `SetCenter` | `CShadowCamera` | `0x7db388` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameOrthoNormalize` | `—` | `0x37032c` | `0x32204c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bcd94` | CCamera::CopyCameraMatrixToRWCam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5620` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f56bc` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db414` | CShadowCamera::SetCenter | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc5e0` | CRealTimeShadow::SetShadowedObject | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc844` | CRealTimeShadow::Update | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RwFrameOrthoNormalize | — | DATA | Yes | Yes |
