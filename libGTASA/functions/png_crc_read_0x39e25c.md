# Function: `png_crc_read`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39e25c` |
| **Signature** | `void png_crc_read(png_structrp png_ptr, png_bytep buf, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x39e25c` .. `0x39e2b7` |

## Function Metadata

**Comment:**

pngrutil.c:196
DWARF DIE: 17f9ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39e25c
 * Signature: void png_crc_read(png_structrp png_ptr, png_bytep buf, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngrutil.c:196
   DWARF DIE: 17f9ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_crc_read(png_structrp png_ptr,png_bytep buf,png_uint_32 length)

{
  if (png_ptr != (png_structrp)0x0) {
    png_read_data(png_ptr,buf,(ulong)length);
    png_calculate_crc(png_ptr,buf,(ulong)length);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39e274` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x39e274` | **CBRANCH** | `` | `(ram, 0x39e2a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x39e278` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x39e288` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 4 | `0x39e2a4` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 5 | `0x39e2a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x39e2b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buf | (register, 0x4008, 8) | ? | — | 31 | 50 | 19 |
| length | (register, 0x4010, 4) | ? | — | 26 | 26 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 24 | 50 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buf | typedef png_bytep png_byte * | 1 |
| length | typedef png_uint_32 dword | 1 |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39e25c | — |
| block_1 | BlockNode | B1 | 0x39e2a8 | — |
| block_2 | BlockNode | B2 | 0x39e278 | — |
| stmt_0 | StmtNode | assignment | 0x39e274 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x39e274 | 1 |
| expr_3 | ExprNode | None (ram, 0x39e2a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x39e278 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | call | 0x39e288 | 3 |
| expr_7 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_8 | StmtNode | call | 0x39e2a4 | 4 |
| expr_9 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_10 | StmtNode | return | 0x39e2a4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x39e2b4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39e274 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x39e274 | if ((unique, 0x31600, 1)) goto (ram, 0x39e2a8, 1) |  | (ram, 0x39e2a8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x39e278 | (register, 0x40a8, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40a8, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x39e288 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40a8, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 4 | 0x39e2a4 | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40a8, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 5 | 0x39e2a4 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x39e2b4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x39e25c\n0x39e274"]
    BB1["Block 1\n0x39e2a8\n0x39e2b4"]
    BB2["Block 2\n0x39e278\n0x39e2a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39e25c | 0x39e274 | 0 | 2 |
| 1 | 0x39e2a8 | 0x39e2b4 | 1 | 0 |
| 2 | 0x39e278 | 0x39e2a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x39e25c\n0x39e277"]
    BB1["Block 1\n0x39e278\n0x39e2a7"]
    BB2["Block 2\n0x39e2a8\n0x39e2b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39e25c | 0x39e277 | 7 |
| 1 | 0x39e278 | 0x39e2a7 | 12 |
| 2 | 0x39e2a8 | 0x39e2b7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buf | typedef png_bytep png_byte * |
| parameter | length | typedef png_uint_32 dword |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_crc_read["png_crc_read"]
    png_crc_read_caller["png_crc_read"]
    png_crc_read_caller --> png_crc_read
    png_read_data_callee["png_read_data"]
    png_crc_read -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_crc_read -->|"call"| png_calculate_crc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_crc_read` | `—` | `0x32d010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_data` | `—` | `0x31cf50` | `0x39e288` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x39e2a4` | No | Yes | png_calculate_crc |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9478b8` | — | — | DATA | No | Yes |
| `0x32d01c` | png_crc_read | — | COMPUTED_CALL | Yes | Yes |
| `0x86a338` | — | — | INDIRECTION | No | Yes |
| `0x895578` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_crc_read | — | WRITE | Yes | Yes |
