# Function: `Initialise`

> **Qualified Name:** `CFileMgr::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d282c` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x5d282c` .. `0x5d28af` |

## Function Metadata

**Comment:**

FileMgr.cpp:69
DWARF DIE: 9c6fb1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d282c
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileGetArchiveName @ 0x31f5a0 | (global)
 * CALLEE: ZIP_FileCreate @ 0x326920 | (global)
 * CALLEE: ZIP_AddStorage @ 0x319d20 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: OS_ServiceAppCommand @ 0x331610 | (global)
 * CALLEE: AddAmazonFiles @ 0x3264f0 | (global)
 * TYPE: bool | bool
 * TYPE: ZIPFile * | ZIPFile
 * TYPE: char * | char
 */

/* FileMgr.cpp:69
   DWARF DIE: 9c6fb1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileMgr::Initialise(void)

{
  bool bVar1;
  char *pcVar2;
  ZIPFile *pZVar3;
  
                    /* Unresolved local var: char * zipFileName@[???]
                       Unresolved local var: ZIPFile * zip@[???] */
  pcVar2 = OS_FileGetArchiveName(OSFA_DataMain);
  pZVar3 = ZIP_FileCreate(pcVar2);
  if (pZVar3 != (ZIPFile *)0x0) {
    ZIP_AddStorage(pZVar3);
  }
  free(pcVar2);
  pcVar2 = OS_FileGetArchiveName(OSFA_DataPatch);
  pZVar3 = ZIP_FileCreate(pcVar2);
  if (pZVar3 != (ZIPFile *)0x0) {
    ZIP_AddStorage(pZVar3);
  }
  free(pcVar2);
  bVar1 = OS_ServiceAppCommand("IsAmazonBuild","");
  if (bVar1) {
    AddAmazonFiles(false);
  }
  fileDataArea = OSFDA_Storage;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d283c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5a0, 8), (const, 0x1, 4)` | Direct function call |
