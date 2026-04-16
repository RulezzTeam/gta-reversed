# Function: `RenderLineSegment`

> **Qualified Name:** `CVehicleRecording::RenderLineSegment`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ec508` |
| **Signature** | `void RenderLineSegment(Int32 * PointsStored)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x4ec508` .. `0x4ec597` |

## Function Metadata

**Comment:**

record.cpp:1075
DWARF DIE: 5ca714
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ec508
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void RenderLineSegment(Int32 * PointsStored)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: Int32 * | Int32
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: RwImVertexIndex * | RwImVertexIndex
 */

/* record.cpp:1075
   DWARF DIE: 5ca714
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleRecording::RenderLineSegment(Int32 *PointsStored)

{
  void *pvVar1;
  long lVar2;
  RwImVertexIndex *pRVar3;
  
  if (1 < *PointsStored) {
    lVar2 = 0;
    pRVar3 = TempBufferRenderIndexList + 1;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
      pRVar3[-1] = (RwImVertexIndex)lVar2;
      lVar2 = lVar2 + 1;
      *pRVar3 = (RwImVertexIndex)lVar2;
      pRVar3 = pRVar3 + 2;
    } while (lVar2 < (long)*PointsStored + -1);
    pvVar1 = RwIm3DTransform(TempVertexBuffer.m_3d,*PointsStored,(RwMatrix *)0x0,0);
    if (pvVar1 != (void *)0x0) {
      RwIm3DRenderIndexedPrimitive
                (rwPRIMTYPELINELIST,TempBufferRenderIndexList,*PointsStored * 2 + -2);
      RwIm3DEnd();
    }
  }
  *PointsStored = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ec518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x4ec520` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 2 | `0x4ec520` | **CBRANCH** | `` | `(ram, 0x4ec588, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4ec52c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x4ec530` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ec530` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000045, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4ec530` | **COPY** | `(unique, 0x10000065, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 7 | `0x4ec534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 8 | `0x4ec534` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x4ec534` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4ec534` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000065, 8), (unique, 0x1000006d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4ec534` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4ec538` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 13 | `0x4ec53c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 14 | `0x4ec53c` | **SUBPIECE** | `(unique, 0x74b00, 2)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x4ec53c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4ec540` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 17 | `0x4ec540` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x4ec544` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 19 | `0x4ec54c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 20 | `0x4ec54c` | **CBRANCH** | `` | `(ram, 0x4ec534, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4ec54c` | **COPY** | `(unique, 0x1000006d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 22 | `0x4ec560` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10000075, 8), (unique, 0x4cd00, 4), (c...` | Direct function call |
| 23 | `0x4ec560` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4ec560` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x4ec564` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x4ec564` | **CBRANCH** | `` | `(ram, 0x4ec588, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4ec568` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 28 | `0x4ec578` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 29 | `0x4ec57c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x4fd00, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 30 | `0x4ec580` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x1, 4), (unique, 0x1000003d, 8), (unique...` | Direct function call |
| 31 | `0x4ec580` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4ec584` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 33 | `0x4ec588` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x4ec594` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PointsStored | (register, 0x4000, 8) | ? | — | 18 | 99 | 81 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 79 | 80 | 1 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 49 | 228 | 179 |
| lVar2 | (register, 0x4040, 8) | ? | — | 49 | 228 | 179 |
| lVar2 | (register, 0x4040, 8) | ? | — | 35 | 228 | 193 |
| pRVar3 | (unique, 0x10000065, 8) | ? | — | 233 | 269 | 36 |
| pRVar3 | (unique, 0x1000006d, 8) | ? | — | 233 | 270 | 37 |
| pRVar3 | (register, 0x4048, 8) | ? | — | 56 | 268 | 212 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PointsStored | Int32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x4ec534 | SUBPIECE@0x4ec534, INT_ADD@0x4ec538 |
| pRVar3 | (register, 0x4048, 8) | 0x4ec534 | PTRADD@0x4ec534, PTRADD@0x4ec53c, STORE@0x4ec53c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 23

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ec508 | — |
| block_1 | BlockNode | B1 | 0x4ec524 | — |
| block_2 | BlockNode | B2 | 0x4ec534 | — |
| block_3 | BlockNode | B3 | 0x4ec550 | — |
| block_4 | BlockNode | B4 | 0x4ec568 | — |
| block_5 | BlockNode | B5 | 0x4ec588 | — |
| stmt_0 | StmtNode | load | 0x4ec518 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ec520 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4ec520 | 2 |
| expr_5 | ExprNode | None (ram, 0x4ec588, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ec52c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ec530 | 4 |
| expr_9 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ec530 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000045, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ec530 | 6 |
| expr_13 | ExprNode | (unique, 0x10000065, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | store | 0x4ec534 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ec534 | 8 |
| expr_17 | ExprNode | (unique, 0x74f00, 2) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ec534 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ec534 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x10000065, 8), (unique, 0x1000006d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ec534 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_24 | StmtNode | assignment | 0x4ec538 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | store | 0x4ec53c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74b00, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ec53c | 14 |
| expr_29 | ExprNode | (unique, 0x74b00, 2) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ec53c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4ec540 | 16 |
| expr_33 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ec540 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ec544 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ec54c | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4ec54c | 20 |
| expr_41 | ExprNode | None (ram, 0x4ec534, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ec54c | 21 |
| expr_43 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | call | 0x4ec560 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x10000075, 8), (unique, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x4ec560 | 23 |
| expr_47 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ec560 | 24 |
| expr_49 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10000035, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ec564 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x4ec564 | 26 |
| expr_53 | ExprNode | None (ram, 0x4ec588, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x4ec568 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ec578 | 28 |
| expr_57 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ec57c | 29 |
| expr_59 | ExprNode | (unique, 0x78c00, 4) (unique, 0x4fd00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_60 | StmtNode | call | 0x4ec580 | 30 |
| expr_61 | ExprNode | None (ram, 0x3261c0, 8), (const, 0x1, 4), (unique, 0x1000003d, 8), (unique, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x4ec580 | 31 |
| expr_63 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x4ec584 | 32 |
| expr_65 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x4ec588 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | return | 0x4ec594 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ec518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x4ec520 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 2 | 0x4ec520 | if ((unique, 0x2400, 1)) goto (ram, 0x4ec588, 1) |  | (ram, 0x4ec588, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x4ec52c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x4ec530 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 5 | 0x4ec530 | (unique, 0x23700, 8) = ptradd((unique, 0x10000045, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x10000045, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 6 | 0x4ec530 | (unique, 0x10000065, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000065, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x4ec534 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 8 | 0x4ec534 | (unique, 0x74f00, 2) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 9 | 0x4ec534 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x4ec534 | (register, 0x4048, 8) = phi((unique, 0x10000065, 8), (unique, 0x1000006d, 8)) | (register, 0x4048, 8) | (unique, 0x10000065, 8), (unique, 0x1000006d, 8) | inferred |
| 11 | 0x4ec534 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 12 | 0x4ec538 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 13 | 0x4ec53c | *((register, 0x4048, 8)) = (unique, 0x74b00, 2) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74b00, 2) | exact |
| 14 | 0x4ec53c | (unique, 0x74b00, 2) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x74b00, 2) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 15 | 0x4ec53c | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 16 | 0x4ec540 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 17 | 0x4ec540 | (register, 0x4008, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4008, 8) | (unique, 0x4cd00, 4) | inferred |
| 18 | 0x4ec544 | (register, 0x4050, 8) = (register, 0x4008, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4008, 8), (const, 0xffffffffffffffff, 8) | exact |
| 19 | 0x4ec54c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 20 | 0x4ec54c | if ((unique, 0x2400, 1)) goto (ram, 0x4ec534, 1) |  | (ram, 0x4ec534, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x4ec54c | (unique, 0x1000006d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000006d, 8) | (register, 0x4048, 8) | inferred |
| 22 | 0x4ec560 | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x10000075, 8), (unique, 0x4cd00, 4), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x10000075, 8), (unique, 0x4cd00, 4), ... | inferred |
| 23 | 0x4ec560 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 24 | 0x4ec560 | (unique, 0x10000075, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 4)) | (unique, 0x10000075, 8) | (unique, 0x10000035, 8), (const, 0x0, 4) | inferred |
| 25 | 0x4ec564 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4ec564 | if ((unique, 0x31600, 1)) goto (ram, 0x4ec588, 1) |  | (ram, 0x4ec588, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x4ec568 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 28 | 0x4ec578 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 29 | 0x4ec57c | (unique, 0x78c00, 4) = (unique, 0x4fd00, 4) + (const, 0xfffffffe, 4) | (unique, 0x78c00, 4) | (unique, 0x4fd00, 4), (const, 0xfffffffe, 4) | exact |
| 30 | 0x4ec580 | (ram, 0x3261c0, 8)((const, 0x1, 4), (unique, 0x1000003d, 8), (unique, 0x78c00, 4)) |  | (ram, 0x3261c0, 8), (const, 0x1, 4), (unique, 0x1000003d, 8), (uniq... | inferred |
| 31 | 0x4ec580 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 32 | 0x4ec584 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 33 | 0x4ec588 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 34 | 0x4ec594 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec508\n0x4ec520"]
    BB1["Block 1\n0x4ec524\n0x4ec530"]
    BB2["Block 2\n0x4ec534\n0x4ec54c"]
    BB3["Block 3\n0x4ec550\n0x4ec564"]
    BB4["Block 4\n0x4ec568\n0x4ec584"]
    BB5["Block 5\n0x4ec588\n0x4ec594"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ec508 | 0x4ec520 | 0 | 2 |
| 1 | 0x4ec524 | 0x4ec530 | 1 | 1 |
| 2 | 0x4ec534 | 0x4ec54c | 2 | 2 |
| 3 | 0x4ec550 | 0x4ec564 | 1 | 2 |
| 4 | 0x4ec568 | 0x4ec584 | 1 | 1 |
| 5 | 0x4ec588 | 0x4ec594 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec508\n0x4ec523"]
    BB1["Block 1\n0x4ec524\n0x4ec533"]
    BB2["Block 2\n0x4ec534\n0x4ec54f"]
    BB3["Block 3\n0x4ec550\n0x4ec567"]
    BB4["Block 4\n0x4ec568\n0x4ec587"]
    BB5["Block 5\n0x4ec588\n0x4ec597"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ec508 | 0x4ec523 | 7 |
| 1 | 0x4ec524 | 0x4ec533 | 4 |
| 2 | 0x4ec534 | 0x4ec54f | 7 |
| 3 | 0x4ec550 | 0x4ec567 | 6 |
| 4 | 0x4ec568 | 0x4ec587 | 8 |
| 5 | 0x4ec588 | 0x4ec597 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PointsStored | Int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderLineSegment["RenderLineSegment"]
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderLineSegment -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    RenderLineSegment -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderLineSegment -->|"call"| RwIm3DEnd_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm3DTransform` | `—` | `0x319110` | `0x4ec560` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x4ec580` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x4ec584` | No | Yes | RwIm3DEnd |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872758` | — | — | INDIRECTION | No | Yes |
| `0x8b7f10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleRecording::RenderLineSegment | CVehicleRecording | WRITE | Yes | Yes |

## Class Context: `CVehicleRecording`

```mermaid
classDiagram
    class CVehicleRecording {
        undefined ?
        ShutDown()
        SaveOrRetrieveDataForThisFrame()
        UnpausePlaybackRecordedCar()
        RemoveAllRecordingsThatArentUsed()
        PausePlaybackRecordedCar()
    }
    note "No inheritance relations found"
```

