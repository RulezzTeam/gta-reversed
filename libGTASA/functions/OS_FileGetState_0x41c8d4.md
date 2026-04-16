# Function: `OS_FileGetState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c8d4` |
| **Signature** | `OSFileError OS_FileGetState(OSFile file)` |
| **Return Type** | `OSFileError` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x41c8d4` .. `0x41c8f7` |

## Function Metadata

**Comment:**

ANDFile.cpp:574
DWARF DIE: 238b51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41c8d4
 * Signature: OSFileError OS_FileGetState(OSFile file)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: OSFileError | OSFileError
 */

/* ANDFile.cpp:574
   DWARF DIE: 238b51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

OSFileError OS_FileGetState(OSFile file)

{
  OSFileError OVar1;
  
  if (*(char *)((long)file + 0x10) != '\0') {
                    /* Begin: inline OSFileError AsyncState(AndroidFile * this) */
    OVar1 = OSFE_NoError;
    if (*(long *)((long)file + 0x18) != 0) {
      OVar1 = OSFE_IOPending;
    }
    return OVar1;
  }
  return OSFE_NoError;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41c8d4` | **INT_ADD** | `(unique, 0x10000012, 8)` | `(unique, 0x1000000a, 8), (const, 0x10, 8)` | Integer addition |
| 1 | `0x41c8d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x41c8d4` | **CAST** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x41c8d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 4 | `0x41c8d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x41c8d8` | **CBRANCH** | `` | `(ram, 0x41c8f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x41c8dc` | **INT_ADD** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x18, 8)` | Integer addition |
| 7 | `0x41c8dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x41c8dc` | **CAST** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x41c8dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 10 | `0x41c8e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x41c8e8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x41c8e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x41c8e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x41c8e8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 15 | `0x41c8ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x41c8ec` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 17 | `0x41c8f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x41c8f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 39 | 41 | 2 |
| OVar1 | (unique, 0x3b200, 4) | ? | — | 29 | 30 | 1 |
| OVar1 | (unique, 0x3b200, 4) | ? | — | 19 | 29 | 10 |
| OVar1 | (register, 0x4040, 4) | ? | — | 29 | 33 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef OSFile void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| OVar1 | (unique, 0x3b200, 4) | 0x41c8e8 | COPY@0x41c8ec |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41c8d4 | — |
| block_1 | BlockNode | B1 | 0x41c8f0 | — |
| block_2 | BlockNode | B2 | 0x41c8dc | — |
| block_3 | BlockNode | B3 | 0x41c8e8 | — |
| block_4 | BlockNode | B4 | 0x41c8e8 | — |
| stmt_0 | StmtNode | assignment | 0x41c8d4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 8) (unique, 0x1000000a, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | load | 0x41c8d4 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41c8d4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41c8d4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000012, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41c8d8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x41c8d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x41c8f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x41c8dc | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x41c8dc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41c8dc | 8 |
| expr_17 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41c8dc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000022, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41c8e0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41c8e8 | 11 |
| expr_23 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x41c8e8 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x41c8e8 | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41c8e8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | return | 0x41c8ec | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41c8ec | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_34 | StmtNode | return | 0x41c8f4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41c8f4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41c8d4 | (unique, 0x10000012, 8) = (unique, 0x1000000a, 8) + (const, 0x10, 8) | (unique, 0x10000012, 8) | (unique, 0x1000000a, 8), (const, 0x10, 8) | exact |
| 1 | 0x41c8d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x41c8d4 | (unique, 0x1000000a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x41c8d4 | (unique, 0xbc00, 8) = cast((unique, 0x10000012, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000012, 8) | inferred |
| 4 | 0x41c8d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x41c8d8 | if ((unique, 0x31500, 1)) goto (ram, 0x41c8f0, 1) |  | (ram, 0x41c8f0, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x41c8dc | (unique, 0x10000022, 8) = (unique, 0x1000001a, 8) + (const, 0x18, 8) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x18, 8) | exact |
| 7 | 0x41c8dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x41c8dc | (unique, 0x1000001a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x41c8dc | (unique, 0xc200, 8) = cast((unique, 0x10000022, 8)) | (unique, 0xc200, 8) | (unique, 0x10000022, 8) | inferred |
| 10 | 0x41c8e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x41c8e8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x41c8e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x41c8e8 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 14 | 0x41c8e8 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 15 | 0x41c8ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x41c8ec | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 17 | 0x41c8f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x41c8f4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x41c8d4\n0x41c8d8"]
    BB1["Block 1\n0x41c8f0\n0x41c8f4"]
    BB2["Block 2\n0x41c8dc\n0x41c8e8"]
    BB3["Block 3\n0x41c8e8\n0x41c8e8"]
    BB4["Block 4\n0x41c8e8\n0x41c8ec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c8d4 | 0x41c8d8 | 0 | 2 |
| 1 | 0x41c8f0 | 0x41c8f4 | 1 | 0 |
| 2 | 0x41c8dc | 0x41c8e8 | 1 | 2 |
| 3 | 0x41c8e8 | 0x41c8e8 | 1 | 1 |
| 4 | 0x41c8e8 | 0x41c8ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41c8d4\n0x41c8db"]
    BB1["Block 1\n0x41c8dc\n0x41c8ef"]
    BB2["Block 2\n0x41c8f0\n0x41c8f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41c8d4 | 0x41c8db | 2 |
| 1 | 0x41c8dc | 0x41c8ef | 5 |
| 2 | 0x41c8f0 | 0x41c8f7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef OSFile void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cf40` | — | — | INDIRECTION | No | Yes |
| `0x8a0d38` | — | — | DATA | No | Yes |
