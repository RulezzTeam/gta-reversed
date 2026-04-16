# Function: `png_zfree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38b7e8` |
| **Signature** | `void png_zfree(voidpf png_ptr, voidpf ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x38b7e8` .. `0x38b7eb` |

## Function Metadata

**Comment:**

png.c:118
DWARF DIE: 1686e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38b7e8
 * Signature: void png_zfree(voidpf png_ptr, voidpf ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_free @ 0x392708 | (global)
 * TYPE: typedef voidpf void * | typedef voidpf void
 */

/* png.c:118
   DWARF DIE: 1686e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_zfree(voidpf png_ptr,voidpf ptr)

{
  png_free(png_ptr,ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cd2c` | **CALL** | `` | `(ram, 0x392708, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32cd2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |
| ptr | (register, 0x4008, 8) | ? | — | 12 | 12 | 0 |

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
| block_0 | BlockNode | B0 | 0x32cd20 | — |
| stmt_0 | StmtNode | call | 0x32cd2c | 0 |
| expr_1 | ExprNode | None (ram, 0x392708, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cd2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cd2c | (ram, 0x392708, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x392708, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32cd2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cd20\n0x38b7e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cd20 | 0x38b7e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38b7e8\n0x38b7eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38b7e8 | 0x38b7eb | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef voidpf void * |
| parameter | ptr | typedef voidpf void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x392708, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_zfree["png_zfree"]
    png_zfree_caller["png_zfree"]
    png_zfree_caller --> png_zfree
    png_free_callee["png_free"]
    png_zfree -->|"call"| png_free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_zfree` | `—` | `0x3303d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_free` | `—` | `0x392708` | `0x32cd2c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949298` | — | — | DATA | No | Yes |
| `0x951748` | — | — | DATA | No | Yes |
| `0x3303dc` | png_zfree | — | COMPUTED_CALL | Yes | Yes |
| `0x869b78` | — | — | INDIRECTION | No | Yes |
| `0x8937e8` | — | — | DATA | No | Yes |
| `0x38bb18` | png_create_png_struct | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32cd20` | png_free | png_zfree | — | UNCONDITIONAL_JUMP | No | Yes |
