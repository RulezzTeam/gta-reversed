# Function: `png_zfree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3303d0` |
| **Signature** | `void png_zfree(voidpf png_ptr, voidpf ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3303d0` .. `0x3303df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3303d0
 * Signature: void png_zfree(voidpf png_ptr, voidpf ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_zfree @ 0x38b7e8 | (global)
 * TYPE: typedef voidpf void * | typedef voidpf void
 */

void png_zfree(voidpf png_ptr,voidpf ptr)

{
  png_zfree(png_ptr,ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3303dc` | **CALL** | `` | `(ram, 0x38b7e8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3303dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ptr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef voidpf void * | 1 |
| ptr | typedef voidpf void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3303d0 | — |
| stmt_0 | StmtNode | call | 0x3303dc | 0 |
| expr_1 | ExprNode | None (ram, 0x38b7e8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3303dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3303dc | (ram, 0x38b7e8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x38b7e8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3303dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3303d0\n0x3303dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3303d0 | 0x3303dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3303d0\n0x3303df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3303d0 | 0x3303df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef voidpf void * |
| parameter | ptr | typedef voidpf void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38b7e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_zfree["png_zfree"]
    png_destroy_read_struct_caller["png_destroy_read_struct"]
    png_destroy_read_struct_caller --> png_zfree
    png_zfree_callee["png_zfree"]
    png_zfree -->|"call"| png_zfree_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_destroy_read_struct` | `—` | `0x3954ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_zfree` | `—` | `0x38b7e8` | `0x3303dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x395594` | png_destroy_read_struct | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | png_zfree | — | DATA | Yes | Yes |
