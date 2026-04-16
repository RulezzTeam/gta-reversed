# Function: `RxClusterSetStride`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3778ac` |
| **Signature** | `RxCluster * RxClusterSetStride(RxCluster * cluster, RwInt32 stride)` |
| **Return Type** | `RxCluster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x3778ac` .. `0x3778b3` |

## Function Metadata

**Comment:**

p2core.cpp:830
DWARF DIE: 1040be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3778ac
 * Signature: RxCluster * RxClusterSetStride(RxCluster * cluster, RwInt32 stride)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RxCluster * | RxCluster
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* p2core.cpp:830
   DWARF DIE: 1040be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxCluster * RxClusterSetStride(RxCluster *cluster,RwInt32 stride)

{
  cluster->stride = (RwUInt16)stride;
  return cluster;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3778ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1 | `0x3778ac` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x3778ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3778b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cluster | (register, 0x4000, 8) | ? | — | 4 | 10 | 6 |
| stride | (register, 0x4008, 4) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cluster | RxCluster * | 1 |
| stride | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cluster | RxCluster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3778ac | — |
| stmt_0 | StmtNode | store | 0x3778ac | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x3778ac | 1 |
| expr_3 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3778ac | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | return | 0x3778b0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3778ac | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 1 | 0x3778ac | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 2 | 0x3778ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 3 | 0x3778b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3778ac\n0x3778b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3778ac | 0x3778b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3778ac\n0x3778b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3778ac | 0x3778b3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cluster | RxCluster * |
| parameter | stride | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868fe8` | — | — | INDIRECTION | No | Yes |
| `0x8909a0` | — | — | DATA | No | Yes |
