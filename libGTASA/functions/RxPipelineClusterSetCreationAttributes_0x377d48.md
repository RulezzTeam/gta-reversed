# Function: `RxPipelineClusterSetCreationAttributes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x377d48` |
| **Signature** | `RxPipelineCluster * RxPipelineClusterSetCreationAttributes(RxPipelineCluster * cluster, RwUInt32 creationAttributes)` |
| **Return Type** | `RxPipelineCluster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x377d48` .. `0x377d53` |

## Function Metadata

**Comment:**

p2core.cpp:1910
DWARF DIE: 104606
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x377d48
 * Signature: RxPipelineCluster * RxPipelineClusterSetCreationAttributes(RxPipelineCluster * cluster, RwUInt32 creationAttributes)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RxPipelineCluster * | RxPipelineCluster
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* p2core.cpp:1910
   DWARF DIE: 104606
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxPipelineCluster *
RxPipelineClusterSetCreationAttributes(RxPipelineCluster *cluster,RwUInt32 creationAttributes)

{
                    /* Unresolved local var: RxPipelineCluster * result@[???] */
  if (cluster != (RxPipelineCluster *)0x0) {
    cluster->creationAttributes = creationAttributes;
  }
  return cluster;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x377d48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x377d48` | **CBRANCH** | `` | `(ram, 0x377d50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x377d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x377d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x377d50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cluster | (register, 0x4000, 8) | ? | — | 0 | 12 | 12 |
| creationAttributes | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cluster | RxPipelineCluster * | 1 |
| creationAttributes | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cluster | RxPipelineCluster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x377d48 | — |
| block_1 | BlockNode | B1 | 0x377d4c | — |
| block_2 | BlockNode | B2 | 0x377d50 | — |
| stmt_0 | StmtNode | assignment | 0x377d48 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x377d48 | 1 |
| expr_3 | ExprNode | None (ram, 0x377d50, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x377d4c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x377d4c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | return | 0x377d50 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x377d48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x377d48 | if ((unique, 0x31600, 1)) goto (ram, 0x377d50, 1) |  | (ram, 0x377d50, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x377d4c | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x377d4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x377d50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x377d48\n0x377d48"]
    BB1["Block 1\n0x377d4c\n0x377d4c"]
    BB2["Block 2\n0x377d50\n0x377d50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x377d48 | 0x377d48 | 0 | 2 |
| 1 | 0x377d4c | 0x377d4c | 1 | 1 |
| 2 | 0x377d50 | 0x377d50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x377d48\n0x377d4b"]
    BB1["Block 1\n0x377d4c\n0x377d4f"]
    BB2["Block 2\n0x377d50\n0x377d53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x377d48 | 0x377d4b | 1 |
| 1 | 0x377d4c | 0x377d4f | 1 |
| 2 | 0x377d50 | 0x377d53 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cluster | RxPipelineCluster * |
| parameter | creationAttributes | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869050` | — | — | INDIRECTION | No | Yes |
| `0x890b38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x377d50` | RxPipelineClusterSetCreationAttributes | RxPipelineClusterSetCreationAttributes | — | CONDITIONAL_JUMP | No | Yes |
