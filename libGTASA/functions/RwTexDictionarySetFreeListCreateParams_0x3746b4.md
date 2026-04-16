# Function: `RwTexDictionarySetFreeListCreateParams`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3746b4` |
| **Signature** | `void RwTexDictionarySetFreeListCreateParams(RwInt32 blockSize, RwInt32 numBlocksToPrealloc)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x3746b4` .. `0x3746c7` |

## Function Metadata

**Comment:**

batextur.cpp:3478
DWARF DIE: f2b98
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3746b4
 * Signature: void RwTexDictionarySetFreeListCreateParams(RwInt32 blockSize, RwInt32 numBlocksToPrealloc)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* batextur.cpp:3478
   DWARF DIE: f2b98
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RwTexDictionarySetFreeListCreateParams(RwInt32 blockSize,RwInt32 numBlocksToPrealloc)

{
  _rwTexDictionaryFreeListBlockSize = blockSize;
  _rwTexDictionaryFreeListPreallocBlocks = numBlocksToPrealloc;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3746bc` | **COPY** | `(ram, 0x95a6f0, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1 | `0x3746c0` | **COPY** | `(ram, 0x95a6f4, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 2 | `0x3746c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x3746c4` | **COPY** | `(ram, 0x95a6f0, 4)` | `(ram, 0x95a6f0, 4)` | Direct copy/assignment of a value |
| 4 | `0x3746c4` | **COPY** | `(ram, 0x95a6f4, 4)` | `(ram, 0x95a6f4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| blockSize | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |
| numBlocksToPrealloc | (register, 0x4008, 4) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blockSize | typedef RwInt32 sdword | 1 |
| numBlocksToPrealloc | typedef RwInt32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3746b4 | — |
| stmt_0 | StmtNode | assignment | 0x3746bc | 0 |
| expr_1 | ExprNode | (ram, 0x95a6f0, 4) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3746c0 | 1 |
| expr_3 | ExprNode | (ram, 0x95a6f4, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | return | 0x3746c4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3746c4 | 3 |
| expr_7 | ExprNode | (ram, 0x95a6f0, 4) (ram, 0x95a6f0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3746c4 | 4 |
| expr_9 | ExprNode | (ram, 0x95a6f4, 4) (ram, 0x95a6f4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3746bc | (ram, 0x95a6f0, 4) = copy((register, 0x4000, 4)) | (ram, 0x95a6f0, 4) | (register, 0x4000, 4) | inferred |
| 1 | 0x3746c0 | (ram, 0x95a6f4, 4) = copy((register, 0x4008, 4)) | (ram, 0x95a6f4, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x3746c4 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x3746c4 | (ram, 0x95a6f0, 4) = copy((ram, 0x95a6f0, 4)) | (ram, 0x95a6f0, 4) | (ram, 0x95a6f0, 4) | inferred |
| 4 | 0x3746c4 | (ram, 0x95a6f4, 4) = copy((ram, 0x95a6f4, 4)) | (ram, 0x95a6f4, 4) | (ram, 0x95a6f4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3746b4\n0x3746c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3746b4 | 0x3746c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3746b4\n0x3746c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3746b4 | 0x3746c7 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blockSize | typedef RwInt32 sdword |
| parameter | numBlocksToPrealloc | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868e78` | — | — | INDIRECTION | No | Yes |
| `0x8903b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x95a000` | — | RwTexDictionarySetFreeListCreateParams | — | DATA | Yes | Yes |
