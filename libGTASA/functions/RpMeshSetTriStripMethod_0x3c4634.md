# Function: `RpMeshSetTriStripMethod`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c4634` |
| **Signature** | `RwBool RpMeshSetTriStripMethod(RpTriStripMeshCallBack callback, void * data)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x3c4634` .. `0x3c465f` |

## Function Metadata

**Comment:**

bameshop.cpp:4549
DWARF DIE: 1c4307
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c4634
 * Signature: RwBool RpMeshSetTriStripMethod(RpTriStripMeshCallBack callback, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RpTriStripMeshCallBack _func_RpMeshHeader_ptr_RpBuildMesh_ptr_void_ptr * | typedef RpTriStripMeshCallBack _func_RpMeshHeader_ptr_RpBuildMesh_ptr_void_ptr
 * TYPE: undefined * | undefined
 * TYPE: void * | void
 */

/* bameshop.cpp:4549
   DWARF DIE: 1c4307
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RpMeshSetTriStripMethod(RpTriStripMeshCallBack callback,void *data)

{
  code *pcVar1;
  
  pcVar1 = RpBuildMeshGenerateDefaultTriStrip;
  if (callback != (RpTriStripMeshCallBack)0x0) {
    pcVar1 = callback;
  }
  MeshopStatic.data = (void *)0x0;
  if (callback != (RpTriStripMeshCallBack)0x0) {
    MeshopStatic.data = data;
  }
  MeshopStatic.meshTristripMethod = pcVar1;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c4638` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x3c03b8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3c4640` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3c4650` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3c4650` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4048, 8), (unique, 0x1000001a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x3c4650` | **COPY** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x3c4654` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x3c4654` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c4654` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000000a, 8), (unique, 0x10000012, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3c4654` | **COPY** | `(unique, 0x1000000a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 9 | `0x3c4654` | **COPY** | `(unique, 0x10000012, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 10 | `0x3c4658` | **COPY** | `(ram, 0x95bf58, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 11 | `0x3c4658` | **COPY** | `(ram, 0x95bf60, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 12 | `0x3c465c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x3c465c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 14 | `0x3c465c` | **COPY** | `(ram, 0x95bf58, 8)` | `(ram, 0x95bf58, 8)` | Direct copy/assignment of a value |
| 15 | `0x3c465c` | **COPY** | `(ram, 0x95bf60, 8)` | `(ram, 0x95bf60, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| callback | (register, 0x4000, 8) | ? | — | 9 | 50 | 41 |
| pcVar1 | (unique, 0x3b500, 8) | ? | — | 35 | 41 | 6 |
| pcVar1 | (unique, 0x1000001a, 8) | ? | — | 41 | 50 | 9 |
| pcVar1 | (register, 0x4048, 8) | ? | — | 2 | 41 | 39 |
| data | (register, 0x4008, 8) | ? | — | 49 | 49 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| callback | typedef RpTriStripMeshCallBack _func_RpMeshHeader_ptr_RpBuildMesh_ptr_void_ptr * | 1 |
| data | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (unique, 0x3b500, 8) | 0x3c4650 | COPY@0x3c4658 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c4634 | — |
| block_1 | BlockNode | B1 | 0x3c4650 | — |
| block_2 | BlockNode | B2 | 0x3c4650 | — |
| block_3 | BlockNode | B3 | 0x3c4654 | — |
| block_4 | BlockNode | B4 | 0x3c4654 | — |
| stmt_0 | StmtNode | assignment | 0x3c4638 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x3c03b8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c4640 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3c4650 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c4650 | 3 |
| expr_7 | ExprNode | (unique, 0x3b500, 8) (register, 0x4048, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c4650 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c4654 | 5 |
| expr_11 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3c4654 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c4654 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000000a, 8), (unique, 0x10000012, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c4654 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000a, 8) (unique, 0x3b500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c4654 | 9 |
| expr_19 | ExprNode | (unique, 0x10000012, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c4658 | 10 |
| expr_21 | ExprNode | (ram, 0x95bf58, 8) (unique, 0x3b500, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c4658 | 11 |
| expr_23 | ExprNode | (ram, 0x95bf60, 8) (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | return | 0x3c465c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c465c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c465c | 14 |
| expr_29 | ExprNode | (ram, 0x95bf58, 8) (ram, 0x95bf58, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c465c | 15 |
| expr_31 | ExprNode | (ram, 0x95bf60, 8) (ram, 0x95bf60, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c4638 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x3c03b8, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x3c03b8, 8) | inferred |
| 1 | 0x3c4640 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3c4650 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 3 | 0x3c4650 | (unique, 0x3b500, 8) = phi((register, 0x4048, 8), (unique, 0x1000001a, 8)) | (unique, 0x3b500, 8) | (register, 0x4048, 8), (unique, 0x1000001a, 8) | inferred |
| 4 | 0x3c4650 | (unique, 0x1000001a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x3c4654 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x3c4654 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x3c4654 | (unique, 0x3b500, 8) = phi((unique, 0x1000000a, 8), (unique, 0x10000012, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000000a, 8), (unique, 0x10000012, 8) | inferred |
| 8 | 0x3c4654 | (unique, 0x1000000a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000000a, 8) | (unique, 0x3b500, 8) | inferred |
| 9 | 0x3c4654 | (unique, 0x10000012, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000012, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x3c4658 | (ram, 0x95bf58, 8) = copy((unique, 0x3b500, 8)) | (ram, 0x95bf58, 8) | (unique, 0x3b500, 8) | inferred |
| 11 | 0x3c4658 | (ram, 0x95bf60, 8) = copy((unique, 0x3b500, 8)) | (ram, 0x95bf60, 8) | (unique, 0x3b500, 8) | inferred |
| 12 | 0x3c465c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x3c465c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 14 | 0x3c465c | (ram, 0x95bf58, 8) = copy((ram, 0x95bf58, 8)) | (ram, 0x95bf58, 8) | (ram, 0x95bf58, 8) | inferred |
| 15 | 0x3c465c | (ram, 0x95bf60, 8) = copy((ram, 0x95bf60, 8)) | (ram, 0x95bf60, 8) | (ram, 0x95bf60, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3c4634\n0x3c4650"]
    BB1["Block 1\n0x3c4650\n0x3c4650"]
    BB2["Block 2\n0x3c4650\n0x3c4654"]
    BB3["Block 3\n0x3c4654\n0x3c4654"]
    BB4["Block 4\n0x3c4654\n0x3c465c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c4634 | 0x3c4650 | 0 | 2 |
| 1 | 0x3c4650 | 0x3c4650 | 1 | 1 |
| 2 | 0x3c4650 | 0x3c4654 | 2 | 2 |
| 3 | 0x3c4654 | 0x3c4654 | 1 | 1 |
| 4 | 0x3c4654 | 0x3c465c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c4634\n0x3c465f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c4634 | 0x3c465f | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | callback | typedef RpTriStripMeshCallBack _func_... |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b258` | — | — | INDIRECTION | No | Yes |
| `0x8993e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | RpMeshSetTriStripMethod | — | DATA | Yes | Yes |