| 1 | `0x5d283c` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5d2844` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326920, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x5d2844` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d2848` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5d2848` | **CBRANCH** | `` | `(ram, 0x5d2850, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5d284c` | **CALL** | `` | `(ram, 0x319d20, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x5d284c` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d2850` | **MULTIEQUAL** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5d2854` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x5d2854` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5d285c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5a0, 8), (const, 0x2, 4)` | Direct function call |
| 12 | `0x5d285c` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5d2864` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326920, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x5d2864` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d2868` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x5d2868` | **CBRANCH** | `` | `(ram, 0x5d2870, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5d286c` | **CALL** | `` | `(ram, 0x319d20, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x5d286c` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d2870` | **MULTIEQUAL** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5d2874` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x5d2874` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5d2888` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331610, 8), (unique, 0x1000005d, 8), (unique, 0x10000065, 8)` | Direct function call |
| 23 | `0x5d2888` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d2888` | **COPY** | `(unique, 0x1000005d, 8)` | `(const, 0x8393eb, 8)` | Direct copy/assignment of a value |
| 25 | `0x5d2888` | **COPY** | `(unique, 0x10000065, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 26 | `0x5d288c` | **CBRANCH** | `` | `(ram, 0x5d2898, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5d2894` | **CALL** | `` | `(ram, 0x3264f0, 8), (const, 0x0, 1)` | Direct function call |
| 28 | `0x5d2894` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5d28a4` | **COPY** | `(ram, 0xcc11c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x5d28ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x5d28ac` | **COPY** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 59 | 64 | 5 |
| pZVar3 | (register, 0x4000, 8) | ? | — | 21 | 25 | 4 |
| pZVar3 | (register, 0x4000, 8) | ? | — | 34 | 38 | 4 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 18 | 28 | 10 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 31 | 41 | 10 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d282c | — |
| block_1 | BlockNode | B1 | 0x5d284c | — |
| block_2 | BlockNode | B2 | 0x5d2850 | — |
| block_3 | BlockNode | B3 | 0x5d286c | — |
| block_4 | BlockNode | B4 | 0x5d2870 | — |
| block_5 | BlockNode | B5 | 0x5d2890 | — |
| block_6 | BlockNode | B6 | 0x5d2898 | — |
| stmt_0 | StmtNode | call | 0x5d283c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f5a0, 8), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d283c | 1 |
| expr_3 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | call | 0x5d2844 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x326920, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d2844 | 3 |
| expr_7 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d2848 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5d2848 | 5 |
| expr_11 | ExprNode | None (ram, 0x5d2850, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x5d284c | 6 |
| expr_13 | ExprNode | None (ram, 0x319d20, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d284c | 7 |
| expr_15 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x19, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d2850 | 8 |
| expr_17 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4) | — | — |
| stmt_18 | StmtNode | call | 0x5d2854 | 9 |
| expr_19 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d2854 | 10 |
| expr_21 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x1c, 4) | — | — |
| stmt_22 | StmtNode | call | 0x5d285c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31f5a0, 8), (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d285c | 12 |
| expr_25 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x1f, 4) | — | — |
| stmt_26 | StmtNode | call | 0x5d2864 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x326920, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d2864 | 14 |
| expr_29 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x22, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d2868 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x5d2868 | 16 |
| expr_33 | ExprNode | None (ram, 0x5d2870, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x5d286c | 17 |
| expr_35 | ExprNode | None (ram, 0x319d20, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d286c | 18 |
| expr_37 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x26, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d2870 | 19 |
| expr_39 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4) | — | — |
| stmt_40 | StmtNode | call | 0x5d2874 | 20 |
| expr_41 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d2874 | 21 |
| expr_43 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x29, 4) | — | — |
| stmt_44 | StmtNode | call | 0x5d2888 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x331610, 8), (unique, 0x1000005d, 8), (unique, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x5d2888 | 23 |
| expr_47 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d2888 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005d, 8) (const, 0x8393eb, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d2888 | 25 |
| expr_51 | ExprNode | (unique, 0x10000065, 8) (const, 0x856ffd, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x5d288c | 26 |
| expr_53 | ExprNode | None (ram, 0x5d2898, 1), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | call | 0x5d2894 | 27 |
| expr_55 | ExprNode | None (ram, 0x3264f0, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d2894 | 28 |
| expr_57 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x44, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d28a4 | 29 |
| expr_59 | ExprNode | (ram, 0xcc11c8, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | return | 0x5d28ac | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d28ac | 31 |
| expr_63 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d283c | (register, 0x4000, 8) = (ram, 0x31f5a0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x31f5a0, 8), (const, 0x1, 4) | inferred |
| 1 | 0x5d283c | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x12, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x12, 4) | inferred |
| 2 | 0x5d2844 | (register, 0x4000, 8) = (ram, 0x326920, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326920, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x5d2844 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x15, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x15, 4) | inferred |
| 4 | 0x5d2848 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5d2848 | if ((unique, 0x31600, 1)) goto (ram, 0x5d2850, 1) |  | (ram, 0x5d2850, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x5d284c | (ram, 0x319d20, 8)((register, 0x4000, 8)) |  | (ram, 0x319d20, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x5d284c | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x19, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x19, 4) | inferred |
| 8 | 0x5d2850 | (ram, 0xcc11c8, 4) = phi((ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4) | inferred |
| 9 | 0x5d2854 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x5d2854 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x1c, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x1c, 4) | inferred |
| 11 | 0x5d285c | (register, 0x4000, 8) = (ram, 0x31f5a0, 8)((const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x31f5a0, 8), (const, 0x2, 4) | inferred |
| 12 | 0x5d285c | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x1f, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x1f, 4) | inferred |
| 13 | 0x5d2864 | (register, 0x4000, 8) = (ram, 0x326920, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326920, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x5d2864 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x22, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x22, 4) | inferred |
| 15 | 0x5d2868 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5d2868 | if ((unique, 0x31600, 1)) goto (ram, 0x5d2870, 1) |  | (ram, 0x5d2870, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x5d286c | (ram, 0x319d20, 8)((register, 0x4000, 8)) |  | (ram, 0x319d20, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x5d286c | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x26, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x26, 4) | inferred |
| 19 | 0x5d2870 | (ram, 0xcc11c8, 4) = phi((ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4) | inferred |
| 20 | 0x5d2874 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x5d2874 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x29, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x29, 4) | inferred |
| 22 | 0x5d2888 | (register, 0x4000, 1) = (ram, 0x331610, 8)((unique, 0x1000005d, 8), (unique, 0x10000065, 8)) | (register, 0x4000, 1) | (ram, 0x331610, 8), (unique, 0x1000005d, 8), (unique, 0x10000065, 8) | inferred |
| 23 | 0x5d2888 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x3b, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x3b, 4) | inferred |
| 24 | 0x5d2888 | (unique, 0x1000005d, 8) = copy((const, 0x8393eb, 8)) | (unique, 0x1000005d, 8) | (const, 0x8393eb, 8) | inferred |
| 25 | 0x5d2888 | (unique, 0x10000065, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000065, 8) | (const, 0x856ffd, 8) | inferred |
| 26 | 0x5d288c | if ((register, 0x4000, 1)) goto (ram, 0x5d2898, 1) |  | (ram, 0x5d2898, 1), (register, 0x4000, 1) | inferred |
| 27 | 0x5d2894 | (ram, 0x3264f0, 8)((const, 0x0, 1)) |  | (ram, 0x3264f0, 8), (const, 0x0, 1) | inferred |
| 28 | 0x5d2894 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x44, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x44, 4) | inferred |
| 29 | 0x5d28a4 | (ram, 0xcc11c8, 4) = copy((const, 0x0, 4)) | (ram, 0xcc11c8, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x5d28ac | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x5d28ac | (ram, 0xcc11c8, 4) = copy((ram, 0xcc11c8, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5d282c\n0x5d2848"]
    BB1["Block 1\n0x5d284c\n0x5d284c"]
    BB2["Block 2\n0x5d2850\n0x5d2868"]
    BB3["Block 3\n0x5d286c\n0x5d286c"]
    BB4["Block 4\n0x5d2870\n0x5d288c"]
    BB5["Block 5\n0x5d2890\n0x5d2894"]
    BB6["Block 6\n0x5d2898\n0x5d28ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d282c | 0x5d2848 | 0 | 2 |
| 1 | 0x5d284c | 0x5d284c | 1 | 1 |
| 2 | 0x5d2850 | 0x5d2868 | 2 | 2 |
| 3 | 0x5d286c | 0x5d286c | 1 | 1 |
| 4 | 0x5d2870 | 0x5d288c | 2 | 2 |
| 5 | 0x5d2890 | 0x5d2894 | 1 | 1 |
| 6 | 0x5d2898 | 0x5d28ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5d282c\n0x5d284b"]
    BB1["Block 1\n0x5d284c\n0x5d284f"]
    BB2["Block 2\n0x5d2850\n0x5d286b"]
    BB3["Block 3\n0x5d286c\n0x5d286f"]
    BB4["Block 4\n0x5d2870\n0x5d288f"]
    BB5["Block 5\n0x5d2890\n0x5d2897"]
    BB6["Block 6\n0x5d2898\n0x5d28af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d282c | 0x5d284b | 8 |
| 1 | 0x5d284c | 0x5d284f | 1 |
| 2 | 0x5d2850 | 0x5d286b | 7 |
| 3 | 0x5d286c | 0x5d286f | 1 |
| 4 | 0x5d2870 | 0x5d288f | 8 |
| 5 | 0x5d2890 | 0x5d2897 | 2 |
| 6 | 0x5d2898 | 0x5d28af | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f5a0, 8) |
| call_arg | callee: (ram, 0x326920, 8) |
| call_arg | callee: (ram, 0x319d20, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x31f5a0, 8) |
| call_arg | callee: (ram, 0x326920, 8) |
| call_arg | callee: (ram, 0x319d20, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x331610, 8) |
| call_arg | callee: (ram, 0x3264f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    OS_FileGetArchiveName_callee["OS_FileGetArchiveName"]
    Initialise -->|"call"| OS_FileGetArchiveName_callee
    ZIP_FileCreate_callee["ZIP_FileCreate"]
    Initialise -->|"call"| ZIP_FileCreate_callee
    ZIP_AddStorage_callee["ZIP_AddStorage"]
    Initialise -->|"call"| ZIP_AddStorage_callee
    free_callee["free"]
    Initialise -->|"call"| free_callee
    OS_FileGetArchiveName_callee["OS_FileGetArchiveName"]
    Initialise -->|"call"| OS_FileGetArchiveName_callee
    ZIP_FileCreate_callee["ZIP_FileCreate"]
    Initialise -->|"call"| ZIP_FileCreate_callee
    ZIP_AddStorage_callee["ZIP_AddStorage"]
    Initialise -->|"call"| ZIP_AddStorage_callee
    free_callee["free"]
    Initialise -->|"call"| free_callee
    OS_ServiceAppCommand_callee["OS_ServiceAppCommand"]
    Initialise -->|"call"| OS_ServiceAppCommand_callee
    AddAmazonFiles_callee["AddAmazonFiles"]
    Initialise -->|"call"| AddAmazonFiles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CFileMgr` | `0x31e470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileGetArchiveName` | `—` | `0x31f5a0` | `0x5d283c` | No | Yes | OS_FileGetArchiveName |
| `ZIP_FileCreate` | `—` | `0x326920` | `0x5d2844` | No | Yes | ZIP_FileCreate |
| `ZIP_AddStorage` | `—` | `0x319d20` | `0x5d284c` | No | Yes | ZIP_AddStorage |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x5d2854` | No | Yes | free |
| `OS_FileGetArchiveName` | `—` | `0x31f5a0` | `0x5d285c` | No | Yes | OS_FileGetArchiveName |
| `ZIP_FileCreate` | `—` | `0x326920` | `0x5d2864` | No | Yes | ZIP_FileCreate |
| `ZIP_AddStorage` | `—` | `0x319d20` | `0x5d286c` | No | Yes | ZIP_AddStorage |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x5d2874` | No | Yes | free |
| `OS_ServiceAppCommand` | `—` | `0x331610` | `0x5d2888` | No | Yes | OS_ServiceAppCommand |
| `AddAmazonFiles` | `—` | `0x3264f0` | `0x5d2894` | No | Yes | AddAmazonFiles |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9402e8` | — | — | DATA | No | Yes |
| `0x31e47c` | CFileMgr::Initialise | CFileMgr | COMPUTED_CALL | Yes | Yes |
| `0x8784e8` | — | — | INDIRECTION | No | Yes |
| `0x8cf4d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CFileMgr::Initialise | CFileMgr | WRITE | Yes | Yes |

## Class Context: `CFileMgr`

```mermaid
classDiagram
    class CFileMgr {
        undefined ?
        SetDir()
        Write()
        ReadBytes()
        SetDirMyDocuments()
        Initialise()
    }
    note "No inheritance relations found"
```

