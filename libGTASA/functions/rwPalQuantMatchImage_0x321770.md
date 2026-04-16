# Function: `_rwPalQuantMatchImage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321770` |
| **Signature** | `void _rwPalQuantMatchImage(RwUInt8 * dstpixels, RwInt32 dststride, RwInt32 dstdepth, RwBool dstPacked, rwPalQuant * pq, RwImage * img)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321770` .. `0x32177f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321770
 * Signature: void _rwPalQuantMatchImage(RwUInt8 * dstpixels, RwInt32 dststride, RwInt32 dstdepth, RwBool dstPacked, rwPalQuant * pq, RwImage * img)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPalQuantMatchImage @ 0x33c920 | (global)
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: rwPalQuant * | rwPalQuant
 * TYPE: RwImage * | RwImage
 */

void _rwPalQuantMatchImage
               (RwUInt8 *dstpixels,RwInt32 dststride,RwInt32 dstdepth,RwBool dstPacked,
               rwPalQuant *pq,RwImage *img)

{
  _rwPalQuantMatchImage(dstpixels,dststride,dstdepth,dstPacked,pq,img);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32177c` | **CALL** | `` | `(ram, 0x33c920, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32177c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dstpixels | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| dststride | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| dstdepth | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| dstPacked | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| pq | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| img | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dstpixels | RwUInt8 * | 1 |
| dststride | typedef RwInt32 sdword | 1 |
| dstdepth | typedef RwInt32 sdword | 1 |
| dstPacked | typedef RwBool RwInt32 | 1 |
| pq | rwPalQuant * | 1 |
| img | RwImage * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321770 | — |
| stmt_0 | StmtNode | call | 0x32177c | 0 |
| expr_1 | ExprNode | None (ram, 0x33c920, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32177c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32177c | (ram, 0x33c920, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 8), (register, 0x4028, 8)) |  | (ram, 0x33c920, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32177c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321770\n0x32177c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321770 | 0x32177c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321770\n0x32177f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321770 | 0x32177f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dstpixels | RwUInt8 * |
| parameter | dststride | typedef RwInt32 sdword |
| parameter | dstdepth | typedef RwInt32 sdword |
| parameter | dstPacked | typedef RwBool RwInt32 |
| parameter | pq | rwPalQuant * |
| parameter | img | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x33c920, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwPalQuantMatchImage["_rwPalQuantMatchImage"]
    PalettizeImage_caller["PalettizeImage"]
    PalettizeImage_caller --> _rwPalQuantMatchImage
    _rwOpenGLRasterSetImage_caller["_rwOpenGLRasterSetImage"]
    _rwOpenGLRasterSetImage_caller --> _rwPalQuantMatchImage
    PalettizeMipmaps_caller["PalettizeMipmaps"]
    PalettizeMipmaps_caller --> _rwPalQuantMatchImage
    _rwPalQuantMatchImage_callee["_rwPalQuantMatchImage"]
    _rwPalQuantMatchImage -->|"call"| _rwPalQuantMatchImage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PalettizeImage` | `—` | `0x375c2c` |
| `_rwOpenGLRasterSetImage` | `—` | `0x33e0ac` |
| `PalettizeMipmaps` | `—` | `0x375a64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPalQuantMatchImage` | `—` | `0x33c920` | `0x32177c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33e170` | _rwOpenGLRasterSetImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375bc0` | PalettizeMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375cb4` | PalettizeImage | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | _rwPalQuantMatchImage | — | DATA | Yes | Yes |
