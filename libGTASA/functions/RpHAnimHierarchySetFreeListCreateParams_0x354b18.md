# Function: `RpHAnimHierarchySetFreeListCreateParams`

| Property | Value |
| -------- | ----- |
| **Address** | `0x354b18` |
| **Signature** | `void RpHAnimHierarchySetFreeListCreateParams(RwInt32 blockSize, RwInt32 numBlocksToPrealloc)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x354b18` .. `0x354b2b` |

## Function Metadata

**Comment:**

rphanim.cpp:335
DWARF DIE: 6e37a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x354b18
 * Signature: void RpHAnimHierarchySetFreeListCreateParams(RwInt32 blockSize, RwInt32 numBlocksToPrealloc)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rphanim.cpp:335
   DWARF DIE: 6e37a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RpHAnimHierarchySetFreeListCreateParams(RwInt32 blockSize,RwInt32 numBlocksToPrealloc)

{
  _rpHAnimHierarchyFreeListBlockSize = blockSize;
  _rpHAnimHierarchyFreeListPreallocBlocks = numBlocksToPrealloc;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x354b20` | **COPY** | `(ram, 0x9521d4, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1 | `0x354b24` | **COPY** | `(ram, 0x9521d8, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 2 | `0x354b28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x354b28` | **COPY** | `(ram, 0x9521d4, 4)` | `(ram, 0x9521d4, 4)` | Direct copy/assignment of a value |
| 4 | `0x354b28` | **COPY** | `(ram, 0x9521d8, 4)` | `(ram, 0x9521d8, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x354b18 | — |
| stmt_0 | StmtNode | assignment | 0x354b20 | 0 |
| expr_1 | ExprNode | (ram, 0x9521d4, 4) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x354b24 | 1 |
| expr_3 | ExprNode | (ram, 0x9521d8, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | return | 0x354b28 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x354b28 | 3 |
| expr_7 | ExprNode | (ram, 0x9521d4, 4) (ram, 0x9521d4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x354b28 | 4 |
| expr_9 | ExprNode | (ram, 0x9521d8, 4) (ram, 0x9521d8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x354b20 | (ram, 0x9521d4, 4) = copy((register, 0x4000, 4)) | (ram, 0x9521d4, 4) | (register, 0x4000, 4) | inferred |
| 1 | 0x354b24 | (ram, 0x9521d8, 4) = copy((register, 0x4008, 4)) | (ram, 0x9521d8, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x354b28 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x354b28 | (ram, 0x9521d4, 4) = copy((ram, 0x9521d4, 4)) | (ram, 0x9521d4, 4) | (ram, 0x9521d4, 4) | inferred |
| 4 | 0x354b28 | (ram, 0x9521d8, 4) = copy((ram, 0x9521d8, 4)) | (ram, 0x9521d8, 4) | (ram, 0x9521d8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x354b18\n0x354b28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x354b18 | 0x354b28 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x354b18\n0x354b2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x354b18 | 0x354b2b | 5 |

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
| `0x8679f8` | — | — | INDIRECTION | No | Yes |
| `0x88b380` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x952000` | — | RpHAnimHierarchySetFreeListCreateParams | — | DATA | Yes | Yes |
