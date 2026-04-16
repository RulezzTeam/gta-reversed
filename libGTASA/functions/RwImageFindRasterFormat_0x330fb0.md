# Function: `RwImageFindRasterFormat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330fb0` |
| **Signature** | `RwImage * RwImageFindRasterFormat(RwImage * ipImage, RwInt32 nRasterType, RwInt32 * npWidth, RwInt32 * npHeight, RwInt32 * npDepth, RwInt32 * npFormat)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330fb0` .. `0x330fbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330fb0
 * Signature: RwImage * RwImageFindRasterFormat(RwImage * ipImage, RwInt32 nRasterType, RwInt32 * npWidth, RwInt32 * npHeight, RwInt32 * npDepth, RwInt32 * npFormat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageFindRasterFormat @ 0x3725e0 | (global)
 * TYPE: RwImage * | RwImage
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwInt32 * | RwInt32
 */

RwImage * RwImageFindRasterFormat
                    (RwImage *ipImage,RwInt32 nRasterType,RwInt32 *npWidth,RwInt32 *npHeight,
                    RwInt32 *npDepth,RwInt32 *npFormat)

{
  RwImage *pRVar1;
  
  pRVar1 = RwImageFindRasterFormat(ipImage,nRasterType,npWidth,npHeight,npDepth,npFormat);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330fbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3725e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x330fbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ipImage | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nRasterType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| npWidth | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| npHeight | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| npDepth | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| npFormat | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ipImage | RwImage * | 1 |
| nRasterType | typedef RwInt32 sdword | 1 |
| npWidth | RwInt32 * | 1 |
| npHeight | RwInt32 * | 1 |
| npDepth | RwInt32 * | 1 |
| npFormat | RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ipImage | RwImage * | (register, 0x4000, 8) |
| pRVar1 | RwImage * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330fb0 | — |
| stmt_0 | StmtNode | call | 0x330fbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3725e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x330fbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330fbc | (register, 0x4000, 8) = (ram, 0x3725e0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8)) | (register, 0x4000, 8) | (ram, 0x3725e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x330fbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330fb0\n0x330fbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330fb0 | 0x330fbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330fb0\n0x330fbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330fb0 | 0x330fbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ipImage | RwImage * |
| parameter | nRasterType | typedef RwInt32 sdword |
| parameter | npWidth | RwInt32 * |
| parameter | npHeight | RwInt32 * |
| parameter | npDepth | RwInt32 * |
| parameter | npFormat | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3725e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageFindRasterFormat["RwImageFindRasterFormat"]
    _rpMatFXTextureMaskCreate_caller["_rpMatFXTextureMaskCreate"]
    _rpMatFXTextureMaskCreate_caller --> RwImageFindRasterFormat
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> RwImageFindRasterFormat
    _rwCameraValOpen_caller["_rwCameraValOpen"]
    _rwCameraValOpen_caller --> RwImageFindRasterFormat
    CreateCarColourTexture_caller["CreateCarColourTexture"]
    CreateCarColourTexture_caller --> RwImageFindRasterFormat
    TextureImageReadAndSize_caller["TextureImageReadAndSize"]
    TextureImageReadAndSize_caller --> RwImageFindRasterFormat
    LoadPNG_caller["LoadPNG"]
    LoadPNG_caller --> RwImageFindRasterFormat
    RwImageFindRasterFormat_callee["RwImageFindRasterFormat"]
    RwImageFindRasterFormat -->|"call"| RwImageFindRasterFormat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXTextureMaskCreate` | `—` | `0x3598cc` |
| `SetTexture` | `CSprite2d` | `0x7ecce8` |
| `_rwCameraValOpen` | `—` | `0x36e2c0` |
| `CreateCarColourTexture` | `—` | `0x6585fc` |
| `TextureImageReadAndSize` | `—` | `0x375748` |
| `LoadPNG` | `TextureDatabaseEntry` | `0x385514` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageFindRasterFormat` | `—` | `0x3725e0` | `0x330fbc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36e31c` | _rwCameraValOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359a44` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3758f8` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38554c` | TextureDatabaseEntry::LoadPNG | TextureDatabaseEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6586a8` | CreateCarColourTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecdbc` | CSprite2d::SetTexture | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RwImageFindRasterFormat | — | DATA | Yes | Yes |
