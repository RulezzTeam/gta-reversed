# Function: `jpeg_open_backing_store`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673794` |
| **Signature** | `void jpeg_open_backing_store(j_common_ptr cinfo, backing_store_ptr info, long total_bytes_needed)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x673794` .. `0x6737ab` |

## Function Metadata

**Comment:**

JMEMNOBS.C:82
DWARF DIE: caf85e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x673794
 * Signature: void jpeg_open_backing_store(j_common_ptr cinfo, backing_store_ptr info, long total_bytes_needed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 * TYPE: long | long
 * TYPE: typedef backing_store_ptr backing_store_struct * | typedef backing_store_ptr backing_store_struct
 */

/* JMEMNOBS.C:82
   DWARF DIE: caf85e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void jpeg_open_backing_store(j_common_ptr cinfo,backing_store_ptr info,long total_bytes_needed)

{
  cinfo->err->msg_code = 0x31;
                    /* WARNING: Could not recover jumptable at 0x006737a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*cinfo->err->error_exit)(cinfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x673794` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x67379c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x31, 4)` | Store value to memory address |
| 3 | `0x67379c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6737a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 5 | `0x6737a0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6737a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 7 | `0x6737a4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6737a8` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x6737a8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 10 | 22 | 12 |
| total_bytes_needed | (register, 0x4010, 8) | ? | — | — | — | — |
| info | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |
| total_bytes_needed | long | 1 |
| info | typedef backing_store_ptr backing_store_struct * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x673794 | — |
| stmt_0 | StmtNode | load | 0x673794 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x673794 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x67379c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x31, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x67379c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6737a0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6737a0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6737a4 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6737a4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6737a8 | 8 |
| expr_17 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x6737a8 | 9 |
| expr_19 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x673794 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x673794 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x67379c | *((unique, 0xc000, 8)) = (const, 0x31, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x31, 4) | exact |
| 3 | 0x67379c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 4 | 0x6737a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 5 | 0x6737a0 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6737a4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 7 | 0x6737a4 | (unique, 0x10000021, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6737a8 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x6737a8 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x673794\n0x6737a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673794 | 0x6737a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x673794\n0x6737ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x673794 | 0x6737ab | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |
| parameter | total_bytes_needed | long |
| parameter | info | typedef backing_store_ptr backing_sto... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_open_backing_store["jpeg_open_backing_store"]
    jpeg_open_backing_store_caller["jpeg_open_backing_store"]
    jpeg_open_backing_store_caller --> jpeg_open_backing_store
    None_callee[""]
    jpeg_open_backing_store --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_open_backing_store` | `—` | `0x31f930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6737a8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940d48` | — | — | DATA | No | Yes |
| `0x31f93c` | jpeg_open_backing_store | — | COMPUTED_CALL | Yes | Yes |
| `0x87bd38` | — | — | INDIRECTION | No | Yes |
| `0x8de728` | — | — | DATA | No | Yes |
