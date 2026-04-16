# Function: `bs2b_clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x413a10` |
| **Signature** | `void bs2b_clear(bs2b * bs2b)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x413a10` .. `0x413a23` |

## Function Metadata

**Comment:**

bs2b.c:149
DWARF DIE: 2240e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x413a10
 * Signature: void bs2b_clear(bs2b * bs2b)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bs2b * | bs2b
 */

/* bs2b.c:149
   DWARF DIE: 2240e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void bs2b_clear(bs2b *bs2b)

{
  (bs2b->last_sample).hi[1] = 0.0;
  (bs2b->last_sample).hi[0] = 0.0;
  (bs2b->last_sample).lo[1] = 0.0;
  (bs2b->last_sample).lo[0] = 0.0;
  (bs2b->last_sample).asis[1] = 0.0;
  (bs2b->last_sample).asis[0] = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x413a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x413a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x413a14` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x413a14` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x413a14` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x413a14` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000028, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x413a14` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x413a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x413a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x413a18` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x413a18` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x413a18` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000038, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x413a18` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x413a18` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x413a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x413a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x413a1c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x413a1c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x413a1c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x413a1c` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x413a1c` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x413a20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bs2b | (register, 0x4000, 8) | ? | — | 22 | 32 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bs2b | bs2b * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x413a10 | — |
| stmt_0 | StmtNode | store | 0x413a14 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x413a14 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x413a14 | 2 |
| expr_5 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x413a14 | 3 |
| expr_7 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x413a14 | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000018, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x413a14 | 5 |
| expr_11 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000028, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x413a14 | 6 |
| expr_13 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_14 | StmtNode | store | 0x413a18 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x413a18 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x413a18 | 9 |
| expr_19 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x413a18 | 10 |
| expr_21 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x413a18 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000038, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x413a18 | 12 |
| expr_25 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000048, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x413a18 | 13 |
| expr_27 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_28 | StmtNode | store | 0x413a1c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x413a1c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x413a1c | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x413a1c | 17 |
| expr_35 | ExprNode | (unique, 0x10000060, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x413a1c | 18 |
| expr_37 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x413a1c | 19 |
| expr_39 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x413a1c | 20 |
| expr_41 | ExprNode | (unique, 0x10000010, 8) (unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_42 | StmtNode | return | 0x413a20 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x413a14 | *((unique, 0x10000000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | exact |
| 1 | 0x413a14 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 2 | 0x413a14 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 3 | 0x413a14 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x413a14 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000018, 8), (const, 0x20, 8) | inferred |
| 5 | 0x413a14 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x20, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000028, 8), (const, 0x20, 8) | inferred |
| 6 | 0x413a14 | (unique, 0x10000000, 8) = ptradd((unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x413a18 | *((unique, 0x10000008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | exact |
| 8 | 0x413a18 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 9 | 0x413a18 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 10 | 0x413a18 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 11 | 0x413a18 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000038, 8), (const, 0x10, 8) | inferred |
| 12 | 0x413a18 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x10, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000048, 8), (const, 0x10, 8) | inferred |
| 13 | 0x413a18 | (unique, 0x10000008, 8) = ptradd((unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x413a1c | *((unique, 0x10000010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | exact |
| 15 | 0x413a1c | *((unique, 0x10000060, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 8) | exact |
| 16 | 0x413a1c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 17 | 0x413a1c | (unique, 0x10000060, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x413a1c | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 19 | 0x413a1c | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 20 | 0x413a1c | (unique, 0x10000010, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 21 | 0x413a20 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x413a10\n0x413a20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x413a10 | 0x413a20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x413a10\n0x413a23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x413a10 | 0x413a23 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bs2b | bs2b * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c9f0` | — | — | INDIRECTION | No | Yes |
| `0x89f7e8` | — | — | DATA | No | Yes |
