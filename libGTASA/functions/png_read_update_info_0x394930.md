# Function: `png_read_update_info`

| Property | Value |
| -------- | ----- |
| **Address** | `0x394930` |
| **Signature** | `void png_read_update_info(png_structrp png_ptr, png_inforp info_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x394930` .. `0x39498f` |

## Function Metadata

**Comment:**

pngread.c:267
DWARF DIE: 17637f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x394930
 * Signature: void png_read_update_info(png_structrp png_ptr, png_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_start_row @ 0x320350 | (global)
 * CALLEE: png_read_transform_info @ 0x32a660 | (global)
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 */

/* pngread.c:267
   DWARF DIE: 17637f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_read_update_info(png_structrp png_ptr,png_inforp info_ptr)

{
  if (png_ptr == (png_structrp)0x0) {
    return;
  }
  if (((byte)png_ptr->flags >> 6 & 1) == 0) {
    png_read_start_row(png_ptr);
    png_read_transform_info(png_ptr,info_ptr);
    return;
  }
  png_app_error(png_ptr,"png_read_update_info/png_start_read_image: duplicate call");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x394944` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x394944` | **CBRANCH** | `` | `(ram, 0x39496c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x394948` | **LOAD** | `(unique, 0x1000002e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x394948` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x394948` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000002e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x39494c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x39494c` | **CBRANCH** | `` | `(ram, 0x394978, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x39494c` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x39494c` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x394954` | **CALL** | `` | `(ram, 0x320350, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x394968` | **CALL** | `` | `(ram, 0x32a660, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x394968` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x394974` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x39498c` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000001e, 8)` | Direct function call |
| 14 | `0x39498c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x39498c` | **COPY** | `(unique, 0x1000001e, 8)` | `(const, 0x8160ee, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 21 | 137 | 116 |
| info_ptr | (register, 0x4008, 8) | ? | — | 49 | 49 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x394930 | — |
| block_1 | BlockNode | B1 | 0x39496c | — |
| block_2 | BlockNode | B2 | 0x394948 | — |
| block_3 | BlockNode | B3 | 0x394978 | — |
| block_4 | BlockNode | B4 | 0x394950 | — |
| stmt_0 | StmtNode | assignment | 0x394944 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x394944 | 1 |
| expr_3 | ExprNode | None (ram, 0x39496c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x394948 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x394948 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x394948 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000002e, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x39494c | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x39494c | 6 |
| expr_13 | ExprNode | None (ram, 0x394978, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x39494c | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x39494c | 8 |
| expr_17 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | call | 0x394954 | 9 |
| expr_19 | ExprNode | None (ram, 0x320350, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | call | 0x394968 | 10 |
| expr_21 | ExprNode | None (ram, 0x32a660, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | return | 0x394968 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x394974 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x39498c | 13 |
| expr_27 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000001e, 8) | — | — |
| stmt_28 | StmtNode | return | 0x39498c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x39498c | 15 |
| expr_31 | ExprNode | (unique, 0x1000001e, 8) (const, 0x8160ee, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x394944 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x394944 | if ((unique, 0x31600, 1)) goto (ram, 0x39496c, 1) |  | (ram, 0x39496c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x394948 | (unique, 0x1000002e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000002e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x394948 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 4 | 0x394948 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000002e, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000002e, 4), (const, 0x0, 4) | inferred |
| 5 | 0x39494c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 6 | 0x39494c | if ((unique, 0x30c00, 1)) goto (ram, 0x394978, 1) |  | (ram, 0x394978, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x39494c | (unique, 0x1000001b, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x1000001b, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 8 | 0x39494c | (unique, 0x1000001c, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 9 | 0x394954 | (ram, 0x320350, 8)((register, 0x4000, 8)) |  | (ram, 0x320350, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x394968 | (ram, 0x32a660, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32a660, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x394968 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x394974 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x39498c | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x1000001e, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000001e, 8) | inferred |
| 14 | 0x39498c | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x39498c | (unique, 0x1000001e, 8) = copy((const, 0x8160ee, 8)) | (unique, 0x1000001e, 8) | (const, 0x8160ee, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x394930\n0x394944"]
    BB1["Block 1\n0x39496c\n0x394974"]
    BB2["Block 2\n0x394948\n0x39494c"]
    BB3["Block 3\n0x394978\n0x39498c"]
    BB4["Block 4\n0x394950\n0x394968"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x394930 | 0x394944 | 0 | 2 |
| 1 | 0x39496c | 0x394974 | 1 | 0 |
| 2 | 0x394948 | 0x39494c | 1 | 2 |
| 3 | 0x394978 | 0x39498c | 1 | 0 |
| 4 | 0x394950 | 0x394968 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x394930\n0x394947"]
    BB1["Block 1\n0x394948\n0x39494f"]
    BB2["Block 2\n0x394950\n0x39496b"]
    BB3["Block 3\n0x39496c\n0x394977"]
    BB4["Block 4\n0x394978\n0x39498f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x394930 | 0x394947 | 6 |
| 1 | 0x394948 | 0x39494f | 2 |
| 2 | 0x394950 | 0x39496b | 7 |
| 3 | 0x39496c | 0x394977 | 3 |
| 4 | 0x394978 | 0x39498f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320350, 8) |
| call_arg | callee: (ram, 0x32a660, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3278e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_read_update_info["png_read_update_info"]
    png_read_start_row_callee["png_read_start_row"]
    png_read_update_info -->|"call"| png_read_start_row_callee
    png_read_transform_info_callee["png_read_transform_info"]
    png_read_update_info -->|"call"| png_read_transform_info_callee
    png_app_error_callee["png_app_error"]
    png_read_update_info -->|"call"| png_app_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_start_row` | `—` | `0x320350` | `0x394954` | No | Yes | png_read_start_row |
| `png_read_transform_info` | `—` | `0x32a660` | `0x394968` | No | Yes | png_read_transform_info |
| `png_app_error` | `—` | `0x3278e0` | `0x39498c` | No | Yes | png_app_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a148` | — | — | INDIRECTION | No | Yes |
| `0x894d58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_read_update_info | — | WRITE | Yes | Yes |
