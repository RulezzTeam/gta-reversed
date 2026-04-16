# Function: `RwRasterUnlockPalette`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32df60` |
| **Signature** | `RwRaster * RwRasterUnlockPalette(RwRaster * raster)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32df60` .. `0x32df6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32df60
 * Signature: RwRaster * RwRasterUnlockPalette(RwRaster * raster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterUnlockPalette @ 0x372ae4 | (global)
 * TYPE: RwRaster * | RwRaster
 */

RwRaster * RwRasterUnlockPalette(RwRaster *raster)

{
  RwRaster *pRVar1;
  
  pRVar1 = RwRasterUnlockPalette(raster);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32df6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x372ae4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32df6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| raster | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwRaster * | (register, 0x4000, 8) |
| raster | RwRaster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32df60 | — |
| stmt_0 | StmtNode | call | 0x32df6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x372ae4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32df6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32df6c | (register, 0x4000, 8) = (ram, 0x372ae4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x372ae4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32df6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32df60\n0x32df6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32df60 | 0x32df6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32df60\n0x32df6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32df60 | 0x32df6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x372ae4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterUnlockPalette["RwRasterUnlockPalette"]
    _rwOpenGLNativeTextureReadXBOX_caller["_rwOpenGLNativeTextureReadXBOX"]
    _rwOpenGLNativeTextureReadXBOX_caller --> RwRasterUnlockPalette
    _rwOpenGLRasterSetImage_caller["_rwOpenGLRasterSetImage"]
    _rwOpenGLRasterSetImage_caller --> RwRasterUnlockPalette
    OpenGLLockAndCopyRasters_caller["OpenGLLockAndCopyRasters"]
    OpenGLLockAndCopyRasters_caller --> RwRasterUnlockPalette
    ReducePaletteSize_caller["ReducePaletteSize"]
    ReducePaletteSize_caller --> RwRasterUnlockPalette
    _rwOpenGLImageSetRaster_caller["_rwOpenGLImageSetRaster"]
    _rwOpenGLImageSetRaster_caller --> RwRasterUnlockPalette
    RwRasterUnlockPalette_callee["RwRasterUnlockPalette"]
    RwRasterUnlockPalette -->|"call"| RwRasterUnlockPalette_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNativeTextureReadXBOX` | `—` | `0x3476a0` |
| `_rwOpenGLRasterSetImage` | `—` | `0x33e0ac` |
| `OpenGLLockAndCopyRasters` | `—` | `0x342aa0` |
| `ReducePaletteSize` | `CClothesBuilder` | `0x6462e8` |
| `_rwOpenGLImageSetRaster` | `—` | `0x33d72c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterUnlockPalette` | `—` | `0x372ae4` | `0x32df6c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33db28` | _rwOpenGLImageSetRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342c68` | OpenGLLockAndCopyRasters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342c70` | OpenGLLockAndCopyRasters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342c98` | OpenGLLockAndCopyRasters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33e654` | _rwOpenGLRasterSetImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x347820` | _rwOpenGLNativeTextureReadXBOX | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6464ac` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RwRasterUnlockPalette | — | DATA | Yes | Yes |
