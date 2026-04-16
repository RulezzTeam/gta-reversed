# Function: `RwTextureSetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325fc0` |
| **Signature** | `RwTexture * RwTextureSetName(RwTexture * texture, RwChar * name)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325fc0` .. `0x325fcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325fc0
 * Signature: RwTexture * RwTextureSetName(RwTexture * texture, RwChar * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureSetName @ 0x374000 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwChar * | RwChar
 */

RwTexture * RwTextureSetName(RwTexture *texture,RwChar *name)

{
  RwTexture *pRVar1;
  
  pRVar1 = RwTextureSetName(texture,name);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325fcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x374000, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x325fcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| name | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |
| name | RwChar * | 1 |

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
| block_0 | BlockNode | B0 | 0x325fc0 | — |
| stmt_0 | StmtNode | call | 0x325fcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x374000, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x325fcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325fcc | (register, 0x4000, 8) = (ram, 0x374000, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x374000, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x325fcc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325fc0\n0x325fcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325fc0 | 0x325fcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325fc0\n0x325fcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325fc0 | 0x325fcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |
| parameter | name | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x374000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureSetName["RwTextureSetName"]
    _rwOpenGLNativeTextureReadD3D8_caller["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8_caller --> RwTextureSetName
    CreatePlateTexture_caller["CreatePlateTexture"]
    CreatePlateTexture_caller --> RwTextureSetName
    _rpMatFXTextureMaskCreate_caller["_rpMatFXTextureMaskCreate"]
    _rpMatFXTextureMaskCreate_caller --> RwTextureSetName
    _rwOpenGLNativeTextureReadXBOX_caller["_rwOpenGLNativeTextureReadXBOX"]
    _rwOpenGLNativeTextureReadXBOX_caller --> RwTextureSetName
    CreateRoadsignTexture_caller["CreateRoadsignTexture"]
    CreateRoadsignTexture_caller --> RwTextureSetName
    LoadInstance_caller["LoadInstance"]
    LoadInstance_caller --> RwTextureSetName
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> RwTextureSetName
    InitialiseDirtTexture_caller["InitialiseDirtTexture"]
    InitialiseDirtTexture_caller --> RwTextureSetName
    _rwOpenGLNativeTextureRead_caller["_rwOpenGLNativeTextureRead"]
    _rwOpenGLNativeTextureRead_caller --> RwTextureSetName
    _rwOpenGLNativeTextureReadD3D9_caller["_rwOpenGLNativeTextureReadD3D9"]
    _rwOpenGLNativeTextureReadD3D9_caller --> RwTextureSetName
    LoadPNG_caller["LoadPNG"]
    LoadPNG_caller --> RwTextureSetName
    ConstructTextures_caller["ConstructTextures"]
    ConstructTextures_caller --> RwTextureSetName
    RwTextureSetName_callee["RwTextureSetName"]
    RwTextureSetName -->|"call"| RwTextureSetName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNativeTextureReadD3D8` | `—` | `0x343444` |
| `CreatePlateTexture` | `CCustomCarPlateMgr` | `0x7c8b14` |
| `_rpMatFXTextureMaskCreate` | `—` | `0x3598cc` |
| `_rwOpenGLNativeTextureReadXBOX` | `—` | `0x3476a0` |
| `CreateRoadsignTexture` | `CCustomRoadsignMgr` | `0x7c9168` |
| `LoadInstance` | `TextureDatabaseEntry` | `0x3853f0` |
| `SetTexture` | `CSprite2d` | `0x7ecce8` |
| `InitialiseDirtTexture` | `CCarFXRenderer` | `0x48b27c` |
| `_rwOpenGLNativeTextureRead` | `—` | `0x34022c` |
| `_rwOpenGLNativeTextureReadD3D9` | `—` | `0x3469a8` |
| `LoadPNG` | `TextureDatabaseEntry` | `0x385514` |
| `ConstructTextures` | `CClothesBuilder` | `0x642c98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureSetName` | `—` | `0x374000` | `0x325fcc` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x340364` | _rwOpenGLNativeTextureRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343a84` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346ed8` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3479c4` | _rwOpenGLNativeTextureReadXBOX | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359b84` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385504` | TextureDatabaseEntry::LoadInstance | TextureDatabaseEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3855a8` | TextureDatabaseEntry::LoadPNG | TextureDatabaseEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b308` | CCarFXRenderer::InitialiseDirtTexture | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642e0c` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642ee0` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642f94` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642fe0` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643014` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643048` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64307c` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6430b0` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6430e4` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8d28` | CCustomCarPlateMgr::CreatePlateTexture | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c951c` | CCustomRoadsignMgr::CreateRoadsignTexture | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ece2c` | CSprite2d::SetTexture | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RwTextureSetName | — | DATA | Yes | Yes |
