# Function: `png_handle_IEND`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39e844` |
| **Signature** | `void png_handle_IEND(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x39e844` .. `0x39e8b3` |

## Function Metadata

**Comment:**

pngrutil.c:1100
DWARF DIE: 17fd62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39e844
 * Signature: void png_handle_IEND(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngrutil.c:1100
   DWARF DIE: 17fd62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_IEND(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  if (((png_ptr->mode ^ 0xffffffff) & 5) != 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"out of place");
  }
  png_ptr->mode = png_ptr->mode | 0x18;
  png_crc_finish(png_ptr,length);
  if (length != 0) {
    png_chunk_benign_error(png_ptr,"invalid");
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39e854` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x39e854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x39e860` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 3 | `0x39e860` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x5, 4)` | Bitwise AND |
| 4 | `0x39e864` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x39e864` | **CBRANCH** | `` | `(ram, 0x39e8a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x39e868` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Bitwise OR |
| 7 | `0x39e874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 8 | `0x39e874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x39e878` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 10 | `0x39e87c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x39e87c` | **CBRANCH** | `` | `(ram, 0x39e898, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x39e894` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x10000024, 8)` | Direct function call |
| 13 | `0x39e894` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x39e894` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x836ac5, 8)` | Direct copy/assignment of a value |
| 15 | `0x39e8a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x39e8b0` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8)` | Direct function call |
| 17 | `0x39e8b0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 18 | `0x39e8b0` | **COPY** | `(unique, 0x1000001c, 8)` | `(const, 0x816dc8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 38 | 164 | 126 |
| info_ptr | (register, 0x4008, 8) | ? | — | — | — | — |
| length | (register, 0x4010, 4) | ? | — | 38 | 39 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39e844 | — |
| block_1 | BlockNode | B1 | 0x39e8a4 | — |
| block_2 | BlockNode | B2 | 0x39e868 | — |
| block_3 | BlockNode | B3 | 0x39e898 | — |
| block_4 | BlockNode | B4 | 0x39e880 | — |
| stmt_0 | StmtNode | load | 0x39e854 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39e854 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x39e860 | 2 |
| expr_5 | ExprNode | (unique, 0x2b700, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x39e860 | 3 |
| expr_7 | ExprNode | (unique, 0x2b900, 4) (unique, 0x2b700, 4), (const, 0x5, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x39e864 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x2b900, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x39e864 | 5 |
| expr_11 | ExprNode | None (ram, 0x39e8a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x39e868 | 6 |
| expr_13 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | store | 0x39e874 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x39e874 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_18 | StmtNode | call | 0x39e878 | 9 |
| expr_19 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x39e87c | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x39e87c | 11 |
| expr_23 | ExprNode | None (ram, 0x39e898, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x39e894 | 12 |
| expr_25 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x10000024, 8) | — | — |
| stmt_26 | StmtNode | return | 0x39e894 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x39e894 | 14 |
| expr_29 | ExprNode | (unique, 0x10000024, 8) (const, 0x836ac5, 8) | — | — |
| stmt_30 | StmtNode | return | 0x39e8a0 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x39e8b0 | 16 |
| expr_33 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8) | — | — |
| stmt_34 | StmtNode | return | 0x39e8b0 | 17 |
| expr_35 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x39e8b0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000001c, 8) (const, 0x816dc8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39e854 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x39e854 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 2 | 0x39e860 | (unique, 0x2b700, 4) = int_xor((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 3 | 0x39e860 | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x5, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x5, 4) | inferred |
| 4 | 0x39e864 | (unique, 0x31300, 1) = int_notequal((unique, 0x2b900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x2b900, 4), (const, 0x0, 4) | inferred |
| 5 | 0x39e864 | if ((unique, 0x31300, 1)) goto (ram, 0x39e8a4, 1) |  | (ram, 0x39e8a4, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x39e868 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 7 | 0x39e874 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 8 | 0x39e874 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 9 | 0x39e878 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 10 | 0x39e87c | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 11 | 0x39e87c | if ((unique, 0x31500, 1)) goto (ram, 0x39e898, 1) |  | (ram, 0x39e898, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x39e894 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (unique, 0x10000024, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x10000024, 8) | inferred |
| 13 | 0x39e894 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x39e894 | (unique, 0x10000024, 8) = copy((const, 0x836ac5, 8)) | (unique, 0x10000024, 8) | (const, 0x836ac5, 8) | inferred |
| 15 | 0x39e8a0 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x39e8b0 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x1000001c, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8) | inferred |
| 17 | 0x39e8b0 | return  |  | (const, 0x1, 4) | inferred |
| 18 | 0x39e8b0 | (unique, 0x1000001c, 8) = copy((const, 0x816dc8, 8)) | (unique, 0x1000001c, 8) | (const, 0x816dc8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x39e844\n0x39e864"]
    BB1["Block 1\n0x39e8a4\n0x39e8b0"]
    BB2["Block 2\n0x39e868\n0x39e87c"]
    BB3["Block 3\n0x39e898\n0x39e8a0"]
    BB4["Block 4\n0x39e880\n0x39e894"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39e844 | 0x39e864 | 0 | 2 |
| 1 | 0x39e8a4 | 0x39e8b0 | 1 | 0 |
| 2 | 0x39e868 | 0x39e87c | 1 | 2 |
| 3 | 0x39e898 | 0x39e8a0 | 1 | 0 |
| 4 | 0x39e880 | 0x39e894 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x39e844\n0x39e867"]
    BB1["Block 1\n0x39e868\n0x39e87f"]
    BB2["Block 2\n0x39e880\n0x39e897"]
    BB3["Block 3\n0x39e898\n0x39e8a3"]
    BB4["Block 4\n0x39e8a4\n0x39e8b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39e844 | 0x39e867 | 9 |
| 1 | 0x39e868 | 0x39e87f | 6 |
| 2 | 0x39e880 | 0x39e897 | 6 |
| 3 | 0x39e898 | 0x39e8a3 | 3 |
| 4 | 0x39e8a4 | 0x39e8b3 | 4 |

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
| parameter | length | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_handle_IEND["png_handle_IEND"]
    png_handle_IEND_caller["png_handle_IEND"]
    png_handle_IEND_caller --> png_handle_IEND
    png_crc_finish_callee["png_crc_finish"]
    png_handle_IEND -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_IEND -->|"call"| png_chunk_benign_error_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_IEND -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_IEND` | `—` | `0x32bca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39e878` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x39e894` | No | Yes | png_chunk_benign_error |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39e8b0` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946f00` | — | — | DATA | No | Yes |
| `0x32bcac` | png_handle_IEND | — | COMPUTED_CALL | Yes | Yes |
| `0x86a360` | — | — | INDIRECTION | No | Yes |
| `0x895628` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_handle_IEND | — | WRITE | Yes | Yes |
