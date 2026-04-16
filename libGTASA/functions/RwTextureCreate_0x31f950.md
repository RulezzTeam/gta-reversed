# Function: `RwTextureCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f950` |
| **Signature** | `RwTexture * RwTextureCreate(RwRaster * raster)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f950` .. `0x31f95f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f950
 * Signature: RwTexture * RwTextureCreate(RwRaster * raster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureCreate @ 0x373f74 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwRaster * | RwRaster
 */

RwTexture * RwTextureCreate(RwRaster *raster)

{
  RwTexture *pRVar1;
  
  pRVar1 = RwTextureCreate(raster);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f95c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x373f74, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f95c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pRVar1 | RwTexture * | (register, 0x4000, 8) |
| raster | RwRaster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f950 | — |
| stmt_0 | StmtNode | call | 0x31f95c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x373f74, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f95c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f95c | (register, 0x4000, 8) = (ram, 0x373f74, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x373f74, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f95c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f950\n0x31f95c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f950 | 0x31f95c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f950\n0x31f95f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f950 | 0x31f95f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x373f74, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureCreate["RwTextureCreate"]
    _rwOpenGLNativeTextureReadD3D8_caller["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8_caller --> RwTextureCreate
    _rpMatFXTextureMaskCreate_caller["_rpMatFXTextureMaskCreate"]
    _rpMatFXTextureMaskCreate_caller --> RwTextureCreate
    _rwOpenGLNativeTextureReadXBOX_caller["_rwOpenGLNativeTextureReadXBOX"]
    _rwOpenGLNativeTextureReadXBOX_caller --> RwTextureCreate
    CopyTexture_caller["CopyTexture"]
    CopyTexture_caller --> RwTextureCreate
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> RwTextureCreate
    CreateCarColourTexture_caller["CreateCarColourTexture"]
    CreateCarColourTexture_caller --> RwTextureCreate
    LoadPNG_caller["LoadPNG"]
    LoadPNG_caller --> RwTextureCreate
    CreatePlateTexture_caller["CreatePlateTexture"]
    CreatePlateTexture_caller --> RwTextureCreate
    Create_caller["Create"]
    Create_caller --> RwTextureCreate
    CreateRoadsignTexture_caller["CreateRoadsignTexture"]
    CreateRoadsignTexture_caller --> RwTextureCreate
    LoadInstance_caller["LoadInstance"]
    LoadInstance_caller --> RwTextureCreate
    _rwOpenGLNativeTextureRead_caller["_rwOpenGLNativeTextureRead"]
    _rwOpenGLNativeTextureRead_caller --> RwTextureCreate
    _rwOpenGLNativeTextureReadD3D9_caller["_rwOpenGLNativeTextureReadD3D9"]
    _rwOpenGLNativeTextureReadD3D9_caller --> RwTextureCreate
    RwTextureCreate_callee["RwTextureCreate"]
    RwTextureCreate -->|"call"| RwTextureCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNativeTextureReadD3D8` | `—` | `0x343444` |
| `_rpMatFXTextureMaskCreate` | `—` | `0x3598cc` |
| `_rwOpenGLNativeTextureReadXBOX` | `—` | `0x3476a0` |
| `CopyTexture` | `CClothesBuilder` | `0x643950` |
| `SetTexture` | `CSprite2d` | `0x7ecce8` |
| `CreateCarColourTexture` | `—` | `0x6585fc` |
| `LoadPNG` | `TextureDatabaseEntry` | `0x385514` |
| `CreatePlateTexture` | `CCustomCarPlateMgr` | `0x7c8b14` |
| `Create` | `CShadowCamera` | `0x7db1a4` |
| `CreateRoadsignTexture` | `CCustomRoadsignMgr` | `0x7c9168` |
| `LoadInstance` | `TextureDatabaseEntry` | `0x3853f0` |
| `_rwOpenGLNativeTextureRead` | `—` | `0x34022c` |
| `_rwOpenGLNativeTextureReadD3D9` | `—` | `0x3469a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureCreate` | `—` | `0x373f74` | `0x31f95c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x340330` | _rwOpenGLNativeTextureRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343a48` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346e9c` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x347988` | _rwOpenGLNativeTextureReadXBOX | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359a84` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3854f8` | TextureDatabaseEntry::LoadInstance | TextureDatabaseEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38559c` | TextureDatabaseEntry::LoadPNG | TextureDatabaseEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6439e4` | CClothesBuilder::CopyTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6586d8` | CreateCarColourTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8d14` | CCustomCarPlateMgr::CreatePlateTexture | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c94ec` | CCustomRoadsignMgr::CreateRoadsignTexture | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db20c` | CShadowCamera::Create | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecddc` | CSprite2d::SetTexture | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RwTextureCreate | — | DATA | Yes | Yes |
