# Function: `RwImageMakeMask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327d60` |
| **Signature** | `RwImage * RwImageMakeMask(RwImage * image)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327d60` .. `0x327d6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327d60
 * Signature: RwImage * RwImageMakeMask(RwImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageMakeMask @ 0x370dc0 | (global)
 * TYPE: RwImage * | RwImage
 */

RwImage * RwImageMakeMask(RwImage *image)

{
  RwImage *pRVar1;
  
  pRVar1 = RwImageMakeMask(image);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327d6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x370dc0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x327d6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327d60 | — |
| stmt_0 | StmtNode | call | 0x327d6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x370dc0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327d6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327d6c | (register, 0x4000, 8) = (ram, 0x370dc0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x370dc0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x327d6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327d60\n0x327d6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327d60 | 0x327d6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327d60\n0x327d6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327d60 | 0x327d6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x370dc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageMakeMask["RwImageMakeMask"]
    _rpMatFXTextureMaskCreate_caller["_rpMatFXTextureMaskCreate"]
    _rpMatFXTextureMaskCreate_caller --> RwImageMakeMask
    ApplyAlphaMapToRaster_caller["ApplyAlphaMapToRaster"]
    ApplyAlphaMapToRaster_caller --> RwImageMakeMask
    RwImageMakeMask_callee["RwImageMakeMask"]
    RwImageMakeMask -->|"call"| RwImageMakeMask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXTextureMaskCreate` | `—` | `0x3598cc` |
| `ApplyAlphaMapToRaster` | `CShadowCamera` | `0x7dbc84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageMakeMask` | `—` | `0x370dc0` | `0x327d6c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x359a1c` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbcd8` | CShadowCamera::ApplyAlphaMapToRaster | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RwImageMakeMask | — | DATA | Yes | Yes |
