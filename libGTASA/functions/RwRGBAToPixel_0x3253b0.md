# Function: `RwRGBAToPixel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3253b0` |
| **Signature** | `RwUInt32 RwRGBAToPixel(RwRGBA * rgbIn, RwInt32 rasterFormat)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3253b0` .. `0x3253bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3253b0
 * Signature: RwUInt32 RwRGBAToPixel(RwRGBA * rgbIn, RwInt32 rasterFormat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRGBAToPixel @ 0x371f94 | (global)
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RwUInt32 RwRGBAToPixel(RwRGBA *rgbIn,RwInt32 rasterFormat)

{
  RwUInt32 RVar1;
  
  RVar1 = RwRGBAToPixel(rgbIn,rasterFormat);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3253bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x371f94, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3253bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3253bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rgbIn | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| rasterFormat | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rgbIn | RwRGBA * | 1 |
| rasterFormat | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3253b0 | — |
| stmt_0 | StmtNode | call | 0x3253bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x371f94, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3253bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3253bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3253bc | (register, 0x4000, 4) = (ram, 0x371f94, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x371f94, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3253bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3253bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3253b0\n0x3253bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3253b0 | 0x3253bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3253b0\n0x3253bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3253b0 | 0x3253bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rgbIn | RwRGBA * |
| parameter | rasterFormat | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x371f94, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRGBAToPixel["RwRGBAToPixel"]
    JPegDecompressToRaster_caller["JPegDecompressToRaster"]
    JPegDecompressToRaster_caller --> RwRGBAToPixel
    CopyCameraRasterScanlineToTexture_caller["CopyCameraRasterScanlineToTexture"]
    CopyCameraRasterScanlineToTexture_caller --> RwRGBAToPixel
    RwRGBAToPixel_callee["RwRGBAToPixel"]
    RwRGBAToPixel -->|"call"| RwRGBAToPixel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JPegDecompressToRaster` | `—` | `0x673bcc` |
| `CopyCameraRasterScanlineToTexture` | `—` | `0x673f14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRGBAToPixel` | `—` | `0x371f94` | `0x3253bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x673cc0` | JPegDecompressToRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673f80` | CopyCameraRasterScanlineToTexture | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RwRGBAToPixel | — | DATA | Yes | Yes |
