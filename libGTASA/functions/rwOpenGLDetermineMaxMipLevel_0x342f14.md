# Function: `_rwOpenGLDetermineMaxMipLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x342f14` |
| **Signature** | `RwInt32 _rwOpenGLDetermineMaxMipLevel(RwInt32 width, RwInt32 height)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x342f14` .. `0x342f2b` |

## Function Metadata

**Comment:**

bautilgl.cpp:188
DWARF DIE: 2421b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x342f14
 * Signature: RwInt32 _rwOpenGLDetermineMaxMipLevel(RwInt32 width, RwInt32 height)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
 */

/* bautilgl.cpp:188
   DWARF DIE: 2421b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 _rwOpenGLDetermineMaxMipLevel(RwInt32 width,RwInt32 height)

{
  uint uVar1;
  
                    /* Unresolved local var: RwInt32 currentMipLevel@[???]
                       Unresolved local var: RwInt32 mipWidth@[???]
                       Unresolved local var: RwInt32 mipHeight@[???]
                       Unresolved local var: RwInt32 mipStride@[???] */
  uVar1 = 0xffffffff;
  do {
                    /* Begin: inline RwBool _rwOpenGLDescribeMipLevel(RwInt32 mipLevel, RwInt32
                       width, RwInt32 height, RwInt32 bytesPerPixel, RwInt32 * mipWidth, RwInt32 *
                       mipHeight, RwInt32 * stride) */
    uVar1 = uVar1 + 1;
  } while ((height | width) >> (uVar1 & 0x1f) != 0);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x342f14` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Bitwise OR |
| 1 | `0x342f18` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 2 | `0x342f1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 3 | `0x342f1c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x342f20` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 5 | `0x342f20` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x5a100, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 6 | `0x342f24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x342f24` | **CBRANCH** | `` | `(ram, 0x342f1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x342f28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x342f28` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| width | (register, 0x4000, 4) | ? | — | 0 | 0 | 0 |
| height | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 6 | 45 | 39 |
| uVar1 | (register, 0x4000, 4) | ? | — | 6 | 45 | 39 |
| uVar1 | (register, 0x4000, 4) | ? | — | 45 | 46 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | typedef RwInt32 sdword | 1 |
| height | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| width | typedef RwInt32 sdword | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | 0x342f1c | INT_ADD@0x342f1c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x342f14 | — |
| block_1 | BlockNode | B1 | 0x342f1c | — |
| block_2 | BlockNode | B2 | 0x342f28 | — |
| stmt_0 | StmtNode | assignment | 0x342f14 | 0 |
| expr_1 | ExprNode | (unique, 0x5a100, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x342f18 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x342f1c | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x342f1c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x342f20 | 4 |
| expr_9 | ExprNode | (unique, 0x25b00, 4) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x342f20 | 5 |
| expr_11 | ExprNode | (unique, 0x25d00, 4) (unique, 0x5a100, 4), (unique, 0x25b00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x342f24 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x25d00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x342f24 | 7 |
| expr_15 | ExprNode | None (ram, 0x342f1c, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | return | 0x342f28 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x342f28 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x342f14 | (unique, 0x5a100, 4) = int_or((register, 0x4008, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x342f18 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 2 | 0x342f1c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 3 | 0x342f1c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 4 | 0x342f20 | (unique, 0x25b00, 4) = int_and((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 5 | 0x342f20 | (unique, 0x25d00, 4) = int_sright((unique, 0x5a100, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (unique, 0x5a100, 4), (unique, 0x25b00, 4) | inferred |
| 6 | 0x342f24 | (unique, 0x31300, 1) = int_notequal((unique, 0x25d00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x25d00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x342f24 | if ((unique, 0x31300, 1)) goto (ram, 0x342f1c, 1) |  | (ram, 0x342f1c, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x342f28 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x342f28 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x342f14\n0x342f18"]
    BB1["Block 1\n0x342f1c\n0x342f24"]
    BB2["Block 2\n0x342f28\n0x342f28"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x342f14 | 0x342f18 | 0 | 1 |
| 1 | 0x342f1c | 0x342f24 | 2 | 2 |
| 2 | 0x342f28 | 0x342f28 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x342f14\n0x342f1b"]
    BB1["Block 1\n0x342f1c\n0x342f27"]
    BB2["Block 2\n0x342f28\n0x342f2b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x342f14 | 0x342f1b | 2 |
| 1 | 0x342f1c | 0x342f27 | 3 |
| 2 | 0x342f28 | 0x342f2b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | width | typedef RwInt32 sdword |
| parameter | height | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLDetermineMaxMipLevel["_rwOpenGLDetermineMaxMipLevel"]
    _rwOpenGLDetermineMaxMipLevel_caller["_rwOpenGLDetermineMaxMipLevel"]
    _rwOpenGLDetermineMaxMipLevel_caller --> _rwOpenGLDetermineMaxMipLevel
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLDetermineMaxMipLevel` | `—` | `0x32dc40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ed0` | — | — | DATA | No | Yes |
| `0x32dc4c` | _rwOpenGLDetermineMaxMipLevel | — | COMPUTED_CALL | Yes | Yes |
| `0x867090` | — | — | INDIRECTION | No | Yes |
| `0x888bb0` | — | — | DATA | No | Yes |
