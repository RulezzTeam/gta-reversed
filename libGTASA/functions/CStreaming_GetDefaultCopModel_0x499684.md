# Function: `GetDefaultCopModel`

> **Qualified Name:** `CStreaming::GetDefaultCopModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x499684` |
| **Signature** | `int32 GetDefaultCopModel(void)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x499684` .. `0x499717` |

## Function Metadata

**Comment:**

streaming.cpp:5199
DWARF DIE: 48dcfc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x499684
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: int32 GetDefaultCopModel(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* streaming.cpp:5199
   DWARF DIE: 48dcfc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CStreaming::GetDefaultCopModel(void)

{
  int iVar1;
  int32 iVar2;
  
                    /* Unresolved local var: int32 desiredCop@[???]
                       Unresolved local var: int32 level@[???]
                       Begin: inline eLevelName GetLevelPlayerIsIn(void) */
                    /* Begin: inline bool HasModelLoaded(int32 index) */
  iVar1 = gCopList[(int)CTheZones::m_CurrLevel];
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
  if (ms_aInfoForModel[iVar1].m_status != '\x01') {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???]
                       Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (ms_aInfoForModel[0x11b].m_status == '\x01') {
      return 0x11b;
    }
    if (ms_aInfoForModel[0x118].m_status != '\x01') {
      if (ms_aInfoForModel[0x119].m_status == '\x01') {
        return 0x119;
      }
      iVar2 = 0x11a;
      if (ms_aInfoForModel[0x11a].m_status != '\x01') {
        iVar2 = -1;
      }
      return iVar2;
    }
    iVar1 = 0x118;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x499694` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000050, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x499694` | **CAST** | `(unique, 0x10000050, 4)` | `(ram, 0xd1de24, 4)` | Type cast without changing bit representation |
| 2 | `0x499698` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x499698` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x499698` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0x83e7f8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x499698` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4996ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x4996ac` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4996ac` | **PTRADD** | `(unique, 0x10000040, 8)` | `(unique, 0x10000020, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4996ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4996b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 11 | `0x4996b4` | **CBRANCH** | `` | `(ram, 0x4996e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4996c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f37b0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 13 | `0x4996c4` | **CBRANCH** | `` | `(ram, 0x4996d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4996cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x4996cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x11b, 4)` | Direct copy/assignment of a value |
| 16 | `0x4996cc` | **COPY** | `(ram, 0x9f3774, 1)` | `(ram, 0x9f3774, 1)` | Direct copy/assignment of a value |
| 17 | `0x4996cc` | **COPY** | `(ram, 0x9f3788, 1)` | `(ram, 0x9f3788, 1)` | Direct copy/assignment of a value |
| 18 | `0x4996cc` | **COPY** | `(ram, 0x9f379c, 1)` | `(ram, 0x9f379c, 1)` | Direct copy/assignment of a value |
| 19 | `0x4996cc` | **COPY** | `(ram, 0x9f37b0, 1)` | `(ram, 0x9f37b0, 1)` | Direct copy/assignment of a value |
| 20 | `0x4996cc` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 21 | `0x4996d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f3774, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 22 | `0x4996dc` | **CBRANCH** | `` | `(ram, 0x4996e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4996e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x118, 4)` | Direct copy/assignment of a value |
| 24 | `0x4996e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 25 | `0x4996e4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 26 | `0x4996e4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x4d100, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4996e4` | **COPY** | `(ram, 0x9f3774, 1)` | `(ram, 0x9f3774, 1)` | Direct copy/assignment of a value |
| 28 | `0x4996e4` | **COPY** | `(ram, 0x9f3788, 1)` | `(ram, 0x9f3788, 1)` | Direct copy/assignment of a value |
| 29 | `0x4996e4` | **COPY** | `(ram, 0x9f379c, 1)` | `(ram, 0x9f379c, 1)` | Direct copy/assignment of a value |
| 30 | `0x4996e4` | **COPY** | `(ram, 0x9f37b0, 1)` | `(ram, 0x9f37b0, 1)` | Direct copy/assignment of a value |
| 31 | `0x4996e4` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 32 | `0x4996f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f3788, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 33 | `0x4996f4` | **CBRANCH** | `` | `(ram, 0x499700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4996fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 35 | `0x4996fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x119, 4)` | Direct copy/assignment of a value |
| 36 | `0x4996fc` | **COPY** | `(ram, 0x9f3774, 1)` | `(ram, 0x9f3774, 1)` | Direct copy/assignment of a value |
| 37 | `0x4996fc` | **COPY** | `(ram, 0x9f3788, 1)` | `(ram, 0x9f3788, 1)` | Direct copy/assignment of a value |
| 38 | `0x4996fc` | **COPY** | `(ram, 0x9f379c, 1)` | `(ram, 0x9f379c, 1)` | Direct copy/assignment of a value |
| 39 | `0x4996fc` | **COPY** | `(ram, 0x9f37b0, 1)` | `(ram, 0x9f37b0, 1)` | Direct copy/assignment of a value |
| 40 | `0x4996fc` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 41 | `0x499708` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f379c, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 42 | `0x499710` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x499710` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 44 | `0x499710` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x499710` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x11a, 4)` | Direct copy/assignment of a value |
| 46 | `0x499714` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 47 | `0x499714` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |
| 48 | `0x499714` | **COPY** | `(ram, 0x9f3774, 1)` | `(ram, 0x9f3774, 1)` | Direct copy/assignment of a value |
| 49 | `0x499714` | **COPY** | `(ram, 0x9f3788, 1)` | `(ram, 0x9f3788, 1)` | Direct copy/assignment of a value |
| 50 | `0x499714` | **COPY** | `(ram, 0x9f379c, 1)` | `(ram, 0x9f379c, 1)` | Direct copy/assignment of a value |
| 51 | `0x499714` | **COPY** | `(ram, 0x9f37b0, 1)` | `(ram, 0x9f37b0, 1)` | Direct copy/assignment of a value |
| 52 | `0x499714` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x4d100, 4) | ? | — | 18 | 174 | 156 |
| iVar1 | (register, 0x4000, 4) | ? | — | 148 | 174 | 26 |
| iVar1 | (register, 0x4000, 4) | ? | — | 173 | 174 | 1 |
| iVar2 | (unique, 0x3cc00, 4) | ? | — | 137 | 150 | 13 |
| iVar2 | (unique, 0x3cc00, 4) | ? | — | 127 | 137 | 10 |
| iVar2 | (register, 0x4040, 4) | ? | — | 137 | 155 | 18 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x4996e4 | COPY@0x4996e4 |
| iVar2 | (unique, 0x3cc00, 4) | 0x499710 | COPY@0x499714 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x499684 | — |
| block_1 | BlockNode | B1 | 0x4996b8 | — |
| block_2 | BlockNode | B2 | 0x4996d0 | — |
| block_3 | BlockNode | B3 | 0x4996e8 | — |
| block_4 | BlockNode | B4 | 0x499700 | — |
| block_5 | BlockNode | B5 | 0x499710 | — |
| block_6 | BlockNode | B6 | 0x499710 | — |
| block_7 | BlockNode | B7 | 0x4996f8 | — |
| block_8 | BlockNode | B8 | 0x4996e0 | — |
| block_9 | BlockNode | B9 | 0x4996e4 | — |
| block_10 | BlockNode | B10 | 0x4996c8 | — |
| stmt_0 | StmtNode | assignment | 0x499694 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (unique, 0x10000050, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x499694 | 1 |
| expr_3 | ExprNode | (unique, 0x10000050, 4) (ram, 0xd1de24, 4) | — | — |
| stmt_4 | StmtNode | load | 0x499698 | 2 |
| expr_5 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x499698 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x499698 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0x83e7f8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x499698 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | load | 0x4996ac | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4996ac | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4996ac | 8 |
| expr_17 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000020, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x4996ac | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000040, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4996b0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x4996b4 | 11 |
| expr_23 | ExprNode | None (ram, 0x4996e4, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4996c0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0x9f37b0, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x4996c4 | 13 |
| expr_27 | ExprNode | None (ram, 0x4996d0, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | return | 0x4996cc | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4996cc | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x11b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4996cc | 16 |
| expr_33 | ExprNode | (ram, 0x9f3774, 1) (ram, 0x9f3774, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4996cc | 17 |
| expr_35 | ExprNode | (ram, 0x9f3788, 1) (ram, 0x9f3788, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4996cc | 18 |
| expr_37 | ExprNode | (ram, 0x9f379c, 1) (ram, 0x9f379c, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4996cc | 19 |
| expr_39 | ExprNode | (ram, 0x9f37b0, 1) (ram, 0x9f37b0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4996cc | 20 |
| expr_41 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4996d8 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (ram, 0x9f3774, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x4996dc | 22 |
| expr_45 | ExprNode | None (ram, 0x4996e8, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4996e0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x118, 4) | — | — |
| stmt_48 | StmtNode | return | 0x4996e4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4996e4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4996e4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (unique, 0x4d100, 4), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4996e4 | 27 |
| expr_55 | ExprNode | (ram, 0x9f3774, 1) (ram, 0x9f3774, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4996e4 | 28 |
| expr_57 | ExprNode | (ram, 0x9f3788, 1) (ram, 0x9f3788, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4996e4 | 29 |
| expr_59 | ExprNode | (ram, 0x9f379c, 1) (ram, 0x9f379c, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4996e4 | 30 |
| expr_61 | ExprNode | (ram, 0x9f37b0, 1) (ram, 0x9f37b0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4996e4 | 31 |
| expr_63 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4996f0 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (ram, 0x9f3788, 1), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x4996f4 | 33 |
| expr_67 | ExprNode | None (ram, 0x499700, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | return | 0x4996fc | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4996fc | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (const, 0x119, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4996fc | 36 |
| expr_73 | ExprNode | (ram, 0x9f3774, 1) (ram, 0x9f3774, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4996fc | 37 |
| expr_75 | ExprNode | (ram, 0x9f3788, 1) (ram, 0x9f3788, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4996fc | 38 |
| expr_77 | ExprNode | (ram, 0x9f379c, 1) (ram, 0x9f379c, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4996fc | 39 |
| expr_79 | ExprNode | (ram, 0x9f37b0, 1) (ram, 0x9f37b0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4996fc | 40 |
| expr_81 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x499708 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (ram, 0x9f379c, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x499710 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x499710 | 43 |
| expr_87 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x499710 | 44 |
| expr_89 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x499710 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (const, 0x11a, 4) | — | — |
| stmt_92 | StmtNode | return | 0x499714 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x499714 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x499714 | 48 |
| expr_97 | ExprNode | (ram, 0x9f3774, 1) (ram, 0x9f3774, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x499714 | 49 |
| expr_99 | ExprNode | (ram, 0x9f3788, 1) (ram, 0x9f3788, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x499714 | 50 |
| expr_101 | ExprNode | (ram, 0x9f379c, 1) (ram, 0x9f379c, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x499714 | 51 |
| expr_103 | ExprNode | (ram, 0x9f37b0, 1) (ram, 0x9f37b0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x499714 | 52 |
| expr_105 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x499694 | (register, 0x4040, 8) = int_sext((unique, 0x10000050, 4)) | (register, 0x4040, 8) | (unique, 0x10000050, 4) | inferred |
| 1 | 0x499694 | (unique, 0x10000050, 4) = cast((ram, 0xd1de24, 4)) | (unique, 0x10000050, 4) | (ram, 0xd1de24, 4) | inferred |
| 2 | 0x499698 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x499698 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 4 | 0x499698 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0x83e7f8, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0x83e7f8, 8) | inferred |
| 5 | 0x499698 | (unique, 0xe300, 8) = ptradd((unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4996ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x4996ac | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 8 | 0x4996ac | (unique, 0x10000040, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000020, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 9 | 0x4996ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000040, 8), (const, 0x10, 8) | inferred |
| 10 | 0x4996b0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 11 | 0x4996b4 | if ((register, 0x108, 1)) goto (ram, 0x4996e4, 1) |  | (ram, 0x4996e4, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4996c0 | (register, 0x108, 1) = int_equal((ram, 0x9f37b0, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f37b0, 1), (const, 0x1, 1) | inferred |
| 13 | 0x4996c4 | if ((register, 0x108, 1)) goto (ram, 0x4996d0, 1) |  | (ram, 0x4996d0, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4996cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x4996cc | (register, 0x4000, 4) = copy((const, 0x11b, 4)) | (register, 0x4000, 4) | (const, 0x11b, 4) | inferred |
| 16 | 0x4996cc | (ram, 0x9f3774, 1) = copy((ram, 0x9f3774, 1)) | (ram, 0x9f3774, 1) | (ram, 0x9f3774, 1) | inferred |
| 17 | 0x4996cc | (ram, 0x9f3788, 1) = copy((ram, 0x9f3788, 1)) | (ram, 0x9f3788, 1) | (ram, 0x9f3788, 1) | inferred |
| 18 | 0x4996cc | (ram, 0x9f379c, 1) = copy((ram, 0x9f379c, 1)) | (ram, 0x9f379c, 1) | (ram, 0x9f379c, 1) | inferred |
| 19 | 0x4996cc | (ram, 0x9f37b0, 1) = copy((ram, 0x9f37b0, 1)) | (ram, 0x9f37b0, 1) | (ram, 0x9f37b0, 1) | inferred |
| 20 | 0x4996cc | (ram, 0xd1de24, 4) = copy((ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4) | inferred |
| 21 | 0x4996d8 | (register, 0x108, 1) = int_notequal((ram, 0x9f3774, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f3774, 1), (const, 0x1, 1) | inferred |
| 22 | 0x4996dc | if ((register, 0x108, 1)) goto (ram, 0x4996e8, 1) |  | (ram, 0x4996e8, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4996e0 | (register, 0x4000, 4) = copy((const, 0x118, 4)) | (register, 0x4000, 4) | (const, 0x118, 4) | inferred |
| 24 | 0x4996e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x4996e4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 26 | 0x4996e4 | (register, 0x4000, 4) = phi((unique, 0x4d100, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x4d100, 4), (register, 0x4000, 4) | inferred |
| 27 | 0x4996e4 | (ram, 0x9f3774, 1) = copy((ram, 0x9f3774, 1)) | (ram, 0x9f3774, 1) | (ram, 0x9f3774, 1) | inferred |
| 28 | 0x4996e4 | (ram, 0x9f3788, 1) = copy((ram, 0x9f3788, 1)) | (ram, 0x9f3788, 1) | (ram, 0x9f3788, 1) | inferred |
| 29 | 0x4996e4 | (ram, 0x9f379c, 1) = copy((ram, 0x9f379c, 1)) | (ram, 0x9f379c, 1) | (ram, 0x9f379c, 1) | inferred |
| 30 | 0x4996e4 | (ram, 0x9f37b0, 1) = copy((ram, 0x9f37b0, 1)) | (ram, 0x9f37b0, 1) | (ram, 0x9f37b0, 1) | inferred |
| 31 | 0x4996e4 | (ram, 0xd1de24, 4) = copy((ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4) | inferred |
| 32 | 0x4996f0 | (register, 0x108, 1) = int_equal((ram, 0x9f3788, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f3788, 1), (const, 0x1, 1) | inferred |
| 33 | 0x4996f4 | if ((register, 0x108, 1)) goto (ram, 0x499700, 1) |  | (ram, 0x499700, 1), (register, 0x108, 1) | inferred |
| 34 | 0x4996fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x4996fc | (register, 0x4000, 4) = copy((const, 0x119, 4)) | (register, 0x4000, 4) | (const, 0x119, 4) | inferred |
| 36 | 0x4996fc | (ram, 0x9f3774, 1) = copy((ram, 0x9f3774, 1)) | (ram, 0x9f3774, 1) | (ram, 0x9f3774, 1) | inferred |
| 37 | 0x4996fc | (ram, 0x9f3788, 1) = copy((ram, 0x9f3788, 1)) | (ram, 0x9f3788, 1) | (ram, 0x9f3788, 1) | inferred |
| 38 | 0x4996fc | (ram, 0x9f379c, 1) = copy((ram, 0x9f379c, 1)) | (ram, 0x9f379c, 1) | (ram, 0x9f379c, 1) | inferred |
| 39 | 0x4996fc | (ram, 0x9f37b0, 1) = copy((ram, 0x9f37b0, 1)) | (ram, 0x9f37b0, 1) | (ram, 0x9f37b0, 1) | inferred |
| 40 | 0x4996fc | (ram, 0xd1de24, 4) = copy((ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4) | inferred |
| 41 | 0x499708 | (register, 0x108, 1) = int_notequal((ram, 0x9f379c, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f379c, 1), (const, 0x1, 1) | inferred |
| 42 | 0x499710 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x499710 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 44 | 0x499710 | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 45 | 0x499710 | (register, 0x4040, 4) = copy((const, 0x11a, 4)) | (register, 0x4040, 4) | (const, 0x11a, 4) | inferred |
| 46 | 0x499714 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 47 | 0x499714 | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |
| 48 | 0x499714 | (ram, 0x9f3774, 1) = copy((ram, 0x9f3774, 1)) | (ram, 0x9f3774, 1) | (ram, 0x9f3774, 1) | inferred |
| 49 | 0x499714 | (ram, 0x9f3788, 1) = copy((ram, 0x9f3788, 1)) | (ram, 0x9f3788, 1) | (ram, 0x9f3788, 1) | inferred |
| 50 | 0x499714 | (ram, 0x9f379c, 1) = copy((ram, 0x9f379c, 1)) | (ram, 0x9f379c, 1) | (ram, 0x9f379c, 1) | inferred |
| 51 | 0x499714 | (ram, 0x9f37b0, 1) = copy((ram, 0x9f37b0, 1)) | (ram, 0x9f37b0, 1) | (ram, 0x9f37b0, 1) | inferred |
| 52 | 0x499714 | (ram, 0xd1de24, 4) = copy((ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x499684\n0x4996b4"]
    BB1["Block 1\n0x4996b8\n0x4996c4"]
    BB2["Block 2\n0x4996d0\n0x4996dc"]
    BB3["Block 3\n0x4996e8\n0x4996f4"]
    BB4["Block 4\n0x499700\n0x499710"]
    BB5["Block 5\n0x499710\n0x499710"]
    BB6["Block 6\n0x499710\n0x499714"]
    BB7["Block 7\n0x4996f8\n0x4996fc"]
    BB8["Block 8\n0x4996e0\n0x4996e0"]
    BB9["Block 9\n0x4996e4\n0x4996e4"]
    BB10["Block 10\n0x4996c8\n0x4996cc"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x499684 | 0x4996b4 | 0 | 2 |
| 1 | 0x4996b8 | 0x4996c4 | 1 | 2 |
| 2 | 0x4996d0 | 0x4996dc | 1 | 2 |
| 3 | 0x4996e8 | 0x4996f4 | 1 | 2 |
| 4 | 0x499700 | 0x499710 | 1 | 2 |
| 5 | 0x499710 | 0x499710 | 1 | 1 |
| 6 | 0x499710 | 0x499714 | 2 | 0 |
| 7 | 0x4996f8 | 0x4996fc | 1 | 0 |
| 8 | 0x4996e0 | 0x4996e0 | 1 | 1 |
| 9 | 0x4996e4 | 0x4996e4 | 2 | 0 |
| 10 | 0x4996c8 | 0x4996cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x499684\n0x4996b7"]
    BB1["Block 1\n0x4996b8\n0x4996c7"]
    BB2["Block 2\n0x4996c8\n0x4996cf"]
    BB3["Block 3\n0x4996d0\n0x4996df"]
    BB4["Block 4\n0x4996e0\n0x4996e3"]
    BB5["Block 5\n0x4996e4\n0x4996e7"]
    BB6["Block 6\n0x4996e8\n0x4996f7"]
    BB7["Block 7\n0x4996f8\n0x4996ff"]
    BB8["Block 8\n0x499700\n0x499717"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x499684 | 0x4996b7 | 13 |
| 1 | 0x4996b8 | 0x4996c7 | 4 |
| 2 | 0x4996c8 | 0x4996cf | 2 |
| 3 | 0x4996d0 | 0x4996df | 4 |
| 4 | 0x4996e0 | 0x4996e3 | 1 |
| 5 | 0x4996e4 | 0x4996e7 | 1 |
| 6 | 0x4996e8 | 0x4996f7 | 4 |
| 7 | 0x4996f8 | 0x4996ff | 2 |
| 8 | 0x499700 | 0x499717 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 7 |
| 2 | 8 |
| 0 | 9 |
| 1 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDefaultCopModel["GetDefaultCopModel"]
    GetDefaultCopModel_caller["GetDefaultCopModel"]
    GetDefaultCopModel_caller --> GetDefaultCopModel
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDefaultCopModel` | `CStreaming` | `0x32f550` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948b58` | — | — | DATA | No | Yes |
| `0x32f55c` | CStreaming::GetDefaultCopModel | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870c20` | — | — | INDIRECTION | No | Yes |
| `0x8b08e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CStreaming::GetDefaultCopModel | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

