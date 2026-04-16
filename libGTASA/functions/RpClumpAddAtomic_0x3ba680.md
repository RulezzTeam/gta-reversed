# Function: `RpClumpAddAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ba680` |
| **Signature** | `RpClump * RpClumpAddAtomic(RpClump * clump, RpAtomic * atomic)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x3ba680` .. `0x3ba6a3` |

## Function Metadata

**Comment:**

baclump.cpp:3895
DWARF DIE: 1abce8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ba680
 * Signature: RpClump * RpClumpAddAtomic(RpClump * clump, RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpClump * | RpClump
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwLLLink * | RwLLLink
 */

/* baclump.cpp:3895
   DWARF DIE: 1abce8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpClump * RpClumpAddAtomic(RpClump *clump,RpAtomic *atomic)

{
  RwLLLink *pRVar1;
  RwLinkList *pRVar2;
  
  pRVar2 = &clump->atomicList;
  pRVar1 = &atomic->inClumpLink;
  pRVar1->next = (pRVar2->link).next;
  (atomic->inClumpLink).prev = &pRVar2->link;
  ((pRVar2->link).next)->prev = pRVar1;
  (pRVar2->link).next = pRVar1;
  atomic->clump = clump;
  return clump;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ba684` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 1 | `0x3ba684` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ba684` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3ba684` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ba688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x4048, 8)` | Store value to memory address |
| 5 | `0x3ba688` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3ba688` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ba68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000070, 8)` | Store value to memory address |
| 8 | `0x3ba68c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3ba68c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3ba68c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x3ba690` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 12 | `0x3ba690` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3ba690` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3ba694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 15 | `0x3ba694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3ba698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x4008, 8)` | Store value to memory address |
| 17 | `0x3ba698` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3ba698` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3ba69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 20 | `0x3ba69c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3ba6a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| clump | (register, 0x4000, 8) | ? | — | 16 | 19 | 3 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 19 | 33 | 14 |
| atomic | (register, 0x4008, 8) | ? | — | 21 | 27 | 6 |
| pRVar1 | (register, 0x4008, 8) | ? | — | 11 | 22 | 11 |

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

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ba680 | — |
| stmt_0 | StmtNode | load | 0x3ba684 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ba684 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ba684 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ba684 | 3 |
| expr_7 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3ba688 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ba688 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ba688 | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3ba68c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000070, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ba68c | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ba68c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000020, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ba68c | 10 |
| expr_21 | ExprNode | (unique, 0x10000070, 8) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x3ba690 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ba690 | 12 |
| expr_25 | ExprNode | (unique, 0x10000030, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ba690 | 13 |
| expr_27 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3ba694 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ba694 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3ba698 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ba698 | 17 |
| expr_35 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ba698 | 18 |
| expr_37 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3ba69c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ba69c | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (const, 0x58, 8) | — | — |
| stmt_42 | StmtNode | return | 0x3ba6a0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ba684 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 1 | 0x3ba684 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3ba684 | (unique, 0x10000008, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3ba684 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3ba688 | *((unique, 0x10000018, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x4048, 8) | exact |
| 5 | 0x3ba688 | (register, 0x4008, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 6 | 0x3ba688 | (unique, 0x10000018, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3ba68c | *((unique, 0xc200, 8)) = (unique, 0x10000070, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000070, 8) | exact |
| 8 | 0x3ba68c | (unique, 0x10000020, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000020, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 9 | 0x3ba68c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000020, 8), (const, 0x8, 8) | inferred |
| 10 | 0x3ba68c | (unique, 0x10000070, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000070, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 11 | 0x3ba690 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 12 | 0x3ba690 | (unique, 0x10000030, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3ba690 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3ba694 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 15 | 0x3ba694 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 16 | 0x3ba698 | *((unique, 0x10000060, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x4008, 8) | exact |
| 17 | 0x3ba698 | (unique, 0x10000038, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3ba698 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3ba69c | *((unique, 0xcb00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | exact |
| 20 | 0x3ba69c | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0x58, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0x58, 8) | inferred |
| 21 | 0x3ba6a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba680\n0x3ba6a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ba680 | 0x3ba6a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba680\n0x3ba6a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ba680 | 0x3ba6a3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpAddAtomic["RpClumpAddAtomic"]
    RpClumpAddAtomic_caller["RpClumpAddAtomic"]
    RpClumpAddAtomic_caller --> RpClumpAddAtomic
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpAddAtomic` | `—` | `0x31ae20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e7c0` | — | — | DATA | No | Yes |
| `0x31ae2c` | RpClumpAddAtomic | — | COMPUTED_CALL | Yes | Yes |
| `0x86adb0` | — | — | INDIRECTION | No | Yes |
| `0x8981a8` | — | — | DATA | No | Yes |
