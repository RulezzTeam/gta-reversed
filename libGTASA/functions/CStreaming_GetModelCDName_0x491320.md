# Function: `GetModelCDName`

> **Qualified Name:** `CStreaming::GetModelCDName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x491320` |
| **Signature** | `char * GetModelCDName(int32 index)` |
| **Return Type** | `char *` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x491320` .. `0x4913df` |

## Function Metadata

**Comment:**

streaming.cpp:437
DWARF DIE: 475582
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x491320
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: char * GetModelCDName(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: strchr @ 0x31c350 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char * | char
 */

/* streaming.cpp:437
   DWARF DIE: 475582
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * CStreaming::GetModelCDName(int32 index)

{
  size_t sVar1;
  char *pcVar2;
  
                    /* Unresolved local var: uint32 posn@[???]
                       Unresolved local var: uint32 size@[???]
                       Begin: inline bool GetCdPosnAndSize(CStreamingInfo * this, uint32 * posn,
                       uint32 * size) */
  if (ms_aInfoForModel[index].m_cdSize != 0) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int cd@[???] */
    strcpy(GetModelCDName::name,
           gCdImageNames
           [ms_files[ms_aInfoForModel[index].m_image].m_lsn + ms_aInfoForModel[index].m_cdPosn >>
            0x18]);
    sVar1 = strlen(GetModelCDName::name);
    *(undefined1 *)((long)&ms_rwObjectInstances.m_pStore + sVar1 + 5) = 0;
    (**(code **)((long)RwEngineInstance + 0x230))(GetModelCDName::name);
                    /* Begin: inline char * strchr(char * s, int c)
                       Begin: inline char * __bionic_strchr(char * s, int c) */
    pcVar2 = strchr(GetModelCDName::name,0x5c);
    return pcVar2 + 1;
  }
  return "txd";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49132c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x491330` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x491330` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x491330` | **PTRADD** | `(unique, 0x100000cd, 8)` | `(unique, 0x1000004d, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x491330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x491334` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x491334` | **CBRANCH** | `` | `(ram, 0x4913d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x491344` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x491344` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x491354` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x491354` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x491354` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x491354` | **PTRADD** | `(unique, 0x100000dd, 8)` | `(unique, 0x1000002d, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x491354` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dd, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x491360` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x491360` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x491360` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(unique, 0x1000003d, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x491360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49136c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x49136c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49136c` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x49136c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fd, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x491378` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 23 | `0x491384` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x491384` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x491388` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x9ea208, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x491388` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x49138c` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x1000007d, 8), (unique, 0x10000125, 8)` | Direct function call |
| 28 | `0x49138c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x49138c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0xa72de1, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x49138c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x491394` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000085, 8)` | Direct function call |
| 32 | `0x491394` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x491394` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0xa72de1, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4913a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x4913a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4913a4` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0xa72d78, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4913a4` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Integer addition |
| 38 | `0x4913a4` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000006d, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4913a4` | **INT_ADD** | `(unique, 0x10000135, 8)` | `(unique, 0x1000012d, 8), (unique, 0x1000010d, 8)` | Integer addition |
| 40 | `0x4913a4` | **CAST** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 41 | `0x4913a4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 42 | `0x4913b0` | **INT_ADD** | `(unique, 0x10000145, 8)` | `(unique, 0x1000013d, 8), (const, 0x230, 8)` | Integer addition |
| 43 | `0x4913b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x4913b0` | **CAST** | `(unique, 0x1000013d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 45 | `0x4913b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 46 | `0x4913b4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000008d, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x4913b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4913b4` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xa72de1, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4913c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c350, 8), (unique, 0x10000095, 8), (const, 0x5c, 4)` | Direct function call |
| 50 | `0x4913c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4913c0` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0xa72de1, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4913c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4913c8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 54 | `0x4913d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 55 | `0x4913d0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 56 | `0x4913d8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 57 | `0x4913dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 58 | `0x4913dc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 4 | 258 | 254 |
| sVar1 | (register, 0x4000, 8) | ? | — | 83 | 254 | 171 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 109 | 119 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar1 | typedef size_t ulong | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x491320 | — |
| block_1 | BlockNode | B1 | 0x4913d4 | — |
| block_2 | BlockNode | B2 | 0x491338 | — |
| stmt_0 | StmtNode | assignment | 0x49132c | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x491330 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x491330 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x491330 | 3 |
| expr_7 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x1000004d, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_8 | StmtNode | assignment | 0x491330 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cd, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x491334 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x491334 | 6 |
| expr_13 | ExprNode | None (ram, 0x4913d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x491344 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x491344 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x491354 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x491354 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x491354 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x491354 | 12 |
| expr_25 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x1000002d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_26 | StmtNode | assignment | 0x491354 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dd, 8), (const, 0x7, 8) | — | — |
| stmt_28 | StmtNode | load | 0x491360 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x491360 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x491360 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x1000003d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x491360 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ed, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x49136c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49136c | 19 |
| expr_39 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49136c | 20 |
| expr_41 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x1000005d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x49136c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fd, 8), (const, 0x2c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x491378 | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x491384 | 23 |
| expr_47 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x18, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x491384 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x491388 | 25 |
| expr_51 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x9ea208, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x491388 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000025, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_54 | StmtNode | call | 0x49138c | 27 |
| expr_55 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x1000007d, 8), (unique, 0x10000125, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49138c | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x50, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x49138c | 29 |
| expr_59 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0xa72de1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49138c | 30 |
| expr_61 | ExprNode | (unique, 0x10000125, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | call | 0x491394 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000085, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x491394 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x53, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x491394 | 33 |
| expr_67 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0xa72de1, 8) | — | — |
| stmt_68 | StmtNode | store | 0x4913a4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4913a4 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x61, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4913a4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0xa72d78, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4913a4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4913a4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000006d, 8), (const, 0x60, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4913a4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000012d, 8), (unique, 0x1000010d, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4913a4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000115, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4913a4 | 41 |
| expr_83 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000135, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4913b0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000013d, 8), (const, 0x230, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4913b0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4913b0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000013d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4913b0 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000145, 8) | — | — |
| stmt_92 | StmtNode | call | 0x4913b4 | 46 |
| expr_93 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000008d, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4913b4 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x69, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4913b4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0xa72de1, 8) | — | — |
| stmt_98 | StmtNode | call | 0x4913c0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x31c350, 8), (unique, 0x10000095, 8), (const, 0x... | — | — |
| stmt_100 | StmtNode | assignment | 0x4913c0 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4913c0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0xa72de1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4913c8 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4913c8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | return | 0x4913d0 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4913d0 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4913d8 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x85451f, 8) | — | — |
| stmt_114 | StmtNode | return | 0x4913dc | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4913dc | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49132c | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x491330 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x491330 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 3 | 0x491330 | (unique, 0x100000cd, 8) = ptradd((unique, 0x1000004d, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x100000cd, 8) | (unique, 0x1000004d, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 4 | 0x491330 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cd, 8), (const, 0xc, 8) | inferred |
| 5 | 0x491334 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x491334 | if ((unique, 0x31500, 1)) goto (ram, 0x4913d4, 1) |  | (ram, 0x4913d4, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x491344 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x491344 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x491354 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x491354 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x491354 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 12 | 0x491354 | (unique, 0x100000dd, 8) = ptradd((unique, 0x1000002d, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100000dd, 8) | (unique, 0x1000002d, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 13 | 0x491354 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dd, 8), (const, 0x7, 8) | inferred |
| 14 | 0x491360 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x491360 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 16 | 0x491360 | (unique, 0x100000ed, 8) = ptradd((unique, 0x1000003d, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100000ed, 8) | (unique, 0x1000003d, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 17 | 0x491360 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ed, 8), (const, 0x8, 8) | inferred |
| 18 | 0x49136c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x49136c | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 20 | 0x49136c | (unique, 0x100000fd, 8) = ptradd((unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x100000fd, 8) | (unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 21 | 0x49136c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fd, 8), (const, 0x2c, 8) | inferred |
| 22 | 0x491378 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 23 | 0x491384 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x18, 4) | inferred |
| 24 | 0x491384 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 25 | 0x491388 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x9ea208, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x9ea208, 8) | inferred |
| 26 | 0x491388 | (unique, 0x24100, 8) = ptradd((unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 27 | 0x49138c | (ram, 0x32b850, 8)((unique, 0x1000007d, 8), (unique, 0x10000125, 8)) |  | (ram, 0x32b850, 8), (unique, 0x1000007d, 8), (unique, 0x10000125, 8) | inferred |
| 28 | 0x49138c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x50, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x50, 4) | inferred |
| 29 | 0x49138c | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0xa72de1, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0xa72de1, 8) | inferred |
| 30 | 0x49138c | (unique, 0x10000125, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000125, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 31 | 0x491394 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000085, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000085, 8) | inferred |
| 32 | 0x491394 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x53, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x53, 4) | inferred |
| 33 | 0x491394 | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0xa72de1, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0xa72de1, 8) | inferred |
| 34 | 0x4913a4 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 35 | 0x4913a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x61, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x61, 4) | inferred |
| 36 | 0x4913a4 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0xa72d78, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0xa72d78, 8) | inferred |
| 37 | 0x4913a4 | (unique, 0x1000010d, 8) = (register, 0x4000, 8) + (const, 0x5, 8) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x5, 8) | exact |
| 38 | 0x4913a4 | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x60, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000006d, 8), (const, 0x60, 8) | inferred |
| 39 | 0x4913a4 | (unique, 0x10000135, 8) = (unique, 0x1000012d, 8) + (unique, 0x1000010d, 8) | (unique, 0x10000135, 8) | (unique, 0x1000012d, 8), (unique, 0x1000010d, 8) | exact |
| 40 | 0x4913a4 | (unique, 0x1000012d, 8) = cast((unique, 0x10000115, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000115, 8) | inferred |
| 41 | 0x4913a4 | (unique, 0xcb00, 8) = cast((unique, 0x10000135, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000135, 8) | inferred |
| 42 | 0x4913b0 | (unique, 0x10000145, 8) = (unique, 0x1000013d, 8) + (const, 0x230, 8) | (unique, 0x10000145, 8) | (unique, 0x1000013d, 8), (const, 0x230, 8) | exact |
| 43 | 0x4913b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x4913b0 | (unique, 0x1000013d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000013d, 8) | (ram, 0x99a358, 8) | inferred |
| 45 | 0x4913b0 | (unique, 0xc200, 8) = cast((unique, 0x10000145, 8)) | (unique, 0xc200, 8) | (unique, 0x10000145, 8) | inferred |
| 46 | 0x4913b4 | (register, 0x4040, 8)((unique, 0x1000008d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000008d, 8) | inferred |
| 47 | 0x4913b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x69, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x69, 4) | inferred |
| 48 | 0x4913b4 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0xa72de1, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0xa72de1, 8) | inferred |
| 49 | 0x4913c0 | (register, 0x4000, 8) = (ram, 0x31c350, 8)((unique, 0x10000095, 8), (const, 0x5c, 4)) | (register, 0x4000, 8) | (ram, 0x31c350, 8), (unique, 0x10000095, 8), (const, 0x5c, 4) | inferred |
| 50 | 0x4913c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6d, 4) | inferred |
| 51 | 0x4913c0 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0xa72de1, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0xa72de1, 8) | inferred |
| 52 | 0x4913c8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 53 | 0x4913c8 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x4913d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x4913d0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 56 | 0x4913d8 | (register, 0x4000, 8) = copy((const, 0x85451f, 8)) | (register, 0x4000, 8) | (const, 0x85451f, 8) | inferred |
| 57 | 0x4913dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x4913dc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x491320\n0x491334"]
    BB1["Block 1\n0x4913d4\n0x4913dc"]
    BB2["Block 2\n0x491338\n0x4913d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x491320 | 0x491334 | 0 | 2 |
| 1 | 0x4913d4 | 0x4913dc | 1 | 0 |
| 2 | 0x491338 | 0x4913d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x491320\n0x491337"]
    BB1["Block 1\n0x491338\n0x4913d3"]
    BB2["Block 2\n0x4913d4\n0x4913df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x491320 | 0x491337 | 6 |
| 1 | 0x491338 | 0x4913d3 | 39 |
| 2 | 0x4913d4 | 0x4913df | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetModelCDName["GetModelCDName"]
    GetModelCDName_caller["GetModelCDName"]
    GetModelCDName_caller --> GetModelCDName
    strcpy_callee["strcpy"]
    GetModelCDName -->|"call"| strcpy_callee
    strlen_callee["strlen"]
    GetModelCDName -->|"call"| strlen_callee
    None_callee[""]
    GetModelCDName --->|"indirect"| None_callee
    strchr_callee["strchr"]
    GetModelCDName -->|"call"| strchr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetModelCDName` | `CStreaming` | `0x327620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x49138c` | No | Yes | strcpy |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x491394` | No | Yes | strlen |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4913b4` | Yes | No |  |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x4913c0` | No | Yes | strchr |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944bc0` | — | — | DATA | No | Yes |
| `0x32762c` | CStreaming::GetModelCDName | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870980` | — | — | INDIRECTION | No | Yes |
| `0x8afc48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CStreaming::GetModelCDName | CStreaming | DATA | Yes | Yes |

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

