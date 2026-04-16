# Function: `init_destination`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66baf8` |
| **Signature** | `void init_destination(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x66baf8` .. `0x66bb33` |

## Function Metadata

**Comment:**

JDATADST.C:43
DWARF DIE: c752f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66baf8
 * Signature: void init_destination(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: JOCTET * | JOCTET
 * TYPE: jpeg_destination_mgr * | jpeg_destination_mgr
 */

/* JDATADST.C:43
   DWARF DIE: c752f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void init_destination(j_compress_ptr cinfo)

{
  JOCTET *pJVar1;
  jpeg_destination_mgr *pjVar2;
  
                    /* Unresolved local var: my_dest_ptr dest@[???] */
  pjVar2 = cinfo->dest;
  pJVar1 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x1000);
  pjVar2[1].free_in_buffer = (size_t)pJVar1;
  pjVar2->next_output_byte = pJVar1;
  pjVar2->free_in_buffer = 0x1000;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66bb04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66bb04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66bb08` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x66bb08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66bb14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 5 | `0x66bb14` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66bb1c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000045, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 7 | `0x66bb1c` | **CAST** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x66bb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000004d, 8)` | Store value to memory address |
| 9 | `0x66bb20` | **PTRADD** | `(unique, 0x10000021, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x66bb20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66bb20` | **CAST** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x66bb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x4000, 8)` | Store value to memory address |
| 13 | `0x66bb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x1000, 8)` | Store value to memory address |
| 14 | `0x66bb24` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x66bb24` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x66bb30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 69 | 77 | 8 |
| pJVar1 | (register, 0x4000, 8) | ? | — | 30 | 78 | 48 |
| pjVar2 | (register, 0x4098, 8) | ? | — | 22 | 75 | 53 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66baf8 | — |
| stmt_0 | StmtNode | load | 0x66bb04 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66bb04 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66bb08 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66bb08 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x66bb14 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66bb14 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x66bb1c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000045, 8), (const,... | — | — |
| stmt_14 | StmtNode | assignment | 0x66bb1c | 7 |
| expr_15 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x66bb20 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66bb20 | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66bb20 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66bb20 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x66bb24 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x66bb24 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x1000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66bb24 | 14 |
| expr_29 | ExprNode | (unique, 0x10000031, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x66bb24 | 15 |
| expr_31 | ExprNode | (unique, 0x74100, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | return | 0x66bb30 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66bb04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66bb04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x66bb08 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x66bb08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x66bb14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 5 | 0x66bb14 | (unique, 0x10000019, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x66bb1c | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000045, 8), (const, 0x1, 4), (const, 0x1000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000045, 8), (const, 0x1, 4), (c... | inferred |
| 7 | 0x66bb1c | (unique, 0x10000045, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x66bb20 | *((unique, 0xc200, 8)) = (unique, 0x1000004d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000004d, 8) | exact |
| 9 | 0x66bb20 | (unique, 0x10000021, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000021, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 10 | 0x66bb20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8), (const, 0x8, 8) | inferred |
| 11 | 0x66bb20 | (unique, 0x1000004d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x66bb24 | *((unique, 0x10000031, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x4000, 8) | exact |
| 13 | 0x66bb24 | *((unique, 0x74100, 8)) = (const, 0x1000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x1000, 8) | exact |
| 14 | 0x66bb24 | (unique, 0x10000031, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 15 | 0x66bb24 | (unique, 0x74100, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 16 | 0x66bb30 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x66baf8\n0x66bb30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66baf8 | 0x66bb30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x66baf8\n0x66bb33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66baf8 | 0x66bb33 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    init_destination["init_destination"]
    None_callee[""]
    init_destination --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66bb1c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ba68` | — | — | INDIRECTION | No | Yes |
| `0x8ddaf8` | — | — | DATA | No | Yes |
| `0x66bae4` | jpeg_stdio_dest | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | init_destination | — | WRITE | Yes | Yes |
