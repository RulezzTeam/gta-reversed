# Function: `RenderStuffInBuffer`

> **Qualified Name:** `RenderBuffer::RenderStuffInBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dfbbc` |
| **Signature** | `void RenderStuffInBuffer(void)` |
| **Return Type** | `void` |
| **Namespace** | `RenderBuffer` |
| **Class** | `RenderBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x7dfbbc` .. `0x7dfc5f` |

## Function Metadata

**Comment:**

Shadows.cpp:4340
DWARF DIE: 127f564
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dfbbc
 * Qualified namespace: RenderBuffer
 * Class / struct (namespace): RenderBuffer
 * Signature: void RenderStuffInBuffer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: void * | void
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: RwImVertexIndex * | RwImVertexIndex
 * TYPE: RwImVertexIndex[4] | RwImVertexIndex[4
 */

/* Shadows.cpp:4340
   DWARF DIE: 127f564
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RenderBuffer::RenderStuffInBuffer(void)

{
  void *pvVar1;
  RwImVertexIndex *indices;
  Int32 numIndices;
  RwImVertexIndex local_18 [4];
  
  if (TempBufferVerticesStored == 0) {
    pvVar1 = RwIm3DTransform(TempVertexBuffer.m_3d,1,(RwMatrix *)0x0,1);
    if (pvVar1 == (void *)0x0) {
      TempBufferIndicesStored = 0;
      TempBufferVerticesStored = 0;
      return;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwImVertexIndex[3] DeGenerate@[DW_OP_breg31(sp): +8] */
    indices = local_18;
    numIndices = 3;
    local_18[2] = 0;
    local_18[0] = 0;
    local_18[1] = 0;
  }
  else {
    pvVar1 = RwIm3DTransform(TempVertexBuffer.m_3d,TempBufferVerticesStored,(RwMatrix *)0x0,1);
    if (pvVar1 == (void *)0x0) {
      TempBufferIndicesStored = 0;
      TempBufferVerticesStored = 0;
      return;
    }
    indices = TempBufferRenderIndexList;
    numIndices = TempBufferIndicesStored;
  }
  RwIm3DRenderIndexedPrimitive(rwPRIMTYPETRILIST,indices,numIndices);
  RwIm3DEnd();
                    /* Begin: inline void ClearRenderBuffer(void) */
  TempBufferVerticesStored = 0;
  TempBufferIndicesStored = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dfbd4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x7dfbd4` | **CBRANCH** | `` | `(ram, 0x7dfc0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7dfbe8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10000048, 8), (ram, 0xe206fc, 4), (con...` | Direct function call |
| 3 | `0x7dfbe8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7dfbe8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7dfbe8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7dfbe8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7dfbe8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7dfbe8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x7dfbec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x7dfbec` | **CBRANCH** | `` | `(ram, 0x7dfc44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7dfc04` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7dfc08` | **BRANCH** | `` | `(ram, 0x7dfc3c, 1)` | Unconditional jump to target address |
| 13 | `0x7dfc08` | **COPY** | `(unique, 0x1000003c, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 14 | `0x7dfc20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10000040, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 15 | `0x7dfc20` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7dfc20` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7dfc20` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7dfc20` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x7dfc24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x7dfc24` | **CBRANCH** | `` | `(ram, 0x7dfc44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7dfc2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7dfc30` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 23 | `0x7dfc34` | **COPY** | `(stack, 0xffffffffffffffec, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 24 | `0x7dfc38` | **PIECE** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe8, 2)` | Concatenate two values into a larger one |
| 25 | `0x7dfc38` | **COPY** | `(stack, 0xffffffffffffffe8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 26 | `0x7dfc38` | **COPY** | `(stack, 0xffffffffffffffea, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 27 | `0x7dfc3c` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (register, 0x4008, 8), (register...` | Direct function call |
| 28 | `0x7dfc3c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7dfc3c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000003c, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7dfc3c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7dfc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7dfc3c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7dfc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7dfc3c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7dfc3c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7dfc3c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7dfc3c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7dfc40` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 39 | `0x7dfc40` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7dfc40` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7dfc40` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7dfc40` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7dfc50` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x7dfc54` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x7dfc5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x7dfc5c` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 47 | `0x7dfc5c` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 48 | `0x7dfc5c` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x7dfc5c` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x7dfc5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x7dfc5c` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x7dfc5c` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x7dfc5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 77 | 78 | 1 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 30 | 31 | 1 |
| numIndices | (unique, 0x1000003c, 4) | ? | — | 213 | 275 | 62 |
| numIndices | (register, 0x4010, 4) | ? | — | 47 | 213 | 166 |
| numIndices | (register, 0x4010, 4) | ? | — | 213 | 214 | 1 |
| indices | (unique, 0x23700, 8) | ? | — | 183 | 271 | 88 |
| indices | (register, 0x4008, 8) | ? | — | 47 | 183 | 136 |
| indices | (register, 0x4008, 8) | ? | — | 44 | 183 | 139 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 222 | 222 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 222 | 225 | 3 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 225 | 272 | 47 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 223 | 224 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 223 | 225 | 2 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 224 | 224 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| numIndices | (register, 0x4010, 4) | 0x7dfc3c | CALL@0x7dfc3c |
| indices | (register, 0x4008, 8) | 0x7dfc3c | CALL@0x7dfc3c |
| local_18 | (stack, 0xffffffffffffffe8, 4) | 0x7dfc3c | INDIRECT@0x7dfc3c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 26

## Decompiler AST

Nodes: 117 | Edges: 116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dfbbc | — |
| block_1 | BlockNode | B1 | 0x7dfc0c | — |
| block_2 | BlockNode | B2 | 0x7dfc44 | — |
| block_3 | BlockNode | B3 | 0x7dfc28 | — |
| block_4 | BlockNode | B4 | 0x7dfbd8 | — |
| block_5 | BlockNode | B5 | 0x7dfc44 | — |
| block_6 | BlockNode | B6 | 0x7dfbf0 | — |
| block_7 | BlockNode | B7 | 0x7dfc3c | — |
| stmt_0 | StmtNode | assignment | 0x7dfbd4 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xe206fc, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7dfbd4 | 1 |
| expr_3 | ExprNode | None (ram, 0x7dfc0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7dfbe8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x10000048, 8), (ram, 0xe2... | — | — |
| stmt_6 | StmtNode | assignment | 0x7dfbe8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dfbe8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffec, 2) (stack, 0xffffffffffffffec, 2), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dfbe8 | 5 |
| expr_11 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dfbe8 | 6 |
| expr_13 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x1e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dfbe8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dfbe8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000024, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dfbec | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7dfbec | 10 |
| expr_21 | ExprNode | None (ram, 0x7dfc44, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dfc04 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7dfc08 | 12 |
| expr_25 | ExprNode | None (ram, 0x7dfc3c, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dfc08 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003c, 4) (ram, 0xe206f8, 4) | — | — |
| stmt_28 | StmtNode | call | 0x7dfc20 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x10000040, 8), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x7dfc20 | 15 |
| expr_31 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x4d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dfc20 | 16 |
| expr_33 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x4d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7dfc20 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dfc20 | 18 |
| expr_37 | ExprNode | (unique, 0x10000040, 8) (unique, 0x1000002c, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7dfc24 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x7dfc24 | 20 |
| expr_41 | ExprNode | None (ram, 0x7dfc44, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dfc2c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7dfc30 | 22 |
| expr_45 | ExprNode | (register, 0x4010, 4) (const, 0x3, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dfc34 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffec, 2) (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x7dfc38 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffea, 2), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x7dfc38 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffe8, 2) (const, 0x0, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x7dfc38 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffea, 2) (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | call | 0x7dfc3c | 27 |
| expr_55 | ExprNode | None (ram, 0x3261c0, 8), (const, 0x3, 4), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x7dfc3c | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dfc3c | 29 |
| expr_59 | ExprNode | (register, 0x4010, 4) (unique, 0x1000003c, 4), (register, 0x4010, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7dfc3c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x2f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dfc3c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x7dfc3c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffec, 2) (stack, 0xffffffffffffffec, 2), (const, 0x2f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7dfc3c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffec, 2) (stack, 0xffffffffffffffec, 2), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x7dfc3c | 34 |
| expr_69 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x2f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dfc3c | 35 |
| expr_71 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7dfc3c | 36 |
| expr_73 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x2f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7dfc3c | 37 |
| expr_75 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_76 | StmtNode | call | 0x7dfc40 | 38 |
| expr_77 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7dfc40 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x31, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dfc40 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffec, 2) (stack, 0xffffffffffffffec, 2), (const, 0x31, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7dfc40 | 41 |
| expr_83 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x31, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7dfc40 | 42 |
| expr_85 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x31, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dfc50 | 43 |
| expr_87 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7dfc54 | 44 |
| expr_89 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | return | 0x7dfc5c | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dfc5c | 46 |
| expr_93 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7dfc5c | 47 |
| expr_95 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7dfc5c | 48 |
| expr_97 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7dfc5c | 49 |
| expr_99 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | return | 0x7dfc5c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7dfc5c | 51 |
| expr_103 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dfc5c | 52 |
| expr_105 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | return | 0x7dfc5c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dfbd4 | (unique, 0x31500, 1) = int_equal((ram, 0xe206fc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe206fc, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7dfbd4 | if ((unique, 0x31500, 1)) goto (ram, 0x7dfc0c, 1) |  | (ram, 0x7dfc0c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x7dfbe8 | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x10000048, 8), (ram, 0xe206fc, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x10000048, 8), (ram, 0xe206fc, 4), (c... | inferred |
| 3 | 0x7dfbe8 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x1e, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x1e, 4) | inferred |
| 4 | 0x7dfbe8 | (stack, 0xffffffffffffffec, 2) = indirect((stack, 0xffffffffffffffec, 2), (const, 0x1e, 4)) | (stack, 0xffffffffffffffec, 2) | (stack, 0xffffffffffffffec, 2), (const, 0x1e, 4) | inferred |
| 5 | 0x7dfbe8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x1e, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x1e, 4) | inferred |
| 6 | 0x7dfbe8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x1e, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x1e, 4) | inferred |
| 7 | 0x7dfbe8 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 8 | 0x7dfbe8 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 4)) | (unique, 0x10000048, 8) | (unique, 0x10000024, 8), (const, 0x0, 4) | inferred |
| 9 | 0x7dfbec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7dfbec | if ((unique, 0x31600, 1)) goto (ram, 0x7dfc44, 1) |  | (ram, 0x7dfc44, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x7dfc04 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 12 | 0x7dfc08 | branch((ram, 0x7dfc3c, 1)) |  | (ram, 0x7dfc3c, 1) | inferred |
| 13 | 0x7dfc08 | (unique, 0x1000003c, 4) = copy((ram, 0xe206f8, 4)) | (unique, 0x1000003c, 4) | (ram, 0xe206f8, 4) | inferred |
| 14 | 0x7dfc20 | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x10000040, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x10000040, 8), (const, 0x1, 4), (cons... | inferred |
| 15 | 0x7dfc20 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x4d, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x4d, 4) | inferred |
| 16 | 0x7dfc20 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x4d, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x4d, 4) | inferred |
| 17 | 0x7dfc20 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 18 | 0x7dfc20 | (unique, 0x10000040, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 4)) | (unique, 0x10000040, 8) | (unique, 0x1000002c, 8), (const, 0x0, 4) | inferred |
| 19 | 0x7dfc24 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7dfc24 | if ((unique, 0x31600, 1)) goto (ram, 0x7dfc44, 1) |  | (ram, 0x7dfc44, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x7dfc2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 22 | 0x7dfc30 | (register, 0x4010, 4) = copy((const, 0x3, 4)) | (register, 0x4010, 4) | (const, 0x3, 4) | inferred |
| 23 | 0x7dfc34 | (stack, 0xffffffffffffffec, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffffec, 2) | (const, 0x0, 2) | inferred |
| 24 | 0x7dfc38 | (stack, 0xffffffffffffffe8, 4) = piece((stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe8, 2)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe8, 2) | inferred |
| 25 | 0x7dfc38 | (stack, 0xffffffffffffffe8, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffffe8, 2) | (const, 0x0, 2) | inferred |
| 26 | 0x7dfc38 | (stack, 0xffffffffffffffea, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffffea, 2) | (const, 0x0, 2) | inferred |
| 27 | 0x7dfc3c | (ram, 0x3261c0, 8)((const, 0x3, 4), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x3261c0, 8), (const, 0x3, 4), (register, 0x4008, 8), (regist... | inferred |
| 28 | 0x7dfc3c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x7dfc3c | (register, 0x4010, 4) = phi((unique, 0x1000003c, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x1000003c, 4), (register, 0x4010, 4) | inferred |
| 30 | 0x7dfc3c | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x2f, 4) | inferred |
| 31 | 0x7dfc3c | (stack, 0xffffffffffffffe8, 4) = phi((stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 32 | 0x7dfc3c | (stack, 0xffffffffffffffec, 2) = indirect((stack, 0xffffffffffffffec, 2), (const, 0x2f, 4)) | (stack, 0xffffffffffffffec, 2) | (stack, 0xffffffffffffffec, 2), (const, 0x2f, 4) | inferred |
| 33 | 0x7dfc3c | (stack, 0xffffffffffffffec, 2) = phi((stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffec, 2)) | (stack, 0xffffffffffffffec, 2) | (stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffec, 2) | inferred |
| 34 | 0x7dfc3c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x2f, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x2f, 4) | inferred |
| 35 | 0x7dfc3c | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 36 | 0x7dfc3c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x2f, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x2f, 4) | inferred |
| 37 | 0x7dfc3c | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 38 | 0x7dfc40 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 39 | 0x7dfc40 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x31, 4) | inferred |
| 40 | 0x7dfc40 | (stack, 0xffffffffffffffec, 2) = indirect((stack, 0xffffffffffffffec, 2), (const, 0x31, 4)) | (stack, 0xffffffffffffffec, 2) | (stack, 0xffffffffffffffec, 2), (const, 0x31, 4) | inferred |
| 41 | 0x7dfc40 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x31, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x31, 4) | inferred |
| 42 | 0x7dfc40 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x31, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x31, 4) | inferred |
| 43 | 0x7dfc50 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x7dfc54 | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x7dfc5c | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x7dfc5c | (ram, 0xe206f8, 4) = copy((ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4) | inferred |
| 47 | 0x7dfc5c | (ram, 0xe206fc, 4) = copy((ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4) | inferred |
| 48 | 0x7dfc5c | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x7dfc5c | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x7dfc5c | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x7dfc5c | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x7dfc5c | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x7dfc5c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined2 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7dfbbc\n0x7dfbd4"]
    BB1["Block 1\n0x7dfc0c\n0x7dfc24"]
    BB2["Block 2\n0x7dfc44\n0x7dfc5c"]
    BB3["Block 3\n0x7dfc28\n0x7dfc38"]
    BB4["Block 4\n0x7dfbd8\n0x7dfbec"]
    BB5["Block 5\n0x7dfc44\n0x7dfc5c"]
    BB6["Block 6\n0x7dfbf0\n0x7dfc08"]
    BB7["Block 7\n0x7dfc3c\n0x7dfc5c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dfbbc | 0x7dfbd4 | 0 | 2 |
| 1 | 0x7dfc0c | 0x7dfc24 | 1 | 2 |
| 2 | 0x7dfc44 | 0x7dfc5c | 1 | 0 |
| 3 | 0x7dfc28 | 0x7dfc38 | 1 | 1 |
| 4 | 0x7dfbd8 | 0x7dfbec | 1 | 2 |
| 5 | 0x7dfc44 | 0x7dfc5c | 1 | 0 |
| 6 | 0x7dfbf0 | 0x7dfc08 | 1 | 1 |
| 7 | 0x7dfc3c | 0x7dfc5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7dfbbc\n0x7dfbd7"]
    BB1["Block 1\n0x7dfbd8\n0x7dfbef"]
    BB2["Block 2\n0x7dfbf0\n0x7dfc0b"]
    BB3["Block 3\n0x7dfc0c\n0x7dfc27"]
    BB4["Block 4\n0x7dfc28\n0x7dfc3b"]
    BB5["Block 5\n0x7dfc3c\n0x7dfc43"]
    BB6["Block 6\n0x7dfc44\n0x7dfc5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dfbbc | 0x7dfbd7 | 7 |
| 1 | 0x7dfbd8 | 0x7dfbef | 6 |
| 2 | 0x7dfbf0 | 0x7dfc0b | 7 |
| 3 | 0x7dfc0c | 0x7dfc27 | 7 |
| 4 | 0x7dfc28 | 0x7dfc3b | 5 |
| 5 | 0x7dfc3c | 0x7dfc43 | 2 |
| 6 | 0x7dfc44 | 0x7dfc5f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderStuffInBuffer["RenderStuffInBuffer"]
    RenderStoredShadows_caller["RenderStoredShadows"]
    RenderStoredShadows_caller --> RenderStuffInBuffer
    RenderStuffInBuffer_caller["RenderStuffInBuffer"]
    RenderStuffInBuffer_caller --> RenderStuffInBuffer
    CastShadowEntityXY_caller["CastShadowEntityXY"]
    CastShadowEntityXY_caller --> RenderStuffInBuffer
    StartStoring_caller["StartStoring"]
    StartStoring_caller --> RenderStuffInBuffer
    RenderStaticShadows_caller["RenderStaticShadows"]
    RenderStaticShadows_caller --> RenderStuffInBuffer
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderStuffInBuffer -->|"call"| RwIm3DTransform_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderStuffInBuffer -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    RenderStuffInBuffer -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderStuffInBuffer -->|"call"| RwIm3DEnd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderStoredShadows` | `CShadows` | `0x7def10` |
| `RenderStuffInBuffer` | `RenderBuffer` | `0x3247c0` |
| `CastShadowEntityXY` | `CShadows` | `0x7e0514` |
| `StartStoring` | `RenderBuffer` | `0x7e0370` |
| `RenderStaticShadows` | `CShadows` | `0x7dfc60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7dfbe8` | No | Yes | RwIm3DTransform |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7dfc20` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7dfc3c` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7dfc40` | No | Yes | RwIm3DEnd |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943490` | — | — | DATA | No | Yes |
| `0x3247cc` | RenderBuffer::RenderStuffInBuffer | RenderBuffer | COMPUTED_CALL | Yes | Yes |
| `0x886a68` | — | — | INDIRECTION | No | Yes |
| `0x90bc30` | — | — | DATA | No | Yes |
| `0x7e15f4` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1610` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7df528` | CShadows::RenderStoredShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dfff8` | CShadows::RenderStaticShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e0020` | CShadows::RenderStaticShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e0254` | CShadows::RenderStaticShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e03ac` | RenderBuffer::StartStoring | RenderBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e03c8` | RenderBuffer::StartStoring | RenderBuffer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RenderBuffer::RenderStuffInBuffer | RenderBuffer | WRITE | Yes | Yes |

## Class Context: `RenderBuffer`

```mermaid
classDiagram
    class RenderBuffer {
        undefined ?
        RenderStuffInBuffer()
        ClearRenderBuffer()
        RenderStuffInBuffer()
        StartStoring()
        StopStoring()
    }
    note "No inheritance relations found"
```

