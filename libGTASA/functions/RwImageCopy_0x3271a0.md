# Function: `RwImageCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3271a0` |
| **Signature** | `RwImage * RwImageCopy(RwImage * destImage, RwImage * sourceImage)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3271a0` .. `0x3271af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3271a0
 * Signature: RwImage * RwImageCopy(RwImage * destImage, RwImage * sourceImage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageCopy @ 0x3712f8 | (global)
 * TYPE: RwImage * | RwImage
 */

RwImage * RwImageCopy(RwImage *destImage,RwImage *sourceImage)

{
  RwImage *pRVar1;
  
  pRVar1 = RwImageCopy(destImage,sourceImage);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3271ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3712f8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3271ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| destImage | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| sourceImage | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| destImage | RwImage * | 1 |
| sourceImage | RwImage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwImage * | (register, 0x4000, 8) |
| destImage | RwImage * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3271a0 | — |
| stmt_0 | StmtNode | call | 0x3271ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3712f8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3271ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3271ac | (register, 0x4000, 8) = (ram, 0x3712f8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3712f8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3271ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3271a0\n0x3271ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3271a0 | 0x3271ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3271a0\n0x3271af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3271a0 | 0x3271af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | destImage | RwImage * |
| parameter | sourceImage | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3712f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageCopy["RwImageCopy"]
    TextureRasterDefaultBuildMipmaps_caller["TextureRasterDefaultBuildMipmaps"]
    TextureRasterDefaultBuildMipmaps_caller --> RwImageCopy
    RwImageCreateResample_caller["RwImageCreateResample"]
    RwImageCreateResample_caller --> RwImageCopy
    _rwCameraValOpen_caller["_rwCameraValOpen"]
    _rwCameraValOpen_caller --> RwImageCopy
    TextureImageReadAndSize_caller["TextureImageReadAndSize"]
    TextureImageReadAndSize_caller --> RwImageCopy
    RwImageCopy_callee["RwImageCopy"]
    RwImageCopy -->|"call"| RwImageCopy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TextureRasterDefaultBuildMipmaps` | `—` | `0x375400` |
| `RwImageCreateResample` | `—` | `0x37343c` |
| `_rwCameraValOpen` | `—` | `0x36e2c0` |
| `TextureImageReadAndSize` | `—` | `0x375748` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageCopy` | `—` | `0x3712f8` | `0x3271ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36e374` | _rwCameraValOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3734c0` | RwImageCreateResample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375964` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3754b4` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RwImageCopy | — | DATA | Yes | Yes |
