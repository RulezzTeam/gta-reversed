# Function: `emu_ArraysVertex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x350288` |
| **Signature** | `void emu_ArraysVertex(GLvoid * vertexData, GLuint bufferSize, GLuint vertexCount, GLuint vertexStride)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x350288` .. `0x3502bb` |

## Function Metadata

**Comment:**

ImplArrays.cpp:357
DWARF DIE: 56ab1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x350288
 * Signature: void emu_ArraysVertex(GLvoid * vertexData, GLuint bufferSize, GLuint vertexCount, GLuint vertexStride)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: GLvoid * | GLvoid
 * TYPE: typedef GLuint uint | typedef GLuint uint
 */

/* ImplArrays.cpp:357
   DWARF DIE: 56ab1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_ArraysVertex(GLvoid *vertexData,GLuint bufferSize,GLuint vertexCount,GLuint vertexStride)

{
  if (staticState.isCopy != '\0') {
    memcpy(staticState.vertexPtr,vertexData,(ulong)bufferSize);
    return;
  }
  staticState.vertexPtr = vertexData;
  staticState.vertexBuffSize = bufferSize;
  staticState.vertexCount = vertexCount;
  staticState.vertexStride = vertexStride;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x350298` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9910b4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x350298` | **CBRANCH** | `` | `(ram, 0x3502ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3502a0` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x3502a8` | **CALL** | `` | `(ram, 0x31bd80, 8), (ram, 0x9910a0, 8), (register, 0x4000, 8), (regis...` | Direct function call |
| 4 | `0x3502a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x3502a8` | **INDIRECT** | `(ram, 0x9910a0, 8)` | `(ram, 0x9910a0, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3502a8` | **COPY** | `(ram, 0x9910a0, 8)` | `(ram, 0x9910a0, 8)` | Direct copy/assignment of a value |
| 7 | `0x3502a8` | **INDIRECT** | `(ram, 0x9910a8, 4)` | `(ram, 0x9910a8, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3502a8` | **COPY** | `(ram, 0x9910a8, 4)` | `(ram, 0x9910a8, 4)` | Direct copy/assignment of a value |
| 9 | `0x3502a8` | **INDIRECT** | `(ram, 0x9910ac, 4)` | `(ram, 0x9910ac, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3502a8` | **COPY** | `(ram, 0x9910ac, 4)` | `(ram, 0x9910ac, 4)` | Direct copy/assignment of a value |
| 11 | `0x3502a8` | **INDIRECT** | `(ram, 0x9910b0, 4)` | `(ram, 0x9910b0, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3502a8` | **COPY** | `(ram, 0x9910b0, 4)` | `(ram, 0x9910b0, 4)` | Direct copy/assignment of a value |
| 13 | `0x3502a8` | **INDIRECT** | `(ram, 0x9910b4, 1)` | `(ram, 0x9910b4, 1), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3502a8` | **COPY** | `(ram, 0x9910b4, 1)` | `(ram, 0x9910b4, 1)` | Direct copy/assignment of a value |
| 15 | `0x3502ac` | **COPY** | `(ram, 0x9910a0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x3502b0` | **COPY** | `(ram, 0x9910a8, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 17 | `0x3502b0` | **COPY** | `(ram, 0x9910ac, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 18 | `0x3502b4` | **COPY** | `(ram, 0x9910b0, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 19 | `0x3502b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x3502b8` | **COPY** | `(ram, 0x9910a0, 8)` | `(ram, 0x9910a0, 8)` | Direct copy/assignment of a value |
| 21 | `0x3502b8` | **COPY** | `(ram, 0x9910a8, 4)` | `(ram, 0x9910a8, 4)` | Direct copy/assignment of a value |
| 22 | `0x3502b8` | **COPY** | `(ram, 0x9910ac, 4)` | `(ram, 0x9910ac, 4)` | Direct copy/assignment of a value |
| 23 | `0x3502b8` | **COPY** | `(ram, 0x9910b0, 4)` | `(ram, 0x9910b0, 4)` | Direct copy/assignment of a value |
| 24 | `0x3502b8` | **COPY** | `(ram, 0x9910b4, 1)` | `(ram, 0x9910b4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vertexData | (register, 0x4000, 8) | ? | — | 13 | 16 | 3 |
| bufferSize | (register, 0x4008, 4) | ? | — | 11 | 20 | 9 |
| vertexCount | (register, 0x4010, 4) | ? | — | 22 | 22 | 0 |
| vertexStride | (register, 0x4018, 4) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vertexData | GLvoid * | 1 |
| bufferSize | typedef GLuint uint | 1 |
| vertexCount | typedef GLuint uint | 1 |
| vertexStride | typedef GLuint uint | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x350288 | — |
| block_1 | BlockNode | B1 | 0x3502ac | — |
| block_2 | BlockNode | B2 | 0x35029c | — |
| stmt_0 | StmtNode | assignment | 0x350298 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x9910b4, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x350298 | 1 |
| expr_3 | ExprNode | None (ram, 0x3502ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3502a0 | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | call | 0x3502a8 | 3 |
| expr_7 | ExprNode | None (ram, 0x31bd80, 8), (ram, 0x9910a0, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_8 | StmtNode | return | 0x3502a8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3502a8 | 5 |
| expr_11 | ExprNode | (ram, 0x9910a0, 8) (ram, 0x9910a0, 8), (const, 0xd, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3502a8 | 6 |
| expr_13 | ExprNode | (ram, 0x9910a0, 8) (ram, 0x9910a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3502a8 | 7 |
| expr_15 | ExprNode | (ram, 0x9910a8, 4) (ram, 0x9910a8, 4), (const, 0xd, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3502a8 | 8 |
| expr_17 | ExprNode | (ram, 0x9910a8, 4) (ram, 0x9910a8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3502a8 | 9 |
| expr_19 | ExprNode | (ram, 0x9910ac, 4) (ram, 0x9910ac, 4), (const, 0xd, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3502a8 | 10 |
| expr_21 | ExprNode | (ram, 0x9910ac, 4) (ram, 0x9910ac, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3502a8 | 11 |
| expr_23 | ExprNode | (ram, 0x9910b0, 4) (ram, 0x9910b0, 4), (const, 0xd, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3502a8 | 12 |
| expr_25 | ExprNode | (ram, 0x9910b0, 4) (ram, 0x9910b0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3502a8 | 13 |
| expr_27 | ExprNode | (ram, 0x9910b4, 1) (ram, 0x9910b4, 1), (const, 0xd, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3502a8 | 14 |
| expr_29 | ExprNode | (ram, 0x9910b4, 1) (ram, 0x9910b4, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3502ac | 15 |
| expr_31 | ExprNode | (ram, 0x9910a0, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3502b0 | 16 |
| expr_33 | ExprNode | (ram, 0x9910a8, 4) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3502b0 | 17 |
| expr_35 | ExprNode | (ram, 0x9910ac, 4) (register, 0x4010, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3502b4 | 18 |
| expr_37 | ExprNode | (ram, 0x9910b0, 4) (register, 0x4018, 4) | — | — |
| stmt_38 | StmtNode | return | 0x3502b8 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3502b8 | 20 |
| expr_41 | ExprNode | (ram, 0x9910a0, 8) (ram, 0x9910a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3502b8 | 21 |
| expr_43 | ExprNode | (ram, 0x9910a8, 4) (ram, 0x9910a8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3502b8 | 22 |
| expr_45 | ExprNode | (ram, 0x9910ac, 4) (ram, 0x9910ac, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3502b8 | 23 |
| expr_47 | ExprNode | (ram, 0x9910b0, 4) (ram, 0x9910b0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3502b8 | 24 |
| expr_49 | ExprNode | (ram, 0x9910b4, 1) (ram, 0x9910b4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x350298 | (unique, 0x31500, 1) = int_notequal((ram, 0x9910b4, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9910b4, 1), (const, 0x0, 1) | inferred |
| 1 | 0x350298 | if ((unique, 0x31500, 1)) goto (ram, 0x3502ac, 1) |  | (ram, 0x3502ac, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x3502a0 | (register, 0x4010, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4010, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x3502a8 | (ram, 0x31bd80, 8)((ram, 0x9910a0, 8), (register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (ram, 0x9910a0, 8), (register, 0x4000, 8), (reg... | inferred |
| 4 | 0x3502a8 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x3502a8 | (ram, 0x9910a0, 8) = indirect((ram, 0x9910a0, 8), (const, 0xd, 4)) | (ram, 0x9910a0, 8) | (ram, 0x9910a0, 8), (const, 0xd, 4) | inferred |
| 6 | 0x3502a8 | (ram, 0x9910a0, 8) = copy((ram, 0x9910a0, 8)) | (ram, 0x9910a0, 8) | (ram, 0x9910a0, 8) | inferred |
| 7 | 0x3502a8 | (ram, 0x9910a8, 4) = indirect((ram, 0x9910a8, 4), (const, 0xd, 4)) | (ram, 0x9910a8, 4) | (ram, 0x9910a8, 4), (const, 0xd, 4) | inferred |
| 8 | 0x3502a8 | (ram, 0x9910a8, 4) = copy((ram, 0x9910a8, 4)) | (ram, 0x9910a8, 4) | (ram, 0x9910a8, 4) | inferred |
| 9 | 0x3502a8 | (ram, 0x9910ac, 4) = indirect((ram, 0x9910ac, 4), (const, 0xd, 4)) | (ram, 0x9910ac, 4) | (ram, 0x9910ac, 4), (const, 0xd, 4) | inferred |
| 10 | 0x3502a8 | (ram, 0x9910ac, 4) = copy((ram, 0x9910ac, 4)) | (ram, 0x9910ac, 4) | (ram, 0x9910ac, 4) | inferred |
| 11 | 0x3502a8 | (ram, 0x9910b0, 4) = indirect((ram, 0x9910b0, 4), (const, 0xd, 4)) | (ram, 0x9910b0, 4) | (ram, 0x9910b0, 4), (const, 0xd, 4) | inferred |
| 12 | 0x3502a8 | (ram, 0x9910b0, 4) = copy((ram, 0x9910b0, 4)) | (ram, 0x9910b0, 4) | (ram, 0x9910b0, 4) | inferred |
| 13 | 0x3502a8 | (ram, 0x9910b4, 1) = indirect((ram, 0x9910b4, 1), (const, 0xd, 4)) | (ram, 0x9910b4, 1) | (ram, 0x9910b4, 1), (const, 0xd, 4) | inferred |
| 14 | 0x3502a8 | (ram, 0x9910b4, 1) = copy((ram, 0x9910b4, 1)) | (ram, 0x9910b4, 1) | (ram, 0x9910b4, 1) | inferred |
| 15 | 0x3502ac | (ram, 0x9910a0, 8) = copy((register, 0x4000, 8)) | (ram, 0x9910a0, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x3502b0 | (ram, 0x9910a8, 4) = copy((register, 0x4008, 4)) | (ram, 0x9910a8, 4) | (register, 0x4008, 4) | inferred |
| 17 | 0x3502b0 | (ram, 0x9910ac, 4) = copy((register, 0x4010, 4)) | (ram, 0x9910ac, 4) | (register, 0x4010, 4) | inferred |
| 18 | 0x3502b4 | (ram, 0x9910b0, 4) = copy((register, 0x4018, 4)) | (ram, 0x9910b0, 4) | (register, 0x4018, 4) | inferred |
| 19 | 0x3502b8 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x3502b8 | (ram, 0x9910a0, 8) = copy((ram, 0x9910a0, 8)) | (ram, 0x9910a0, 8) | (ram, 0x9910a0, 8) | inferred |
| 21 | 0x3502b8 | (ram, 0x9910a8, 4) = copy((ram, 0x9910a8, 4)) | (ram, 0x9910a8, 4) | (ram, 0x9910a8, 4) | inferred |
| 22 | 0x3502b8 | (ram, 0x9910ac, 4) = copy((ram, 0x9910ac, 4)) | (ram, 0x9910ac, 4) | (ram, 0x9910ac, 4) | inferred |
| 23 | 0x3502b8 | (ram, 0x9910b0, 4) = copy((ram, 0x9910b0, 4)) | (ram, 0x9910b0, 4) | (ram, 0x9910b0, 4) | inferred |
| 24 | 0x3502b8 | (ram, 0x9910b4, 1) = copy((ram, 0x9910b4, 1)) | (ram, 0x9910b4, 1) | (ram, 0x9910b4, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x350288\n0x350298"]
    BB1["Block 1\n0x3502ac\n0x3502b8"]
    BB2["Block 2\n0x35029c\n0x3502a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x350288 | 0x350298 | 0 | 2 |
| 1 | 0x3502ac | 0x3502b8 | 1 | 0 |
| 2 | 0x35029c | 0x3502a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x350288\n0x35029b"]
    BB1["Block 1\n0x35029c\n0x3502ab"]
    BB2["Block 2\n0x3502ac\n0x3502bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x350288 | 0x35029b | 5 |
| 1 | 0x35029c | 0x3502ab | 4 |
| 2 | 0x3502ac | 0x3502bb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vertexData | GLvoid * |
| parameter | bufferSize | typedef GLuint uint |
| parameter | vertexCount | typedef GLuint uint |
| parameter | vertexStride | typedef GLuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysVertex["emu_ArraysVertex"]
    emu_ArraysVertex_caller["emu_ArraysVertex"]
    emu_ArraysVertex_caller --> emu_ArraysVertex
    memcpy_callee["memcpy"]
    emu_ArraysVertex -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ArraysVertex` | `—` | `0x331920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3502a8` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949d40` | — | — | DATA | No | Yes |
| `0x33192c` | emu_ArraysVertex | — | COMPUTED_CALL | Yes | Yes |
| `0x8677b0` | — | — | INDIRECTION | No | Yes |
| `0x88ab08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | emu_ArraysVertex | — | DATA | Yes | Yes |
