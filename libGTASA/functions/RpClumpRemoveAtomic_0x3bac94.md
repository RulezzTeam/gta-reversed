# Function: `RpClumpRemoveAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bac94` |
| **Signature** | `RpClump * RpClumpRemoveAtomic(RpClump * clump, RpAtomic * atomic)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3bac94` .. `0x3bacab` |

## Function Metadata

**Comment:**

baclump.cpp:3939
DWARF DIE: 1ac457
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bac94
 * Signature: RpClump * RpClumpRemoveAtomic(RpClump * clump, RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpClump * | RpClump
 * TYPE: RpAtomic * | RpAtomic
 */

/* baclump.cpp:3939
   DWARF DIE: 1ac457
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpClump * RpClumpRemoveAtomic(RpClump *clump,RpAtomic *atomic)

{
  ((atomic->inClumpLink).prev)->next = (atomic->inClumpLink).next;
  ((atomic->inClumpLink).next)->prev = (atomic->inClumpLink).prev;
  atomic->clump = (RpClump *)0x0;
  return clump;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bac94` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 1 | `0x3bac94` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x3bac94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3bac94` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3bac94` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3bac94` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3bac98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 7 | `0x3bac98` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3bac9c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 9 | `0x3bac9c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 10 | `0x3bac9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3bac9c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3bac9c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3bac9c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3baca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 15 | `0x3baca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3baca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x3baca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3baca8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clump | (register, 0x4000, 8) | ? | — | 20 | 20 | 0 |
| atomic | (register, 0x4008, 8) | ? | — | 21 | 30 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |
| atomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| clump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bac94 | — |
| stmt_0 | StmtNode | load | 0x3bac94 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3bac94 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bac94 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bac94 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bac94 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bac94 | 5 |
| expr_11 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000010, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3bac98 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x48400, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bac98 | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3bac9c | 8 |
| expr_17 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3bac9c | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bac9c | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bac9c | 11 |
| expr_23 | ExprNode | (unique, 0x10000030, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bac9c | 12 |
| expr_25 | ExprNode | (unique, 0x10000038, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bac9c | 13 |
| expr_27 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000038, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3baca0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3baca0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3baca4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3baca4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x58, 8) | — | — |
| stmt_36 | StmtNode | return | 0x3baca8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bac94 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 1 | 0x3bac94 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x3bac94 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 3 | 0x3bac94 | (unique, 0x10000008, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3bac94 | (unique, 0x10000010, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 5 | 0x3bac94 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000010, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3bac98 | *((unique, 0x10000020, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x48400, 8) | exact |
| 7 | 0x3bac98 | (unique, 0x10000020, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3bac9c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 9 | 0x3bac9c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 10 | 0x3bac9c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 11 | 0x3bac9c | (unique, 0x10000030, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3bac9c | (unique, 0x10000038, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000038, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 13 | 0x3bac9c | (unique, 0x48500, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000038, 8), (const, 0x8, 8) | inferred |
| 14 | 0x3baca0 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 15 | 0x3baca0 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 16 | 0x3baca4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x3baca4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x58, 8) | inferred |
| 18 | 0x3baca8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bac94\n0x3baca8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bac94 | 0x3baca8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bac94\n0x3bacab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bac94 | 0x3bacab | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpRemoveAtomic["RpClumpRemoveAtomic"]
    RpClumpRemoveAtomic_caller["RpClumpRemoveAtomic"]
    RpClumpRemoveAtomic_caller --> RpClumpRemoveAtomic
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpRemoveAtomic` | `—` | `0x329c40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945ed0` | — | — | DATA | No | Yes |
| `0x329c4c` | RpClumpRemoveAtomic | — | COMPUTED_CALL | Yes | Yes |
| `0x86ae08` | — | — | INDIRECTION | No | Yes |
| `0x898300` | — | — | DATA | No | Yes |
