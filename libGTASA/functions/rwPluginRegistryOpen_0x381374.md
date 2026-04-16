# Function: `_rwPluginRegistryOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x381374` |
| **Signature** | `RwBool _rwPluginRegistryOpen(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x381374` .. `0x3813bf` |

## Function Metadata

**Comment:**

batkreg.cpp:97
DWARF DIE: 13dd80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x381374
 * Signature: RwBool _rwPluginRegistryOpen(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListCreateAndPreallocateSpace @ 0x322520 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* batkreg.cpp:97
   DWARF DIE: 13dd80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwPluginRegistryOpen(void)

{
  toolkitRegEntries =
       RwFreeListCreateAndPreallocateSpace
                 (0x70,_rwPluginRegFreeListBlockSize,8,_rwPluginRegListPreallocBlocks,
                  &toolkitRegEntriesSpace);
  if (toolkitRegEntries != (RwFreeList *)0x0) {
    numRegToolkits = 0;
  }
  return (RwBool)(toolkitRegEntries != (RwFreeList *)0x0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38139c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (const, 0x70, 4), (ram, 0x95ac6c, 4), (const, 0x8...` | Direct function call |
| 1 | `0x38139c` | **INDIRECT** | `(ram, 0x95ac6c, 4)` | `(ram, 0x95ac6c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x38139c` | **INDIRECT** | `(ram, 0x95ac70, 4)` | `(ram, 0x95ac70, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x38139c` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x38139c` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x38139c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x99a920, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3813a4` | **COPY** | `(ram, 0x99a958, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x3813a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x3813a8` | **CBRANCH** | `` | `(ram, 0x3813b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3813b4` | **COPY** | `(ram, 0x99a960, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x3813b8` | **MULTIEQUAL** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (ram, 0x99a960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3813bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x3813bc` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x31600, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x3813bc` | **COPY** | `(ram, 0x95ac6c, 4)` | `(ram, 0x95ac6c, 4)` | Direct copy/assignment of a value |
| 14 | `0x3813bc` | **COPY** | `(ram, 0x95ac70, 4)` | `(ram, 0x95ac70, 4)` | Direct copy/assignment of a value |
| 15 | `0x3813bc` | **COPY** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8)` | Direct copy/assignment of a value |
| 16 | `0x3813bc` | **COPY** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x381374 | — |
| block_1 | BlockNode | B1 | 0x3813ac | — |
| block_2 | BlockNode | B2 | 0x3813b8 | — |
| stmt_0 | StmtNode | call | 0x38139c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (const, 0x70, 4), (ram, 0x95ac6c, 4... | — | — |
| stmt_2 | StmtNode | assignment | 0x38139c | 1 |
| expr_3 | ExprNode | (ram, 0x95ac6c, 4) (ram, 0x95ac6c, 4), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x38139c | 2 |
| expr_5 | ExprNode | (ram, 0x95ac70, 4) (ram, 0x95ac70, 4), (const, 0x1c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x38139c | 3 |
| expr_7 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x38139c | 4 |
| expr_9 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38139c | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x99a920, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3813a4 | 6 |
| expr_13 | ExprNode | (ram, 0x99a958, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3813a8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3813a8 | 8 |
| expr_17 | ExprNode | None (ram, 0x3813b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3813b4 | 9 |
| expr_19 | ExprNode | (ram, 0x99a960, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3813b8 | 10 |
| expr_21 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (ram, 0x99a960, 4) | — | — |
| stmt_22 | StmtNode | return | 0x3813bc | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3813bc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3813bc | 13 |
| expr_27 | ExprNode | (ram, 0x95ac6c, 4) (ram, 0x95ac6c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3813bc | 14 |
| expr_29 | ExprNode | (ram, 0x95ac70, 4) (ram, 0x95ac70, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3813bc | 15 |
| expr_31 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3813bc | 16 |
| expr_33 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38139c | (register, 0x4000, 8) = (ram, 0x322520, 8)((const, 0x70, 4), (ram, 0x95ac6c, 4), (const, 0x8, 4), (ram, 0x95ac70, 4), (unique, 0x10000012, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (const, 0x70, 4), (ram, 0x95ac6c, 4), (const, 0... | inferred |
| 1 | 0x38139c | (ram, 0x95ac6c, 4) = indirect((ram, 0x95ac6c, 4), (const, 0x1c, 4)) | (ram, 0x95ac6c, 4) | (ram, 0x95ac6c, 4), (const, 0x1c, 4) | inferred |
| 2 | 0x38139c | (ram, 0x95ac70, 4) = indirect((ram, 0x95ac70, 4), (const, 0x1c, 4)) | (ram, 0x95ac70, 4) | (ram, 0x95ac70, 4), (const, 0x1c, 4) | inferred |
| 3 | 0x38139c | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x1c, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x1c, 4) | inferred |
| 4 | 0x38139c | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x1c, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x1c, 4) | inferred |
| 5 | 0x38139c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x99a920, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x99a920, 8) | inferred |
| 6 | 0x3813a4 | (ram, 0x99a958, 8) = copy((register, 0x4000, 8)) | (ram, 0x99a958, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x3813a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3813a8 | if ((unique, 0x31600, 1)) goto (ram, 0x3813b8, 1) |  | (ram, 0x3813b8, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3813b4 | (ram, 0x99a960, 4) = copy((const, 0x0, 4)) | (ram, 0x99a960, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x3813b8 | (ram, 0x99a960, 4) = phi((ram, 0x99a960, 4), (ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (ram, 0x99a960, 4) | inferred |
| 11 | 0x3813bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x3813bc | (register, 0x4000, 4) = int_zext((unique, 0x31600, 1)) | (register, 0x4000, 4) | (unique, 0x31600, 1) | inferred |
| 13 | 0x3813bc | (ram, 0x95ac6c, 4) = copy((ram, 0x95ac6c, 4)) | (ram, 0x95ac6c, 4) | (ram, 0x95ac6c, 4) | inferred |
| 14 | 0x3813bc | (ram, 0x95ac70, 4) = copy((ram, 0x95ac70, 4)) | (ram, 0x95ac70, 4) | (ram, 0x95ac70, 4) | inferred |
| 15 | 0x3813bc | (ram, 0x99a958, 8) = copy((ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8) | inferred |
| 16 | 0x3813bc | (ram, 0x99a960, 4) = copy((ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x381374\n0x3813a8"]
    BB1["Block 1\n0x3813ac\n0x3813b4"]
    BB2["Block 2\n0x3813b8\n0x3813bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x381374 | 0x3813a8 | 0 | 2 |
| 1 | 0x3813ac | 0x3813b4 | 1 | 1 |
| 2 | 0x3813b8 | 0x3813bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x381374\n0x3813ab"]
    BB1["Block 1\n0x3813ac\n0x3813b7"]
    BB2["Block 2\n0x3813b8\n0x3813bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x381374 | 0x3813ab | 14 |
| 1 | 0x3813ac | 0x3813b7 | 3 |
| 2 | 0x3813b8 | 0x3813bf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322520, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryOpen["_rwPluginRegistryOpen"]
    _rwPluginRegistryOpen_caller["_rwPluginRegistryOpen"]
    _rwPluginRegistryOpen_caller --> _rwPluginRegistryOpen
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    _rwPluginRegistryOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPluginRegistryOpen` | `—` | `0x3241c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x38139c` | No | Yes | RwFreeListCreateAndPreallocateSpace |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943190` | — | — | DATA | No | Yes |
| `0x3241cc` | _rwPluginRegistryOpen | — | COMPUTED_CALL | Yes | Yes |
| `0x869610` | — | — | INDIRECTION | No | Yes |
| `0x892180` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _rwPluginRegistryOpen | — | WRITE | Yes | Yes |
