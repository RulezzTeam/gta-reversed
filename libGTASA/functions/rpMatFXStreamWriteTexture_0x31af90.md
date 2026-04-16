# Function: `_rpMatFXStreamWriteTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31af90` |
| **Signature** | `RwStream * _rpMatFXStreamWriteTexture(RwStream * stream, RwTexture * texture)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31af90` .. `0x31af9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31af90
 * Signature: RwStream * _rpMatFXStreamWriteTexture(RwStream * stream, RwTexture * texture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMatFXStreamWriteTexture @ 0x35979c | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RwTexture * | RwTexture
 */

RwStream * _rpMatFXStreamWriteTexture(RwStream *stream,RwTexture *texture)

{
  RwStream *pRVar1;
  
  pRVar1 = _rpMatFXStreamWriteTexture(stream,texture);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31af9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35979c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31af9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| texture | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| texture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31af90 | — |
| stmt_0 | StmtNode | call | 0x31af9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35979c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31af9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31af9c | (register, 0x4000, 8) = (ram, 0x35979c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x35979c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31af9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31af90\n0x31af9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31af90 | 0x31af9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31af90\n0x31af9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31af90 | 0x31af9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | texture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35979c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMatFXStreamWriteTexture["_rpMatFXStreamWriteTexture"]
    MultiTextureStreamWrite_caller["MultiTextureStreamWrite"]
    MultiTextureStreamWrite_caller --> _rpMatFXStreamWriteTexture
    _rpMatFXStreamWriteTexture_callee["_rpMatFXStreamWriteTexture"]
    _rpMatFXStreamWriteTexture -->|"call"| _rpMatFXStreamWriteTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MultiTextureStreamWrite` | `—` | `0x358124` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMatFXStreamWriteTexture` | `—` | `0x35979c` | `0x31af9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3581c8` | MultiTextureStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | _rpMatFXStreamWriteTexture | — | DATA | Yes | Yes |
