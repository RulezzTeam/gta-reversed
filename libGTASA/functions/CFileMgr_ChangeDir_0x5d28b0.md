# Function: `ChangeDir`

> **Qualified Name:** `CFileMgr::ChangeDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d28b0` |
| **Signature** | `void ChangeDir(char * pDirName)` |
| **Return Type** | `void` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x5d28b0` .. `0x5d293b` |

## Function Metadata

**Comment:**

FileMgr.cpp:272
DWARF DIE: 9c6fe5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d28b0
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: void ChangeDir(char * pDirName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strcat @ 0x319af0 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * TYPE: char | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* FileMgr.cpp:272
   DWARF DIE: 9c6fe5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileMgr::ChangeDir(char *pDirName)

{
  char cVar1;
  size_t sVar2;
  
  fileDataArea = OSFDA_Storage;
  cVar1 = *pDirName;
  if (cVar1 == '\\') {
    strcpy(ms_dirName,ms_rootDirName);
    pDirName = pDirName + 1;
    cVar1 = *pDirName;
  }
  if (cVar1 != '\0') {
    strcat(ms_dirName,pDirName);
    sVar2 = strlen(pDirName);
    if (pDirName[sVar2 - 1] != '\\') {
      sVar2 = strlen(ms_dirName);
      (ms_dirName + sVar2)[0] = '\\';
      (ms_dirName + sVar2)[1] = '\0';
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d28c8` | **COPY** | `(ram, 0xcc11c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x5d28cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x5d28d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| 3 | `0x5d28d4` | **CBRANCH** | `` | `(ram, 0x5d28f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5d28e8` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000038, 8), (unique, 0x10000030, 8)` | Direct function call |
| 5 | `0x5d28e8` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d28e8` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xcc11cc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5d28e8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xcc124c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5d28ec` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5d28ec` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 10 | `0x5d28f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000002c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x5d28f0` | **CBRANCH** | `` | `(ram, 0x5d2930, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5d28f0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5d28f0` | **MULTIEQUAL** | `(unique, 0x1000002c, 1)` | `(unique, 0x4a100, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5d28f0` | **MULTIEQUAL** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5d2904` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10000040, 8), (register, 0x4098, 8)` | Direct function call |
| 16 | `0x5d2904` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d2904` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xcc124c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5d290c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4098, 8)` | Direct function call |
| 19 | `0x5d290c` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d2914` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (unique, 0x10000058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5d2914` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 22 | `0x5d2914` | **INT_SUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer subtraction |
| 23 | `0x5d2918` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x5c, 1)` | Integer inequality comparison (!=) |
| 24 | `0x5d291c` | **CBRANCH** | `` | `(ram, 0x5d2930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5d2924` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000048, 8)` | Direct function call |
| 26 | `0x5d2924` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5d2924` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xcc124c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5d292c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000050, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5d292c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x5c, 1)` | Store value to memory address |
| 30 | `0x5d292c` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5d292c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xcc124c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5d292c` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5d292c` | **PTRADD** | `(unique, 0x10000068, 8)` | `(unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5d292c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x5d2930` | **MULTIEQUAL** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5d2938` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x5d2938` | **COPY** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x49f00, 1) | ? | — | 50 | 220 | 170 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 27 | 220 | 193 |
| cVar1 | (unique, 0x1000002c, 1) | ? | — | 52 | 220 | 168 |
| pDirName | (register, 0x4000, 8) | ? | — | 27 | 208 | 181 |
| pDirName | (register, 0x4098, 8) | ? | — | 60 | 208 | 148 |
| pDirName | (register, 0x4098, 8) | ? | — | 49 | 208 | 159 |
| sVar2 | (register, 0x4000, 8) | ? | — | 63 | 261 | 198 |
| sVar2 | (register, 0x4000, 8) | ? | — | 87 | 93 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDirName | char * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x1000002c, 1) | 0x5d28f0 | INT_NOTEQUAL@0x5d28f0 |
| pDirName | (register, 0x4098, 8) | 0x5d28f0 | CALL@0x5d2904, CALL@0x5d290c, PTRADD@0x5d2914 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d28b0 | — |
| block_1 | BlockNode | B1 | 0x5d28d8 | — |
| block_2 | BlockNode | B2 | 0x5d28f0 | — |
| block_3 | BlockNode | B3 | 0x5d28f4 | — |
| block_4 | BlockNode | B4 | 0x5d2920 | — |
| block_5 | BlockNode | B5 | 0x5d2930 | — |
| stmt_0 | StmtNode | assignment | 0x5d28c8 | 0 |
| expr_1 | ExprNode | (ram, 0xcc11c8, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5d28cc | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d28d0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5c, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5d28d4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5d28f0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5d28e8 | 4 |
| expr_9 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000038, 8), (unique, 0x10000030, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d28e8 | 5 |
| expr_11 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d28e8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xcc11cc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d28e8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xcc124c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d28ec | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5d28ec | 9 |
| expr_19 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d28f0 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000002c, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5d28f0 | 11 |
| expr_23 | ExprNode | None (ram, 0x5d2930, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d28f0 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d28f0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x4a100, 1), (unique, 0x49f00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d28f0 | 14 |
| expr_29 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4) | — | — |
| stmt_30 | StmtNode | call | 0x5d2904 | 15 |
| expr_31 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x10000040, 8), (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d2904 | 16 |
| expr_33 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d2904 | 17 |
| expr_35 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xcc124c, 8) | — | — |
| stmt_36 | StmtNode | call | 0x5d290c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4098, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d290c | 19 |
| expr_39 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x3f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d2914 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (unique, 0x10000058, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | load | 0x5d2914 | 21 |
| expr_43 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d2914 | 22 |
| expr_45 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d2918 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x5c, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x5d291c | 24 |
| expr_49 | ExprNode | None (ram, 0x5d2930, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | call | 0x5d2924 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000048, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d2924 | 26 |
| expr_53 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x57, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d2924 | 27 |
| expr_55 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xcc124c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d292c | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000050, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | store | 0x5d292c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x5c, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d292c | 30 |
| expr_61 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x5e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d292c | 31 |
| expr_63 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xcc124c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d292c | 32 |
| expr_65 | ExprNode | (unique, 0x10000060, 8) (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d292c | 33 |
| expr_67 | ExprNode | (unique, 0x10000068, 8) (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | store | 0x5d292c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d2930 | 35 |
| expr_71 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4) | — | — |
| stmt_72 | StmtNode | return | 0x5d2938 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d2938 | 37 |
| expr_75 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d28c8 | (ram, 0xcc11c8, 4) = copy((const, 0x0, 4)) | (ram, 0xcc11c8, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x5d28cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x5d28d0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5c, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5c, 1) | inferred |
| 3 | 0x5d28d4 | if ((register, 0x108, 1)) goto (ram, 0x5d28f0, 1) |  | (ram, 0x5d28f0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x5d28e8 | (ram, 0x32b850, 8)((unique, 0x10000038, 8), (unique, 0x10000030, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000038, 8), (unique, 0x10000030, 8) | inferred |
| 5 | 0x5d28e8 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x30, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x30, 4) | inferred |
| 6 | 0x5d28e8 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xcc11cc, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xcc11cc, 8) | inferred |
| 7 | 0x5d28e8 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xcc124c, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xcc124c, 8) | inferred |
| 8 | 0x5d28ec | (register, 0x4098, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 9 | 0x5d28ec | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 10 | 0x5d28f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000002c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000002c, 1), (const, 0x0, 1) | inferred |
| 11 | 0x5d28f0 | if ((unique, 0x31500, 1)) goto (ram, 0x5d2930, 1) |  | (ram, 0x5d2930, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x5d28f0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 13 | 0x5d28f0 | (unique, 0x1000002c, 1) = phi((unique, 0x4a100, 1), (unique, 0x49f00, 1)) | (unique, 0x1000002c, 1) | (unique, 0x4a100, 1), (unique, 0x49f00, 1) | inferred |
| 14 | 0x5d28f0 | (ram, 0xcc11c8, 4) = phi((ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4) | inferred |
| 15 | 0x5d2904 | (ram, 0x319af0, 8)((unique, 0x10000040, 8), (register, 0x4098, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10000040, 8), (register, 0x4098, 8) | inferred |
| 16 | 0x5d2904 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x3c, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x3c, 4) | inferred |
| 17 | 0x5d2904 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xcc124c, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xcc124c, 8) | inferred |
| 18 | 0x5d290c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4098, 8) | inferred |
| 19 | 0x5d290c | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x3f, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x3f, 4) | inferred |
| 20 | 0x5d2914 | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (unique, 0x10000058, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (unique, 0x10000058, 8), (const, 0x1, 8) | inferred |
| 21 | 0x5d2914 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 22 | 0x5d2914 | (unique, 0x10000058, 8) = (register, 0x4000, 8) - (const, 0x1, 8) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 23 | 0x5d2918 | (register, 0x108, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x5c, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x5c, 1) | inferred |
| 24 | 0x5d291c | if ((register, 0x108, 1)) goto (ram, 0x5d2930, 1) |  | (ram, 0x5d2930, 1), (register, 0x108, 1) | inferred |
| 25 | 0x5d2924 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000048, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000048, 8) | inferred |
| 26 | 0x5d2924 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x57, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x57, 4) | inferred |
| 27 | 0x5d2924 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xcc124c, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xcc124c, 8) | inferred |
| 28 | 0x5d292c | (unique, 0xe300, 8) = ptradd((unique, 0x10000050, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000050, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 29 | 0x5d292c | *((unique, 0x10000060, 8)) = (const, 0x5c, 1) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x5c, 1) | exact |
| 30 | 0x5d292c | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x5e, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x5e, 4) | inferred |
| 31 | 0x5d292c | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xcc124c, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xcc124c, 8) | inferred |
| 32 | 0x5d292c | (unique, 0x10000060, 8) = ptradd((unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000060, 8) | (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 33 | 0x5d292c | (unique, 0x10000068, 8) = ptradd((unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000068, 8) | (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 34 | 0x5d292c | *((unique, 0x10000068, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1) | exact |
| 35 | 0x5d2930 | (ram, 0xcc11c8, 4) = phi((ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4) | inferred |
| 36 | 0x5d2938 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x5d2938 | (ram, 0xcc11c8, 4) = copy((ram, 0xcc11c8, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5d28b0\n0x5d28d4"]
    BB1["Block 1\n0x5d28d8\n0x5d28ec"]
    BB2["Block 2\n0x5d28f0\n0x5d28f0"]
    BB3["Block 3\n0x5d28f4\n0x5d291c"]
    BB4["Block 4\n0x5d2920\n0x5d292c"]
    BB5["Block 5\n0x5d2930\n0x5d2938"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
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
| 0 | 0x5d28b0 | 0x5d28d4 | 0 | 2 |
| 1 | 0x5d28d8 | 0x5d28ec | 1 | 1 |
| 2 | 0x5d28f0 | 0x5d28f0 | 2 | 2 |
| 3 | 0x5d28f4 | 0x5d291c | 1 | 2 |
| 4 | 0x5d2920 | 0x5d292c | 1 | 1 |
| 5 | 0x5d2930 | 0x5d2938 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5d28b0\n0x5d28d7"]
    BB1["Block 1\n0x5d28d8\n0x5d28ef"]
    BB2["Block 2\n0x5d28f0\n0x5d28f3"]
    BB3["Block 3\n0x5d28f4\n0x5d291f"]
    BB4["Block 4\n0x5d2920\n0x5d292f"]
    BB5["Block 5\n0x5d2930\n0x5d293b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d28b0 | 0x5d28d7 | 10 |
| 1 | 0x5d28d8 | 0x5d28ef | 6 |
| 2 | 0x5d28f0 | 0x5d28f3 | 1 |
| 3 | 0x5d28f4 | 0x5d291f | 11 |
| 4 | 0x5d2920 | 0x5d292f | 4 |
| 5 | 0x5d2930 | 0x5d293b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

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
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ChangeDir["ChangeDir"]
    ChangeDir_caller["ChangeDir"]
    ChangeDir_caller --> ChangeDir
    strcpy_callee["strcpy"]
    ChangeDir -->|"call"| strcpy_callee
    strcat_callee["strcat"]
    ChangeDir -->|"call"| strcat_callee
    strlen_callee["strlen"]
    ChangeDir -->|"call"| strlen_callee
    strlen_callee["strlen"]
    ChangeDir -->|"call"| strlen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChangeDir` | `CFileMgr` | `0x3259f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x5d28e8` | No | Yes | strcpy |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5d2904` | No | Yes | strcat |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5d290c` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5d2924` | No | Yes | strlen |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943da8` | — | — | DATA | No | Yes |
| `0x3259fc` | CFileMgr::ChangeDir | CFileMgr | COMPUTED_CALL | Yes | Yes |
| `0x8784f0` | — | — | INDIRECTION | No | Yes |
| `0x8cf4f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CFileMgr::ChangeDir | CFileMgr | WRITE | Yes | Yes |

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

