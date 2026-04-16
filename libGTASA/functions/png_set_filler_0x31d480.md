# Function: `png_set_filler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d480` |
| **Signature** | `void png_set_filler(png_structrp png_ptr, png_uint_32 filler, int filler_loc)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d480` .. `0x31d48f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d480
 * Signature: void png_set_filler(png_structrp png_ptr, png_uint_32 filler, int filler_loc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_filler @ 0x3a4f34 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: int | int
 */

void png_set_filler(png_structrp png_ptr,png_uint_32 filler,int filler_loc)

{
  png_set_filler(png_ptr,filler,filler_loc);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d48c` | **CALL** | `` | `(ram, 0x3a4f34, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31d48c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| filler | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| filler_loc | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| filler | typedef png_uint_32 dword | 1 |
| filler_loc | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d480 | — |
| stmt_0 | StmtNode | call | 0x31d48c | 0 |
| expr_1 | ExprNode | None (ram, 0x3a4f34, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31d48c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d48c | (ram, 0x3a4f34, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x3a4f34, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31d48c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d480\n0x31d48c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d480 | 0x31d48c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d480\n0x31d48f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d480 | 0x31d48f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | filler | typedef png_uint_32 dword |
| parameter | filler_loc | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a4f34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_filler["png_set_filler"]
    png_write_png_caller["png_write_png"]
    png_write_png_caller --> png_set_filler
    RtPNGImageRead_caller["RtPNGImageRead"]
    RtPNGImageRead_caller --> png_set_filler
    png_set_filler_callee["png_set_filler"]
    png_set_filler -->|"call"| png_set_filler_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_png` | `—` | `0x3a6ad0` |
| `RtPNGImageRead` | `—` | `0x3ad8c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_filler` | `—` | `0x3a4f34` | `0x31d48c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a6bcc` | png_write_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3adab4` | RtPNGImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | png_set_filler | — | DATA | Yes | Yes |
