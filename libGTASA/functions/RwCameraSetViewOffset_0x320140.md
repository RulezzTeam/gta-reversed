# Function: `RwCameraSetViewOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320140` |
| **Signature** | `RwCamera * RwCameraSetViewOffset(RwCamera * camera, RwV2d * offset)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320140` .. `0x32014f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320140
 * Signature: RwCamera * RwCameraSetViewOffset(RwCamera * camera, RwV2d * offset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraSetViewOffset @ 0x36cf58 | (global)
 * TYPE: RwCamera * | RwCamera
 * TYPE: RwV2d * | RwV2d
 */

RwCamera * RwCameraSetViewOffset(RwCamera *camera,RwV2d *offset)

{
  RwCamera *pRVar1;
  
  pRVar1 = RwCameraSetViewOffset(camera,offset);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32014c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36cf58, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32014c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camera | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| offset | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |
| offset | RwV2d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| camera | RwCamera * | (register, 0x4000, 8) |
| pRVar1 | RwCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320140 | — |
| stmt_0 | StmtNode | call | 0x32014c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36cf58, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32014c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32014c | (register, 0x4000, 8) = (ram, 0x36cf58, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x36cf58, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32014c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320140\n0x32014c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320140 | 0x32014c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320140\n0x32014f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320140 | 0x32014f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | offset | RwV2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36cf58, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraSetViewOffset["RwCameraSetViewOffset"]
    RwCameraStreamRead_caller["RwCameraStreamRead"]
    RwCameraStreamRead_caller --> RwCameraSetViewOffset
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwCameraSetViewOffset
    RwCameraSetViewOffset_callee["RwCameraSetViewOffset"]
    RwCameraSetViewOffset -->|"call"| RwCameraSetViewOffset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraStreamRead` | `—` | `0x36b668` |
| `RtTileRender` | `—` | `0x3b7990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraSetViewOffset` | `—` | `0x36cf58` | `0x32014c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b7ed0` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b754` | RwCameraStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RwCameraSetViewOffset | — | DATA | Yes | Yes |
