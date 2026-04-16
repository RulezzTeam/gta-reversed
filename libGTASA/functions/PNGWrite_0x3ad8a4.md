# Function: `PNGWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ad8a4` |
| **Signature** | `void PNGWrite(png_structp png_ptr, png_bytep data, png_size_t length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3ad8a4` .. `0x3ad8c3` |

## Function Metadata

**Comment:**

rtpng.cpp:192
DWARF DIE: 1945f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ad8a4
 * Signature: void PNGWrite(png_structp png_ptr, png_bytep data, png_size_t length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef png_structp png_struct * | typedef png_structp png_struct
 */

/* rtpng.cpp:192
   DWARF DIE: 1945f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void PNGWrite(png_structp png_ptr,png_bytep data,png_size_t length)

{
                    /* Unresolved local var: RwStream * stream@[???] */
  if (png_ptr->io_ptr != (RwStream *)0x0) {
    RwStreamWrite(png_ptr->io_ptr,data,(RwUInt32)length);
    return;
  }
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,(png_const_charp)0x0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ad8a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3ad8a4` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x3ad8a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3ad8a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3ad8a8` | **CBRANCH** | `` | `(ram, 0x3ad8b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3ad8b0` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 6 | `0x3ad8b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x3ad8c0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 8 | `0x3ad8c0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4008, 8) | ? | — | 5 | 5 | 0 |
| length | (register, 0x4010, 8) | ? | — | 26 | 26 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 16 | 39 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | typedef png_bytep png_byte * | 1 |
| length | typedef png_size_t size_t | 1 |
| png_ptr | typedef png_structp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ad8a4 | — |
| block_1 | BlockNode | B1 | 0x3ad8b4 | — |
| block_2 | BlockNode | B2 | 0x3ad8ac | — |
| stmt_0 | StmtNode | load | 0x3ad8a4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ad8a4 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ad8a4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ad8a8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3ad8a8 | 4 |
| expr_9 | ExprNode | None (ram, 0x3ad8b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3ad8b0 | 5 |
| expr_11 | ExprNode | None (ram, 0x320450, 8), (register, 0x4040, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_12 | StmtNode | return | 0x3ad8b0 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3ad8c0 | 7 |
| expr_15 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | return | 0x3ad8c0 | 8 |
| expr_17 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ad8a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3ad8a4 | (register, 0x4010, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 2 | 0x3ad8a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 3 | 0x3ad8a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3ad8a8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ad8b4, 1) |  | (ram, 0x3ad8b4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3ad8b0 | (ram, 0x320450, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x320450, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 6 | 0x3ad8b0 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x3ad8c0 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3ad8c0 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3ad8a4\n0x3ad8a8"]
    BB1["Block 1\n0x3ad8b4\n0x3ad8c0"]
    BB2["Block 2\n0x3ad8ac\n0x3ad8b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ad8a4 | 0x3ad8a8 | 0 | 2 |
| 1 | 0x3ad8b4 | 0x3ad8c0 | 1 | 0 |
| 2 | 0x3ad8ac | 0x3ad8b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3ad8a4\n0x3ad8ab"]
    BB1["Block 1\n0x3ad8ac\n0x3ad8b3"]
    BB2["Block 2\n0x3ad8b4\n0x3ad8c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ad8a4 | 0x3ad8ab | 2 |
| 1 | 0x3ad8ac | 0x3ad8b3 | 2 |
| 2 | 0x3ad8b4 | 0x3ad8c3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | typedef png_bytep png_byte * |
| parameter | length | typedef png_size_t size_t |
| parameter | png_ptr | typedef png_structp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320450, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    PNGWrite["PNGWrite"]
    RwStreamWrite_callee["RwStreamWrite"]
    PNGWrite -->|"call"| RwStreamWrite_callee
    png_error_callee["png_error"]
    PNGWrite -->|"call"| png_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWrite` | `—` | `0x320450` | `0x3ad8b0` | No | Yes | RwStreamWrite |
| `png_error` | `—` | `0x32b3a0` | `0x3ad8c0` | No | Yes | png_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a928` | — | — | INDIRECTION | No | Yes |
| `0x896ea0` | — | — | DATA | No | Yes |
| `0x3ad5c4` | RtPNGImageWrite | — | PARAM | No | Yes |
