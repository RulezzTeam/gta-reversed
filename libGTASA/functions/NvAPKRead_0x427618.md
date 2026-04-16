# Function: `NvAPKRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427618` |
| **Signature** | `size_t NvAPKRead(void * ptr, size_t size, size_t nmemb, NvAPKFile * stream)` |
| **Return Type** | `typedef size_t ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x427618` .. `0x42769f` |

## Function Metadata

**Comment:**

nv_apk_file.cpp:147
DWARF DIE: 2454d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x427618
 * Signature: size_t NvAPKRead(void * ptr, size_t size, size_t nmemb, NvAPKFile * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AAsset_getLength @ 0x322eb0 | <EXTERNAL>
 * CALLEE: AAsset_getRemainingLength @ 0x31e590 | <EXTERNAL>
 * CALLEE: AAsset_read @ 0x31cd40 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: NvAPKFile * | NvAPKFile
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: void * | void
 */

/* nv_apk_file.cpp:147
   DWARF DIE: 2454d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

size_t NvAPKRead(void *ptr,size_t size,size_t nmemb,NvAPKFile *stream)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
                    /* Unresolved local var: jint readLength@[???]
                       Unresolved local var: int avail@[???] */
                    /* Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
  iVar5 = (int)nmemb * (int)size;
  iVar2 = AAsset_getLength(stream);
                    /* Begin: inline long NvAPKTell(NvAPKFile * stream)
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
  iVar3 = AAsset_getLength(stream);
  iVar4 = AAsset_getRemainingLength(stream);
  iVar2 = (iVar4 - iVar3) + iVar2;
  if (iVar5 <= iVar2) {
    iVar2 = iVar5;
  }
  iVar2 = AAsset_read(stream,ptr,(long)iVar2);
  if (size == 0) {
    size = 1;
  }
  uVar1 = 0;
  if (size != 0) {
    uVar1 = (ulong)(long)iVar2 / size;
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42763c` | **INT_MULT** | `(register, 0x40c0, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000047, 4)` | Integer multiplication |
| 1 | `0x427640` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x4018, 8)` | Direct function call |
| 2 | `0x42764c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x4018, 8)` | Direct function call |
| 3 | `0x427658` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e590, 8), (register, 0x4018, 8)` | Direct function call |
| 4 | `0x42765c` | **INT_SUB** | `(unique, 0x1000003b, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer subtraction |
| 5 | `0x427660` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x1000003b, 4), (register, 0x4000, 4)` | Integer addition |
| 6 | `0x427664` | **SUBPIECE** | `(unique, 0x10000043, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x427664` | **SUBPIECE** | `(unique, 0x10000047, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x427668` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x40c0, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 9 | `0x427668` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 10 | `0x427668` | **MULTIEQUAL** | `(unique, 0x3b500, 4)` | `(unique, 0x1000005b, 4), (unique, 0x1000005f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x427668` | **COPY** | `(unique, 0x1000005b, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 12 | `0x427668` | **COPY** | `(unique, 0x1000005f, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 13 | `0x42766c` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x3b500, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x427678` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd40, 8), (register, 0x4018, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 15 | `0x42767c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x427680` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x427680` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 18 | `0x427680` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(register, 0x4008, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x427690` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x427694` | **COPY** | `(unique, 0x82f00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x427694` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(unique, 0x3c900, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x427694` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 23 | `0x427694` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(unique, 0x10000063, 8), (unique, 0x3c900, 8)` | Unsigned integer division |
| 24 | `0x427694` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x82f00, 8)` | Direct copy/assignment of a value |
| 25 | `0x427694` | **MULTIEQUAL** | `(unique, 0x82f00, 8)` | `(unique, 0x82f00, 8), (unique, 0x82f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x427694` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 27 | `0x42769c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nmemb | (register, 0x4010, 8) | ? | — | 244 | 244 | 0 |
| stream | (register, 0x4018, 8) | ? | — | 37 | 74 | 37 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 35 | 254 | 219 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 113 | 133 | 20 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 109 | 133 | 24 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 112 | 133 | 21 |
| iVar2 | (unique, 0x3b500, 4) | ? | — | 70 | 239 | 169 |
| iVar2 | (unique, 0x1000005b, 4) | ? | — | 239 | 253 | 14 |
| iVar2 | (unique, 0x1000005f, 4) | ? | — | 239 | 254 | 15 |
| iVar2 | (register, 0x4000, 4) | ? | — | 37 | 50 | 13 |
| iVar2 | (register, 0x4000, 4) | ? | — | 74 | 108 | 34 |
| iVar2 | (register, 0x4040, 4) | ? | — | 50 | 253 | 203 |
| iVar3 | (register, 0x4000, 4) | ? | — | 41 | 46 | 5 |
| ptr | (register, 0x4000, 8) | ? | — | 74 | 74 | 0 |
| iVar4 | (register, 0x4000, 4) | ? | — | 45 | 46 | 1 |
| size | (unique, 0x3c900, 8) | ? | — | 110 | 132 | 22 |
| size | (unique, 0x3c900, 8) | ? | — | 88 | 132 | 44 |
| size | (register, 0x4008, 8) | ? | — | 80 | 245 | 165 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nmemb | typedef size_t ulong | 1 |
| stream | NvAPKFile * | 1 |
| ptr | void * | 1 |
| size | typedef size_t ulong | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ptr | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x82f00, 8) | 0x427694 | COPY@0x427694 |
| iVar2 | (unique, 0x3b500, 4) | 0x427668 | INT_SEXT@0x42766c |
| size | (unique, 0x3c900, 8) | 0x427680 | INT_NOTEQUAL@0x427694, INT_DIV@0x427694 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 40

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x427618 | — |
| block_1 | BlockNode | B1 | 0x427668 | — |
| block_2 | BlockNode | B2 | 0x427668 | — |
| block_3 | BlockNode | B3 | 0x427680 | — |
| block_4 | BlockNode | B4 | 0x427680 | — |
| block_5 | BlockNode | B5 | 0x427694 | — |
| block_6 | BlockNode | B6 | 0x427694 | — |
| stmt_0 | StmtNode | assignment | 0x42763c | 0 |
| expr_1 | ExprNode | (register, 0x40c0, 4) (unique, 0x10000043, 4), (unique, 0x10000047, 4) | — | — |
| stmt_2 | StmtNode | call | 0x427640 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x4018, 8) | — | — |
| stmt_4 | StmtNode | call | 0x42764c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x4018, 8) | — | — |
| stmt_6 | StmtNode | call | 0x427658 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x31e590, 8), (register, 0x4018, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42765c | 4 |
| expr_9 | ExprNode | (unique, 0x1000003b, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x427660 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x1000003b, 4), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x427664 | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 4) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x427664 | 7 |
| expr_15 | ExprNode | (unique, 0x10000047, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x427668 | 8 |
| expr_17 | ExprNode | (unique, 0x4100, 1) (register, 0x40c0, 4), (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x427668 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x427668 | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 4) (unique, 0x1000005b, 4), (unique, 0x1000005f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x427668 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005b, 4) (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x427668 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005f, 4) (register, 0x40c0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x42766c | 13 |
| expr_27 | ExprNode | (register, 0x4010, 8) (unique, 0x3b500, 4) | — | — |
| stmt_28 | StmtNode | call | 0x427678 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x31cd40, 8), (register, 0x4018, 8), (register, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x42767c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x427680 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x427680 | 17 |
| expr_35 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x427680 | 18 |
| expr_37 | ExprNode | (unique, 0x3c900, 8) (register, 0x4008, 8), (unique, 0x3c900, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x427690 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x427694 | 20 |
| expr_41 | ExprNode | (unique, 0x82f00, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x427694 | 21 |
| expr_43 | ExprNode | (unique, 0x83000, 1) (unique, 0x3c900, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x427694 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x427694 | 23 |
| expr_47 | ExprNode | (unique, 0x82f00, 8) (unique, 0x10000063, 8), (unique, 0x3c900, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x427694 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x82f00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x427694 | 25 |
| expr_51 | ExprNode | (unique, 0x82f00, 8) (unique, 0x82f00, 8), (unique, 0x82f00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x427694 | 26 |
| expr_53 | ExprNode | (unique, 0x10000063, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | return | 0x42769c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42763c | (register, 0x40c0, 4) = int_mult((unique, 0x10000043, 4), (unique, 0x10000047, 4)) | (register, 0x40c0, 4) | (unique, 0x10000043, 4), (unique, 0x10000047, 4) | inferred |
| 1 | 0x427640 | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x4018, 8) | inferred |
| 2 | 0x42764c | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x4018, 8) | inferred |
| 3 | 0x427658 | (register, 0x4000, 4) = (ram, 0x31e590, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x31e590, 8), (register, 0x4018, 8) | inferred |
| 4 | 0x42765c | (unique, 0x1000003b, 4) = (register, 0x4000, 4) - (register, 0x4000, 4) | (unique, 0x1000003b, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 5 | 0x427660 | (register, 0x4040, 4) = (unique, 0x1000003b, 4) + (register, 0x4000, 4) | (register, 0x4040, 4) | (unique, 0x1000003b, 4), (register, 0x4000, 4) | exact |
| 6 | 0x427664 | (unique, 0x10000043, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000043, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 7 | 0x427664 | (unique, 0x10000047, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000047, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 8 | 0x427668 | (unique, 0x4100, 1) = int_slessequal((register, 0x40c0, 4), (register, 0x4040, 4)) | (unique, 0x4100, 1) | (register, 0x40c0, 4), (register, 0x4040, 4) | inferred |
| 9 | 0x427668 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 10 | 0x427668 | (unique, 0x3b500, 4) = phi((unique, 0x1000005b, 4), (unique, 0x1000005f, 4)) | (unique, 0x3b500, 4) | (unique, 0x1000005b, 4), (unique, 0x1000005f, 4) | inferred |
| 11 | 0x427668 | (unique, 0x1000005b, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000005b, 4) | (register, 0x4040, 4) | inferred |
| 12 | 0x427668 | (unique, 0x1000005f, 4) = copy((register, 0x40c0, 4)) | (unique, 0x1000005f, 4) | (register, 0x40c0, 4) | inferred |
| 13 | 0x42766c | (register, 0x4010, 8) = int_sext((unique, 0x3b500, 4)) | (register, 0x4010, 8) | (unique, 0x3b500, 4) | inferred |
| 14 | 0x427678 | (register, 0x4000, 4) = (ram, 0x31cd40, 8)((register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x31cd40, 8), (register, 0x4018, 8), (register, 0x4000, 8), (... | inferred |
| 15 | 0x42767c | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x427680 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x427680 | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 18 | 0x427680 | (unique, 0x3c900, 8) = phi((register, 0x4008, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (register, 0x4008, 8), (unique, 0x3c900, 8) | inferred |
| 19 | 0x427690 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 20 | 0x427694 | (unique, 0x82f00, 8) = copy((const, 0x0, 8)) | (unique, 0x82f00, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x427694 | (unique, 0x83000, 1) = int_notequal((unique, 0x3c900, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (unique, 0x3c900, 8), (const, 0x0, 8) | inferred |
| 22 | 0x427694 | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 23 | 0x427694 | (unique, 0x82f00, 8) = int_div((unique, 0x10000063, 8), (unique, 0x3c900, 8)) | (unique, 0x82f00, 8) | (unique, 0x10000063, 8), (unique, 0x3c900, 8) | inferred |
| 24 | 0x427694 | (register, 0x4000, 8) = copy((unique, 0x82f00, 8)) | (register, 0x4000, 8) | (unique, 0x82f00, 8) | inferred |
| 25 | 0x427694 | (unique, 0x82f00, 8) = phi((unique, 0x82f00, 8), (unique, 0x82f00, 8)) | (unique, 0x82f00, 8) | (unique, 0x82f00, 8), (unique, 0x82f00, 8) | inferred |
| 26 | 0x427694 | (unique, 0x10000063, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000063, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x42769c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x427618\n0x427668"]
    BB1["Block 1\n0x427668\n0x427668"]
    BB2["Block 2\n0x427668\n0x427680"]
    BB3["Block 3\n0x427680\n0x427680"]
    BB4["Block 4\n0x427680\n0x427694"]
    BB5["Block 5\n0x427694\n0x427694"]
    BB6["Block 6\n0x427694\n0x42769c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x427618 | 0x427668 | 0 | 2 |
| 1 | 0x427668 | 0x427668 | 1 | 1 |
| 2 | 0x427668 | 0x427680 | 2 | 2 |
| 3 | 0x427680 | 0x427680 | 1 | 1 |
| 4 | 0x427680 | 0x427694 | 2 | 2 |
| 5 | 0x427694 | 0x427694 | 1 | 1 |
| 6 | 0x427694 | 0x42769c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427618\n0x42769f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x427618 | 0x42769f | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nmemb | typedef size_t ulong |
| parameter | stream | NvAPKFile * |
| parameter | ptr | void * |
| parameter | size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31e590, 8) |
| call_arg | callee: (ram, 0x31cd40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NvAPKRead["NvAPKRead"]
    AAsset_getLength_callee["AAsset_getLength"]
    NvAPKRead -->|"call"| AAsset_getLength_callee
    AAsset_getLength_callee["AAsset_getLength"]
    NvAPKRead -->|"call"| AAsset_getLength_callee
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    NvAPKRead -->|"call"| AAsset_getRemainingLength_callee
    AAsset_read_callee["AAsset_read"]
    NvAPKRead -->|"call"| AAsset_read_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x427640` | No | Yes | AAsset_getLength |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x42764c` | No | Yes | AAsset_getLength |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` | `0x427658` | No | Yes | AAsset_getRemainingLength |
| `AAsset_read` | `<EXTERNAL>` | `0x31cd40` | `0x427678` | No | Yes | AAsset_read |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d7a0` | — | — | INDIRECTION | No | Yes |
| `0x8a3070` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | NvAPKRead | — | WRITE | Yes | Yes |
