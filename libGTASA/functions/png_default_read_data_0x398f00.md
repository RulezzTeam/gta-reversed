# Function: `png_default_read_data`

| Property | Value |
| -------- | ----- |
| **Address** | `0x398f00` |
| **Signature** | `void png_default_read_data(png_structp png_ptr, png_bytep data, png_size_t length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x398f00` .. `0x398f53` |

## Function Metadata

**Comment:**

pngrio.c:50
DWARF DIE: 1784a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x398f00
 * Signature: void png_default_read_data(png_structp png_ptr, png_bytep data, png_size_t length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fread @ 0x3294a0 | <EXTERNAL>
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef png_structp png_struct * | typedef png_structp png_struct
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

/* pngrio.c:50
   DWARF DIE: 1784a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_default_read_data(png_structp png_ptr,png_bytep data,png_size_t length)

{
  size_t sVar1;
  
                    /* Unresolved local var: png_size_t check@[???] */
  if ((png_ptr != (png_structp)0x0) &&
     (sVar1 = fread(data,1,length,png_ptr->io_ptr), sVar1 != length)) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"Read Error");
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x398f18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x398f18` | **CBRANCH** | `` | `(ram, 0x398f38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x398f1c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x398f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x398f2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (register, 0x4008, 8), (const, 0x1, 8), (register...` | Direct function call |
| 5 | `0x398f30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 6 | `0x398f34` | **CBRANCH** | `` | `(ram, 0x398f44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x398f40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x398f50` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8)` | Direct function call |
| 9 | `0x398f50` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 10 | `0x398f50` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x816952, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (register, 0x4000, 8) | ? | — | 30 | 35 | 5 |
| png_ptr | (register, 0x4000, 8) | ? | — | 22 | 134 | 112 |
| data | (register, 0x4008, 8) | ? | — | 30 | 30 | 0 |
| length | (register, 0x4010, 8) | ? | — | 30 | 35 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structp png_struct * | 1 |
| data | typedef png_bytep png_byte * | 1 |
| length | typedef png_size_t size_t | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 27 | Edges: 26

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x398f00 | — |
| block_1 | BlockNode | B1 | 0x398f1c | — |
| block_2 | BlockNode | B2 | 0x398f44 | — |
| block_3 | BlockNode | B3 | 0x398f38 | — |
| stmt_0 | StmtNode | assignment | 0x398f18 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x398f18 | 1 |
| expr_3 | ExprNode | None (ram, 0x398f38, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x398f1c | 2 |
| expr_5 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x398f1c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_8 | StmtNode | call | 0x398f2c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x3294a0, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_10 | StmtNode | assignment | 0x398f30 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4010, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x398f34 | 6 |
| expr_13 | ExprNode | None (ram, 0x398f44, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | return | 0x398f40 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x398f50 | 8 |
| expr_17 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_18 | StmtNode | return | 0x398f50 | 9 |
| expr_19 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x398f50 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001b, 8) (const, 0x816952, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x398f18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x398f18 | if ((unique, 0x31600, 1)) goto (ram, 0x398f38, 1) |  | (ram, 0x398f38, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x398f1c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x398f1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 4 | 0x398f2c | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((register, 0x4008, 8), (const, 0x1, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (register, 0x4008, 8), (const, 0x1, 8), (regist... | inferred |
| 5 | 0x398f30 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 6 | 0x398f34 | if ((register, 0x108, 1)) goto (ram, 0x398f44, 1) |  | (ram, 0x398f44, 1), (register, 0x108, 1) | inferred |
| 7 | 0x398f40 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x398f50 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000001b, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8) | inferred |
| 9 | 0x398f50 | return  |  | (const, 0x1, 4) | inferred |
| 10 | 0x398f50 | (unique, 0x1000001b, 8) = copy((const, 0x816952, 8)) | (unique, 0x1000001b, 8) | (const, 0x816952, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x398f00\n0x398f18"]
    BB1["Block 1\n0x398f1c\n0x398f34"]
    BB2["Block 2\n0x398f44\n0x398f50"]
    BB3["Block 3\n0x398f38\n0x398f40"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x398f00 | 0x398f18 | 0 | 2 |
| 1 | 0x398f1c | 0x398f34 | 1 | 2 |
| 2 | 0x398f44 | 0x398f50 | 1 | 0 |
| 3 | 0x398f38 | 0x398f40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x398f00\n0x398f1b"]
    BB1["Block 1\n0x398f1c\n0x398f37"]
    BB2["Block 2\n0x398f38\n0x398f43"]
    BB3["Block 3\n0x398f44\n0x398f53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x398f00 | 0x398f1b | 7 |
| 1 | 0x398f1c | 0x398f37 | 7 |
| 2 | 0x398f38 | 0x398f43 | 3 |
| 3 | 0x398f44 | 0x398f53 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structp png_struct * |
| parameter | data | typedef png_bytep png_byte * |
| parameter | length | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3294a0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_default_read_data["png_default_read_data"]
    fread_callee["fread"]
    png_default_read_data -->|"call"| fread_callee
    png_error_callee["png_error"]
    png_default_read_data -->|"call"| png_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x398f2c` | No | Yes | fread |
| `png_error` | `—` | `0x32b3a0` | `0x398f50` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d0f8` | — | — | DATA | No | Yes |
| `0x86a220` | — | — | INDIRECTION | No | Yes |
| `0x895158` | — | — | DATA | No | Yes |
| `0x398f7c` | png_set_read_fn | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_default_read_data | — | WRITE | Yes | Yes |
