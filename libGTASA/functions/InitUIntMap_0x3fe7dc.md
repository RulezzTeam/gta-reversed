# Function: `InitUIntMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fe7dc` |
| **Signature** | `void InitUIntMap(UIntMap * map, ALsizei limit)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3fe7dc` .. `0x3fe7fb` |

## Function Metadata

**Comment:**

helpers.c:547
DWARF DIE: 214928
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fe7dc
 * Signature: void InitUIntMap(UIntMap * map, ALsizei limit)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: UIntMap * | UIntMap
 * TYPE: typedef ALsizei int | typedef ALsizei int
 */

/* helpers.c:547
   DWARF DIE: 214928
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void InitUIntMap(UIntMap *map,ALsizei limit)

{
  map->array = (anon_struct_16_2_d986389b *)0x0;
  map->size = 0;
  map->maxsize = 0;
  map->limit = limit;
                    /* Begin: inline void RWLockInit(RWLock * lock) */
  (map->lock).read_count = 0;
  (map->lock).write_count = 0;
  (map->lock).read_lock = 0;
  (map->lock).read_entry_lock = 0;
  (map->lock).write_lock = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fe7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x3fe7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x3fe7dc` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3fe7dc` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3fe7dc` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3fe7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x3fe7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 7 | `0x3fe7e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3fe7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x3fe7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3fe7e4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3fe7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x3fe7e8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3fe7e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3fe7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x3fe7ec` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3fe7ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3fe7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x3fe7f0` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3fe7f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3fe7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x3fe7f4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3fe7f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3fe7f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| map | (register, 0x4000, 8) | ? | — | 31 | 49 | 18 |
| limit | (register, 0x4008, 4) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| map | UIntMap * | 1 |
| limit | typedef ALsizei int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fe7dc | — |
| stmt_0 | StmtNode | store | 0x3fe7dc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x3fe7dc | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3fe7dc | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fe7dc | 3 |
| expr_7 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3fe7dc | 4 |
| expr_9 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3fe7dc | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x3fe7e0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3fe7e0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | store | 0x3fe7e4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3fe7e4 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3fe7e4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000020, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3fe7e8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3fe7e8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3fe7e8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3fe7ec | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3fe7ec | 15 |
| expr_31 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3fe7ec | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000038, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3fe7f0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3fe7f0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3fe7f0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000048, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3fe7f4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3fe7f4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3fe7f4 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | return | 0x3fe7f8 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fe7dc | *((unique, 0x10000000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | exact |
| 1 | 0x3fe7dc | *((unique, 0x10000088, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4) | exact |
| 2 | 0x3fe7dc | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3fe7dc | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x3fe7dc | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 5 | 0x3fe7dc | *((unique, 0x10000090, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4) | exact |
| 6 | 0x3fe7e0 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 7 | 0x3fe7e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x3fe7e4 | *((unique, 0x10000020, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4) | exact |
| 9 | 0x3fe7e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 10 | 0x3fe7e4 | (unique, 0x10000020, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3fe7e8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 12 | 0x3fe7e8 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 13 | 0x3fe7e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x4, 8) | inferred |
| 14 | 0x3fe7ec | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 15 | 0x3fe7ec | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 16 | 0x3fe7ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000038, 8), (const, 0x8, 8) | inferred |
| 17 | 0x3fe7f0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 18 | 0x3fe7f0 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 19 | 0x3fe7f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000048, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000048, 8), (const, 0xc, 8) | inferred |
| 20 | 0x3fe7f4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 21 | 0x3fe7f4 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 22 | 0x3fe7f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0x10, 8) | inferred |
| 23 | 0x3fe7f8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3fe7dc\n0x3fe7f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fe7dc | 0x3fe7f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3fe7dc\n0x3fe7fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fe7dc | 0x3fe7fb | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | map | UIntMap * |
| parameter | limit | typedef ALsizei int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c480` | — | — | INDIRECTION | No | Yes |
| `0x89de90` | — | — | DATA | No | Yes |
