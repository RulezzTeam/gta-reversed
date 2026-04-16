# Function: `RwTextureStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328e50` |
| **Signature** | `RwUInt32 RwTextureStreamGetSize(RwTexture * texture)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328e50` .. `0x328e5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328e50
 * Signature: RwUInt32 RwTextureStreamGetSize(RwTexture * texture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureStreamGetSize @ 0x36c42c | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwTexture * | RwTexture
 */

RwUInt32 RwTextureStreamGetSize(RwTexture *texture)

{
  RwUInt32 RVar1;
  
  RVar1 = RwTextureStreamGetSize(texture);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328e5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x36c42c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328e5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x328e5c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| texture | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328e50 | — |
| stmt_0 | StmtNode | call | 0x328e5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x36c42c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328e5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x328e5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328e5c | (register, 0x4000, 4) = (ram, 0x36c42c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x36c42c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328e5c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x328e5c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328e50\n0x328e5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328e50 | 0x328e5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328e50\n0x328e5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328e50 | 0x328e5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36c42c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureStreamGetSize["RwTextureStreamGetSize"]
    _rpMatFXStreamSizeTexture_caller["_rpMatFXStreamSizeTexture"]
    _rpMatFXStreamSizeTexture_caller --> RwTextureStreamGetSize
    RpMaterialStreamGetSize_caller["RpMaterialStreamGetSize"]
    RpMaterialStreamGetSize_caller --> RwTextureStreamGetSize
    RpMaterialStreamWrite_caller["RpMaterialStreamWrite"]
    RpMaterialStreamWrite_caller --> RwTextureStreamGetSize
    MatFXMaterialStreamGetSize_caller["MatFXMaterialStreamGetSize"]
    MatFXMaterialStreamGetSize_caller --> RwTextureStreamGetSize
    RwTextureStreamGetSize_callee["RwTextureStreamGetSize"]
    RwTextureStreamGetSize -->|"call"| RwTextureStreamGetSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXStreamSizeTexture` | `—` | `0x3598a8` |
| `RpMaterialStreamGetSize` | `—` | `0x3beb54` |
| `RpMaterialStreamWrite` | `—` | `0x3beb9c` |
| `MatFXMaterialStreamGetSize` | `—` | `0x35a7a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureStreamGetSize` | `—` | `0x36c42c` | `0x328e5c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3598b4` | _rpMatFXStreamSizeTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a7f4` | MatFXMaterialStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a818` | MatFXMaterialStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a880` | MatFXMaterialStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a8c0` | MatFXMaterialStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3beb6c` | RpMaterialStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bebc0` | RpMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RwTextureStreamGetSize | — | DATA | Yes | Yes |
