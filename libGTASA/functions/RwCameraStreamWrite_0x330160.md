# Function: `RwCameraStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330160` |
| **Signature** | `RwCamera * RwCameraStreamWrite(RwCamera * camera, RwStream * stream)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330160` .. `0x33016f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330160
 * Signature: RwCamera * RwCameraStreamWrite(RwCamera * camera, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraStreamWrite @ 0x36b524 | (global)
 * TYPE: RwCamera * | RwCamera
 * TYPE: RwStream * | RwStream
 */

RwCamera * RwCameraStreamWrite(RwCamera *camera,RwStream *stream)

{
  RwCamera *pRVar1;
  
  pRVar1 = RwCameraStreamWrite(camera,stream);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33016c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36b524, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x33016c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| stream | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |
| stream | RwStream * | 1 |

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
| block_0 | BlockNode | B0 | 0x330160 | — |
| stmt_0 | StmtNode | call | 0x33016c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36b524, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33016c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33016c | (register, 0x4000, 8) = (ram, 0x36b524, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x36b524, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x33016c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330160\n0x33016c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330160 | 0x33016c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330160\n0x33016f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330160 | 0x33016f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36b524, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraStreamWrite["RwCameraStreamWrite"]
    RpClumpStreamWrite_caller["RpClumpStreamWrite"]
    RpClumpStreamWrite_caller --> RwCameraStreamWrite
    RwCameraStreamWrite_callee["RwCameraStreamWrite"]
    RwCameraStreamWrite -->|"call"| RwCameraStreamWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpStreamWrite` | `—` | `0x3bb23c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraStreamWrite` | `—` | `0x36b524` | `0x33016c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bb5b4` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RwCameraStreamWrite | — | DATA | Yes | Yes |
