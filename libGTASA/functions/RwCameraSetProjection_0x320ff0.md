# Function: `RwCameraSetProjection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320ff0` |
| **Signature** | `RwCamera * RwCameraSetProjection(RwCamera * camera, RwCameraProjection projection)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320ff0` .. `0x320fff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320ff0
 * Signature: RwCamera * RwCameraSetProjection(RwCamera * camera, RwCameraProjection projection)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraSetProjection @ 0x36d24c | (global)
 * TYPE: RwCamera * | RwCamera
 * TYPE: RwCameraProjection | RwCameraProjection
 */

RwCamera * RwCameraSetProjection(RwCamera *camera,RwCameraProjection projection)

{
  RwCamera *pRVar1;
  
  pRVar1 = RwCameraSetProjection(camera,projection);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320ffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36d24c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x320ffc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| camera | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| projection | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |
| projection | RwCameraProjection | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwCamera * | (register, 0x4000, 8) |
| camera | RwCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320ff0 | — |
| stmt_0 | StmtNode | call | 0x320ffc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36d24c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x320ffc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320ffc | (register, 0x4000, 8) = (ram, 0x36d24c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x36d24c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x320ffc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320ff0\n0x320ffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320ff0 | 0x320ffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320ff0\n0x320fff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320ff0 | 0x320fff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | projection | RwCameraProjection |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36d24c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraSetProjection["RwCameraSetProjection"]
    Create_caller["Create"]
    Create_caller --> RwCameraSetProjection
    RwCameraStreamRead_caller["RwCameraStreamRead"]
    RwCameraStreamRead_caller --> RwCameraSetProjection
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwCameraSetProjection
    RwCameraSetProjection_callee["RwCameraSetProjection"]
    RwCameraSetProjection -->|"call"| RwCameraSetProjection_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Create` | `CShadowCamera` | `0x7db1a4` |
| `RwCameraStreamRead` | `—` | `0x36b668` |
| `RtTileRender` | `—` | `0x3b7990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraSetProjection` | `—` | `0x36d24c` | `0x320ffc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b7af4` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b77c` | RwCameraStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db234` | CShadowCamera::Create | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RwCameraSetProjection | — | DATA | Yes | Yes |
