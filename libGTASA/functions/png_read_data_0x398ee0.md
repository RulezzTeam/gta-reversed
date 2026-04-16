# Function: `png_read_data`

| Property | Value |
| -------- | ----- |
| **Address** | `0x398ee0` |
| **Signature** | `void png_read_data(png_structrp png_ptr, png_bytep data, png_size_t length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x398ee0` .. `0x398eff` |

## Function Metadata

**Comment:**

pngrio.c:32
DWARF DIE: 17845f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x398ee0
 * Signature: void png_read_data(png_structrp png_ptr, png_bytep data, png_size_t length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4018, 8) | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

/* pngrio.c:32
   DWARF DIE: 17845f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_read_data(png_structrp png_ptr,png_bytep data,png_size_t length)

{
  if (png_ptr->read_data_fn != (png_rw_ptr)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00398ee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*png_ptr->read_data_fn)(png_ptr,data,length);
    return;
  }
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,"Call to NULL read function");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x398ee0` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x398ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x398ee4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x398ee4` | **CBRANCH** | `` | `(ram, 0x398eec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x398ee8` | **CALLIND** | `` | `(register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 5 | `0x398ee8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 6 | `0x398efc` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000013, 8)` | Direct function call |
| 7 | `0x398efc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 8 | `0x398efc` | **COPY** | `(unique, 0x10000013, 8)` | `(const, 0x816937, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 5 | 54 | 49 |
| data | (register, 0x4008, 8) | ? | — | 5 | 5 | 0 |
| length | (register, 0x4010, 8) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| data | typedef png_bytep png_byte * | 1 |
| length | typedef png_size_t size_t | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x398ee0 | — |
| block_1 | BlockNode | B1 | 0x398eec | — |
| block_2 | BlockNode | B2 | 0x398ee8 | — |
| stmt_0 | StmtNode | load | 0x398ee0 | 0 |
| expr_1 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x398ee0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x398ee4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x398ee4 | 3 |
| expr_7 | ExprNode | None (ram, 0x398eec, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x398ee8 | 4 |
| expr_9 | ExprNode | None (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_10 | StmtNode | return | 0x398ee8 | 5 |
| expr_11 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | call | 0x398efc | 6 |
| expr_13 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000013, 8) | — | — |
| stmt_14 | StmtNode | return | 0x398efc | 7 |
| expr_15 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x398efc | 8 |
| expr_17 | ExprNode | (unique, 0x10000013, 8) (const, 0x816937, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x398ee0 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x398ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 2 | 0x398ee4 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x398ee4 | if ((unique, 0x31600, 1)) goto (ram, 0x398eec, 1) |  | (ram, 0x398eec, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x398ee8 | (register, 0x4018, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 5 | 0x398ee8 | return  |  | (const, 0x1, 4) | inferred |
| 6 | 0x398efc | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000013, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000013, 8) | inferred |
| 7 | 0x398efc | return  |  | (const, 0x1, 4) | inferred |
| 8 | 0x398efc | (unique, 0x10000013, 8) = copy((const, 0x816937, 8)) | (unique, 0x10000013, 8) | (const, 0x816937, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x398ee0\n0x398ee4"]
    BB1["Block 1\n0x398eec\n0x398efc"]
    BB2["Block 2\n0x398ee8\n0x398ee8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x398ee0 | 0x398ee4 | 0 | 2 |
| 1 | 0x398eec | 0x398efc | 1 | 0 |
| 2 | 0x398ee8 | 0x398ee8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x398ee0\n0x398ee7"]
    BB1["Block 1\n0x398ee8\n0x398eeb"]
    BB2["Block 2\n0x398eec\n0x398eff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x398ee0 | 0x398ee7 | 2 |
| 1 | 0x398ee8 | 0x398eeb | 1 |
| 2 | 0x398eec | 0x398eff | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | data | typedef png_bytep png_byte * |
| parameter | length | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_read_data["png_read_data"]
    png_read_data_caller["png_read_data"]
    png_read_data_caller --> png_read_data
    None_callee[""]
    png_read_data --->|"indirect"| None_callee
    png_error_callee["png_error"]
    png_read_data -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_read_data` | `—` | `0x31cf50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x398ee8` | Yes | No |  |
| `png_error` | `—` | `0x32b3a0` | `0x398efc` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f858` | — | — | DATA | No | Yes |
| `0x31cf5c` | png_read_data | — | COMPUTED_CALL | Yes | Yes |
| `0x86a218` | — | — | INDIRECTION | No | Yes |
| `0x895138` | — | — | DATA | No | Yes |
