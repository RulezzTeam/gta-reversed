# Function: `png_write_chunk_data`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a89e8` |
| **Signature** | `void png_write_chunk_data(png_structrp png_ptr, png_const_bytep data, png_size_t length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x3a89e8` .. `0x3a8a4b` |

## Function Metadata

**Comment:**

pngwutil.c:127
DWARF DIE: 18d4db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a89e8
 * Signature: void png_write_chunk_data(png_structrp png_ptr, png_const_bytep data, png_size_t length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

/* pngwutil.c:127
   DWARF DIE: 18d4db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_chunk_data(png_structrp png_ptr,png_const_bytep data,png_size_t length)

{
  if (((png_ptr != (png_structrp)0x0) && (data != (png_const_bytep)0x0)) && (length != 0)) {
    png_write_data(png_ptr,data,length);
    png_calculate_crc(png_ptr,data,length);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a8a04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a8a04` | **CBRANCH** | `` | `(ram, 0x3a8a3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a8a08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3a8a08` | **CBRANCH** | `` | `(ram, 0x3a8a3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a8a0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3a8a0c` | **CBRANCH** | `` | `(ram, 0x3a8a3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a8a1c` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 7 | `0x3a8a38` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 8 | `0x3a8a38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x3a8a48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 25 | 54 | 29 |
| data | (register, 0x4008, 8) | ? | — | 27 | 54 | 27 |
| length | (register, 0x4010, 8) | ? | — | 29 | 54 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| data | typedef png_const_bytep png_byte * | 1 |
| length | typedef png_size_t size_t | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a89e8 | — |
| block_1 | BlockNode | B1 | 0x3a8a08 | — |
| block_2 | BlockNode | B2 | 0x3a8a0c | — |
| block_3 | BlockNode | B3 | 0x3a8a3c | — |
| block_4 | BlockNode | B4 | 0x3a8a10 | — |
| stmt_0 | StmtNode | assignment | 0x3a8a04 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a8a04 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a8a3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a8a08 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a8a08 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a8a3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a8a0c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3a8a0c | 5 |
| expr_11 | ExprNode | None (ram, 0x3a8a3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x3a8a1c | 6 |
| expr_13 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_14 | StmtNode | call | 0x3a8a38 | 7 |
| expr_15 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_16 | StmtNode | return | 0x3a8a38 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | return | 0x3a8a48 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a8a04 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a8a04 | if ((unique, 0x31600, 1)) goto (ram, 0x3a8a3c, 1) |  | (ram, 0x3a8a3c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a8a08 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a8a08 | if ((unique, 0x31600, 1)) goto (ram, 0x3a8a3c, 1) |  | (ram, 0x3a8a3c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a8a0c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3a8a0c | if ((unique, 0x31600, 1)) goto (ram, 0x3a8a3c, 1) |  | (ram, 0x3a8a3c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3a8a1c | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 7 | 0x3a8a38 | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 8 | 0x3a8a38 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x3a8a48 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3a89e8\n0x3a8a04"]
    BB1["Block 1\n0x3a8a08\n0x3a8a08"]
    BB2["Block 2\n0x3a8a0c\n0x3a8a0c"]
    BB3["Block 3\n0x3a8a3c\n0x3a8a48"]
    BB4["Block 4\n0x3a8a10\n0x3a8a38"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a89e8 | 0x3a8a04 | 0 | 2 |
| 1 | 0x3a8a08 | 0x3a8a08 | 1 | 2 |
| 2 | 0x3a8a0c | 0x3a8a0c | 1 | 2 |
| 3 | 0x3a8a3c | 0x3a8a48 | 3 | 0 |
| 4 | 0x3a8a10 | 0x3a8a38 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3a89e8\n0x3a8a07"]
    BB1["Block 1\n0x3a8a08\n0x3a8a0b"]
    BB2["Block 2\n0x3a8a0c\n0x3a8a0f"]
    BB3["Block 3\n0x3a8a10\n0x3a8a3b"]
    BB4["Block 4\n0x3a8a3c\n0x3a8a4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a89e8 | 0x3a8a07 | 8 |
| 1 | 0x3a8a08 | 0x3a8a0b | 1 |
| 2 | 0x3a8a0c | 0x3a8a0f | 1 |
| 3 | 0x3a8a10 | 0x3a8a3b | 11 |
| 4 | 0x3a8a3c | 0x3a8a4b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | data | typedef png_const_bytep png_byte * |
| parameter | length | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_chunk_data["png_write_chunk_data"]
    png_write_data_callee["png_write_data"]
    png_write_chunk_data -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_chunk_data -->|"call"| png_calculate_crc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_data` | `—` | `0x32d890` | `0x3a8a1c` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a8a38` | No | Yes | png_calculate_crc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a808` | — | — | INDIRECTION | No | Yes |
| `0x896930` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_write_chunk_data | — | WRITE | Yes | Yes |
