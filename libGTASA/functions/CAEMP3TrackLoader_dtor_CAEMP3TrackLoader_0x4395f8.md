# Function: `~CAEMP3TrackLoader`

> **Qualified Name:** `CAEMP3TrackLoader::~CAEMP3TrackLoader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4395f8` |
| **Signature** | `void ~CAEMP3TrackLoader(CAEMP3TrackLoader * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEMP3TrackLoader` |
| **Class** | `CAEMP3TrackLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x4395f8` .. `0x43964f` |

## Function Metadata

**Comment:**

AEMP3TrackLoader.cpp:28
DWARF DIE: 260c7a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAEMP3TrackLoader(CAEMP3TrackLoader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4395f8
 * Qualified namespace: CAEMP3TrackLoader
 * Class / struct (namespace): CAEMP3TrackLoader
 * Signature: void ~CAEMP3TrackLoader(CAEMP3TrackLoader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: CAEMP3TrackLoader * | CAEMP3TrackLoader
 * TYPE: ZIPFile * * | ZIPFile
 */

/* AEMP3TrackLoader.cpp:28
   DWARF DIE: 260c7a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAEMP3TrackLoader(CAEMP3TrackLoader * this) */

void __thiscall CAEMP3TrackLoader::~CAEMP3TrackLoader(CAEMP3TrackLoader *this)

{
  ZIPFile **__ptr;
  
  if (this->m_bInitialised != false) {
    CMemoryMgr::Free(this->m_pTrackLookupTable);
    CMemoryMgr::Free(this->m_pStreamPackTable);
    CFileMgr::CloseFile(this->headerFile);
    this->headerFile = 0;
  }
                    /* Begin: inline void ~OSArray(OSArray<ZIPFile_*> * this)
                       Begin: inline void Dealloc(OSArray<ZIPFile_*> * this) */
  __ptr = (this->zipFiles).dataPtr;
  (this->zipFiles).numEntries = 0;
  if (__ptr != (ZIPFile **)0x0) {
    free(__ptr);
    (this->zipFiles).dataPtr = (ZIPFile **)0x0;
  }
  (this->zipFiles).numAlloced = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x439608` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000026, 8)` | Load value from memory address |
| 1 | `0x439608` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43960c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x43960c` | **CBRANCH** | `` | `(ram, 0x43962c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x439610` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x439610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x439614` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x439618` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x439618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x43961c` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x439620` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x439620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x439624` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x439628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x439628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x43962c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x43962c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x43962c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x439630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x439630` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x439630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x439634` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x439634` | **CBRANCH** | `` | `(ram, 0x439640, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x439638` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x43963c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x43963c` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x43963c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x439640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x439640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x439640` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x43964c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 144 | 155 | 11 |
| __ptr | (register, 0x4000, 8) | ? | — | 38 | 45 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3TrackLoader * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4395f8 | — |
| block_1 | BlockNode | B1 | 0x439610 | — |
| block_2 | BlockNode | B2 | 0x43962c | — |
| block_3 | BlockNode | B3 | 0x439638 | — |
| block_4 | BlockNode | B4 | 0x439640 | — |
| stmt_0 | StmtNode | load | 0x439608 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000026, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x439608 | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43960c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x43960c | 3 |
| expr_7 | ExprNode | None (ram, 0x43962c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x439610 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x439610 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | call | 0x439614 | 6 |
| expr_13 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x439618 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x439618 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | call | 0x43961c | 9 |
| expr_19 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x439620 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x439620 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | call | 0x439624 | 12 |
| expr_25 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x439628 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x439628 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | load | 0x43962c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x43962c | 16 |
| expr_33 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43962c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004e, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x439630 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x439630 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x439630 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005e, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x439634 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x439634 | 22 |
| expr_45 | ExprNode | None (ram, 0x439640, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x439638 | 23 |
| expr_47 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | store | 0x43963c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43963c | 25 |
| expr_51 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43963c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006e, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x439640 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x439640 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x439640 | 29 |
| expr_59 | ExprNode | (unique, 0x10000086, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | return | 0x43964c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x439608 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000026, 8) | exact |
| 1 | 0x439608 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x43960c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x43960c | if ((unique, 0x31500, 1)) goto (ram, 0x43962c, 1) |  | (ram, 0x43962c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x439610 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x439610 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x439614 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x439618 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x439618 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x43961c | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x439620 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x439620 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x439624 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x439628 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 14 | 0x439628 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x43962c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x43962c | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 17 | 0x43962c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004e, 8), (const, 0x8, 8) | inferred |
| 18 | 0x439630 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 19 | 0x439630 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 20 | 0x439630 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005e, 8), (const, 0x4, 8) | inferred |
| 21 | 0x439634 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x439634 | if ((unique, 0x31600, 1)) goto (ram, 0x439640, 1) |  | (ram, 0x439640, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x439638 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x43963c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 25 | 0x43963c | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 26 | 0x43963c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006e, 8), (const, 0x8, 8) | inferred |
| 27 | 0x439640 | *((unique, 0x10000086, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 4) | exact |
| 28 | 0x439640 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 29 | 0x439640 | (unique, 0x10000086, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x43964c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4395f8\n0x43960c"]
    BB1["Block 1\n0x439610\n0x439628"]
    BB2["Block 2\n0x43962c\n0x439634"]
    BB3["Block 3\n0x439638\n0x43963c"]
    BB4["Block 4\n0x439640\n0x43964c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4395f8 | 0x43960c | 0 | 2 |
| 1 | 0x439610 | 0x439628 | 1 | 1 |
| 2 | 0x43962c | 0x439634 | 2 | 2 |
| 3 | 0x439638 | 0x43963c | 1 | 1 |
| 4 | 0x439640 | 0x43964c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4395f8\n0x43960f"]
    BB1["Block 1\n0x439610\n0x43962b"]
    BB2["Block 2\n0x43962c\n0x439637"]
    BB3["Block 3\n0x439638\n0x43963f"]
    BB4["Block 4\n0x439640\n0x43964f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4395f8 | 0x43960f | 6 |
| 1 | 0x439610 | 0x43962b | 7 |
| 2 | 0x43962c | 0x439637 | 3 |
| 3 | 0x439638 | 0x43963f | 2 |
| 4 | 0x439640 | 0x43964f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3TrackLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000086, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAEMP3TrackLoader["~CAEMP3TrackLoader"]
    _CAEMP3TrackLoader_caller["~CAEMP3TrackLoader"]
    _CAEMP3TrackLoader_caller --> _CAEMP3TrackLoader
    Free_callee["Free"]
    _CAEMP3TrackLoader -->|"call"| Free_callee
    Free_callee["Free"]
    _CAEMP3TrackLoader -->|"call"| Free_callee
    CloseFile_callee["CloseFile"]
    _CAEMP3TrackLoader -->|"call"| CloseFile_callee
    free_callee["free"]
    _CAEMP3TrackLoader -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAEMP3TrackLoader` | `CAEMP3TrackLoader` | `0x32f390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x439614` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x43961c` | No | Yes | Free |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x439624` | No | Yes | CloseFile |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x439638` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948a78` | — | — | DATA | No | Yes |
| `0x32f39c` | CAEMP3TrackLoader::~CAEMP3TrackLoader | CAEMP3TrackLoader | COMPUTED_CALL | Yes | Yes |
| `0x86df90` | — | — | INDIRECTION | No | Yes |
| `0x8a4ff0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEMP3TrackLoader::~CAEMP3TrackLoader | CAEMP3TrackLoader | WRITE | Yes | Yes |

## Class Context: `CAEMP3TrackLoader`

```mermaid
classDiagram
    class CAEMP3TrackLoader {
        bool m_bInitialised
        uint m_numTracks
        uint m_numPacks
        tTrackLookup * m_pTrackLookupTable
        tStreamPackFile * m_pStreamPackTable
        Initialise()
        GetDataStream()
        CAEMP3TrackLoader()
        ~CAEMP3TrackLoader()
        CAEMP3TrackLoader()
    }
    note "No inheritance relations found"
```

