# Function: `RwTextureStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c8e0` |
| **Signature** | `RwTexture * RwTextureStreamRead(RwStream * stream)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c8e0` .. `0x31c8ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c8e0
 * Signature: RwTexture * RwTextureStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureStreamRead @ 0x36c670 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwStream * | RwStream
 */

RwTexture * RwTextureStreamRead(RwStream *stream)

{
  RwTexture *pRVar1;
  
  pRVar1 = RwTextureStreamRead(stream);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c8ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36c670, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c8ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c8e0 | — |
| stmt_0 | StmtNode | call | 0x31c8ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36c670, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c8ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c8ec | (register, 0x4000, 8) = (ram, 0x36c670, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x36c670, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c8ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c8e0\n0x31c8ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c8e0 | 0x31c8ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c8e0\n0x31c8ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c8e0 | 0x31c8ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36c670, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureStreamRead["RwTextureStreamRead"]
    _rpMatFXStreamReadTexture_caller["_rpMatFXStreamReadTexture"]
    _rpMatFXStreamReadTexture_caller --> RwTextureStreamRead
    RpMaterialStreamRead_caller["RpMaterialStreamRead"]
    RpMaterialStreamRead_caller --> RwTextureStreamRead
    RwTextureStreamRead_callee["RwTextureStreamRead"]
    RwTextureStreamRead -->|"call"| RwTextureStreamRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXStreamReadTexture` | `—` | `0x359800` |
| `RpMaterialStreamRead` | `—` | `0x3be8f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureStreamRead` | `—` | `0x36c670` | `0x31c8ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x359854` | _rpMatFXStreamReadTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bea40` | RpMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RwTextureStreamRead | — | DATA | Yes | Yes |
