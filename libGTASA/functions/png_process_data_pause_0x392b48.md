# Function: `png_process_data_pause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392b48` |
| **Signature** | `png_size_t png_process_data_pause(png_structrp png_ptr, int save)` |
| **Return Type** | `typedef png_size_t size_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x392b48` .. `0x392b83` |

## Function Metadata

**Comment:**

pngpread.c:51
DWARF DIE: 17443d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392b48
 * Signature: png_size_t png_process_data_pause(png_structrp png_ptr, int save)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_push_save_buffer @ 0x392b84 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

/* pngpread.c:51
   DWARF DIE: 17443d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_size_t png_process_data_pause(png_structrp png_ptr,int save)

{
  png_size_t pVar1;
  ulong uVar2;
  
  if (png_ptr != (png_structrp)0x0) {
    if (save == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: png_size_t remaining@[???] */
      uVar2 = png_ptr->buffer_size;
      png_ptr->buffer_size = 0;
      pVar1 = uVar2 - png_ptr->save_buffer_size;
      if (png_ptr->save_buffer_size <= uVar2 && pVar1 != 0) {
        return pVar1;
      }
    }
    else {
      png_push_save_buffer(png_ptr);
    }
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392b48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x392b48` | **CBRANCH** | `` | `(ram, 0x392b78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x392b4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x392b4c` | **CBRANCH** | `` | `(ram, 0x392b64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x392b58` | **CALL** | `` | `(ram, 0x392b84, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x392b60` | **BRANCH** | `` | `(ram, 0x392b78, 1)` | Unconditional jump to target address |
| 6 | `0x392b64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x392b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x392b68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x392b68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x392b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x392b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x392b70` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 13 | `0x392b70` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 14 | `0x392b70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x392b74` | **BOOL_AND** | `(unique, 0x1d00, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 16 | `0x392b74` | **CBRANCH** | `` | `(ram, 0x392b7c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x392b7c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x392b7c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x7ba00, 8)` | Direct copy/assignment of a value |
| 19 | `0x392b80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x392b80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| BOOL_AND | Boolean AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 138 | 138 |
| save | (register, 0x4008, 4) | ? | — | 2 | 2 | 0 |
| uVar2 | (register, 0x4040, 8) | ? | — | 26 | 35 | 9 |
| pVar1 | (unique, 0x7ba00, 8) | ? | — | 35 | 134 | 99 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| save | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392b48 | — |
| block_1 | BlockNode | B1 | 0x392b4c | — |
| block_2 | BlockNode | B2 | 0x392b64 | — |
| block_3 | BlockNode | B3 | 0x392b7c | — |
| block_4 | BlockNode | B4 | 0x392b50 | — |
| block_5 | BlockNode | B5 | 0x392b78 | — |
| stmt_0 | StmtNode | assignment | 0x392b48 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x392b48 | 1 |
| expr_3 | ExprNode | None (ram, 0x392b78, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x392b4c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x392b4c | 3 |
| expr_7 | ExprNode | None (ram, 0x392b64, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x392b58 | 4 |
| expr_9 | ExprNode | None (ram, 0x392b84, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x392b60 | 5 |
| expr_11 | ExprNode | None (ram, 0x392b78, 1) | — | — |
| stmt_12 | StmtNode | load | 0x392b64 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x392b64 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_16 | StmtNode | load | 0x392b68 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x392b68 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_20 | StmtNode | store | 0x392b6c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x392b6c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x392b70 | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x392b70 | 13 |
| expr_27 | ExprNode | (unique, 0x7ba00, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x392b70 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x7ba00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x392b74 | 15 |
| expr_31 | ExprNode | (unique, 0x1d00, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x392b74 | 16 |
| expr_33 | ExprNode | None (ram, 0x392b7c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x392b7c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x392b7c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x7ba00, 8) | — | — |
| stmt_38 | StmtNode | return | 0x392b80 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | return | 0x392b80 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392b48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x392b48 | if ((unique, 0x31600, 1)) goto (ram, 0x392b78, 1) |  | (ram, 0x392b78, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x392b4c | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 3 | 0x392b4c | if ((unique, 0x31500, 1)) goto (ram, 0x392b64, 1) |  | (ram, 0x392b64, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x392b58 | (ram, 0x392b84, 8)((register, 0x4000, 8)) |  | (ram, 0x392b84, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x392b60 | branch((ram, 0x392b78, 1)) |  | (ram, 0x392b78, 1) | inferred |
| 6 | 0x392b64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x392b64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 8 | 0x392b68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x392b68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 10 | 0x392b6c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x392b6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 12 | 0x392b70 | (register, 0x105, 1) = int_lessequal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 13 | 0x392b70 | (unique, 0x7ba00, 8) = (register, 0x4040, 8) - (register, 0x4048, 8) | (unique, 0x7ba00, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 14 | 0x392b70 | (register, 0x108, 1) = int_notequal((unique, 0x7ba00, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7ba00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x392b74 | (unique, 0x1d00, 1) = bool_and((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x1d00, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 16 | 0x392b74 | if ((unique, 0x1d00, 1)) goto (ram, 0x392b7c, 1) |  | (ram, 0x392b7c, 1), (unique, 0x1d00, 1) | inferred |
| 17 | 0x392b7c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x392b7c | (register, 0x4000, 8) = copy((unique, 0x7ba00, 8)) | (register, 0x4000, 8) | (unique, 0x7ba00, 8) | inferred |
| 19 | 0x392b80 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x392b80 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x392b48\n0x392b48"]
    BB1["Block 1\n0x392b4c\n0x392b4c"]
    BB2["Block 2\n0x392b64\n0x392b74"]
    BB3["Block 3\n0x392b7c\n0x392b80"]
    BB4["Block 4\n0x392b50\n0x392b60"]
    BB5["Block 5\n0x392b78\n0x392b80"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392b48 | 0x392b48 | 0 | 2 |
| 1 | 0x392b4c | 0x392b4c | 1 | 2 |
| 2 | 0x392b64 | 0x392b74 | 1 | 2 |
| 3 | 0x392b7c | 0x392b80 | 1 | 0 |
| 4 | 0x392b50 | 0x392b60 | 1 | 1 |
| 5 | 0x392b78 | 0x392b80 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x392b48\n0x392b4b"]
    BB1["Block 1\n0x392b4c\n0x392b4f"]
    BB2["Block 2\n0x392b50\n0x392b63"]
    BB3["Block 3\n0x392b64\n0x392b77"]
    BB4["Block 4\n0x392b78\n0x392b7b"]
    BB5["Block 5\n0x392b7c\n0x392b83"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392b48 | 0x392b4b | 1 |
| 1 | 0x392b4c | 0x392b4f | 1 |
| 2 | 0x392b50 | 0x392b63 | 5 |
| 3 | 0x392b64 | 0x392b77 | 5 |
| 4 | 0x392b78 | 0x392b7b | 1 |
| 5 | 0x392b7c | 0x392b83 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | save | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x392b84, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_process_data_pause["png_process_data_pause"]
    png_push_save_buffer_callee["png_push_save_buffer"]
    png_process_data_pause -->|"call"| png_push_save_buffer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_push_save_buffer` | `—` | `0x392b84` | `0x392b58` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a0b0` | — | — | INDIRECTION | No | Yes |
| `0x894ae0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x392b78` | png_process_data_pause | png_process_data_pause | — | CONDITIONAL_JUMP | No | Yes |
