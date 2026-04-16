# Function: `jpeg_abort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66918c` |
| **Signature** | `void jpeg_abort(j_common_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x66918c` .. `0x6691df` |

## Function Metadata

**Comment:**

JCOMAPI.C:29
DWARF DIE: c5fe96
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66918c
 * Signature: void jpeg_abort(j_common_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 */

/* JCOMAPI.C:29
   DWARF DIE: c5fe96
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_abort(j_common_ptr cinfo)

{
                    /* Unresolved local var: int pool@[???] */
  if (cinfo->mem != (jpeg_memory_mgr *)0x0) {
    (*cinfo->mem->free_pool)(cinfo,1);
    if (cinfo->is_decompressor == '\0') {
      cinfo->global_state = 100;
    }
    else {
      cinfo->global_state = 200;
      cinfo[9].mem = (jpeg_memory_mgr *)0x0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66919c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66919c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6691a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6691a0` | **CBRANCH** | `` | `(ram, 0x6691d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6691a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6691a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6691b0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x6691b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x6691b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6691b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x6691b8` | **CBRANCH** | `` | `(ram, 0x6691cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6691c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc8, 4)` | Store value to memory address |
| 12 | `0x6691c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6691c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x6691c4` | **PTRADD** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6691c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6691c8` | **BRANCH** | `` | `(ram, 0x6691d4, 1)` | Unconditional jump to target address |
| 17 | `0x6691d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x64, 4)` | Store value to memory address |
| 18 | `0x6691d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6691dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 27 | 96 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66918c | — |
| block_1 | BlockNode | B1 | 0x6691a4 | — |
| block_2 | BlockNode | B2 | 0x6691cc | — |
| block_3 | BlockNode | B3 | 0x6691bc | — |
| block_4 | BlockNode | B4 | 0x6691d4 | — |
| stmt_0 | StmtNode | load | 0x66919c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66919c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6691a0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6691a0 | 3 |
| expr_7 | ExprNode | None (ram, 0x6691d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6691a4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6691a4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6691b0 | 6 |
| expr_13 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | load | 0x6691b4 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6691b4 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6691b8 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6691b8 | 10 |
| expr_21 | ExprNode | None (ram, 0x6691cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | store | 0x6691c0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6691c0 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6691c4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6691c4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6691c4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002e, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6691c8 | 16 |
| expr_33 | ExprNode | None (ram, 0x6691d4, 1) | — | — |
| stmt_34 | StmtNode | store | 0x6691d0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x64, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6691d0 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_38 | StmtNode | return | 0x6691dc | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66919c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66919c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6691a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6691a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6691d4, 1) |  | (ram, 0x6691d4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6691a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6691a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 6 | 0x6691b0 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 7 | 0x6691b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x6691b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x6691b8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x6691b8 | if ((unique, 0x31500, 1)) goto (ram, 0x6691cc, 1) |  | (ram, 0x6691cc, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x6691c0 | *((unique, 0xc000, 8)) = (const, 0xc8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc8, 4) | exact |
| 12 | 0x6691c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 13 | 0x6691c4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 14 | 0x6691c4 | (unique, 0x1000002e, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8) | inferred |
| 15 | 0x6691c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002e, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6691c8 | branch((ram, 0x6691d4, 1)) |  | (ram, 0x6691d4, 1) | inferred |
| 17 | 0x6691d0 | *((unique, 0xc000, 8)) = (const, 0x64, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x64, 4) | exact |
| 18 | 0x6691d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 19 | 0x6691dc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x66918c\n0x6691a0"]
    BB1["Block 1\n0x6691a4\n0x6691b8"]
    BB2["Block 2\n0x6691cc\n0x6691d0"]
    BB3["Block 3\n0x6691bc\n0x6691c8"]
    BB4["Block 4\n0x6691d4\n0x6691dc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66918c | 0x6691a0 | 0 | 2 |
| 1 | 0x6691a4 | 0x6691b8 | 1 | 2 |
| 2 | 0x6691cc | 0x6691d0 | 1 | 1 |
| 3 | 0x6691bc | 0x6691c8 | 1 | 1 |
| 4 | 0x6691d4 | 0x6691dc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x66918c\n0x6691a3"]
    BB1["Block 1\n0x6691a4\n0x6691bb"]
    BB2["Block 2\n0x6691bc\n0x6691cb"]
    BB3["Block 3\n0x6691cc\n0x6691d3"]
    BB4["Block 4\n0x6691d4\n0x6691df"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66918c | 0x6691a3 | 6 |
| 1 | 0x6691a4 | 0x6691bb | 6 |
| 2 | 0x6691bc | 0x6691cb | 4 |
| 3 | 0x6691cc | 0x6691d3 | 2 |
| 4 | 0x6691d4 | 0x6691df | 3 |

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
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_abort["jpeg_abort"]
    jpeg_abort_caller["jpeg_abort"]
    jpeg_abort_caller --> jpeg_abort
    None_callee[""]
    jpeg_abort --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_abort` | `—` | `0x3200c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6691b0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941110` | — | — | DATA | No | Yes |
| `0x3200cc` | jpeg_abort | — | COMPUTED_CALL | Yes | Yes |
| `0x87b938` | — | — | INDIRECTION | No | Yes |
| `0x8dd5b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jpeg_abort | — | WRITE | Yes | Yes |
