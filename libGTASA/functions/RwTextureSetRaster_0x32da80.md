# Function: `RwTextureSetRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32da80` |
| **Signature** | `RwTexture * RwTextureSetRaster(RwTexture * texture, RwRaster * raster)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32da80` .. `0x32da8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32da80
 * Signature: RwTexture * RwTextureSetRaster(RwTexture * texture, RwRaster * raster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureSetRaster @ 0x373c28 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwRaster * | RwRaster
 */

RwTexture * RwTextureSetRaster(RwTexture *texture,RwRaster *raster)

{
  RwTexture *pRVar1;
  
  pRVar1 = RwTextureSetRaster(texture,raster);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32da8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x373c28, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32da8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texture | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| raster | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |
| raster | RwRaster * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| texture | RwTexture * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32da80 | — |
| stmt_0 | StmtNode | call | 0x32da8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x373c28, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32da8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32da8c | (register, 0x4000, 8) = (ram, 0x373c28, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x373c28, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32da8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32da80\n0x32da8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32da80 | 0x32da8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32da80\n0x32da8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32da80 | 0x32da8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |
| parameter | raster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x373c28, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureSetRaster["RwTextureSetRaster"]
    ReInitRasters_caller["ReInitRasters"]
    ReInitRasters_caller --> RwTextureSetRaster
    ReInit_caller["ReInit"]
    ReInit_caller --> RwTextureSetRaster
    LoadInstance_caller["LoadInstance"]
    LoadInstance_caller --> RwTextureSetRaster
    LoadPNG_caller["LoadPNG"]
    LoadPNG_caller --> RwTextureSetRaster
    Destroy_caller["Destroy"]
    Destroy_caller --> RwTextureSetRaster
    RwTextureSetRaster_callee["RwTextureSetRaster"]
    RwTextureSetRaster -->|"call"| RwTextureSetRaster_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitRasters` | `CShadowCamera` | `0x7db25c` |
| `ReInit` | `CRealTimeShadowManager` | `0x7dced0` |
| `LoadInstance` | `TextureDatabaseEntry` | `0x3853f0` |
| `LoadPNG` | `TextureDatabaseEntry` | `0x385514` |
| `Destroy` | `CShadowCamera` | `0x7db128` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureSetRaster` | `—` | `0x373c28` | `0x32da8c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x385430` | TextureDatabaseEntry::LoadInstance | TextureDatabaseEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385590` | TextureDatabaseEntry::LoadPNG | TextureDatabaseEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db17c` | CShadowCamera::Destroy | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcf30` | CRealTimeShadowManager::ReInit | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcf7c` | CRealTimeShadowManager::ReInit | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcfc0` | CRealTimeShadowManager::ReInit | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db2b0` | CShadowCamera::ReInitRasters | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RwTextureSetRaster | — | DATA | Yes | Yes |
