# Function: `RwRasterLockPalette`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e9d0` |
| **Signature** | `RwUInt8 * RwRasterLockPalette(RwRaster * raster, RwInt32 lockMode)` |
| **Return Type** | `RwUInt8 *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e9d0` .. `0x32e9df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e9d0
 * Signature: RwUInt8 * RwRasterLockPalette(RwRaster * raster, RwInt32 lockMode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterLockPalette @ 0x372c40 | (global)
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RwUInt8 * RwRasterLockPalette(RwRaster *raster,RwInt32 lockMode)

{
  RwUInt8 *pRVar1;
  
  pRVar1 = RwRasterLockPalette(raster,lockMode);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e9dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x372c40, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32e9dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| lockMode | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |
| lockMode | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwUInt8 * | (register, 0x4000, 8) |
| raster | RwRaster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e9d0 | — |
| stmt_0 | StmtNode | call | 0x32e9dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x372c40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e9dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e9dc | (register, 0x4000, 8) = (ram, 0x372c40, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x372c40, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32e9dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e9d0\n0x32e9dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e9d0 | 0x32e9dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e9d0\n0x32e9df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e9d0 | 0x32e9df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |
| parameter | lockMode | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x372c40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterLockPalette["RwRasterLockPalette"]
    _rwOpenGLNativeTextureReadXBOX_caller["_rwOpenGLNativeTextureReadXBOX"]
    _rwOpenGLNativeTextureReadXBOX_caller --> RwRasterLockPalette
    OpenGLLockAndCopyRasters_caller["OpenGLLockAndCopyRasters"]
    OpenGLLockAndCopyRasters_caller --> RwRasterLockPalette
    ReducePaletteSize_caller["ReducePaletteSize"]
    ReducePaletteSize_caller --> RwRasterLockPalette
    RwRasterLockPalette_callee["RwRasterLockPalette"]
    RwRasterLockPalette -->|"call"| RwRasterLockPalette_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNativeTextureReadXBOX` | `—` | `0x3476a0` |
| `OpenGLLockAndCopyRasters` | `—` | `0x342aa0` |
| `ReducePaletteSize` | `CClothesBuilder` | `0x6462e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterLockPalette` | `—` | `0x372c40` | `0x32e9dc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x342b74` | OpenGLLockAndCopyRasters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342b84` | OpenGLLockAndCopyRasters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3477d8` | _rwOpenGLNativeTextureReadXBOX | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x347800` | _rwOpenGLNativeTextureReadXBOX | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64632c` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RwRasterLockPalette | — | DATA | Yes | Yes |
