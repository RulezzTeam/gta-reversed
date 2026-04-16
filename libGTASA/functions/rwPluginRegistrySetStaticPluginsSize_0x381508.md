# Function: `_rwPluginRegistrySetStaticPluginsSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x381508` |
| **Signature** | `RwBool _rwPluginRegistrySetStaticPluginsSize(RwPluginRegistry * reg, RwInt32 size)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x381508` .. `0x38154b` |

## Function Metadata

**Comment:**

batkreg.cpp:293
DWARF DIE: 13de66
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x381508
 * Signature: RwBool _rwPluginRegistrySetStaticPluginsSize(RwPluginRegistry * reg, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* batkreg.cpp:293
   DWARF DIE: 13de66
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwPluginRegistrySetStaticPluginsSize(RwPluginRegistry *reg,RwInt32 size)

{
  if (reg->sizeOfStruct == reg->origSizeOfStruct) {
    if ((reg->maxSizeOfStruct < 1) || (size < reg->maxSizeOfStruct)) {
      reg->maxSizeOfStruct = reg->sizeOfStruct + size;
    }
    reg->staticAlloc = 1;
    return 1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x381508` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000000e, 8)` | Load value from memory address |
| 1 | `0x381508` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x381508` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x381508` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x38150c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer equality comparison (==) |
| 5 | `0x381510` | **CBRANCH** | `` | `(ram, 0x381540, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x381514` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x381514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x38151c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 9 | `0x38151c` | **CBRANCH** | `` | `(ram, 0x381528, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x381524` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 11 | `0x381524` | **CBRANCH** | `` | `(ram, 0x381530, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x381528` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (register, 0x4008, 4)` | Integer addition |
| 13 | `0x38152c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 14 | `0x38152c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x381534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 16 | `0x381534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x38153c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x38153c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 19 | `0x381548` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x381548` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| reg | (register, 0x4000, 8) | ? | — | 133 | 137 | 4 |
| size | (register, 0x4008, 4) | ? | — | 44 | 49 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x381508 | — |
| block_1 | BlockNode | B1 | 0x381540 | — |
| block_2 | BlockNode | B2 | 0x381514 | — |
| block_3 | BlockNode | B3 | 0x381520 | — |
| block_4 | BlockNode | B4 | 0x381528 | — |
| block_5 | BlockNode | B5 | 0x381530 | — |
| stmt_0 | StmtNode | load | 0x381508 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000000e, 8) | — | — |
| stmt_2 | StmtNode | load | 0x381508 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x381508 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x381508 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38150c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x381510 | 5 |
| expr_11 | ExprNode | None (ram, 0x381540, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x381514 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x381514 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38151c | 8 |
| expr_17 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x38151c | 9 |
| expr_19 | ExprNode | None (ram, 0x381528, 1), (unique, 0x2400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x381524 | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x381524 | 11 |
| expr_23 | ExprNode | None (ram, 0x381530, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x381528 | 12 |
| expr_25 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | store | 0x38152c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38152c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x381534 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x381534 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | return | 0x38153c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38153c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | return | 0x381548 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x381548 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x381508 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000000e, 8) | exact |
| 1 | 0x381508 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x381508 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x381508 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x38150c | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 5 | 0x381510 | if ((register, 0x108, 1)) goto (ram, 0x381540, 1) |  | (ram, 0x381540, 1), (register, 0x108, 1) | inferred |
| 6 | 0x381514 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x381514 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x38151c | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 9 | 0x38151c | if ((unique, 0x2400, 1)) goto (ram, 0x381528, 1) |  | (ram, 0x381528, 1), (unique, 0x2400, 1) | inferred |
| 10 | 0x381524 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (unique, 0x48f00, 4) | inferred |
| 11 | 0x381524 | if ((unique, 0x2b00, 1)) goto (ram, 0x381530, 1) |  | (ram, 0x381530, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x381528 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (register, 0x4008, 4) | exact |
| 13 | 0x38152c | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 14 | 0x38152c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x381534 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 16 | 0x381534 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 17 | 0x38153c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x38153c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 19 | 0x381548 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x381548 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x381508\n0x381510"]
    BB1["Block 1\n0x381540\n0x381548"]
    BB2["Block 2\n0x381514\n0x38151c"]
    BB3["Block 3\n0x381520\n0x381524"]
    BB4["Block 4\n0x381528\n0x38152c"]
    BB5["Block 5\n0x381530\n0x38153c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x381508 | 0x381510 | 0 | 2 |
| 1 | 0x381540 | 0x381548 | 1 | 0 |
| 2 | 0x381514 | 0x38151c | 1 | 2 |
| 3 | 0x381520 | 0x381524 | 1 | 2 |
| 4 | 0x381528 | 0x38152c | 2 | 1 |
| 5 | 0x381530 | 0x38153c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x381508\n0x381513"]
    BB1["Block 1\n0x381514\n0x38151f"]
    BB2["Block 2\n0x381520\n0x381527"]
    BB3["Block 3\n0x381528\n0x38152f"]
    BB4["Block 4\n0x381530\n0x38153f"]
    BB5["Block 5\n0x381540\n0x38154b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x381508 | 0x381513 | 3 |
| 1 | 0x381514 | 0x38151f | 3 |
| 2 | 0x381520 | 0x381527 | 2 |
| 3 | 0x381528 | 0x38152f | 2 |
| 4 | 0x381530 | 0x38153f | 4 |
| 5 | 0x381540 | 0x38154b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistrySetStaticPluginsSize["_rwPluginRegistrySetStaticPluginsSize"]
    _rwPluginRegistrySetStaticPluginsSize_caller["_rwPluginRegistrySetStaticPluginsSize"]
    _rwPluginRegistrySetStaticPluginsSize_caller --> _rwPluginRegistrySetStaticPluginsSize
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPluginRegistrySetStaticPluginsSize` | `—` | `0x32c810` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9474b8` | — | — | DATA | No | Yes |
| `0x32c81c` | _rwPluginRegistrySetStaticPluginsSize | — | COMPUTED_CALL | Yes | Yes |
| `0x869628` | — | — | INDIRECTION | No | Yes |
| `0x8921e0` | — | — | DATA | No | Yes |
