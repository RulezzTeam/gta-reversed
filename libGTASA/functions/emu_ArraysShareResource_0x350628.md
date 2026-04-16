# Function: `emu_ArraysShareResource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x350628` |
| **Signature** | `void emu_ArraysShareResource(GLboolean start)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x350628` .. `0x3506a7` |

## Function Metadata

**Comment:**

ImplArrays.cpp:430
DWARF DIE: 56f96
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x350628
 * Signature: void emu_ArraysShareResource(GLboolean start)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Construct @ 0x35004c | SharedGPUResource
 * TYPE: GLuint * | GLuint
 * TYPE: ArrayState * | ArrayState
 * TYPE: int | int
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

/* ImplArrays.cpp:430
   DWARF DIE: 56f96
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_ArraysShareResource(GLboolean start)

{
  GLuint *pGVar1;
  GLuint *pGVar2;
  ArrayState *pAVar3;
  int iVar4;
  int iVar5;
  
  sharingGPUResource = start;
  if (start == '\0') {
    if ((curGPUResource != (SharedGPUResource *)0x0) &&
       (pAVar3 = curGPUResource->firstArray, pAVar3 != (ArrayState *)0x0)) {
      iVar4 = 0;
      iVar5 = 0;
      do {
        pGVar1 = &pAVar3->vertexBuffSize;
                    /* Begin: inline int GetCurrentSize(SharedGPUResource * this)
                       Unresolved local var: int totalVertexDataSize@[???]
                       Unresolved local var: int totalIndexCount@[???]
                       Unresolved local var: ArrayState * curArray@[???] */
        pGVar2 = &pAVar3->indexCount;
        pAVar3 = pAVar3->nextGPUArray;
        iVar5 = (*pGVar1 + 0xf & 0xfffffff0) + iVar5;
        iVar4 = *pGVar2 + iVar4;
      } while (pAVar3 != (ArrayState *)0x0);
      if (0x4000 < iVar5 + iVar4 * 2) {
        SharedGPUResource::Construct(curGPUResource);
        curGPUResource = (SharedGPUResource *)0x0;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x350644` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x350644` | **CBRANCH** | `` | `(ram, 0x35069c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x350644` | **COPY** | `(unique, 0x10000032, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 3 | `0x350654` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x991080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x350654` | **CBRANCH** | `` | `(ram, 0x35069c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x350658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x350658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x991080, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x35065c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x35065c` | **CBRANCH** | `` | `(ram, 0x35069c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x350660` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x350664` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x350668` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x350668` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x350668` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x350668` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x350668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x35066c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x35066c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x350670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x350670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x350674` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Integer addition |
| 21 | `0x350678` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| 22 | `0x35067c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (register, 0x4050, 4)` | Integer addition |
| 23 | `0x350680` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 24 | `0x350684` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x350684` | **CBRANCH** | `` | `(ram, 0x350668, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x350688` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer multiplication |
| 27 | `0x350688` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 28 | `0x350690` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x4000, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 29 | `0x350690` | **CBRANCH** | `` | `(ram, 0x35069c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x350694` | **CALL** | `` | `(ram, 0x35004c, 8), (ram, 0x991080, 8)` | Direct function call |
| 31 | `0x350694` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x350694` | **INDIRECT** | `(ram, 0x991169, 1)` | `(unique, 0x10000032, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x350698` | **COPY** | `(ram, 0x991080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x35069c` | **MULTIEQUAL** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x35069c` | **MULTIEQUAL** | `(ram, 0x991169, 1)` | `(unique, 0x10000032, 1), (unique, 0x10000032, 1), (unique, 0x10000032...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3506a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x3506a4` | **COPY** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8)` | Direct copy/assignment of a value |
| 38 | `0x3506a4` | **COPY** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGVar1 | (unique, 0xc000, 8) | ? | — | 42 | 241 | 199 |
| pGVar2 | (unique, 0xc000, 8) | ? | — | 45 | 242 | 197 |
| pAVar3 | (register, 0x4040, 8) | ? | — | 177 | 243 | 66 |
| pAVar3 | (register, 0x4040, 8) | ? | — | 34 | 177 | 143 |
| pAVar3 | (register, 0x4040, 8) | ? | — | 48 | 177 | 129 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 68 | 213 | 145 |
| iVar4 | (register, 0x4048, 4) | ? | — | 68 | 213 | 145 |
| iVar4 | (register, 0x4048, 4) | ? | — | 212 | 213 | 1 |
| iVar5 | (unique, 0x23d00, 4) | ? | — | 61 | 216 | 155 |
| iVar5 | (register, 0x4050, 4) | ? | — | 61 | 216 | 155 |
| iVar5 | (register, 0x4050, 4) | ? | — | 215 | 216 | 1 |
| start | (register, 0x4000, 1) | ? | — | 24 | 245 | 221 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| start | typedef GLboolean uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAVar3 | (register, 0x4040, 8) | 0x350668 | PTRSUB@0x350668, PTRSUB@0x35066c, PTRSUB@0x350670 |
| iVar4 | (register, 0x4048, 4) | 0x350668 | INT_ADD@0x350680 |
| iVar5 | (register, 0x4050, 4) | 0x350668 | INT_ADD@0x35067c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 30

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x350628 | — |
| block_1 | BlockNode | B1 | 0x350648 | — |
| block_2 | BlockNode | B2 | 0x350658 | — |
| block_3 | BlockNode | B3 | 0x350660 | — |
| block_4 | BlockNode | B4 | 0x350668 | — |
| block_5 | BlockNode | B5 | 0x350688 | — |
| block_6 | BlockNode | B6 | 0x350694 | — |
| block_7 | BlockNode | B7 | 0x35069c | — |
| stmt_0 | StmtNode | assignment | 0x350644 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x350644 | 1 |
| expr_3 | ExprNode | None (ram, 0x35069c, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x350644 | 2 |
| expr_5 | ExprNode | (unique, 0x10000032, 1) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x350654 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (ram, 0x991080, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x350654 | 4 |
| expr_9 | ExprNode | None (ram, 0x35069c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x350658 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x350658 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (ram, 0x991080, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35065c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x35065c | 8 |
| expr_17 | ExprNode | None (ram, 0x35069c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x350660 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x350664 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x350668 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x350668 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x350668 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x23d00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x350668 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x350668 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | load | 0x35066c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35066c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | load | 0x350670 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x350670 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x350674 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0xf, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x350678 | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35067c | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x350680 | 23 |
| expr_47 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x350684 | 24 |
| expr_49 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x350684 | 25 |
| expr_51 | ExprNode | None (ram, 0x350668, 1), (unique, 0x31400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x350688 | 26 |
| expr_53 | ExprNode | (unique, 0x7d00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x350688 | 27 |
| expr_55 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x350690 | 28 |
| expr_57 | ExprNode | (unique, 0x2b00, 1) (const, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x350690 | 29 |
| expr_59 | ExprNode | None (ram, 0x35069c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_60 | StmtNode | call | 0x350694 | 30 |
| expr_61 | ExprNode | None (ram, 0x35004c, 8), (ram, 0x991080, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x350694 | 31 |
| expr_63 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x61, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x350694 | 32 |
| expr_65 | ExprNode | (ram, 0x991169, 1) (unique, 0x10000032, 1), (const, 0x61, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x350698 | 33 |
| expr_67 | ExprNode | (ram, 0x991080, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35069c | 34 |
| expr_69 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8)... | — | — |
| stmt_70 | StmtNode | assignment | 0x35069c | 35 |
| expr_71 | ExprNode | (ram, 0x991169, 1) (unique, 0x10000032, 1), (unique, 0x10000032, 1), (unique,... | — | — |
| stmt_72 | StmtNode | return | 0x3506a4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3506a4 | 37 |
| expr_75 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3506a4 | 38 |
| expr_77 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x350644 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 1 | 0x350644 | if ((unique, 0x31300, 1)) goto (ram, 0x35069c, 1) |  | (ram, 0x35069c, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x350644 | (unique, 0x10000032, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000032, 1) | (register, 0x4000, 1) | inferred |
| 3 | 0x350654 | (unique, 0x31600, 1) = int_notequal((ram, 0x991080, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x991080, 8), (const, 0x0, 8) | inferred |
| 4 | 0x350654 | if ((unique, 0x31600, 1)) goto (ram, 0x35069c, 1) |  | (ram, 0x35069c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x350658 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x350658 | (unique, 0xc200, 8) = ptrsub((ram, 0x991080, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (ram, 0x991080, 8), (const, 0x20, 8) | inferred |
| 7 | 0x35065c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x35065c | if ((unique, 0x31600, 1)) goto (ram, 0x35069c, 1) |  | (ram, 0x35069c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x350660 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x350664 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x350668 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x350668 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 13 | 0x350668 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x23d00, 4) | inferred |
| 14 | 0x350668 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 15 | 0x350668 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 16 | 0x35066c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x35066c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 18 | 0x350670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x350670 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 20 | 0x350674 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xf, 4) | exact |
| 21 | 0x350678 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff0, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff0, 4) | inferred |
| 22 | 0x35067c | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (register, 0x4050, 4) | exact |
| 23 | 0x350680 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 24 | 0x350684 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x350684 | if ((unique, 0x31400, 1)) goto (ram, 0x350668, 1) |  | (ram, 0x350668, 1), (unique, 0x31400, 1) | inferred |
| 26 | 0x350688 | (unique, 0x7d00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 27 | 0x350688 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x7d00, 4) | exact |
| 28 | 0x350690 | (unique, 0x2b00, 1) = int_sless((const, 0x4000, 4), (unique, 0x23d00, 4)) | (unique, 0x2b00, 1) | (const, 0x4000, 4), (unique, 0x23d00, 4) | inferred |
| 29 | 0x350690 | if ((unique, 0x2b00, 1)) goto (ram, 0x35069c, 1) |  | (ram, 0x35069c, 1), (unique, 0x2b00, 1) | inferred |
| 30 | 0x350694 | (ram, 0x35004c, 8)((ram, 0x991080, 8)) |  | (ram, 0x35004c, 8), (ram, 0x991080, 8) | inferred |
| 31 | 0x350694 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x61, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x61, 4) | inferred |
| 32 | 0x350694 | (ram, 0x991169, 1) = indirect((unique, 0x10000032, 1), (const, 0x61, 4)) | (ram, 0x991169, 1) | (unique, 0x10000032, 1), (const, 0x61, 4) | inferred |
| 33 | 0x350698 | (ram, 0x991080, 8) = copy((const, 0x0, 8)) | (ram, 0x991080, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x35069c | (ram, 0x991080, 8) = phi((ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0... | inferred |
| 35 | 0x35069c | (ram, 0x991169, 1) = phi((unique, 0x10000032, 1), (unique, 0x10000032, 1), (unique, 0x10000032, 1), (unique, 0x10000032, 1), (ram, 0x991169, 1)) | (ram, 0x991169, 1) | (unique, 0x10000032, 1), (unique, 0x10000032, 1), (unique, 0x100000... | inferred |
| 36 | 0x3506a4 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x3506a4 | (ram, 0x991080, 8) = copy((ram, 0x991080, 8)) | (ram, 0x991080, 8) | (ram, 0x991080, 8) | inferred |
| 38 | 0x3506a4 | (ram, 0x991169, 1) = copy((ram, 0x991169, 1)) | (ram, 0x991169, 1) | (ram, 0x991169, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x350628\n0x350644"]
    BB1["Block 1\n0x350648\n0x350654"]
    BB2["Block 2\n0x350658\n0x35065c"]
    BB3["Block 3\n0x350660\n0x350664"]
    BB4["Block 4\n0x350668\n0x350684"]
    BB5["Block 5\n0x350688\n0x350690"]
    BB6["Block 6\n0x350694\n0x350698"]
    BB7["Block 7\n0x35069c\n0x3506a4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x350628 | 0x350644 | 0 | 2 |
| 1 | 0x350648 | 0x350654 | 1 | 2 |
| 2 | 0x350658 | 0x35065c | 1 | 2 |
| 3 | 0x350660 | 0x350664 | 1 | 1 |
| 4 | 0x350668 | 0x350684 | 2 | 2 |
| 5 | 0x350688 | 0x350690 | 1 | 2 |
| 6 | 0x350694 | 0x350698 | 1 | 1 |
| 7 | 0x35069c | 0x3506a4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x350628\n0x350647"]
    BB1["Block 1\n0x350648\n0x350657"]
    BB2["Block 2\n0x350658\n0x35065f"]
    BB3["Block 3\n0x350660\n0x350667"]
    BB4["Block 4\n0x350668\n0x350687"]
    BB5["Block 5\n0x350688\n0x350693"]
    BB6["Block 6\n0x350694\n0x35069b"]
    BB7["Block 7\n0x35069c\n0x3506a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x350628 | 0x350647 | 8 |
| 1 | 0x350648 | 0x350657 | 4 |
| 2 | 0x350658 | 0x35065f | 2 |
| 3 | 0x350660 | 0x350667 | 2 |
| 4 | 0x350668 | 0x350687 | 8 |
| 5 | 0x350688 | 0x350693 | 3 |
| 6 | 0x350694 | 0x35069b | 2 |
| 7 | 0x35069c | 0x3506a7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | start | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35004c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysShareResource["emu_ArraysShareResource"]
    emu_ArraysShareResource_caller["emu_ArraysShareResource"]
    emu_ArraysShareResource_caller --> emu_ArraysShareResource
    Construct_callee["Construct"]
    emu_ArraysShareResource -->|"call"| Construct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ArraysShareResource` | `—` | `0x3282f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Construct` | `SharedGPUResource` | `0x35004c` | `0x350694` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945228` | — | — | DATA | No | Yes |
| `0x3282fc` | emu_ArraysShareResource | — | COMPUTED_CALL | Yes | Yes |
| `0x867818` | — | — | INDIRECTION | No | Yes |
| `0x88ac80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | emu_ArraysShareResource | — | WRITE | Yes | Yes |
