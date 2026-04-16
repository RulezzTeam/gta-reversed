# Function: `_rwPluginRegistryGetPluginOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38154c` |
| **Signature** | `RwBool _rwPluginRegistryGetPluginOffset(RwPluginRegistry * reg, RwUInt32 pluginID)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x38154c` .. `0x381577` |

## Function Metadata

**Comment:**

batkreg.cpp:331
DWARF DIE: 13dea1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38154c
 * Signature: RwBool _rwPluginRegistryGetPluginOffset(RwPluginRegistry * reg, RwUInt32 pluginID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwPluginRegEntry * | RwPluginRegEntry
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* batkreg.cpp:331
   DWARF DIE: 13dea1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwPluginRegistryGetPluginOffset(RwPluginRegistry *reg,RwUInt32 pluginID)

{
  RwPluginRegEntry *pRVar1;
  
                    /* Unresolved local var: RwPluginRegEntry * entry@[???] */
  pRVar1 = reg->firstRegEntry;
  while( true ) {
    if (pRVar1 == (RwPluginRegEntry *)0x0) {
      return -1;
    }
    if (pRVar1->pluginID == pluginID) break;
    pRVar1 = pRVar1->nextRegEntry;
  }
  return pRVar1->offset;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38154c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x38154c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x381550` | **INT_EQUAL** | `(unique, 0x1000000d, 1)` | `(unique, 0x10000005, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x381550` | **CBRANCH** | `` | `(ram, 0x381568, 1), (unique, 0x1000000d, 1)` | Conditional branch based on boolean condition |
| 4 | `0x381550` | **MULTIEQUAL** | `(unique, 0x10000005, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x381554` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x381554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000005, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x381558` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 8 | `0x38155c` | **CBRANCH** | `` | `(ram, 0x381570, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x381560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x381560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000005, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x38156c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x38156c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 13 | `0x381570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000027, 8)` | Load value from memory address |
| 14 | `0x381570` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(unique, 0x10000005, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x381574` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x381574` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x10000005, 8) | ? | — | 2 | 80 | 78 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 1 | 74 | 73 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 18 | 74 | 56 |
| reg | (register, 0x4000, 8) | ? | — | 77 | 77 | 0 |
| pluginID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| pluginID | typedef RwUInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x10000005, 8) | 0x381550 | INT_EQUAL@0x381550, PTRSUB@0x381554, PTRSUB@0x381570, PTRSUB@0x381560 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38154c | — |
| block_1 | BlockNode | B1 | 0x381550 | — |
| block_2 | BlockNode | B2 | 0x381554 | — |
| block_3 | BlockNode | B3 | 0x381570 | — |
| block_4 | BlockNode | B4 | 0x381560 | — |
| block_5 | BlockNode | B5 | 0x381568 | — |
| stmt_0 | StmtNode | load | 0x38154c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38154c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x381550 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x10000005, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x381550 | 3 |
| expr_7 | ExprNode | None (ram, 0x381568, 1), (unique, 0x1000000d, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x381550 | 4 |
| expr_9 | ExprNode | (unique, 0x10000005, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | load | 0x381554 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x381554 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000005, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x381558 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x38155c | 8 |
| expr_17 | ExprNode | None (ram, 0x381570, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x381560 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x381560 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000005, 8), (const, 0x58, 8) | — | — |
| stmt_22 | StmtNode | return | 0x38156c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38156c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | load | 0x381570 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000027, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x381570 | 14 |
| expr_29 | ExprNode | (unique, 0x10000027, 8) (unique, 0x10000005, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | return | 0x381574 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x381574 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38154c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x38154c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x381550 | (unique, 0x1000000d, 1) = int_equal((unique, 0x10000005, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 1) | (unique, 0x10000005, 8), (const, 0x0, 8) | inferred |
| 3 | 0x381550 | if ((unique, 0x1000000d, 1)) goto (ram, 0x381568, 1) |  | (ram, 0x381568, 1), (unique, 0x1000000d, 1) | inferred |
| 4 | 0x381550 | (unique, 0x10000005, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000005, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 5 | 0x381554 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x381554 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000005, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000005, 8), (const, 0x8, 8) | inferred |
| 7 | 0x381558 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 8 | 0x38155c | if ((register, 0x108, 1)) goto (ram, 0x381570, 1) |  | (ram, 0x381570, 1), (register, 0x108, 1) | inferred |
| 9 | 0x381560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x381560 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000005, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000005, 8), (const, 0x58, 8) | inferred |
| 11 | 0x38156c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x38156c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 13 | 0x381570 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000027, 8) | exact |
| 14 | 0x381570 | (unique, 0x10000027, 8) = ptrsub((unique, 0x10000005, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (unique, 0x10000005, 8), (const, 0x0, 8) | inferred |
| 15 | 0x381574 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x381574 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x38154c\n0x381550"]
    BB1["Block 1\n0x381550\n0x381550"]
    BB2["Block 2\n0x381554\n0x38155c"]
    BB3["Block 3\n0x381570\n0x381574"]
    BB4["Block 4\n0x381560\n0x381564"]
    BB5["Block 5\n0x381568\n0x38156c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38154c | 0x381550 | 0 | 1 |
| 1 | 0x381550 | 0x381550 | 2 | 2 |
| 2 | 0x381554 | 0x38155c | 1 | 2 |
| 3 | 0x381570 | 0x381574 | 1 | 0 |
| 4 | 0x381560 | 0x381564 | 1 | 1 |
| 5 | 0x381568 | 0x38156c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x38154c\n0x381553"]
    BB1["Block 1\n0x381554\n0x38155f"]
    BB2["Block 2\n0x381560\n0x381567"]
    BB3["Block 3\n0x381568\n0x38156f"]
    BB4["Block 4\n0x381570\n0x381577"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38154c | 0x381553 | 2 |
| 1 | 0x381554 | 0x38155f | 3 |
| 2 | 0x381560 | 0x381567 | 2 |
| 3 | 0x381568 | 0x38156f | 2 |
| 4 | 0x381570 | 0x381577 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | pluginID | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryGetPluginOffset["_rwPluginRegistryGetPluginOffset"]
    _rwPluginRegistryGetPluginOffset_caller["_rwPluginRegistryGetPluginOffset"]
    _rwPluginRegistryGetPluginOffset_caller --> _rwPluginRegistryGetPluginOffset
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPluginRegistryGetPluginOffset` | `—` | `0x31eb40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940650` | — | — | DATA | No | Yes |
| `0x31eb4c` | _rwPluginRegistryGetPluginOffset | — | COMPUTED_CALL | Yes | Yes |
| `0x869630` | — | — | INDIRECTION | No | Yes |
| `0x8921f8` | — | — | DATA | No | Yes |
