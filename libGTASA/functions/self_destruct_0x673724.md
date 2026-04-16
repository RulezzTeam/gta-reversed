# Function: `self_destruct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673724` |
| **Signature** | `void self_destruct(j_common_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x673724` .. `0x67376b` |

## Function Metadata

**Comment:**

JMEMMGR.C:1002
DWARF DIE: cad6a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x673724
 * Signature: void self_destruct(j_common_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free_pool @ 0x6735d4 | (global)
 * CALLEE: jpeg_free_small @ 0x328af0 | (global)
 * CALLEE: jpeg_mem_term @ 0x31de40 | (global)
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 */

/* JMEMMGR.C:1002
   DWARF DIE: cad6a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void self_destruct(j_common_ptr cinfo)

{
                    /* Unresolved local var: int pool@[???] */
  free_pool(cinfo,1);
  free_pool(cinfo,0);
  jpeg_free_small(cinfo,cinfo->mem,0xa8);
  cinfo->mem = (jpeg_memory_mgr *)0x0;
  jpeg_mem_term(cinfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673738` | **CALL** | `` | `(ram, 0x6735d4, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 1 | `0x673744` | **CALL** | `` | `(ram, 0x6735d4, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 2 | `0x673748` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x673748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x673754` | **CALL** | `` | `(ram, 0x328af0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 5 | `0x673758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x673758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x673768` | **CALL** | `` | `(ram, 0x31de40, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x673768` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 19 | 98 | 79 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x673724 | — |
| stmt_0 | StmtNode | call | 0x673738 | 0 |
| expr_1 | ExprNode | None (ram, 0x6735d4, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | call | 0x673744 | 1 |
| expr_3 | ExprNode | None (ram, 0x6735d4, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x673748 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x673748 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x673754 | 4 |
| expr_9 | ExprNode | None (ram, 0x328af0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_10 | StmtNode | store | 0x673758 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x673758 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x673768 | 7 |
| expr_15 | ExprNode | None (ram, 0x31de40, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | return | 0x673768 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x673738 | (ram, 0x6735d4, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x6735d4, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 1 | 0x673744 | (ram, 0x6735d4, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x6735d4, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x673748 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x673748 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x673754 | (ram, 0x328af0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xa8, 8)) |  | (ram, 0x328af0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 5 | 0x673758 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x673758 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x673768 | (ram, 0x31de40, 8)((register, 0x4000, 8)) |  | (ram, 0x31de40, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x673768 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x673724\n0x673768"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673724 | 0x673768 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x673724\n0x67376b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x673724 | 0x67376b | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6735d4, 8) |
| call_arg | callee: (ram, 0x6735d4, 8) |
| call_arg | callee: (ram, 0x328af0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31de40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    self_destruct["self_destruct"]
    free_pool_callee["free_pool"]
    self_destruct -->|"call"| free_pool_callee
    free_pool_callee["free_pool"]
    self_destruct -->|"call"| free_pool_callee
    jpeg_free_small_callee["jpeg_free_small"]
    self_destruct -->|"call"| jpeg_free_small_callee
    jpeg_mem_term_callee["jpeg_mem_term"]
    self_destruct -->|"call"| jpeg_mem_term_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free_pool` | `—` | `0x6735d4` | `0x673738` | No | No |  |
| `free_pool` | `—` | `0x6735d4` | `0x673744` | No | No |  |
| `jpeg_free_small` | `—` | `0x328af0` | `0x673754` | No | Yes | jpeg_free_small |
| `jpeg_mem_term` | `—` | `0x31de40` | `0x673768` | No | Yes | jpeg_mem_term |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bd08` | — | — | INDIRECTION | No | Yes |
| `0x8de690` | — | — | DATA | No | Yes |
| `0x672240` | jinit_memory_mgr | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | self_destruct | — | WRITE | Yes | Yes |
