# Function: `png_set_expand_gray_1_2_4_to_8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39a074` |
| **Signature** | `void png_set_expand_gray_1_2_4_to_8(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x39a074` .. `0x39a0a3` |

## Function Metadata

**Comment:**

pngrtran.c:903
DWARF DIE: 17b808
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39a074
 * Signature: void png_set_expand_gray_1_2_4_to_8(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngrtran.c:903
   DWARF DIE: 17b808
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_expand_gray_1_2_4_to_8(png_structrp png_ptr)

{
                    /* Begin: inline int png_rtran_ok(png_structrp png_ptr, int need_IHDR) */
  if (png_ptr != (png_structrp)0x0) {
    if ((png_ptr->flags >> 6 & 1) != 0) {
      png_app_error(png_ptr,"invalid after png_start_read_image or png_read_update_info");
      return;
    }
    png_ptr->flags = png_ptr->flags | 0x4000;
    png_ptr->transformations = png_ptr->transformations | 0x1000;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39a074` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x39a074` | **CBRANCH** | `` | `(ram, 0x39a094, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x39a078` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x39a078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x39a07c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x39a07c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 6 | `0x39a07c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x39a07c` | **CBRANCH** | `` | `(ram, 0x39a098, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x39a080` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x39a080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x39a084` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4000, 4)` | Bitwise OR |
| 11 | `0x39a088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 12 | `0x39a088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x39a08c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1000, 4)` | Bitwise OR |
| 14 | `0x39a090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 15 | `0x39a090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x39a094` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x39a0a0` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000000a, 8)` | Direct function call |
| 18 | `0x39a0a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x39a0a0` | **COPY** | `(unique, 0x1000000a, 8)` | `(const, 0x816d0e, 8)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x39a074 | — |
| block_1 | BlockNode | B1 | 0x39a078 | — |
| block_2 | BlockNode | B2 | 0x39a098 | — |
| block_3 | BlockNode | B3 | 0x39a080 | — |
| block_4 | BlockNode | B4 | 0x39a094 | — |
| stmt_0 | StmtNode | assignment | 0x39a074 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x39a074 | 1 |
| expr_3 | ExprNode | None (ram, 0x39a094, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x39a078 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39a078 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x39a07c | 4 |
| expr_9 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x39a07c | 5 |
| expr_11 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x39a07c | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x39a07c | 7 |
| expr_15 | ExprNode | None (ram, 0x39a098, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | load | 0x39a080 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x39a080 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x39a084 | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | store | 0x39a088 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x39a088 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x39a08c | 13 |
| expr_27 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1000, 4) | — | — |
| stmt_28 | StmtNode | store | 0x39a090 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x39a090 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_32 | StmtNode | return | 0x39a094 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x39a0a0 | 17 |
| expr_35 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000000a, 8) | — | — |
| stmt_36 | StmtNode | return | 0x39a0a0 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x39a0a0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000000a, 8) (const, 0x816d0e, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39a074 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x39a074 | if ((unique, 0x31600, 1)) goto (ram, 0x39a094, 1) |  | (ram, 0x39a094, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x39a078 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x39a078 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 4 | 0x39a07c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 5 | 0x39a07c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 6 | 0x39a07c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x39a07c | if ((unique, 0x30c00, 1)) goto (ram, 0x39a098, 1) |  | (ram, 0x39a098, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x39a080 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x39a080 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 10 | 0x39a084 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4000, 4) | inferred |
| 11 | 0x39a088 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 12 | 0x39a088 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 13 | 0x39a08c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1000, 4) | inferred |
| 14 | 0x39a090 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 15 | 0x39a090 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 16 | 0x39a094 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x39a0a0 | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x1000000a, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000000a, 8) | inferred |
| 18 | 0x39a0a0 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x39a0a0 | (unique, 0x1000000a, 8) = copy((const, 0x816d0e, 8)) | (unique, 0x1000000a, 8) | (const, 0x816d0e, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x39a074\n0x39a074"]
    BB1["Block 1\n0x39a078\n0x39a07c"]
    BB2["Block 2\n0x39a098\n0x39a0a0"]
    BB3["Block 3\n0x39a080\n0x39a090"]
    BB4["Block 4\n0x39a094\n0x39a094"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39a074 | 0x39a074 | 0 | 2 |
| 1 | 0x39a078 | 0x39a07c | 1 | 2 |
| 2 | 0x39a098 | 0x39a0a0 | 1 | 0 |
| 3 | 0x39a080 | 0x39a090 | 1 | 1 |
| 4 | 0x39a094 | 0x39a094 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x39a074\n0x39a077"]
    BB1["Block 1\n0x39a078\n0x39a07f"]
    BB2["Block 2\n0x39a080\n0x39a093"]
    BB3["Block 3\n0x39a094\n0x39a097"]
    BB4["Block 4\n0x39a098\n0x39a0a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39a074 | 0x39a077 | 1 |
| 1 | 0x39a078 | 0x39a07f | 2 |
| 2 | 0x39a080 | 0x39a093 | 5 |
| 3 | 0x39a094 | 0x39a097 | 1 |
| 4 | 0x39a098 | 0x39a0a3 | 3 |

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
    png_set_expand_gray_1_2_4_to_8["png_set_expand_gray_1_2_4_to_8"]
    png_set_expand_gray_1_2_4_to_8_caller["png_set_expand_gray_1_2_4_to_8"]
    png_set_expand_gray_1_2_4_to_8_caller --> png_set_expand_gray_1_2_4_to_8
    png_app_error_callee["png_app_error"]
    png_set_expand_gray_1_2_4_to_8 -->|"call"| png_app_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_expand_gray_1_2_4_to_8` | `—` | `0x31c830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_app_error` | `—` | `0x3278e0` | `0x39a0a0` | No | Yes | png_app_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f4c8` | — | — | DATA | No | Yes |
| `0x31c83c` | png_set_expand_gray_1_2_4_to_8 | — | COMPUTED_CALL | Yes | Yes |
| `0x86a298` | — | — | INDIRECTION | No | Yes |
| `0x895320` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x39a094` | png_set_expand_gray_1_2_4_to_8 | png_set_expand_gray_1_2_4_to_8 | — | CONDITIONAL_JUMP | No | Yes |
