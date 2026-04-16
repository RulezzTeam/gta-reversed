# Function: `HAnimSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35534c` |
| **Signature** | `RwInt32 HAnimSize(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x35534c` .. `0x35538f` |

## Function Metadata

**Comment:**

rphanim.cpp:817
DWARF DIE: 6e955
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35534c
 * Signature: RwInt32 HAnimSize(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rphanim.cpp:817
   DWARF DIE: 6e955
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 HAnimSize(void *object,RwInt32 offsetInObject,RwInt32 sizeInObject)

{
  int iVar1;
  byte *pbVar2;
  
                    /* Unresolved local var: RpHAnimFrameExtension * frameExt@[???]
                       Unresolved local var: RwBool needToStream@[???] */
  pbVar2 = *(byte **)((int *)((long)object + (long)RpHAnimAtomicGlobals.engineOffset) + 2);
  iVar1 = 0;
  if (*(int *)((long)object + (long)RpHAnimAtomicGlobals.engineOffset) != -1) {
    iVar1 = 0xc;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 size@[???] */
  if ((pbVar2 != (byte *)0x0) && (iVar1 = 0xc, (*pbVar2 & 1) == 0)) {
    iVar1 = *(int *)(pbVar2 + 4) * 0xc + 0x14;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x355354` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9944b0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x355358` | **INT_ADD** | `(unique, 0x10000024, 8)` | `(unique, 0x1000001c, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x355358` | **CAST** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x355358` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 4 | `0x35535c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 5 | `0x355360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 6 | `0x355360` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x355360` | **CAST** | `(unique, 0x1000002c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 8 | `0x355364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 9 | `0x355368` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 10 | `0x35536c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x35536c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x35536c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000014, 4), (unique, 0x10000018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x35536c` | **COPY** | `(unique, 0x10000014, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 14 | `0x35536c` | **COPY** | `(unique, 0x10000018, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 15 | `0x355370` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x355370` | **CBRANCH** | `` | `(ram, 0x35538c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x355374` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 18 | `0x355378` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 19 | `0x35537c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x35537c` | **CBRANCH** | `` | `(ram, 0x35538c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x35537c` | **INT_AND** | `(unique, 0x10000008, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x355380` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x355380` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 24 | `0x355380` | **CAST** | `(unique, 0x10000034, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 25 | `0x355384` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Integer multiplication |
| 26 | `0x355388` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x35538c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 28 | `0x35538c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 29 | `0x35538c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4), (register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x35538c` | **COPY** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar2 | (register, 0x4040, 8) | ? | — | 17 | 49 | 32 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 57 | 102 | 45 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 73 | 102 | 29 |
| iVar1 | (unique, 0x10000014, 4) | ? | — | 73 | 114 | 41 |
| iVar1 | (unique, 0x10000018, 4) | ? | — | 73 | 115 | 42 |
| iVar1 | (register, 0x4000, 4) | ? | — | 84 | 102 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 102 | 104 | 2 |
| object | (register, 0x4000, 8) | ? | — | 116 | 116 | 0 |
| offsetInObject | (register, 0x4008, 4) | ? | — | — | — | — |
| sizeInObject | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x35536c | MULTIEQUAL@0x35538c |
| iVar1 | (register, 0x4000, 4) | 0x35538c | COPY@0x35538c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 17

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35534c | — |
| block_1 | BlockNode | B1 | 0x35536c | — |
| block_2 | BlockNode | B2 | 0x35536c | — |
| block_3 | BlockNode | B3 | 0x355374 | — |
| block_4 | BlockNode | B4 | 0x355380 | — |
| block_5 | BlockNode | B5 | 0x35538c | — |
| stmt_0 | StmtNode | assignment | 0x355354 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9944b0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x355358 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000001c, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x355358 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x355358 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000024, 8) | — | — |
| stmt_8 | StmtNode | load | 0x35535c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_10 | StmtNode | load | 0x355360 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x355360 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x355360 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 8) (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x355364 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x355368 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (const, 0xc, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35536c | 10 |
| expr_21 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x35536c | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x35536c | 12 |
| expr_25 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000014, 4), (unique, 0x10000018, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35536c | 13 |
| expr_27 | ExprNode | (unique, 0x10000014, 4) (unique, 0x3b200, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35536c | 14 |
| expr_29 | ExprNode | (unique, 0x10000018, 4) (register, 0x4048, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x355370 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x355370 | 16 |
| expr_33 | ExprNode | None (ram, 0x35538c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x355374 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x355378 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0xc, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35537c | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000008, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x35537c | 20 |
| expr_41 | ExprNode | None (ram, 0x35538c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x35537c | 21 |
| expr_43 | ExprNode | (unique, 0x10000008, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x355380 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | load | 0x355380 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x355380 | 24 |
| expr_49 | ExprNode | (unique, 0x10000034, 8) (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x355384 | 25 |
| expr_51 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x355388 | 26 |
| expr_53 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x14, 4) | — | — |
| stmt_54 | StmtNode | return | 0x35538c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35538c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x35538c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4), (register, 0x4000, 4), (unique, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x35538c | 30 |
| expr_61 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x355354 | (register, 0x4040, 8) = int_sext((ram, 0x9944b0, 4)) | (register, 0x4040, 8) | (ram, 0x9944b0, 4) | inferred |
| 1 | 0x355358 | (unique, 0x10000024, 8) = (unique, 0x1000001c, 8) + (register, 0x4040, 8) | (unique, 0x10000024, 8) | (unique, 0x1000001c, 8), (register, 0x4040, 8) | exact |
| 2 | 0x355358 | (unique, 0x1000001c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x355358 | (unique, 0x24100, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x24100, 8) | (unique, 0x10000024, 8) | inferred |
| 4 | 0x35535c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 5 | 0x355360 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 6 | 0x355360 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 7 | 0x355360 | (unique, 0x1000002c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000002c, 8) | (unique, 0xc200, 8) | inferred |
| 8 | 0x355364 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 9 | 0x355368 | (register, 0x4048, 4) = copy((const, 0xc, 4)) | (register, 0x4048, 4) | (const, 0xc, 4) | inferred |
| 10 | 0x35536c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x35536c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x35536c | (unique, 0x3b200, 4) = phi((unique, 0x10000014, 4), (unique, 0x10000018, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000014, 4), (unique, 0x10000018, 4) | inferred |
| 13 | 0x35536c | (unique, 0x10000014, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000014, 4) | (unique, 0x3b200, 4) | inferred |
| 14 | 0x35536c | (unique, 0x10000018, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000018, 4) | (register, 0x4048, 4) | inferred |
| 15 | 0x355370 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x355370 | if ((unique, 0x31600, 1)) goto (ram, 0x35538c, 1) |  | (ram, 0x35538c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x355374 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 18 | 0x355378 | (register, 0x4000, 4) = copy((const, 0xc, 4)) | (register, 0x4000, 4) | (const, 0xc, 4) | inferred |
| 19 | 0x35537c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000008, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000008, 1), (const, 0x0, 1) | inferred |
| 20 | 0x35537c | if ((unique, 0x30c00, 1)) goto (ram, 0x35538c, 1) |  | (ram, 0x35538c, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x35537c | (unique, 0x10000008, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000008, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 22 | 0x355380 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 23 | 0x355380 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 24 | 0x355380 | (unique, 0x10000034, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000034, 8) | (unique, 0xc000, 8) | inferred |
| 25 | 0x355384 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 26 | 0x355388 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x14, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x14, 4) | exact |
| 27 | 0x35538c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x35538c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 29 | 0x35538c | (register, 0x4000, 4) = phi((unique, 0x3b200, 4), (register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4), (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 30 | 0x35538c | (ram, 0x9944b0, 4) = copy((ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x35534c\n0x35536c"]
    BB1["Block 1\n0x35536c\n0x35536c"]
    BB2["Block 2\n0x35536c\n0x355370"]
    BB3["Block 3\n0x355374\n0x35537c"]
    BB4["Block 4\n0x355380\n0x355388"]
    BB5["Block 5\n0x35538c\n0x35538c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35534c | 0x35536c | 0 | 2 |
| 1 | 0x35536c | 0x35536c | 1 | 1 |
| 2 | 0x35536c | 0x355370 | 2 | 2 |
| 3 | 0x355374 | 0x35537c | 1 | 2 |
| 4 | 0x355380 | 0x355388 | 1 | 1 |
| 5 | 0x35538c | 0x35538c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x35534c\n0x355373"]
    BB1["Block 1\n0x355374\n0x35537f"]
    BB2["Block 2\n0x355380\n0x35538b"]
    BB3["Block 3\n0x35538c\n0x35538f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35534c | 0x355373 | 10 |
| 1 | 0x355374 | 0x35537f | 3 |
| 2 | 0x355380 | 0x35538b | 3 |
| 3 | 0x35538c | 0x35538f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867a40` | — | — | INDIRECTION | No | Yes |
| `0x88b4b8` | — | — | DATA | No | Yes |
| `0x354b9c` | RpHAnimPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | HAnimSize | — | DATA | Yes | Yes |
