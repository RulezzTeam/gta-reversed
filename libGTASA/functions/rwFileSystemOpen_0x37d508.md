# Function: `_rwFileSystemOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d508` |
| **Signature** | `RwBool _rwFileSystemOpen(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x37d508` .. `0x37d59b` |

## Function Metadata

**Comment:**

bafsys.cpp:343
DWARF DIE: 1268f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d508
 * Signature: RwBool _rwFileSystemOpen(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: undefined8 * | undefined8
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bafsys.cpp:343
   DWARF DIE: 1268f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwFileSystemOpen(void)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  pvVar2 = RwEngineInstance;
  puVar1 = (undefined8 *)((long)RwEngineInstance + 400);
  *(code **)((long)RwEngineInstance + 0x198) = _rwES2fwrite;
  *puVar1 = _rwES2fread;
  *(code **)((long)pvVar2 + 0x178) = rwfexist;
  *(code **)((long)pvVar2 + 0x180) = rwES2fopen;
  *(code **)((long)pvVar2 + 0x188) = _rwES2fclose;
  *(code **)((long)pvVar2 + 0x1a0) = _rwES2fgets;
  *(code **)((long)pvVar2 + 0x1a8) = _rwES2fputs;
  *(code **)((long)pvVar2 + 0x1c8) = _rwES2ftell;
  *(code **)((long)pvVar2 + 0x1c0) = _rwES2fflush;
  *(code **)((long)pvVar2 + 0x1b0) = _rwES2feof;
  *(code **)((long)pvVar2 + 0x1b8) = _rwES2fseek;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d508` | **COPY** | `(unique, 0x10000068, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1 | `0x37d550` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x190, 8)` | Integer addition |
| 2 | `0x37d550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (unique, 0x10000020, 8)` | Store value to memory address |
| 3 | `0x37d550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000018, 8)` | Store value to memory address |
| 4 | `0x37d550` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x198, 8)` | Integer addition |
| 5 | `0x37d550` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x37d550` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x37d550` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0x37d364, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x37d550` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x37d3a8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x37d550` | **CAST** | `(unique, 0x10000070, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 10 | `0x37d550` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 11 | `0x37d550` | **CAST** | `(unique, 0x10000080, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 12 | `0x37d550` | **CAST** | `(unique, 0x10000000, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 13 | `0x37d56c` | **INT_ADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x178, 8)` | Integer addition |
| 14 | `0x37d56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000058, 8)` | Store value to memory address |
| 15 | `0x37d56c` | **INT_ADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x180, 8)` | Integer addition |
| 16 | `0x37d56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000060, 8)` | Store value to memory address |
| 17 | `0x37d56c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x37d56c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x37d56c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0x37d59c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x37d56c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0x37d5ec, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x37d56c` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 22 | `0x37d56c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 23 | `0x37d56c` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 24 | `0x37d56c` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 25 | `0x37d578` | **INT_ADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x188, 8)` | Integer addition |
| 26 | `0x37d578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000010, 8)` | Store value to memory address |
| 27 | `0x37d578` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x37d578` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0x37d348, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x37d578` | **CAST** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 30 | `0x37d578` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 31 | `0x37d584` | **INT_ADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x1a0, 8)` | Integer addition |
| 32 | `0x37d584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000028, 8)` | Store value to memory address |
| 33 | `0x37d584` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x1a8, 8)` | Integer addition |
| 34 | `0x37d584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000030, 8)` | Store value to memory address |
| 35 | `0x37d584` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x37d584` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x37d584` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x37d3e0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x37d584` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x37d484, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x37d584` | **CAST** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 40 | `0x37d584` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 41 | `0x37d584` | **CAST** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 42 | `0x37d584` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 43 | `0x37d590` | **INT_ADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x1c0, 8)` | Integer addition |
| 44 | `0x37d590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x10000048, 8)` | Store value to memory address |
| 45 | `0x37d590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000050, 8)` | Store value to memory address |
| 46 | `0x37d590` | **INT_ADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x1c8, 8)` | Integer addition |
| 47 | `0x37d590` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x37d590` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x37d590` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x37d4fc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x37d590` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0x37d500, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x37d590` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 52 | `0x37d590` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 53 | `0x37d590` | **CAST** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 54 | `0x37d590` | **CAST** | `(unique, 0x10000008, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 55 | `0x37d594` | **INT_ADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x1b0, 8)` | Integer addition |
| 56 | `0x37d594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000038, 8)` | Store value to memory address |
| 57 | `0x37d594` | **INT_ADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x1b8, 8)` | Integer addition |
| 58 | `0x37d594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000040, 8)` | Store value to memory address |
| 59 | `0x37d594` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x37d594` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x37d594` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x37d48c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x37d594` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x37d4a0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x37d594` | **CAST** | `(unique, 0x10000100, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 64 | `0x37d594` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 65 | `0x37d594` | **CAST** | `(unique, 0x10000110, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 66 | `0x37d594` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 67 | `0x37d598` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 68 | `0x37d598` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 69 | `0x37d598` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar2 | (unique, 0x10000068, 8) | ? | — | 119 | 140 | 21 |
| puVar1 | (unique, 0xc400, 8) | ? | — | 90 | 121 | 31 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d508 | — |
| stmt_0 | StmtNode | assignment | 0x37d508 | 0 |
| expr_1 | ExprNode | (unique, 0x10000068, 8) (ram, 0x99a358, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37d550 | 1 |
| expr_3 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x190, 8) | — | — |
| stmt_4 | StmtNode | store | 0x37d550 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (unique, 0x10000020, 8) | — | — |
| stmt_6 | StmtNode | store | 0x37d550 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000018, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37d550 | 4 |
| expr_9 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x198, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37d550 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37d550 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37d550 | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0x37d364, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37d550 | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x37d3a8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37d550 | 9 |
| expr_19 | ExprNode | (unique, 0x10000070, 8) (ram, 0x99a358, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37d550 | 10 |
| expr_21 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000078, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37d550 | 11 |
| expr_23 | ExprNode | (unique, 0x10000080, 8) (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37d550 | 12 |
| expr_25 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000088, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37d56c | 13 |
| expr_27 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x178, 8) | — | — |
| stmt_28 | StmtNode | store | 0x37d56c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000058, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37d56c | 15 |
| expr_31 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x180, 8) | — | — |
| stmt_32 | StmtNode | store | 0x37d56c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000060, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37d56c | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37d56c | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37d56c | 19 |
| expr_39 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0x37d59c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37d56c | 20 |
| expr_41 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0x37d5ec, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37d56c | 21 |
| expr_43 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000068, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37d56c | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000098, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37d56c | 23 |
| expr_47 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000068, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37d56c | 24 |
| expr_49 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37d578 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x188, 8) | — | — |
| stmt_52 | StmtNode | store | 0x37d578 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000010, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37d578 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37d578 | 28 |
| expr_57 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0x37d348, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37d578 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000068, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37d578 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37d584 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x1a0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x37d584 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000028, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37d584 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x1a8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x37d584 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000030, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37d584 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x49, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37d584 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37d584 | 37 |
| expr_75 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x37d3e0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x37d584 | 38 |
| expr_77 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x37d484, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37d584 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000068, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37d584 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37d584 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000068, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x37d584 | 42 |
| expr_85 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x37d590 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x1c0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x37d590 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x10000048, 8) | — | — |
| stmt_90 | StmtNode | store | 0x37d590 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000050, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37d590 | 46 |
| expr_93 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x1c8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x37d590 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x37d590 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x37d590 | 49 |
| expr_99 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x37d4fc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37d590 | 50 |
| expr_101 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0x37d500, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x37d590 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000068, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x37d590 | 52 |
| expr_105 | ExprNode | (unique, 0xc400, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x37d590 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000068, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37d590 | 54 |
| expr_109 | ExprNode | (unique, 0x10000008, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x37d594 | 55 |
| expr_111 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x1b0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x37d594 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000038, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37d594 | 57 |
| expr_115 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x1b8, 8) | — | — |
| stmt_116 | StmtNode | store | 0x37d594 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000040, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37d594 | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x54, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x37d594 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x56, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37d594 | 61 |
| expr_123 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x37d48c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x37d594 | 62 |
| expr_125 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x37d4a0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37d594 | 63 |
| expr_127 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000068, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37d594 | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000108, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x37d594 | 65 |
| expr_131 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000068, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37d594 | 66 |
| expr_133 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000118, 8) | — | — |
| stmt_134 | StmtNode | return | 0x37d598 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x37d598 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x37d598 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d508 | (unique, 0x10000068, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x10000068, 8) | (ram, 0x99a358, 8) | inferred |
| 1 | 0x37d550 | (unique, 0x10000078, 8) = (unique, 0x10000070, 8) + (const, 0x190, 8) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x190, 8) | exact |
| 2 | 0x37d550 | *((unique, 0x10000000, 8)) = (unique, 0x10000020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (unique, 0x10000020, 8) | exact |
| 3 | 0x37d550 | *((unique, 0xc400, 8)) = (unique, 0x10000018, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000018, 8) | exact |
| 4 | 0x37d550 | (unique, 0x10000088, 8) = (unique, 0x10000080, 8) + (const, 0x198, 8) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x198, 8) | exact |
| 5 | 0x37d550 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 6 | 0x37d550 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a, 4) | inferred |
| 7 | 0x37d550 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0x37d364, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0x37d364, 8) | inferred |
| 8 | 0x37d550 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x37d3a8, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x37d3a8, 8) | inferred |
| 9 | 0x37d550 | (unique, 0x10000070, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000070, 8) | (ram, 0x99a358, 8) | inferred |
| 10 | 0x37d550 | (unique, 0xc400, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xc400, 8) | (unique, 0x10000078, 8) | inferred |
| 11 | 0x37d550 | (unique, 0x10000080, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000080, 8) | (ram, 0x99a358, 8) | inferred |
| 12 | 0x37d550 | (unique, 0x10000000, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000088, 8) | inferred |
| 13 | 0x37d56c | (unique, 0x10000098, 8) = (unique, 0x10000090, 8) + (const, 0x178, 8) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x178, 8) | exact |
| 14 | 0x37d56c | *((unique, 0xef00, 8)) = (unique, 0x10000058, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000058, 8) | exact |
| 15 | 0x37d56c | (unique, 0x100000a8, 8) = (unique, 0x100000a0, 8) + (const, 0x180, 8) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x180, 8) | exact |
| 16 | 0x37d56c | *((unique, 0x74100, 8)) = (unique, 0x10000060, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000060, 8) | exact |
| 17 | 0x37d56c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 18 | 0x37d56c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 19 | 0x37d56c | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0x37d59c, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0x37d59c, 8) | inferred |
| 20 | 0x37d56c | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0x37d5ec, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0x37d5ec, 8) | inferred |
| 21 | 0x37d56c | (unique, 0x10000090, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000068, 8) | inferred |
| 22 | 0x37d56c | (unique, 0xef00, 8) = cast((unique, 0x10000098, 8)) | (unique, 0xef00, 8) | (unique, 0x10000098, 8) | inferred |
| 23 | 0x37d56c | (unique, 0x100000a0, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000068, 8) | inferred |
| 24 | 0x37d56c | (unique, 0x74100, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000a8, 8) | inferred |
| 25 | 0x37d578 | (unique, 0x100000b8, 8) = (unique, 0x100000b0, 8) + (const, 0x188, 8) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x188, 8) | exact |
| 26 | 0x37d578 | *((unique, 0xc200, 8)) = (unique, 0x10000010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000010, 8) | exact |
| 27 | 0x37d578 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 28 | 0x37d578 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0x37d348, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0x37d348, 8) | inferred |
| 29 | 0x37d578 | (unique, 0x100000b0, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000068, 8) | inferred |
| 30 | 0x37d578 | (unique, 0xc200, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b8, 8) | inferred |
| 31 | 0x37d584 | (unique, 0x100000c8, 8) = (unique, 0x100000c0, 8) + (const, 0x1a0, 8) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x1a0, 8) | exact |
| 32 | 0x37d584 | *((unique, 0xef00, 8)) = (unique, 0x10000028, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000028, 8) | exact |
| 33 | 0x37d584 | (unique, 0x100000d8, 8) = (unique, 0x100000d0, 8) + (const, 0x1a8, 8) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x1a8, 8) | exact |
| 34 | 0x37d584 | *((unique, 0x74100, 8)) = (unique, 0x10000030, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000030, 8) | exact |
| 35 | 0x37d584 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x49, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x49, 4) | inferred |
| 36 | 0x37d584 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 37 | 0x37d584 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x37d3e0, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x37d3e0, 8) | inferred |
| 38 | 0x37d584 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x37d484, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x37d484, 8) | inferred |
| 39 | 0x37d584 | (unique, 0x100000c0, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000068, 8) | inferred |
| 40 | 0x37d584 | (unique, 0xef00, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c8, 8) | inferred |
| 41 | 0x37d584 | (unique, 0x100000d0, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000068, 8) | inferred |
| 42 | 0x37d584 | (unique, 0x74100, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000d8, 8) | inferred |
| 43 | 0x37d590 | (unique, 0x100000e8, 8) = (unique, 0x100000e0, 8) + (const, 0x1c0, 8) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x1c0, 8) | exact |
| 44 | 0x37d590 | *((unique, 0x10000008, 8)) = (unique, 0x10000048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x10000048, 8) | exact |
| 45 | 0x37d590 | *((unique, 0xc400, 8)) = (unique, 0x10000050, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000050, 8) | exact |
| 46 | 0x37d590 | (unique, 0x100000f8, 8) = (unique, 0x100000f0, 8) + (const, 0x1c8, 8) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x1c8, 8) | exact |
| 47 | 0x37d590 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 48 | 0x37d590 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d, 4) | inferred |
| 49 | 0x37d590 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x37d4fc, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x37d4fc, 8) | inferred |
| 50 | 0x37d590 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0x37d500, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0x37d500, 8) | inferred |
| 51 | 0x37d590 | (unique, 0x100000e0, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000068, 8) | inferred |
| 52 | 0x37d590 | (unique, 0xc400, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0xc400, 8) | (unique, 0x100000e8, 8) | inferred |
| 53 | 0x37d590 | (unique, 0x100000f0, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000068, 8) | inferred |
| 54 | 0x37d590 | (unique, 0x10000008, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0x10000008, 8) | (unique, 0x100000f8, 8) | inferred |
| 55 | 0x37d594 | (unique, 0x10000108, 8) = (unique, 0x10000100, 8) + (const, 0x1b0, 8) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x1b0, 8) | exact |
| 56 | 0x37d594 | *((unique, 0xef00, 8)) = (unique, 0x10000038, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000038, 8) | exact |
| 57 | 0x37d594 | (unique, 0x10000118, 8) = (unique, 0x10000110, 8) + (const, 0x1b8, 8) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x1b8, 8) | exact |
| 58 | 0x37d594 | *((unique, 0x74100, 8)) = (unique, 0x10000040, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000040, 8) | exact |
| 59 | 0x37d594 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x54, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x54, 4) | inferred |
| 60 | 0x37d594 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x56, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x56, 4) | inferred |
| 61 | 0x37d594 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x37d48c, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x37d48c, 8) | inferred |
| 62 | 0x37d594 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x37d4a0, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x37d4a0, 8) | inferred |
| 63 | 0x37d594 | (unique, 0x10000100, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000068, 8) | inferred |
| 64 | 0x37d594 | (unique, 0xef00, 8) = cast((unique, 0x10000108, 8)) | (unique, 0xef00, 8) | (unique, 0x10000108, 8) | inferred |
| 65 | 0x37d594 | (unique, 0x10000110, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000068, 8) | inferred |
| 66 | 0x37d594 | (unique, 0x74100, 8) = cast((unique, 0x10000118, 8)) | (unique, 0x74100, 8) | (unique, 0x10000118, 8) | inferred |
| 67 | 0x37d598 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 68 | 0x37d598 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 69 | 0x37d598 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d508\n0x37d598"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d508 | 0x37d598 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d508\n0x37d59b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d508 | 0x37d59b | 37 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwFileSystemOpen["_rwFileSystemOpen"]
    _rwFileSystemOpen_caller["_rwFileSystemOpen"]
    _rwFileSystemOpen_caller --> _rwFileSystemOpen
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFileSystemOpen` | `—` | `0x327ac0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944e10` | — | — | DATA | No | Yes |
| `0x327acc` | _rwFileSystemOpen | — | COMPUTED_CALL | Yes | Yes |
| `0x869310` | — | — | INDIRECTION | No | Yes |
| `0x891628` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | _rwFileSystemOpen | — | DATA | Yes | Yes |
