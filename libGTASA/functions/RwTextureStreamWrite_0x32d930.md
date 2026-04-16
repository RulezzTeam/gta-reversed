# Function: `RwTextureStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d930` |
| **Signature** | `RwTexture * RwTextureStreamWrite(RwTexture * texture, RwStream * stream)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d930` .. `0x32d93f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d930
 * Signature: RwTexture * RwTextureStreamWrite(RwTexture * texture, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureStreamWrite @ 0x36c4a4 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwStream * | RwStream
 */

RwTexture * RwTextureStreamWrite(RwTexture *texture,RwStream *stream)

{
  RwTexture *pRVar1;
  
  pRVar1 = RwTextureStreamWrite(texture,stream);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d93c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36c4a4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32d93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| texture | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| stream | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d930 | — |
| stmt_0 | StmtNode | call | 0x32d93c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36c4a4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32d93c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d93c | (register, 0x4000, 8) = (ram, 0x36c4a4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x36c4a4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32d93c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d930\n0x32d93c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d930 | 0x32d93c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d930\n0x32d93f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d930 | 0x32d93f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36c4a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureStreamWrite["RwTextureStreamWrite"]
    MatFXMaterialStreamWrite_caller["MatFXMaterialStreamWrite"]
    MatFXMaterialStreamWrite_caller --> RwTextureStreamWrite
    _rpMatFXStreamWriteTexture_caller["_rpMatFXStreamWriteTexture"]
    _rpMatFXStreamWriteTexture_caller --> RwTextureStreamWrite
    RpMaterialStreamWrite_caller["RpMaterialStreamWrite"]
    RpMaterialStreamWrite_caller --> RwTextureStreamWrite
    RwTextureStreamWrite_callee["RwTextureStreamWrite"]
    RwTextureStreamWrite -->|"call"| RwTextureStreamWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MatFXMaterialStreamWrite` | `—` | `0x35a5a8` |
| `_rpMatFXStreamWriteTexture` | `—` | `0x35979c` |
| `RpMaterialStreamWrite` | `—` | `0x3beb9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureStreamWrite` | `—` | `0x36c4a4` | `0x32d93c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3597e0` | _rpMatFXStreamWriteTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a67c` | MatFXMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a6bc` | MatFXMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a76c` | MatFXMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bec88` | RpMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RwTextureStreamWrite | — | DATA | Yes | Yes |
