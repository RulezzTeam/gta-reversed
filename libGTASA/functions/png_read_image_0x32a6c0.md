# Function: `png_read_image`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a6c0` |
| **Signature** | `void png_read_image(png_structrp png_ptr, png_bytepp image)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a6c0` .. `0x32a6cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a6c0
 * Signature: void png_read_image(png_structrp png_ptr, png_bytepp image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_image @ 0x394e3c | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_bytepp png_byte * * | typedef png_bytepp png_byte
 */

void png_read_image(png_structrp png_ptr,png_bytepp image)

{
  png_read_image(png_ptr,image);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a6cc` | **CALL** | `` | `(ram, 0x394e3c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32a6cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| image | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| image | typedef png_bytepp png_byte * * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a6c0 | — |
| stmt_0 | StmtNode | call | 0x32a6cc | 0 |
| expr_1 | ExprNode | None (ram, 0x394e3c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a6cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a6cc | (ram, 0x394e3c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x394e3c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32a6cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a6c0\n0x32a6cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a6c0 | 0x32a6cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a6c0\n0x32a6cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a6c0 | 0x32a6cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | image | typedef png_bytepp png_byte * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x394e3c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_read_image["png_read_image"]
    RtPNGImageRead_caller["RtPNGImageRead"]
    RtPNGImageRead_caller --> png_read_image
    png_read_image_callee["png_read_image"]
    png_read_image -->|"call"| png_read_image_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtPNGImageRead` | `—` | `0x3ad8c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_image` | `—` | `0x394e3c` | `0x32a6cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3add10` | RtPNGImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | png_read_image | — | DATA | Yes | Yes |
