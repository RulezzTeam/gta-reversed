# Function: `GetAnimationBlockIndex`

> **Qualified Name:** `CAnimManager::GetAnimationBlockIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56695c` |
| **Signature** | `int32 GetAnimationBlockIndex(char * pName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x56695c` .. `0x5669db` |

## Function Metadata

**Comment:**

AnimManager.cpp:166
DWARF DIE: 844f78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56695c
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: int32 GetAnimationBlockIndex(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CAnimBlock * | CAnimBlock
 */

/* AnimManager.cpp:166
   DWARF DIE: 844f78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CAnimManager::GetAnimationBlockIndex(char *pName)

{
  int iVar1;
  int32 iVar2;
  CAnimBlock *__s1;
  long lVar3;
  long lVar4;
  
                    /* Unresolved local var: CAnimBlock * pAnimBlock@[???] */
                    /* Begin: inline CAnimBlock * GetAnimationBlock(char * pName)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  lVar3 = (long)ms_numAnimBlocks;
  if (0 < ms_numAnimBlocks) {
    __s1 = ms_aAnimBlocks;
    lVar4 = 0;
    do {
      iVar1 = strcasecmp(__s1->m_name,pName);
      if (iVar1 == 0) goto LAB_005669b4;
      lVar4 = lVar4 + 1;
      __s1 = __s1 + 1;
    } while (lVar4 < lVar3);
  }
  __s1 = (CAnimBlock *)0x0;
LAB_005669b4:
  iVar2 = (int32)((ulong)(__s1 + -0x65391) >> 5);
  if (__s1 == (CAnimBlock *)0x0) {
    iVar2 = -1;
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x566978` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(ram, 0xca88a4, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x566980` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xca88a4, 4)` | Signed integer less-than (<) |
| 2 | `0x566980` | **CBRANCH** | `` | `(ram, 0x5669b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x566988` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56698c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x566990` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x566990` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x566990` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x566998` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000037, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x566998` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x566998` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x56699c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x56699c` | **CBRANCH** | `` | `(ram, 0x5669b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5669a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 14 | `0x5669a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5669ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 16 | `0x5669ac` | **CBRANCH** | `` | `(ram, 0x566990, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5669b0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x5669b0` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5669b4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5669b4` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5669bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x5669c4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5669cc` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x1000003f, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 24 | `0x5669cc` | **CAST** | `(unique, 0x1000003f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 25 | `0x5669d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5669d0` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 27 | `0x5669d0` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5669d0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x5669d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x5669d8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |
| 31 | `0x5669d8` | **COPY** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x3cc00, 4) | ? | — | 142 | 180 | 38 |
| iVar2 | (unique, 0x3cc00, 4) | ? | — | 111 | 142 | 31 |
| iVar2 | (register, 0x4040, 4) | ? | — | 142 | 192 | 50 |
| pName | (register, 0x4000, 8) | ? | — | 51 | 51 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 51 | 52 | 1 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 57 | 204 | 147 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 57 | 204 | 147 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 47 | 204 | 157 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 31 | 77 | 46 |
| __s1 | (unique, 0x23700, 8) | ? | — | 198 | 247 | 49 |
| __s1 | (register, 0x4098, 8) | ? | — | 88 | 248 | 160 |
| __s1 | (register, 0x4098, 8) | ? | — | 198 | 249 | 51 |
| __s1 | (register, 0x4098, 8) | ? | — | 46 | 198 | 152 |
| __s1 | (register, 0x4098, 8) | ? | — | 79 | 199 | 120 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x3cc00, 4) | 0x5669d0 | COPY@0x5669d8 |
| lVar4 | (register, 0x40b0, 8) | 0x566990 | INT_ADD@0x5669a0 |
| __s1 | (register, 0x4098, 8) | 0x5669b4 | INT_EQUAL@0x5669bc, PTRADD@0x5669c4 |
| __s1 | (register, 0x4098, 8) | 0x566990 | PTRSUB@0x566998, PTRADD@0x5669a8, MULTIEQUAL@0x5669b4 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 31

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56695c | — |
| block_1 | BlockNode | B1 | 0x566984 | — |
| block_2 | BlockNode | B2 | 0x566990 | — |
| block_3 | BlockNode | B3 | 0x5669a0 | — |
| block_4 | BlockNode | B4 | 0x5669b0 | — |
| block_5 | BlockNode | B5 | 0x5669b4 | — |
| block_6 | BlockNode | B6 | 0x5669d0 | — |
| block_7 | BlockNode | B7 | 0x5669d0 | — |
| stmt_0 | StmtNode | assignment | 0x566978 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (ram, 0xca88a4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x566980 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x566980 | 2 |
| expr_5 | ExprNode | None (ram, 0x5669b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x566988 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56698c | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x566990 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x566990 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x566990 | 7 |
| expr_15 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_16 | StmtNode | call | 0x566998 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000037, 8), (register,... | — | — |
| stmt_18 | StmtNode | assignment | 0x566998 | 9 |
| expr_19 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x566998 | 10 |
| expr_21 | ExprNode | (unique, 0x10000037, 8) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56699c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x56699c | 12 |
| expr_25 | ExprNode | None (ram, 0x5669b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5669a0 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5669a8 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5669ac | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x5669ac | 16 |
| expr_33 | ExprNode | None (ram, 0x566990, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5669b0 | 17 |
| expr_35 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5669b0 | 18 |
| expr_37 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5669b4 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5669b4 | 20 |
| expr_41 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5669bc | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5669c4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4098, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_46 | StmtNode | assignment | 0x5669cc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x1000003f, 8), (const, 0x5, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5669cc | 24 |
| expr_49 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5669d0 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5669d0 | 26 |
| expr_53 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5669d0 | 27 |
| expr_55 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5669d0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | return | 0x5669d8 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5669d8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5669d8 | 31 |
| expr_63 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x566978 | (register, 0x40a8, 8) = int_sext((ram, 0xca88a4, 4)) | (register, 0x40a8, 8) | (ram, 0xca88a4, 4) | inferred |
| 1 | 0x566980 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xca88a4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xca88a4, 4) | inferred |
| 2 | 0x566980 | if ((unique, 0x2400, 1)) goto (ram, 0x5669b0, 1) |  | (ram, 0x5669b0, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x566988 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 4 | 0x56698c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x566990 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x566990 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x566990 | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 8 | 0x566998 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000037, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000037, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x566998 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x33, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x33, 4) | inferred |
| 10 | 0x566998 | (unique, 0x10000037, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000037, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 11 | 0x56699c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x56699c | if ((unique, 0x31500, 1)) goto (ram, 0x5669b4, 1) |  | (ram, 0x5669b4, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x5669a0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 14 | 0x5669a8 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 15 | 0x5669ac | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 16 | 0x5669ac | if ((unique, 0x2400, 1)) goto (ram, 0x566990, 1) |  | (ram, 0x566990, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x5669b0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x5669b0 | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 19 | 0x5669b4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 20 | 0x5669b4 | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 21 | 0x5669bc | (register, 0x108, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5669c4 | (register, 0x4040, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4098, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 23 | 0x5669cc | (register, 0x4040, 8) = int_right((unique, 0x1000003f, 8), (const, 0x5, 8)) | (register, 0x4040, 8) | (unique, 0x1000003f, 8), (const, 0x5, 8) | inferred |
| 24 | 0x5669cc | (unique, 0x1000003f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000003f, 8) | (register, 0x4040, 8) | inferred |
| 25 | 0x5669d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x5669d0 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 27 | 0x5669d0 | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 28 | 0x5669d0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 29 | 0x5669d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x5669d8 | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |
| 31 | 0x5669d8 | (ram, 0xca88a4, 4) = copy((ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x56695c\n0x566980"]
    BB1["Block 1\n0x566984\n0x56698c"]
    BB2["Block 2\n0x566990\n0x56699c"]
    BB3["Block 3\n0x5669a0\n0x5669ac"]
    BB4["Block 4\n0x5669b0\n0x5669b0"]
    BB5["Block 5\n0x5669b4\n0x5669d0"]
    BB6["Block 6\n0x5669d0\n0x5669d0"]
    BB7["Block 7\n0x5669d0\n0x5669d8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56695c | 0x566980 | 0 | 2 |
| 1 | 0x566984 | 0x56698c | 1 | 1 |
| 2 | 0x566990 | 0x56699c | 2 | 2 |
| 3 | 0x5669a0 | 0x5669ac | 1 | 2 |
| 4 | 0x5669b0 | 0x5669b0 | 2 | 1 |
| 5 | 0x5669b4 | 0x5669d0 | 2 | 2 |
| 6 | 0x5669d0 | 0x5669d0 | 1 | 1 |
| 7 | 0x5669d0 | 0x5669d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x56695c\n0x566983"]
    BB1["Block 1\n0x566984\n0x56698f"]
    BB2["Block 2\n0x566990\n0x56699f"]
    BB3["Block 3\n0x5669a0\n0x5669af"]
    BB4["Block 4\n0x5669b0\n0x5669b3"]
    BB5["Block 5\n0x5669b4\n0x5669db"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56695c | 0x566983 | 10 |
| 1 | 0x566984 | 0x56698f | 3 |
| 2 | 0x566990 | 0x56699f | 4 |
| 3 | 0x5669a0 | 0x5669af | 4 |
| 4 | 0x5669b0 | 0x5669b3 | 1 |
| 5 | 0x5669b4 | 0x5669db | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimationBlockIndex["GetAnimationBlockIndex"]
    GetAnimationBlockIndex_caller["GetAnimationBlockIndex"]
    GetAnimationBlockIndex_caller --> GetAnimationBlockIndex
    strcasecmp_callee["strcasecmp"]
    GetAnimationBlockIndex -->|"call"| strcasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x566998` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940550` | — | — | DATA | No | Yes |
| `0x31e94c` | CAnimManager::GetAnimationBlockIndex | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875ec8` | — | — | INDIRECTION | No | Yes |
| `0x8c5948` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimManager::GetAnimationBlockIndex | CAnimManager | WRITE | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

