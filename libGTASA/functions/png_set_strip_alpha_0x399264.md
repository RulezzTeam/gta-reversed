# Function: `png_set_strip_alpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x399264` |
| **Signature** | `void png_set_strip_alpha(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x399264` .. `0x399293` |

## Function Metadata

**Comment:**

pngrtran.c:199
DWARF DIE: 17afd3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x399264
 * Signature: void png_set_strip_alpha(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngrtran.c:199
   DWARF DIE: 17afd3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_strip_alpha(png_structrp png_ptr)

{
                    /* Begin: inline int png_rtran_ok(png_structrp png_ptr, int need_IHDR) */
  if (png_ptr != (png_structrp)0x0) {
    if ((png_ptr->flags >> 6 & 1) != 0) {
      png_app_error(png_ptr,"invalid after png_start_read_image or png_read_update_info");
      return;
    }
    png_ptr->flags = png_ptr->flags | 0x4000;
    png_ptr->transformations = png_ptr->transformations | 0x40000;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x399264` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x399264` | **CBRANCH** | `` | `(ram, 0x399284, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x399268` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x399268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x39926c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x39926c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 6 | `0x39926c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x39926c` | **CBRANCH** | `` | `(ram, 0x399288, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x399270` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x399270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x399274` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4000, 4)` | Bitwise OR |
| 11 | `0x399278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 12 | `0x399278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x39927c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x40000, 4)` | Bitwise OR |
| 14 | `0x399280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 15 | `0x399280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x399284` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x399290` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000000a, 8)` | Direct function call |
| 18 | `0x399290` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x399290` | **COPY** | `(unique, 0x1000000a, 8)` | `(const, 0x816d0e, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 67 | 67 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x399264 | — |
| block_1 | BlockNode | B1 | 0x399268 | — |
| block_2 | BlockNode | B2 | 0x399288 | — |
| block_3 | BlockNode | B3 | 0x399270 | — |
| block_4 | BlockNode | B4 | 0x399284 | — |
| stmt_0 | StmtNode | assignment | 0x399264 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x399264 | 1 |
| expr_3 | ExprNode | None (ram, 0x399284, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x399268 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x399268 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x39926c | 4 |
| expr_9 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x39926c | 5 |
| expr_11 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x39926c | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x39926c | 7 |
| expr_15 | ExprNode | None (ram, 0x399288, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | load | 0x399270 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x399270 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x399274 | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | store | 0x399278 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x399278 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x39927c | 13 |
| expr_27 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x40000, 4) | — | — |
| stmt_28 | StmtNode | store | 0x399280 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x399280 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_32 | StmtNode | return | 0x399284 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x399290 | 17 |
| expr_35 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000000a, 8) | — | — |
| stmt_36 | StmtNode | return | 0x399290 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x399290 | 19 |
| expr_39 | ExprNode | (unique, 0x1000000a, 8) (const, 0x816d0e, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x399264 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x399264 | if ((unique, 0x31600, 1)) goto (ram, 0x399284, 1) |  | (ram, 0x399284, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x399268 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x399268 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 4 | 0x39926c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 5 | 0x39926c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 6 | 0x39926c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x39926c | if ((unique, 0x30c00, 1)) goto (ram, 0x399288, 1) |  | (ram, 0x399288, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x399270 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x399270 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 10 | 0x399274 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4000, 4) | inferred |
| 11 | 0x399278 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 12 | 0x399278 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 13 | 0x39927c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x40000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x40000, 4) | inferred |
| 14 | 0x399280 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 15 | 0x399280 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 16 | 0x399284 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x399290 | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x1000000a, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000000a, 8) | inferred |
| 18 | 0x399290 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x399290 | (unique, 0x1000000a, 8) = copy((const, 0x816d0e, 8)) | (unique, 0x1000000a, 8) | (const, 0x816d0e, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x399264\n0x399264"]
    BB1["Block 1\n0x399268\n0x39926c"]
    BB2["Block 2\n0x399288\n0x399290"]
    BB3["Block 3\n0x399270\n0x399280"]
    BB4["Block 4\n0x399284\n0x399284"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x399264 | 0x399264 | 0 | 2 |
| 1 | 0x399268 | 0x39926c | 1 | 2 |
| 2 | 0x399288 | 0x399290 | 1 | 0 |
| 3 | 0x399270 | 0x399280 | 1 | 1 |
| 4 | 0x399284 | 0x399284 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x399264\n0x399267"]
    BB1["Block 1\n0x399268\n0x39926f"]
    BB2["Block 2\n0x399270\n0x399283"]
    BB3["Block 3\n0x399284\n0x399287"]
    BB4["Block 4\n0x399288\n0x399293"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x399264 | 0x399267 | 1 |
| 1 | 0x399268 | 0x39926f | 2 |
| 2 | 0x399270 | 0x399283 | 5 |
| 3 | 0x399284 | 0x399287 | 1 |
| 4 | 0x399288 | 0x399293 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3278e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_strip_alpha["png_set_strip_alpha"]
    png_set_strip_alpha_caller["png_set_strip_alpha"]
    png_set_strip_alpha_caller --> png_set_strip_alpha
    png_app_error_callee["png_app_error"]
    png_set_strip_alpha -->|"call"| png_app_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_strip_alpha` | `—` | `0x3237e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_app_error` | `—` | `0x3278e0` | `0x399290` | No | Yes | png_app_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ca0` | — | — | DATA | No | Yes |
| `0x3237ec` | png_set_strip_alpha | — | COMPUTED_CALL | Yes | Yes |
| `0x86a258` | — | — | INDIRECTION | No | Yes |
| `0x895228` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x399284` | png_set_strip_alpha | png_set_strip_alpha | — | CONDITIONAL_JUMP | No | Yes |
