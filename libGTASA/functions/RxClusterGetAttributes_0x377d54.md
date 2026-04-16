# Function: `RxClusterGetAttributes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x377d54` |
| **Signature** | `RwUInt32 RxClusterGetAttributes(RxCluster * cluster)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x377d54` .. `0x377d67` |

## Function Metadata

**Comment:**

p2core.cpp:1967
DWARF DIE: 104651
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x377d54
 * Signature: RwUInt32 RxClusterGetAttributes(RxCluster * cluster)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RxCluster * | RxCluster
 */

/* p2core.cpp:1967
   DWARF DIE: 104651
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt32 RxClusterGetAttributes(RxCluster *cluster)

{
                    /* Unresolved local var: RwUInt32 result@[DW_OP_constu: 18446744073709551615;
                       DW_OP_stack_value] */
  if (cluster != (RxCluster *)0x0) {
    return cluster->attributes;
  }
  return 0xffffffff;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x377d54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x377d54` | **CBRANCH** | `` | `(ram, 0x377d60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x377d58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x377d58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x377d5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x377d5c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 6 | `0x377d64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x377d64` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cluster | (register, 0x4000, 8) | ? | — | 0 | 14 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cluster | RxCluster * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x377d54 | — |
| block_1 | BlockNode | B1 | 0x377d60 | — |
| block_2 | BlockNode | B2 | 0x377d58 | — |
| stmt_0 | StmtNode | assignment | 0x377d54 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x377d54 | 1 |
| expr_3 | ExprNode | None (ram, 0x377d60, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x377d58 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x377d58 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | return | 0x377d5c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x377d5c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | return | 0x377d64 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x377d64 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x377d54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x377d54 | if ((unique, 0x31600, 1)) goto (ram, 0x377d60, 1) |  | (ram, 0x377d60, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x377d58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x377d58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x377d5c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x377d5c | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x377d64 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x377d64 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x377d54\n0x377d54"]
    BB1["Block 1\n0x377d60\n0x377d64"]
    BB2["Block 2\n0x377d58\n0x377d5c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x377d54 | 0x377d54 | 0 | 2 |
| 1 | 0x377d60 | 0x377d64 | 1 | 0 |
| 2 | 0x377d58 | 0x377d5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x377d54\n0x377d57"]
    BB1["Block 1\n0x377d58\n0x377d5f"]
    BB2["Block 2\n0x377d60\n0x377d67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x377d54 | 0x377d57 | 1 |
| 1 | 0x377d58 | 0x377d5f | 2 |
| 2 | 0x377d60 | 0x377d67 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cluster | RxCluster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869058` | — | — | INDIRECTION | No | Yes |
| `0x890b50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x377d60` | RxClusterGetAttributes | RxClusterGetAttributes | — | CONDITIONAL_JUMP | No | Yes |
