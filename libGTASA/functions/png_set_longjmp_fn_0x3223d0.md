# Function: `png_set_longjmp_fn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3223d0` |
| **Signature** | `jmp_buf * png_set_longjmp_fn(png_structrp png_ptr, png_longjmp_ptr longjmp_fn, size_t jmp_buf_size)` |
| **Return Type** | `jmp_buf *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3223d0` .. `0x3223df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3223d0
 * Signature: jmp_buf * png_set_longjmp_fn(png_structrp png_ptr, png_longjmp_ptr longjmp_fn, size_t jmp_buf_size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_longjmp_fn @ 0x391238 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_longjmp_ptr _func_void_long_ptr_int * | typedef png_longjmp_ptr _func_void_long_ptr_int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: jmp_buf * | jmp_buf
 */

jmp_buf * png_set_longjmp_fn(png_structrp png_ptr,png_longjmp_ptr longjmp_fn,size_t jmp_buf_size)

{
  jmp_buf *palVar1;
  
  palVar1 = png_set_longjmp_fn(png_ptr,longjmp_fn,jmp_buf_size);
  return palVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3223dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x391238, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3223dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| longjmp_fn | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| jmp_buf_size | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| palVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| longjmp_fn | typedef png_longjmp_ptr _func_void_long_ptr_int * | 1 |
| jmp_buf_size | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | (register, 0x4000, 8) |
| palVar1 | jmp_buf * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3223d0 | — |
| stmt_0 | StmtNode | call | 0x3223dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x391238, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3223dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3223dc | (register, 0x4000, 8) = (ram, 0x391238, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x391238, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3223dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3223d0\n0x3223dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3223d0 | 0x3223dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3223d0\n0x3223df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3223d0 | 0x3223df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | longjmp_fn | typedef png_longjmp_ptr _func_void_lo... |
| parameter | jmp_buf_size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x391238, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_set_longjmp_fn["png_set_longjmp_fn"]
    RtPNGImageWrite_caller["RtPNGImageWrite"]
    RtPNGImageWrite_caller --> png_set_longjmp_fn
    RtPNGImageRead_caller["RtPNGImageRead"]
    RtPNGImageRead_caller --> png_set_longjmp_fn
    png_set_longjmp_fn_callee["png_set_longjmp_fn"]
    png_set_longjmp_fn -->|"call"| png_set_longjmp_fn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtPNGImageWrite` | `—` | `0x3ad4d0` |
| `RtPNGImageRead` | `—` | `0x3ad8c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_longjmp_fn` | `—` | `0x391238` | `0x3223dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ad590` | RtPNGImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ad974` | RtPNGImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | png_set_longjmp_fn | — | DATA | Yes | Yes |
