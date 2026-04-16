# Function: `inflate_codes_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b3150` |
| **Signature** | `void inflate_codes_free(inflate_codes_statef.conflict * c, z_streamp.conflict z)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x3b3150` .. `0x3b3163` |

## Function Metadata

**Comment:**

infcodes.c:251
DWARF DIE: 1977ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b3150
 * Signature: void inflate_codes_free(inflate_codes_statef.conflict * c, z_streamp.conflict z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x48400, 8) | (global)
 * TYPE: inflate_codes_statef.conflict * | inflate_codes_statef.conflict
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 */

/* infcodes.c:251
   DWARF DIE: 1977ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void inflate_codes_free(inflate_codes_statef_conflict *c,z_streamp_conflict z)

{
                    /* WARNING: Could not recover jumptable at 0x003b3160. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*z->zfree)(z->opaque,c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b3150` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x3b3150` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x3b3150` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b3150` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b3160` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x3b3160` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| c | (register, 0x4000, 8) | ? | — | 10 | 10 | 0 |
| z | (register, 0x4008, 8) | ? | — | 20 | 21 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| c | inflate_codes_statef.conflict * | 1 |
| z | typedef z_streamp.conflict z_stream * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b3150 | — |
| stmt_0 | StmtNode | load | 0x3b3150 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3b3150 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b3150 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b3150 | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3b3160 | 4 |
| expr_9 | ExprNode | None (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x3b3160 | 5 |
| expr_11 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b3150 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x3b3150 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x3b3150 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 3 | 0x3b3150 | (unique, 0x48500, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 4 | 0x3b3160 | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4000, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x3b3160 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b3150\n0x3b3160"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b3150 | 0x3b3160 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b3150\n0x3b3163"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b3150 | 0x3b3163 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | c | inflate_codes_statef.conflict * |
| parameter | z | typedef z_streamp.conflict z_stream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x48400, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    inflate_codes_free["inflate_codes_free"]
    inflate_codes_free_caller["inflate_codes_free"]
    inflate_codes_free_caller --> inflate_codes_free
    None_callee[""]
    inflate_codes_free --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_codes_free` | `—` | `0x323d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3b3160` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942f70` | — | — | DATA | No | Yes |
| `0x323d8c` | inflate_codes_free | — | COMPUTED_CALL | Yes | Yes |
| `0x86aab8` | — | — | INDIRECTION | No | Yes |
| `0x897590` | — | — | DATA | No | Yes |
