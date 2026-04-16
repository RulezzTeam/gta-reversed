# Function: `emu_ArraysIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x350240` |
| **Signature** | `void emu_ArraysIndices(GLvoid * indexData, GLenum type, GLuint count)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x350240` .. `0x350287` |

## Function Metadata

**Comment:**

ImplArrays.cpp:337
DWARF DIE: 56a6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x350240
 * Signature: void emu_ArraysIndices(GLvoid * indexData, GLenum type, GLuint count)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: GLvoid * | GLvoid
 */

/* ImplArrays.cpp:337
   DWARF DIE: 56a6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_ArraysIndices(GLvoid *indexData,GLenum type,GLuint count)

{
  GLuint GVar1;
  
  staticState.indexPtr = indexData;
  staticState.indexType = type;
  staticState.indexCount = count;
  GVar1 = count;
  if (type != 0x1401) {
    if (type == 0x1405) {
      GVar1 = count << 2;
    }
    else {
      GVar1 = staticState.indexSize;
      if (type == 0x1403) {
        GVar1 = count << 1;
      }
    }
  }
  staticState.indexSize = GVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35024c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1401, 4)` | Integer inequality comparison (!=) |
| 1 | `0x350250` | **COPY** | `(ram, 0x991088, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x350254` | **COPY** | `(ram, 0x991090, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 3 | `0x350254` | **COPY** | `(ram, 0x991094, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 4 | `0x350258` | **CBRANCH** | `` | `(ram, 0x350280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x350258` | **COPY** | `(unique, 0x1000000e, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 6 | `0x350258` | **COPY** | `(unique, 0x10000016, 4)` | `(unique, 0x1000000e, 4)` | Direct copy/assignment of a value |
| 7 | `0x350260` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1405, 4)` | Integer equality comparison (==) |
| 8 | `0x350264` | **CBRANCH** | `` | `(ram, 0x35027c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x35026c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1403, 4)` | Integer equality comparison (==) |
| 10 | `0x350270` | **CBRANCH** | `` | `(ram, 0x350284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x350270` | **COPY** | `(unique, 0x10000012, 4)` | `(ram, 0x991098, 4)` | Direct copy/assignment of a value |
| 12 | `0x350274` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Left bit shift |
| 13 | `0x350278` | **BRANCH** | `` | `(ram, 0x350280, 1)` | Unconditional jump to target address |
| 14 | `0x350278` | **COPY** | `(unique, 0x1000001a, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 15 | `0x35027c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Left bit shift |
| 16 | `0x35027c` | **COPY** | `(unique, 0x1000001e, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 17 | `0x350284` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x350284` | **COPY** | `(ram, 0x991088, 8)` | `(ram, 0x991088, 8)` | Direct copy/assignment of a value |
| 19 | `0x350284` | **COPY** | `(ram, 0x991090, 4)` | `(ram, 0x991090, 4)` | Direct copy/assignment of a value |
| 20 | `0x350284` | **COPY** | `(ram, 0x991094, 4)` | `(ram, 0x991094, 4)` | Direct copy/assignment of a value |
| 21 | `0x350284` | **COPY** | `(ram, 0x991098, 4)` | `(ram, 0x991098, 4)` | Direct copy/assignment of a value |
| 22 | `0x350284` | **MULTIEQUAL** | `(unique, 0x10000022, 4)` | `(unique, 0x10000012, 4), (unique, 0x10000016, 4), (unique, 0x1000001a...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x350284` | **COPY** | `(ram, 0x991098, 4)` | `(unique, 0x10000022, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4008, 4) | ? | — | 8 | 38 | 30 |
| count | (register, 0x4010, 4) | ? | — | 20 | 123 | 103 |
| GVar1 | (unique, 0x10000012, 4) | ? | — | 121 | 124 | 3 |
| GVar1 | (unique, 0x10000016, 4) | ? | — | 121 | 125 | 4 |
| GVar1 | (unique, 0x1000001a, 4) | ? | — | 121 | 126 | 5 |
| GVar1 | (unique, 0x1000001e, 4) | ? | — | 121 | 127 | 6 |
| GVar1 | (unique, 0x10000022, 4) | ? | — | 121 | 128 | 7 |
| indexData | (register, 0x4000, 8) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | typedef GLenum uint | 1 |
| count | typedef GLuint uint | 1 |
| indexData | GLvoid * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| GVar1 | (unique, 0x10000022, 4) | 0x350284 | COPY@0x350284 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x350240 | — |
| block_1 | BlockNode | B1 | 0x35025c | — |
| block_2 | BlockNode | B2 | 0x35027c | — |
| block_3 | BlockNode | B3 | 0x350268 | — |
| block_4 | BlockNode | B4 | 0x350274 | — |
| block_5 | BlockNode | B5 | 0x350284 | — |
| stmt_0 | StmtNode | assignment | 0x35024c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1401, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x350250 | 1 |
| expr_3 | ExprNode | (ram, 0x991088, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x350254 | 2 |
| expr_5 | ExprNode | (ram, 0x991090, 4) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x350254 | 3 |
| expr_7 | ExprNode | (ram, 0x991094, 4) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x350258 | 4 |
| expr_9 | ExprNode | None (ram, 0x350280, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x350258 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000e, 4) (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x350258 | 6 |
| expr_13 | ExprNode | (unique, 0x10000016, 4) (unique, 0x1000000e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x350260 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1405, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x350264 | 8 |
| expr_17 | ExprNode | None (ram, 0x35027c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x35026c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1403, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x350270 | 10 |
| expr_21 | ExprNode | None (ram, 0x350284, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x350270 | 11 |
| expr_23 | ExprNode | (unique, 0x10000012, 4) (ram, 0x991098, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x350274 | 12 |
| expr_25 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x350278 | 13 |
| expr_27 | ExprNode | None (ram, 0x350280, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x350278 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001a, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35027c | 15 |
| expr_31 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35027c | 16 |
| expr_33 | ExprNode | (unique, 0x1000001e, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_34 | StmtNode | return | 0x350284 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x350284 | 18 |
| expr_37 | ExprNode | (ram, 0x991088, 8) (ram, 0x991088, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x350284 | 19 |
| expr_39 | ExprNode | (ram, 0x991090, 4) (ram, 0x991090, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x350284 | 20 |
| expr_41 | ExprNode | (ram, 0x991094, 4) (ram, 0x991094, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x350284 | 21 |
| expr_43 | ExprNode | (ram, 0x991098, 4) (ram, 0x991098, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x350284 | 22 |
| expr_45 | ExprNode | (unique, 0x10000022, 4) (unique, 0x10000012, 4), (unique, 0x10000016, 4), (un... | — | — |
| stmt_46 | StmtNode | assignment | 0x350284 | 23 |
| expr_47 | ExprNode | (ram, 0x991098, 4) (unique, 0x10000022, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35024c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1401, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1401, 4) | inferred |
| 1 | 0x350250 | (ram, 0x991088, 8) = copy((register, 0x4000, 8)) | (ram, 0x991088, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x350254 | (ram, 0x991090, 4) = copy((register, 0x4008, 4)) | (ram, 0x991090, 4) | (register, 0x4008, 4) | inferred |
| 3 | 0x350254 | (ram, 0x991094, 4) = copy((register, 0x4010, 4)) | (ram, 0x991094, 4) | (register, 0x4010, 4) | inferred |
| 4 | 0x350258 | if ((register, 0x108, 1)) goto (ram, 0x350280, 1) |  | (ram, 0x350280, 1), (register, 0x108, 1) | inferred |
| 5 | 0x350258 | (unique, 0x1000000e, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000000e, 4) | (register, 0x4010, 4) | inferred |
| 6 | 0x350258 | (unique, 0x10000016, 4) = copy((unique, 0x1000000e, 4)) | (unique, 0x10000016, 4) | (unique, 0x1000000e, 4) | inferred |
| 7 | 0x350260 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1405, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1405, 4) | inferred |
| 8 | 0x350264 | if ((register, 0x108, 1)) goto (ram, 0x35027c, 1) |  | (ram, 0x35027c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x35026c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1403, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1403, 4) | inferred |
| 10 | 0x350270 | if ((register, 0x108, 1)) goto (ram, 0x350284, 1) |  | (ram, 0x350284, 1), (register, 0x108, 1) | inferred |
| 11 | 0x350270 | (unique, 0x10000012, 4) = copy((ram, 0x991098, 4)) | (unique, 0x10000012, 4) | (ram, 0x991098, 4) | inferred |
| 12 | 0x350274 | (unique, 0x4fd00, 4) = int_left((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 13 | 0x350278 | branch((ram, 0x350280, 1)) |  | (ram, 0x350280, 1) | inferred |
| 14 | 0x350278 | (unique, 0x1000001a, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x1000001a, 4) | (unique, 0x4fd00, 4) | inferred |
| 15 | 0x35027c | (unique, 0x4fd00, 4) = int_left((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 16 | 0x35027c | (unique, 0x1000001e, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x1000001e, 4) | (unique, 0x4fd00, 4) | inferred |
| 17 | 0x350284 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x350284 | (ram, 0x991088, 8) = copy((ram, 0x991088, 8)) | (ram, 0x991088, 8) | (ram, 0x991088, 8) | inferred |
| 19 | 0x350284 | (ram, 0x991090, 4) = copy((ram, 0x991090, 4)) | (ram, 0x991090, 4) | (ram, 0x991090, 4) | inferred |
| 20 | 0x350284 | (ram, 0x991094, 4) = copy((ram, 0x991094, 4)) | (ram, 0x991094, 4) | (ram, 0x991094, 4) | inferred |
| 21 | 0x350284 | (ram, 0x991098, 4) = copy((ram, 0x991098, 4)) | (ram, 0x991098, 4) | (ram, 0x991098, 4) | inferred |
| 22 | 0x350284 | (unique, 0x10000022, 4) = phi((unique, 0x10000012, 4), (unique, 0x10000016, 4), (unique, 0x1000001a, 4), (unique, 0x1000001e, 4)) | (unique, 0x10000022, 4) | (unique, 0x10000012, 4), (unique, 0x10000016, 4), (unique, 0x100000... | inferred |
| 23 | 0x350284 | (ram, 0x991098, 4) = copy((unique, 0x10000022, 4)) | (ram, 0x991098, 4) | (unique, 0x10000022, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x350240\n0x350258"]
    BB1["Block 1\n0x35025c\n0x350264"]
    BB2["Block 2\n0x35027c\n0x35027c"]
    BB3["Block 3\n0x350268\n0x350270"]
    BB4["Block 4\n0x350274\n0x350278"]
    BB5["Block 5\n0x350284\n0x350284"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x350240 | 0x350258 | 0 | 2 |
| 1 | 0x35025c | 0x350264 | 1 | 2 |
| 2 | 0x35027c | 0x35027c | 1 | 1 |
| 3 | 0x350268 | 0x350270 | 1 | 2 |
| 4 | 0x350274 | 0x350278 | 1 | 1 |
| 5 | 0x350284 | 0x350284 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x350240\n0x35025b"]
    BB1["Block 1\n0x35025c\n0x350267"]
    BB2["Block 2\n0x350268\n0x350273"]
    BB3["Block 3\n0x350274\n0x35027b"]
    BB4["Block 4\n0x35027c\n0x35027f"]
    BB5["Block 5\n0x350280\n0x350283"]
    BB6["Block 6\n0x350284\n0x350287"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x350240 | 0x35025b | 7 |
| 1 | 0x35025c | 0x350267 | 3 |
| 2 | 0x350268 | 0x350273 | 3 |
| 3 | 0x350274 | 0x35027b | 2 |
| 4 | 0x35027c | 0x35027f | 1 |
| 5 | 0x350280 | 0x350283 | 1 |
| 6 | 0x350284 | 0x350287 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | typedef GLenum uint |
| parameter | count | typedef GLuint uint |
| parameter | indexData | GLvoid * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysIndices["emu_ArraysIndices"]
    emu_ArraysIndices_caller["emu_ArraysIndices"]
    emu_ArraysIndices_caller --> emu_ArraysIndices
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ArraysIndices` | `—` | `0x32b040` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9468d0` | — | — | DATA | No | Yes |
| `0x32b04c` | emu_ArraysIndices | — | COMPUTED_CALL | Yes | Yes |
| `0x8677a8` | — | — | INDIRECTION | No | Yes |
| `0x88aaf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | emu_ArraysIndices | — | DATA | Yes | Yes |
