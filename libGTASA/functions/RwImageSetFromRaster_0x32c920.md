# Function: `RwImageSetFromRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c920` |
| **Signature** | `RwImage * RwImageSetFromRaster(RwImage * image, RwRaster * raster)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c920` .. `0x32c92f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c920
 * Signature: RwImage * RwImageSetFromRaster(RwImage * image, RwRaster * raster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageSetFromRaster @ 0x372568 | (global)
 * TYPE: RwImage * | RwImage
 * TYPE: RwRaster * | RwRaster
 */

RwImage * RwImageSetFromRaster(RwImage *image,RwRaster *raster)

{
  RwImage *pRVar1;
  
  pRVar1 = RwImageSetFromRaster(image,raster);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c92c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x372568, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32c92c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| image | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| raster | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |
| raster | RwRaster * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| image | RwImage * | (register, 0x4000, 8) |
| pRVar1 | RwImage * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c920 | — |
| stmt_0 | StmtNode | call | 0x32c92c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x372568, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c92c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c92c | (register, 0x4000, 8) = (ram, 0x372568, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x372568, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32c92c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c920\n0x32c92c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c920 | 0x32c92c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c920\n0x32c92f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c920 | 0x32c92f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |
| parameter | raster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x372568, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageSetFromRaster["RwImageSetFromRaster"]
    _rpMatFXTextureMaskCreate_caller["_rpMatFXTextureMaskCreate"]
    _rpMatFXTextureMaskCreate_caller --> RwImageSetFromRaster
    TextureRasterDefaultBuildMipmaps_caller["TextureRasterDefaultBuildMipmaps"]
    TextureRasterDefaultBuildMipmaps_caller --> RwImageSetFromRaster
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwImageSetFromRaster
    ApplyAlphaMapToRaster_caller["ApplyAlphaMapToRaster"]
    ApplyAlphaMapToRaster_caller --> RwImageSetFromRaster
    WriteRaster_caller["WriteRaster"]
    WriteRaster_caller --> RwImageSetFromRaster
    RwImageSetFromRaster_callee["RwImageSetFromRaster"]
    RwImageSetFromRaster -->|"call"| RwImageSetFromRaster_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXTextureMaskCreate` | `—` | `0x3598cc` |
| `TextureRasterDefaultBuildMipmaps` | `—` | `0x375400` |
| `RtTileRender` | `—` | `0x3b7990` |
| `ApplyAlphaMapToRaster` | `CShadowCamera` | `0x7dbc84` |
| `WriteRaster` | `—` | `0x641ab4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageSetFromRaster` | `—` | `0x372568` | `0x32c92c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b7f08` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641aec` | WriteRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35992c` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35995c` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37547c` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbcd0` | CShadowCamera::ApplyAlphaMapToRaster | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RwImageSetFromRaster | — | DATA | Yes | Yes |
