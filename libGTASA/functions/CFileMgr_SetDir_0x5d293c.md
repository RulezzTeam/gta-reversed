# Function: `SetDir`

> **Qualified Name:** `CFileMgr::SetDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d293c` |
| **Signature** | `void SetDir(char * pDirName)` |
| **Return Type** | `void` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x5d293c` .. `0x5d29bb` |

## Function Metadata

**Comment:**

FileMgr.cpp:300
DWARF DIE: 9c700c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d293c
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: void SetDir(char * pDirName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strcat @ 0x319af0 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* FileMgr.cpp:300
   DWARF DIE: 9c700c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileMgr::SetDir(char *pDirName)

{
  size_t sVar1;
  
  fileDataArea = OSFDA_Storage;
  strcpy(ms_dirName,ms_rootDirName);
  if (*pDirName != '\0') {
    strcat(ms_dirName,pDirName);
    sVar1 = strlen(pDirName);
    if (pDirName[sVar1 - 1] != '\\') {
      sVar1 = strlen(ms_dirName);
      (ms_dirName + sVar1)[0] = '\\';
      (ms_dirName + sVar1)[1] = '\0';
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d295c` | **COPY** | `(ram, 0xcc11c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x5d2968` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000032, 8), (unique, 0x1000002a, 8)` | Direct function call |
| 2 | `0x5d2968` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5d2968` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xcc11cc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5d2968` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xcc124c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5d296c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 6 | `0x5d2970` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x5d2970` | **CBRANCH** | `` | `(ram, 0x5d29b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5d2984` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000003a, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x5d2984` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5d2984` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xcc124c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5d298c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x5d298c` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5d2994` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (unique, 0x10000052, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5d2994` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 15 | `0x5d2994` | **INT_SUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer subtraction |
| 16 | `0x5d2998` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x5c, 1)` | Integer inequality comparison (!=) |
| 17 | `0x5d299c` | **CBRANCH** | `` | `(ram, 0x5d29b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5d29a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000042, 8)` | Direct function call |
| 19 | `0x5d29a4` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d29a4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xcc124c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5d29ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004a, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5d29ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x5c, 1)` | Store value to memory address |
| 23 | `0x5d29ac` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d29ac` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xcc124c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5d29ac` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5d29ac` | **PTRADD** | `(unique, 0x10000062, 8)` | `(unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5d29ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x5d29b0` | **MULTIEQUAL** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5d29b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x5d29b8` | **COPY** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDirName | (register, 0x4000, 8) | ? | — | 35 | 56 | 21 |
| sVar1 | (register, 0x4000, 8) | ? | — | 48 | 216 | 168 |
| sVar1 | (register, 0x4000, 8) | ? | — | 72 | 78 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDirName | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d293c | — |
| block_1 | BlockNode | B1 | 0x5d2974 | — |
| block_2 | BlockNode | B2 | 0x5d29a0 | — |
| block_3 | BlockNode | B3 | 0x5d29b0 | — |
| stmt_0 | StmtNode | assignment | 0x5d295c | 0 |
| expr_1 | ExprNode | (ram, 0xcc11c8, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x5d2968 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000032, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d2968 | 2 |
| expr_5 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x21, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d2968 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xcc11cc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d2968 | 4 |
| expr_9 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xcc124c, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5d296c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d2970 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5d2970 | 7 |
| expr_15 | ExprNode | None (ram, 0x5d29b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x5d2984 | 8 |
| expr_17 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x1000003a, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d2984 | 9 |
| expr_19 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d2984 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xcc124c, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5d298c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d298c | 12 |
| expr_25 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d2994 | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (unique, 0x10000052, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | load | 0x5d2994 | 14 |
| expr_29 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d2994 | 15 |
| expr_31 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d2998 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x5c, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x5d299c | 17 |
| expr_35 | ExprNode | None (ram, 0x5d29b0, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x5d29a4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000042, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d29a4 | 19 |
| expr_39 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d29a4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xcc124c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d29ac | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004a, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | store | 0x5d29ac | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x5c, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d29ac | 23 |
| expr_47 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x4f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d29ac | 24 |
| expr_49 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xcc124c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d29ac | 25 |
| expr_51 | ExprNode | (unique, 0x1000005a, 8) (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d29ac | 26 |
| expr_53 | ExprNode | (unique, 0x10000062, 8) (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | store | 0x5d29ac | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d29b0 | 28 |
| expr_57 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4) | — | — |
| stmt_58 | StmtNode | return | 0x5d29b8 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d29b8 | 30 |
| expr_61 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d295c | (ram, 0xcc11c8, 4) = copy((const, 0x0, 4)) | (ram, 0xcc11c8, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x5d2968 | (ram, 0x32b850, 8)((unique, 0x10000032, 8), (unique, 0x1000002a, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000032, 8), (unique, 0x1000002a, 8) | inferred |
| 2 | 0x5d2968 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x21, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x21, 4) | inferred |
| 3 | 0x5d2968 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc11cc, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xcc11cc, 8) | inferred |
| 4 | 0x5d2968 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xcc124c, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xcc124c, 8) | inferred |
| 5 | 0x5d296c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 6 | 0x5d2970 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5d2970 | if ((unique, 0x31500, 1)) goto (ram, 0x5d29b0, 1) |  | (ram, 0x5d29b0, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5d2984 | (ram, 0x319af0, 8)((unique, 0x1000003a, 8), (register, 0x4000, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000003a, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x5d2984 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x2d, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x2d, 4) | inferred |
| 10 | 0x5d2984 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc124c, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xcc124c, 8) | inferred |
| 11 | 0x5d298c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x5d298c | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x30, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x30, 4) | inferred |
| 13 | 0x5d2994 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000052, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (unique, 0x10000052, 8), (const, 0x1, 8) | inferred |
| 14 | 0x5d2994 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 15 | 0x5d2994 | (unique, 0x10000052, 8) = (register, 0x4000, 8) - (const, 0x1, 8) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 16 | 0x5d2998 | (register, 0x108, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x5c, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x5c, 1) | inferred |
| 17 | 0x5d299c | if ((register, 0x108, 1)) goto (ram, 0x5d29b0, 1) |  | (ram, 0x5d29b0, 1), (register, 0x108, 1) | inferred |
| 18 | 0x5d29a4 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000042, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000042, 8) | inferred |
| 19 | 0x5d29a4 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x48, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x48, 4) | inferred |
| 20 | 0x5d29a4 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xcc124c, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xcc124c, 8) | inferred |
| 21 | 0x5d29ac | (unique, 0xe300, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004a, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 22 | 0x5d29ac | *((unique, 0x1000005a, 8)) = (const, 0x5c, 1) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x5c, 1) | exact |
| 23 | 0x5d29ac | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x4f, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x4f, 4) | inferred |
| 24 | 0x5d29ac | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc124c, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xcc124c, 8) | inferred |
| 25 | 0x5d29ac | (unique, 0x1000005a, 8) = ptradd((unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000005a, 8) | (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 26 | 0x5d29ac | (unique, 0x10000062, 8) = ptradd((unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000062, 8) | (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 27 | 0x5d29ac | *((unique, 0x10000062, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 1) | exact |
| 28 | 0x5d29b0 | (ram, 0xcc11c8, 4) = phi((ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4) | inferred |
| 29 | 0x5d29b8 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x5d29b8 | (ram, 0xcc11c8, 4) = copy((ram, 0xcc11c8, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d293c\n0x5d2970"]
    BB1["Block 1\n0x5d2974\n0x5d299c"]
    BB2["Block 2\n0x5d29a0\n0x5d29ac"]
    BB3["Block 3\n0x5d29b0\n0x5d29b8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d293c | 0x5d2970 | 0 | 2 |
| 1 | 0x5d2974 | 0x5d299c | 1 | 2 |
| 2 | 0x5d29a0 | 0x5d29ac | 1 | 1 |
| 3 | 0x5d29b0 | 0x5d29b8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d293c\n0x5d2973"]
    BB1["Block 1\n0x5d2974\n0x5d299f"]
    BB2["Block 2\n0x5d29a0\n0x5d29af"]
    BB3["Block 3\n0x5d29b0\n0x5d29bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d293c | 0x5d2973 | 14 |
| 1 | 0x5d2974 | 0x5d299f | 11 |
| 2 | 0x5d29a0 | 0x5d29af | 4 |
| 3 | 0x5d29b0 | 0x5d29bb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDirName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDir["SetDir"]
    SetDir_caller["SetDir"]
    SetDir_caller --> SetDir
    strcpy_callee["strcpy"]
    SetDir -->|"call"| strcpy_callee
    strcat_callee["strcat"]
    SetDir -->|"call"| strcat_callee
    strlen_callee["strlen"]
    SetDir -->|"call"| strlen_callee
    strlen_callee["strlen"]
    SetDir -->|"call"| strlen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDir` | `CFileMgr` | `0x319540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x5d2968` | No | Yes | strcpy |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5d2984` | No | Yes | strcat |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5d298c` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5d29a4` | No | Yes | strlen |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93db50` | — | — | DATA | No | Yes |
| `0x31954c` | CFileMgr::SetDir | CFileMgr | COMPUTED_CALL | Yes | Yes |
| `0x8784f8` | — | — | INDIRECTION | No | Yes |
| `0x8cf510` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CFileMgr::SetDir | CFileMgr | WRITE | Yes | Yes |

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

