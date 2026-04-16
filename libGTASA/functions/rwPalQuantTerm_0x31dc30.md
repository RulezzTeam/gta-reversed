# Function: `_rwPalQuantTerm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dc30` |
| **Signature** | `void _rwPalQuantTerm(rwPalQuant * pq)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dc30` .. `0x31dc3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dc30
 * Signature: void _rwPalQuantTerm(rwPalQuant * pq)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPalQuantTerm @ 0x33cdbc | (global)
 * TYPE: rwPalQuant * | rwPalQuant
 */

void _rwPalQuantTerm(rwPalQuant *pq)

{
  _rwPalQuantTerm(pq);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dc3c` | **CALL** | `` | `(ram, 0x33cdbc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31dc3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pq | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pq | rwPalQuant * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dc30 | — |
| stmt_0 | StmtNode | call | 0x31dc3c | 0 |
| expr_1 | ExprNode | None (ram, 0x33cdbc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31dc3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dc3c | (ram, 0x33cdbc, 8)((register, 0x4000, 8)) |  | (ram, 0x33cdbc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31dc3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dc30\n0x31dc3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dc30 | 0x31dc3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dc30\n0x31dc3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dc30 | 0x31dc3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pq | rwPalQuant * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x33cdbc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwPalQuantTerm["_rwPalQuantTerm"]
    PalettizeImage_caller["PalettizeImage"]
    PalettizeImage_caller --> _rwPalQuantTerm
    _rwOpenGLRasterSetImage_caller["_rwOpenGLRasterSetImage"]
    _rwOpenGLRasterSetImage_caller --> _rwPalQuantTerm
    PalettizeMipmaps_caller["PalettizeMipmaps"]
    PalettizeMipmaps_caller --> _rwPalQuantTerm
    _rwPalQuantTerm_callee["_rwPalQuantTerm"]
    _rwPalQuantTerm -->|"call"| _rwPalQuantTerm_callee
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
| `_rwPalQuantTerm` | `—` | `0x33cdbc` | `0x31dc3c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33e644` | _rwOpenGLRasterSetImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375c04` | PalettizeMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375cd8` | PalettizeImage | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | _rwPalQuantTerm | — | DATA | Yes | Yes |
