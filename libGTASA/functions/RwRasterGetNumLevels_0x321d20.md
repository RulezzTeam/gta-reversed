# Function: `RwRasterGetNumLevels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321d20` |
| **Signature** | `RwInt32 RwRasterGetNumLevels(RwRaster * raster)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321d20` .. `0x321d2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321d20
 * Signature: RwInt32 RwRasterGetNumLevels(RwRaster * raster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterGetNumLevels @ 0x372cf4 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwRaster * | RwRaster
 */

RwInt32 RwRasterGetNumLevels(RwRaster *raster)

{
  RwInt32 RVar1;
  
  RVar1 = RwRasterGetNumLevels(raster);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321d2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x372cf4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x321d2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x321d2c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| raster | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321d20 | — |
| stmt_0 | StmtNode | call | 0x321d2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x372cf4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321d2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x321d2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321d2c | (register, 0x4000, 4) = (ram, 0x372cf4, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x372cf4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x321d2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x321d2c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321d20\n0x321d2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321d20 | 0x321d2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321d20\n0x321d2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321d20 | 0x321d2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x372cf4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterGetNumLevels["RwRasterGetNumLevels"]
    _rwOpenGLNativeTextureReadD3D8_caller["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8_caller --> RwRasterGetNumLevels
    TextureRasterDefaultBuildMipmaps_caller["TextureRasterDefaultBuildMipmaps"]
    TextureRasterDefaultBuildMipmaps_caller --> RwRasterGetNumLevels
    _rwOpenGLNativeTextureGetSize_caller["_rwOpenGLNativeTextureGetSize"]
    _rwOpenGLNativeTextureGetSize_caller --> RwRasterGetNumLevels
    TextureDefaultRead_caller["TextureDefaultRead"]
    TextureDefaultRead_caller --> RwRasterGetNumLevels
    RwRasterGetNumLevels_callee["RwRasterGetNumLevels"]
    RwRasterGetNumLevels -->|"call"| RwRasterGetNumLevels_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNativeTextureReadD3D8` | `—` | `0x343444` |
| `TextureRasterDefaultBuildMipmaps` | `—` | `0x375400` |
| `_rwOpenGLNativeTextureGetSize` | `—` | `0x340000` |
| `TextureDefaultRead` | `—` | `0x374a58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterGetNumLevels` | `—` | `0x372cf4` | `0x321d2c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34002c` | _rwOpenGLNativeTextureGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340058` | _rwOpenGLNativeTextureGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3437ac` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374d9c` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3754d8` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RwRasterGetNumLevels | — | DATA | Yes | Yes |
