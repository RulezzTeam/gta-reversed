# Function: `_rwPalQuantAddImage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3225c0` |
| **Signature** | `void _rwPalQuantAddImage(rwPalQuant * pq, RwImage * img, RwReal weight)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3225c0` .. `0x3225cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3225c0
 * Signature: void _rwPalQuantAddImage(rwPalQuant * pq, RwImage * img, RwReal weight)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPalQuantAddImage @ 0x33bbac | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: rwPalQuant * | rwPalQuant
 * TYPE: RwImage * | RwImage
 */

void _rwPalQuantAddImage(rwPalQuant *pq,RwImage *img,RwReal weight)

{
  _rwPalQuantAddImage(pq,img,weight);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3225cc` | **CALL** | `` | `(ram, 0x33bbac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3225cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| weight | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pq | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| img | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| weight | typedef RwReal float | 1 |
| pq | rwPalQuant * | 1 |
| img | RwImage * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3225c0 | — |
| stmt_0 | StmtNode | call | 0x3225cc | 0 |
| expr_1 | ExprNode | None (ram, 0x33bbac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3225cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3225cc | (ram, 0x33bbac, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x33bbac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3225cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3225c0\n0x3225cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3225c0 | 0x3225cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3225c0\n0x3225cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3225c0 | 0x3225cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | weight | typedef RwReal float |
| parameter | pq | rwPalQuant * |
| parameter | img | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x33bbac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwPalQuantAddImage["_rwPalQuantAddImage"]
    PalettizeImage_caller["PalettizeImage"]
    PalettizeImage_caller --> _rwPalQuantAddImage
    _rwOpenGLRasterSetImage_caller["_rwOpenGLRasterSetImage"]
    _rwOpenGLRasterSetImage_caller --> _rwPalQuantAddImage
    PalettizeMipmaps_caller["PalettizeMipmaps"]
    PalettizeMipmaps_caller --> _rwPalQuantAddImage
    _rwPalQuantAddImage_callee["_rwPalQuantAddImage"]
    _rwPalQuantAddImage -->|"call"| _rwPalQuantAddImage_callee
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
| `_rwPalQuantAddImage` | `—` | `0x33bbac` | `0x3225cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33e148` | _rwOpenGLRasterSetImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375b5c` | PalettizeMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375c60` | PalettizeImage | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | _rwPalQuantAddImage | — | DATA | Yes | Yes |
