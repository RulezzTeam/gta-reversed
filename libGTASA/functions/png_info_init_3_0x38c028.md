# Function: `png_info_init_3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38c028` |
| **Signature** | `void png_info_init_3(png_infopp ptr_ptr, png_size_t png_info_struct_size)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x38c028` .. `0x38c083` |

## Function Metadata

**Comment:**

png.c:423
DWARF DIE: 168a6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38c028
 * Signature: void png_info_init_3(png_infopp ptr_ptr, png_size_t png_info_struct_size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: png_malloc_base @ 0x32bd40 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: png_info * | png_info
 * TYPE: typedef png_infopp png_info * * | typedef png_infopp png_info
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

/* png.c:423
   DWARF DIE: 168a6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_info_init_3(png_infopp ptr_ptr,png_size_t png_info_struct_size)

{
  png_info *__ptr;
  
                    /* Unresolved local var: png_inforp info_ptr@[???] */
  __ptr = *ptr_ptr;
  if (__ptr == (png_info *)0x0) {
    return;
  }
  if (png_info_struct_size < 0x168) {
    *ptr_ptr = (png_info *)0x0;
    free(__ptr);
    __ptr = png_malloc_base((png_const_structrp)0x0,0x168);
    if (__ptr == (png_info *)0x0) {
      return;
    }
    *ptr_ptr = __ptr;
  }
  memset(__ptr,0,0x168);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38c038` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x38c03c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x38c03c` | **CBRANCH** | `` | `(ram, 0x38c078, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x38c044` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 8), (const, 0x168, 8)` | Unsigned integer less-than (<) |
| 4 | `0x38c044` | **CBRANCH** | `` | `(ram, 0x38c064, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x38c048` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x38c04c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x38c058` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bd40, 8), (const, 0x0, 8), (const, 0x168, 8)` | Direct function call |
| 8 | `0x38c05c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x38c05c` | **CBRANCH** | `` | `(ram, 0x38c078, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x38c060` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8)` | Store value to memory address |
| 11 | `0x38c064` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x38c074` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 13 | `0x38c074` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x38c080` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x38c080` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __ptr | (register, 0x4000, 8) | ? | — | 59 | 135 | 76 |
| __ptr | (register, 0x4000, 8) | ? | — | 18 | 135 | 117 |
| __ptr | (register, 0x4000, 8) | ? | — | 42 | 135 | 93 |
| ptr_ptr | (register, 0x4000, 8) | ? | — | 18 | 46 | 28 |
| png_info_struct_size | (register, 0x4008, 8) | ? | — | 32 | 32 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ptr_ptr | typedef png_infopp png_info * * | 1 |
| png_info_struct_size | typedef png_size_t size_t | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __ptr | (register, 0x4000, 8) | 0x38c064 | CALL@0x38c074 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38c028 | — |
| block_1 | BlockNode | B1 | 0x38c040 | — |
| block_2 | BlockNode | B2 | 0x38c048 | — |
| block_3 | BlockNode | B3 | 0x38c078 | — |
| block_4 | BlockNode | B4 | 0x38c060 | — |
| block_5 | BlockNode | B5 | 0x38c064 | — |
| block_6 | BlockNode | B6 | 0x38c078 | — |
| stmt_0 | StmtNode | load | 0x38c038 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38c03c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x38c03c | 2 |
| expr_5 | ExprNode | None (ram, 0x38c078, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x38c044 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 8), (const, 0x168, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x38c044 | 4 |
| expr_9 | ExprNode | None (ram, 0x38c064, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | store | 0x38c048 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x38c04c | 6 |
| expr_13 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x38c058 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32bd40, 8), (const, 0x0, 8), (const, 0x168, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38c05c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x38c05c | 9 |
| expr_19 | ExprNode | None (ram, 0x38c078, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | store | 0x38c060 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38c064 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | call | 0x38c074 | 12 |
| expr_25 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x16... | — | — |
| stmt_26 | StmtNode | return | 0x38c074 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x38c080 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | return | 0x38c080 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38c038 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x38c03c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x38c03c | if ((unique, 0x31600, 1)) goto (ram, 0x38c078, 1) |  | (ram, 0x38c078, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x38c044 | (unique, 0x1d00, 1) = int_less((register, 0x4008, 8), (const, 0x168, 8)) | (unique, 0x1d00, 1) | (register, 0x4008, 8), (const, 0x168, 8) | inferred |
| 4 | 0x38c044 | if ((unique, 0x1d00, 1)) goto (ram, 0x38c064, 1) |  | (ram, 0x38c064, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x38c048 | *((register, 0x4000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | exact |
| 6 | 0x38c04c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x38c058 | (register, 0x4000, 8) = (ram, 0x32bd40, 8)((const, 0x0, 8), (const, 0x168, 8)) | (register, 0x4000, 8) | (ram, 0x32bd40, 8), (const, 0x0, 8), (const, 0x168, 8) | inferred |
| 8 | 0x38c05c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x38c05c | if ((unique, 0x31600, 1)) goto (ram, 0x38c078, 1) |  | (ram, 0x38c078, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x38c060 | *((register, 0x4000, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 11 | 0x38c064 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x38c074 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x168, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 13 | 0x38c074 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x38c080 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x38c080 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x38c028\n0x38c03c"]
    BB1["Block 1\n0x38c040\n0x38c044"]
    BB2["Block 2\n0x38c048\n0x38c05c"]
    BB3["Block 3\n0x38c078\n0x38c080"]
    BB4["Block 4\n0x38c060\n0x38c060"]
    BB5["Block 5\n0x38c064\n0x38c074"]
    BB6["Block 6\n0x38c078\n0x38c080"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38c028 | 0x38c03c | 0 | 2 |
| 1 | 0x38c040 | 0x38c044 | 1 | 2 |
| 2 | 0x38c048 | 0x38c05c | 1 | 2 |
| 3 | 0x38c078 | 0x38c080 | 1 | 0 |
| 4 | 0x38c060 | 0x38c060 | 1 | 1 |
| 5 | 0x38c064 | 0x38c074 | 2 | 0 |
| 6 | 0x38c078 | 0x38c080 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x38c028\n0x38c03f"]
    BB1["Block 1\n0x38c040\n0x38c047"]
    BB2["Block 2\n0x38c048\n0x38c05f"]
    BB3["Block 3\n0x38c060\n0x38c063"]
    BB4["Block 4\n0x38c064\n0x38c077"]
    BB5["Block 5\n0x38c078\n0x38c083"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38c028 | 0x38c03f | 6 |
| 1 | 0x38c040 | 0x38c047 | 2 |
| 2 | 0x38c048 | 0x38c05f | 6 |
| 3 | 0x38c060 | 0x38c063 | 1 |
| 4 | 0x38c064 | 0x38c077 | 5 |
| 5 | 0x38c078 | 0x38c083 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ptr_ptr | typedef png_infopp png_info * * |
| parameter | png_info_struct_size | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32bd40, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_info_init_3["png_info_init_3"]
    free_callee["free"]
    png_info_init_3 -->|"call"| free_callee
    png_malloc_base_callee["png_malloc_base"]
    png_info_init_3 -->|"call"| png_malloc_base_callee
    memset_callee["memset"]
    png_info_init_3 -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x38c04c` | No | Yes | free |
| `png_malloc_base` | `—` | `0x32bd40` | `0x38c058` | No | Yes | png_malloc_base |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x38c074` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869bb8` | — | — | INDIRECTION | No | Yes |
| `0x893900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_info_init_3 | — | WRITE | Yes | Yes |
