# Function: `png_convert_to_rfc1123`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38c314` |
| **Signature** | `png_const_charp png_convert_to_rfc1123(png_structrp png_ptr, png_const_timep ptime)` |
| **Return Type** | `typedef png_const_charp char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x38c314` .. `0x38c35b` |

## Function Metadata

**Comment:**

png.c:791
DWARF DIE: 168b99
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38c314
 * Signature: png_const_charp png_convert_to_rfc1123(png_structrp png_ptr, png_const_timep ptime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_convert_to_rfc1123_buffer @ 0x38c0e8 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_timep png_time * | typedef png_const_timep png_time
 * TYPE: int | int
 */

/* png.c:791
   DWARF DIE: 168b99
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_const_charp png_convert_to_rfc1123(png_structrp png_ptr,png_const_timep ptime)

{
  int iVar1;
  
  if (png_ptr != (png_structrp)0x0) {
    iVar1 = png_convert_to_rfc1123_buffer(png_ptr->time_buffer,ptime);
    if (iVar1 != 0) {
      return png_ptr->time_buffer;
    }
    png_warning(png_ptr,"Ignoring invalid time value");
  }
  return (png_const_charp)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38c324` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x38c324` | **CBRANCH** | `` | `(ram, 0x38c348, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38c328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x3c4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x38c330` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38c0e8, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 4 | `0x38c334` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x38c334` | **CBRANCH** | `` | `(ram, 0x38c34c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x38c344` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000013, 8)` | Direct function call |
| 7 | `0x38c344` | **COPY** | `(unique, 0x10000013, 8)` | `(const, 0x81537e, 8)` | Direct copy/assignment of a value |
| 8 | `0x38c350` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x38c350` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x38c358` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x38c358` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 20 | 132 | 112 |
| ptime | (register, 0x4008, 8) | ? | — | 31 | 31 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 31 | 32 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| ptime | typedef png_const_timep png_time * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38c314 | — |
| block_1 | BlockNode | B1 | 0x38c328 | — |
| block_2 | BlockNode | B2 | 0x38c34c | — |
| block_3 | BlockNode | B3 | 0x38c338 | — |
| block_4 | BlockNode | B4 | 0x38c348 | — |
| stmt_0 | StmtNode | assignment | 0x38c324 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x38c324 | 1 |
| expr_3 | ExprNode | None (ram, 0x38c348, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38c328 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x3c4, 8) | — | — |
| stmt_6 | StmtNode | call | 0x38c330 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x38c0e8, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_8 | StmtNode | assignment | 0x38c334 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x38c334 | 5 |
| expr_11 | ExprNode | None (ram, 0x38c34c, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | call | 0x38c344 | 6 |
| expr_13 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000013, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38c344 | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 8) (const, 0x81537e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38c350 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x38c350 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | return | 0x38c358 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x38c358 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38c324 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x38c324 | if ((unique, 0x31600, 1)) goto (ram, 0x38c348, 1) |  | (ram, 0x38c348, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x38c328 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x3c4, 8) | inferred |
| 3 | 0x38c330 | (register, 0x4000, 4) = (ram, 0x38c0e8, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x38c0e8, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 4 | 0x38c334 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x38c334 | if ((unique, 0x31300, 1)) goto (ram, 0x38c34c, 1) |  | (ram, 0x38c34c, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x38c344 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000013, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000013, 8) | inferred |
| 7 | 0x38c344 | (unique, 0x10000013, 8) = copy((const, 0x81537e, 8)) | (unique, 0x10000013, 8) | (const, 0x81537e, 8) | inferred |
| 8 | 0x38c350 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x38c350 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x38c358 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x38c358 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x38c314\n0x38c324"]
    BB1["Block 1\n0x38c328\n0x38c334"]
    BB2["Block 2\n0x38c34c\n0x38c358"]
    BB3["Block 3\n0x38c338\n0x38c344"]
    BB4["Block 4\n0x38c348\n0x38c358"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38c314 | 0x38c324 | 0 | 2 |
| 1 | 0x38c328 | 0x38c334 | 1 | 2 |
| 2 | 0x38c34c | 0x38c358 | 1 | 0 |
| 3 | 0x38c338 | 0x38c344 | 1 | 1 |
| 4 | 0x38c348 | 0x38c358 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x38c314\n0x38c327"]
    BB1["Block 1\n0x38c328\n0x38c337"]
    BB2["Block 2\n0x38c338\n0x38c347"]
    BB3["Block 3\n0x38c348\n0x38c34b"]
    BB4["Block 4\n0x38c34c\n0x38c35b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38c314 | 0x38c327 | 5 |
| 1 | 0x38c328 | 0x38c337 | 4 |
| 2 | 0x38c338 | 0x38c347 | 4 |
| 3 | 0x38c348 | 0x38c34b | 1 |
| 4 | 0x38c34c | 0x38c35b | 4 |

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
| parameter | ptime | typedef png_const_timep png_time * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38c0e8, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_convert_to_rfc1123["png_convert_to_rfc1123"]
    png_convert_to_rfc1123_buffer_callee["png_convert_to_rfc1123_buffer"]
    png_convert_to_rfc1123 -->|"call"| png_convert_to_rfc1123_buffer_callee
    png_warning_callee["png_warning"]
    png_convert_to_rfc1123 -->|"call"| png_warning_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_convert_to_rfc1123_buffer` | `—` | `0x38c0e8` | `0x38c330` | No | No |  |
| `png_warning` | `—` | `0x323ee0` | `0x38c344` | No | Yes | png_warning |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869be8` | — | — | INDIRECTION | No | Yes |
| `0x8939b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_convert_to_rfc1123 | — | WRITE | Yes | Yes |
