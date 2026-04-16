# Function: `RwImageGammaCorrect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cab0` |
| **Signature** | `RwImage * RwImageGammaCorrect(RwImage * image)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cab0` .. `0x32cabf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cab0
 * Signature: RwImage * RwImageGammaCorrect(RwImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageGammaCorrect @ 0x3723e8 | (global)
 * TYPE: RwImage * | RwImage
 */

RwImage * RwImageGammaCorrect(RwImage *image)

{
  RwImage *pRVar1;
  
  pRVar1 = RwImageGammaCorrect(image);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cabc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3723e8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32cabc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| image | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwImage * | (register, 0x4000, 8) |
| image | RwImage * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cab0 | — |
| stmt_0 | StmtNode | call | 0x32cabc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3723e8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cabc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cabc | (register, 0x4000, 8) = (ram, 0x3723e8, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3723e8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32cabc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cab0\n0x32cabc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cab0 | 0x32cabc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cab0\n0x32cabf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cab0 | 0x32cabf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3723e8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageGammaCorrect["RwImageGammaCorrect"]
    TextureRasterDefaultBuildMipmaps_caller["TextureRasterDefaultBuildMipmaps"]
    TextureRasterDefaultBuildMipmaps_caller --> RwImageGammaCorrect
    TextureDefaultRead_caller["TextureDefaultRead"]
    TextureDefaultRead_caller --> RwImageGammaCorrect
    _rwCameraValOpen_caller["_rwCameraValOpen"]
    _rwCameraValOpen_caller --> RwImageGammaCorrect
    RwImageGammaCorrect_callee["RwImageGammaCorrect"]
    RwImageGammaCorrect -->|"call"| RwImageGammaCorrect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TextureRasterDefaultBuildMipmaps` | `—` | `0x375400` |
| `TextureDefaultRead` | `—` | `0x374a58` |
| `_rwCameraValOpen` | `—` | `0x36e2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageGammaCorrect` | `—` | `0x3723e8` | `0x32cabc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36e3ec` | _rwCameraValOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374c14` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3750a8` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375314` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375364` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3755bc` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375620` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RwImageGammaCorrect | — | DATA | Yes | Yes |
