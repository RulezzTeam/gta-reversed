# Function: `jpeg_std_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326fd0` |
| **Signature** | `jpeg_error_mgr * jpeg_std_error(jpeg_error_mgr * err)` |
| **Return Type** | `jpeg_error_mgr *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326fd0` .. `0x326fdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326fd0
 * Signature: jpeg_error_mgr * jpeg_std_error(jpeg_error_mgr * err)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_std_error @ 0x671a30 | (global)
 * TYPE: jpeg_error_mgr * | jpeg_error_mgr
 */

jpeg_error_mgr * jpeg_std_error(jpeg_error_mgr *err)

{
  jpeg_error_mgr *pjVar1;
  
  pjVar1 = jpeg_std_error(err);
  return pjVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326fdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x671a30, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326fdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pjVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| err | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| err | jpeg_error_mgr * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pjVar1 | jpeg_error_mgr * | (register, 0x4000, 8) |
| err | jpeg_error_mgr * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326fd0 | — |
| stmt_0 | StmtNode | call | 0x326fdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x671a30, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326fdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326fdc | (register, 0x4000, 8) = (ram, 0x671a30, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x671a30, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326fdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326fd0\n0x326fdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326fd0 | 0x326fdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326fd0\n0x326fdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326fd0 | 0x326fdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | err | jpeg_error_mgr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x671a30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_std_error["jpeg_std_error"]
    JPegCompressScreen_caller["JPegCompressScreen"]
    JPegCompressScreen_caller --> jpeg_std_error
    JPegDecompressToRaster_caller["JPegDecompressToRaster"]
    JPegDecompressToRaster_caller --> jpeg_std_error
    jpeg_std_error_callee["jpeg_std_error"]
    jpeg_std_error -->|"call"| jpeg_std_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JPegCompressScreen` | `—` | `0x673980` |
| `JPegDecompressToRaster` | `—` | `0x673bcc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_std_error` | `—` | `0x671a30` | `0x326fdc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6739b4` | JPegCompressScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673bfc` | JPegDecompressToRaster | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | jpeg_std_error | — | DATA | Yes | Yes |
