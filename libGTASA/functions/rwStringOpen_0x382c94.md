# Function: `_rwStringOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x382c94` |
| **Signature** | `RwBool _rwStringOpen(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x382c94` .. `0x382d5b` |

## Function Metadata

**Comment:**

rwstring.cpp:226
DWARF DIE: 1496d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x382c94
 * Signature: RwBool _rwStringOpen(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined8 * | undefined8
 * TYPE: void * | void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* rwstring.cpp:226
   DWARF DIE: 1496d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwStringOpen(void)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  pvVar2 = RwEngineInstance;
  puVar1 = (undefined8 *)((long)RwEngineInstance + 0x200);
  *(code **)((long)RwEngineInstance + 0x208) = StrChr;
  *puVar1 = StrRChr;
  *(code **)((long)pvVar2 + 0x218) = StrICmp;
  *(code **)((long)pvVar2 + 0x210) = strcmp;
  *(code **)((long)pvVar2 + 0x1d0) = sprintf;
  *(code **)((long)pvVar2 + 0x1d8) = vsprintf;
  *(code **)((long)pvVar2 + 0x1e0) = strcpy;
  *(code **)((long)pvVar2 + 0x1e8) = strncpy;
  *(code **)((long)pvVar2 + 0x1f0) = strcat;
  *(code **)((long)pvVar2 + 0x1f8) = strncat;
  *(code **)((long)pvVar2 + 0x220) = strlen;
  *(code **)((long)pvVar2 + 0x230) = StrLwr;
  *(code **)((long)pvVar2 + 0x228) = StrUpr;
  *(code **)((long)pvVar2 + 0x238) = strtok;
  *(code **)((long)pvVar2 + 0x240) = sscanf;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x382c94` | **COPY** | `(unique, 0x10000090, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1 | `0x382cf8` | **INT_ADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x200, 8)` | Integer addition |
| 2 | `0x382cf8` | **INT_ADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x210, 8)` | Integer addition |
| 3 | `0x382cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (unique, 0x10000020, 8)` | Store value to memory address |
| 4 | `0x382cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000018, 8)` | Store value to memory address |
| 5 | `0x382cf8` | **INT_ADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x208, 8)` | Integer addition |
| 6 | `0x382cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (unique, 0x10000028, 8)` | Store value to memory address |
| 7 | `0x382cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x10000068, 8)` | Store value to memory address |
| 8 | `0x382cf8` | **INT_ADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x218, 8)` | Integer addition |
| 9 | `0x382cf8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x382cf8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x382cf8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x382cf8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x382cf8` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0x382d5c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x382cf8` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x382d80, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x382cf8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x382d9c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x382cf8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xe3e558, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x382cf8` | **CAST** | `(unique, 0x10000098, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 18 | `0x382cf8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 19 | `0x382cf8` | **CAST** | `(unique, 0x100000a8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 20 | `0x382cf8` | **CAST** | `(unique, 0x10000000, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 21 | `0x382cf8` | **CAST** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 22 | `0x382cf8` | **CAST** | `(unique, 0x282300, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 23 | `0x382cf8` | **CAST** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 24 | `0x382cf8` | **CAST** | `(unique, 0x10000010, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 25 | `0x382d14` | **INT_ADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x1d0, 8)` | Integer addition |
| 26 | `0x382d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000078, 8)` | Store value to memory address |
| 27 | `0x382d14` | **INT_ADD** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x1d8, 8)` | Integer addition |
| 28 | `0x382d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000060, 8)` | Store value to memory address |
| 29 | `0x382d14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x382d14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x382d14` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0xe3e510, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x382d14` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xe3e7a8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x382d14` | **CAST** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 34 | `0x382d14` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 35 | `0x382d14` | **CAST** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 36 | `0x382d14` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |
| 37 | `0x382d20` | **INT_ADD** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x1e0, 8)` | Integer addition |
| 38 | `0x382d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000070, 8)` | Store value to memory address |
| 39 | `0x382d20` | **INT_ADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x1e8, 8)` | Integer addition |
| 40 | `0x382d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000080, 8)` | Store value to memory address |
| 41 | `0x382d20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x382d20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x382d20` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xe3e690, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x382d20` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xe3e7e0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x382d20` | **CAST** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 46 | `0x382d20` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 47 | `0x382d20` | **CAST** | `(unique, 0x10000108, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 48 | `0x382d20` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 49 | `0x382d2c` | **INT_ADD** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x1f0, 8)` | Integer addition |
| 50 | `0x382d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000040, 8)` | Store value to memory address |
| 51 | `0x382d2c` | **INT_ADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x1f8, 8)` | Integer addition |
| 52 | `0x382d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000058, 8)` | Store value to memory address |
| 53 | `0x382d2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x382d2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x382d2c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xe3e040, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x382d2c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xe3e470, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x382d2c` | **CAST** | `(unique, 0x10000118, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 58 | `0x382d2c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 59 | `0x382d2c` | **CAST** | `(unique, 0x10000128, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 60 | `0x382d2c` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 61 | `0x382d38` | **INT_ADD** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x220, 8)` | Integer addition |
| 62 | `0x382d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000050, 8)` | Store value to memory address |
| 63 | `0x382d38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x382d38` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xe3e358, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x382d38` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 66 | `0x382d38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 67 | `0x382d3c` | **INT_ADD** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x228, 8)` | Integer addition |
| 68 | `0x382d3c` | **CAST** | `(unique, 0x10000148, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 69 | `0x382d3c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 70 | `0x382d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x10000038, 8)` | Store value to memory address |
| 71 | `0x382d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000030, 8)` | Store value to memory address |
| 72 | `0x382d40` | **INT_ADD** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x230, 8)` | Integer addition |
| 73 | `0x382d40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x382d40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x382d40` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x382df4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x382d40` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x382e28, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x382d40` | **CAST** | `(unique, 0x10000158, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 78 | `0x382d40` | **CAST** | `(unique, 0x10000008, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 79 | `0x382d50` | **INT_ADD** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x238, 8)` | Integer addition |
| 80 | `0x382d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000088, 8)` | Store value to memory address |
| 81 | `0x382d50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x382d50` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xe3e7f0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x382d50` | **CAST** | `(unique, 0x10000168, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 84 | `0x382d50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 85 | `0x382d54` | **INT_ADD** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x240, 8)` | Integer addition |
| 86 | `0x382d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000048, 8)` | Store value to memory address |
| 87 | `0x382d54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x382d54` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xe3e168, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x382d54` | **CAST** | `(unique, 0x10000178, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 90 | `0x382d54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000180, 8)` | Type cast without changing bit representation |
| 91 | `0x382d58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 92 | `0x382d58` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 93 | `0x382d58` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| puVar1 | (unique, 0xef00, 8) | ? | — | 137 | 179 | 42 |
| pvVar2 | (unique, 0x10000090, 8) | ? | — | 177 | 206 | 29 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 16

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x382c94 | — |
| stmt_0 | StmtNode | assignment | 0x382c94 | 0 |
| expr_1 | ExprNode | (unique, 0x10000090, 8) (ram, 0x99a358, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x382cf8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x382cf8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x210, 8) | — | — |
| stmt_6 | StmtNode | store | 0x382cf8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (unique, 0x10000020, 8) | — | — |
| stmt_8 | StmtNode | store | 0x382cf8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000018, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x382cf8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x208, 8) | — | — |
| stmt_12 | StmtNode | store | 0x382cf8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (unique, 0x10000028, 8) | — | — |
| stmt_14 | StmtNode | store | 0x382cf8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x10000068, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x382cf8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x218, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x382cf8 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x88, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x382cf8 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x89, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x382cf8 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x382cf8 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x382cf8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0x382d5c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x382cf8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x382d80, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x382cf8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x382d9c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x382cf8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xe3e558, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x382cf8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000098, 8) (ram, 0x99a358, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x382cf8 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x382cf8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x382cf8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000000, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x382cf8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000090, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x382cf8 | 22 |
| expr_45 | ExprNode | (unique, 0x282300, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x382cf8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000090, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x382cf8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000010, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x382d14 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x1d0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x382d14 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000078, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x382d14 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x1d8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x382d14 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000060, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x382d14 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x382d14 | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x382d14 | 31 |
| expr_63 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0xe3e510, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x382d14 | 32 |
| expr_65 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xe3e7a8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x382d14 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000090, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x382d14 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x382d14 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000090, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x382d14 | 36 |
| expr_73 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000f0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x382d20 | 37 |
| expr_75 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x1e0, 8) | — | — |
| stmt_76 | StmtNode | store | 0x382d20 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000070, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x382d20 | 39 |
| expr_79 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x1e8, 8) | — | — |
| stmt_80 | StmtNode | store | 0x382d20 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000080, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x382d20 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x382d20 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x66, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x382d20 | 43 |
| expr_87 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xe3e690, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x382d20 | 44 |
| expr_89 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xe3e7e0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x382d20 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000090, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x382d20 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000100, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x382d20 | 47 |
| expr_95 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000090, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x382d20 | 48 |
| expr_97 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000110, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x382d2c | 49 |
| expr_99 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x1f0, 8) | — | — |
| stmt_100 | StmtNode | store | 0x382d2c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x382d2c | 51 |
| expr_103 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x1f8, 8) | — | — |
| stmt_104 | StmtNode | store | 0x382d2c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000058, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x382d2c | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x382d2c | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x382d2c | 55 |
| expr_111 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xe3e040, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x382d2c | 56 |
| expr_113 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xe3e470, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x382d2c | 57 |
| expr_115 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000090, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x382d2c | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000120, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x382d2c | 59 |
| expr_119 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000090, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x382d2c | 60 |
| expr_121 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000130, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x382d38 | 61 |
| expr_123 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x220, 8) | — | — |
| stmt_124 | StmtNode | store | 0x382d38 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000050, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x382d38 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x74, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x382d38 | 64 |
| expr_129 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xe3e358, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x382d38 | 65 |
| expr_131 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000090, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x382d38 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000140, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x382d3c | 67 |
| expr_135 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x228, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x382d3c | 68 |
| expr_137 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000090, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x382d3c | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000150, 8) | — | — |
| stmt_140 | StmtNode | store | 0x382d40 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x10000038, 8) | — | — |
| stmt_142 | StmtNode | store | 0x382d40 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000030, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x382d40 | 72 |
| expr_145 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x230, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x382d40 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x382d40 | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x382d40 | 75 |
| expr_151 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x382df4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x382d40 | 76 |
| expr_153 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x382e28, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x382d40 | 77 |
| expr_155 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000090, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x382d40 | 78 |
| expr_157 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000160, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x382d50 | 79 |
| expr_159 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x238, 8) | — | — |
| stmt_160 | StmtNode | store | 0x382d50 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000088, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x382d50 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x83, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x382d50 | 82 |
| expr_165 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xe3e7f0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x382d50 | 83 |
| expr_167 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000090, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x382d50 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000170, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x382d54 | 85 |
| expr_171 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x240, 8) | — | — |
| stmt_172 | StmtNode | store | 0x382d54 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000048, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x382d54 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x85, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x382d54 | 88 |
| expr_177 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xe3e168, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x382d54 | 89 |
| expr_179 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000090, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x382d54 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000180, 8) | — | — |
| stmt_182 | StmtNode | return | 0x382d58 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x382d58 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x382d58 | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x382c94 | (unique, 0x10000090, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x10000090, 8) | (ram, 0x99a358, 8) | inferred |
| 1 | 0x382cf8 | (unique, 0x100000a0, 8) = (unique, 0x10000098, 8) + (const, 0x200, 8) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x200, 8) | exact |
| 2 | 0x382cf8 | (unique, 0x100000c0, 8) = (unique, 0x100000b8, 8) + (const, 0x210, 8) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x210, 8) | exact |
| 3 | 0x382cf8 | *((unique, 0x10000000, 8)) = (unique, 0x10000020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (unique, 0x10000020, 8) | exact |
| 4 | 0x382cf8 | *((unique, 0xef00, 8)) = (unique, 0x10000018, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000018, 8) | exact |
| 5 | 0x382cf8 | (unique, 0x100000b0, 8) = (unique, 0x100000a8, 8) + (const, 0x208, 8) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x208, 8) | exact |
| 6 | 0x382cf8 | *((unique, 0x10000010, 8)) = (unique, 0x10000028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (unique, 0x10000028, 8) | exact |
| 7 | 0x382cf8 | *((unique, 0x282300, 8)) = (unique, 0x10000068, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x10000068, 8) | exact |
| 8 | 0x382cf8 | (unique, 0x100000d0, 8) = (unique, 0x100000c8, 8) + (const, 0x218, 8) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x218, 8) | exact |
| 9 | 0x382cf8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x88, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x88, 4) | inferred |
| 10 | 0x382cf8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x89, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x89, 4) | inferred |
| 11 | 0x382cf8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8e, 4) | inferred |
| 12 | 0x382cf8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8f, 4) | inferred |
| 13 | 0x382cf8 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0x382d5c, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0x382d5c, 8) | inferred |
| 14 | 0x382cf8 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x382d80, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x382d80, 8) | inferred |
| 15 | 0x382cf8 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x382d9c, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x382d9c, 8) | inferred |
| 16 | 0x382cf8 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xe3e558, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xe3e558, 8) | inferred |
| 17 | 0x382cf8 | (unique, 0x10000098, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000098, 8) | (ram, 0x99a358, 8) | inferred |
| 18 | 0x382cf8 | (unique, 0xef00, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a0, 8) | inferred |
| 19 | 0x382cf8 | (unique, 0x100000a8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000a8, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x382cf8 | (unique, 0x10000000, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0x10000000, 8) | (unique, 0x100000b0, 8) | inferred |
| 21 | 0x382cf8 | (unique, 0x100000b8, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000090, 8) | inferred |
| 22 | 0x382cf8 | (unique, 0x282300, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0x282300, 8) | (unique, 0x100000c0, 8) | inferred |
| 23 | 0x382cf8 | (unique, 0x100000c8, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000090, 8) | inferred |
| 24 | 0x382cf8 | (unique, 0x10000010, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0x10000010, 8) | (unique, 0x100000d0, 8) | inferred |
| 25 | 0x382d14 | (unique, 0x100000e0, 8) = (unique, 0x100000d8, 8) + (const, 0x1d0, 8) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x1d0, 8) | exact |
| 26 | 0x382d14 | *((unique, 0xef00, 8)) = (unique, 0x10000078, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000078, 8) | exact |
| 27 | 0x382d14 | (unique, 0x100000f0, 8) = (unique, 0x100000e8, 8) + (const, 0x1d8, 8) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x1d8, 8) | exact |
| 28 | 0x382d14 | *((unique, 0x74100, 8)) = (unique, 0x10000060, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000060, 8) | exact |
| 29 | 0x382d14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5b, 4) | inferred |
| 30 | 0x382d14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d, 4) | inferred |
| 31 | 0x382d14 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0xe3e510, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0xe3e510, 8) | inferred |
| 32 | 0x382d14 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xe3e7a8, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xe3e7a8, 8) | inferred |
| 33 | 0x382d14 | (unique, 0x100000d8, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000090, 8) | inferred |
| 34 | 0x382d14 | (unique, 0xef00, 8) = cast((unique, 0x100000e0, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e0, 8) | inferred |
| 35 | 0x382d14 | (unique, 0x100000e8, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000090, 8) | inferred |
| 36 | 0x382d14 | (unique, 0x74100, 8) = cast((unique, 0x100000f0, 8)) | (unique, 0x74100, 8) | (unique, 0x100000f0, 8) | inferred |
| 37 | 0x382d20 | (unique, 0x10000100, 8) = (unique, 0x100000f8, 8) + (const, 0x1e0, 8) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x1e0, 8) | exact |
| 38 | 0x382d20 | *((unique, 0xef00, 8)) = (unique, 0x10000070, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000070, 8) | exact |
| 39 | 0x382d20 | (unique, 0x10000110, 8) = (unique, 0x10000108, 8) + (const, 0x1e8, 8) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x1e8, 8) | exact |
| 40 | 0x382d20 | *((unique, 0x74100, 8)) = (unique, 0x10000080, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000080, 8) | exact |
| 41 | 0x382d20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 42 | 0x382d20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x66, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x66, 4) | inferred |
| 43 | 0x382d20 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xe3e690, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xe3e690, 8) | inferred |
| 44 | 0x382d20 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xe3e7e0, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xe3e7e0, 8) | inferred |
| 45 | 0x382d20 | (unique, 0x100000f8, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000090, 8) | inferred |
| 46 | 0x382d20 | (unique, 0xef00, 8) = cast((unique, 0x10000100, 8)) | (unique, 0xef00, 8) | (unique, 0x10000100, 8) | inferred |
| 47 | 0x382d20 | (unique, 0x10000108, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000090, 8) | inferred |
| 48 | 0x382d20 | (unique, 0x74100, 8) = cast((unique, 0x10000110, 8)) | (unique, 0x74100, 8) | (unique, 0x10000110, 8) | inferred |
| 49 | 0x382d2c | (unique, 0x10000120, 8) = (unique, 0x10000118, 8) + (const, 0x1f0, 8) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x1f0, 8) | exact |
| 50 | 0x382d2c | *((unique, 0xef00, 8)) = (unique, 0x10000040, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000040, 8) | exact |
| 51 | 0x382d2c | (unique, 0x10000130, 8) = (unique, 0x10000128, 8) + (const, 0x1f8, 8) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x1f8, 8) | exact |
| 52 | 0x382d2c | *((unique, 0x74100, 8)) = (unique, 0x10000058, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000058, 8) | exact |
| 53 | 0x382d2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6d, 4) | inferred |
| 54 | 0x382d2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6f, 4) | inferred |
| 55 | 0x382d2c | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xe3e040, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xe3e040, 8) | inferred |
| 56 | 0x382d2c | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xe3e470, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xe3e470, 8) | inferred |
| 57 | 0x382d2c | (unique, 0x10000118, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000090, 8) | inferred |
| 58 | 0x382d2c | (unique, 0xef00, 8) = cast((unique, 0x10000120, 8)) | (unique, 0xef00, 8) | (unique, 0x10000120, 8) | inferred |
| 59 | 0x382d2c | (unique, 0x10000128, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000090, 8) | inferred |
| 60 | 0x382d2c | (unique, 0x74100, 8) = cast((unique, 0x10000130, 8)) | (unique, 0x74100, 8) | (unique, 0x10000130, 8) | inferred |
| 61 | 0x382d38 | (unique, 0x10000140, 8) = (unique, 0x10000138, 8) + (const, 0x220, 8) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x220, 8) | exact |
| 62 | 0x382d38 | *((unique, 0xc200, 8)) = (unique, 0x10000050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000050, 8) | exact |
| 63 | 0x382d38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x74, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x74, 4) | inferred |
| 64 | 0x382d38 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xe3e358, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xe3e358, 8) | inferred |
| 65 | 0x382d38 | (unique, 0x10000138, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000090, 8) | inferred |
| 66 | 0x382d38 | (unique, 0xc200, 8) = cast((unique, 0x10000140, 8)) | (unique, 0xc200, 8) | (unique, 0x10000140, 8) | inferred |
| 67 | 0x382d3c | (unique, 0x10000150, 8) = (unique, 0x10000148, 8) + (const, 0x228, 8) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x228, 8) | exact |
| 68 | 0x382d3c | (unique, 0x10000148, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000090, 8) | inferred |
| 69 | 0x382d3c | (unique, 0x23700, 8) = cast((unique, 0x10000150, 8)) | (unique, 0x23700, 8) | (unique, 0x10000150, 8) | inferred |
| 70 | 0x382d40 | *((unique, 0x10000008, 8)) = (unique, 0x10000038, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x10000038, 8) | exact |
| 71 | 0x382d40 | *((unique, 0x23700, 8)) = (unique, 0x10000030, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000030, 8) | exact |
| 72 | 0x382d40 | (unique, 0x10000160, 8) = (unique, 0x10000158, 8) + (const, 0x230, 8) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x230, 8) | exact |
| 73 | 0x382d40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8b, 4) | inferred |
| 74 | 0x382d40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8c, 4) | inferred |
| 75 | 0x382d40 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x382df4, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x382df4, 8) | inferred |
| 76 | 0x382d40 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x382e28, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x382e28, 8) | inferred |
| 77 | 0x382d40 | (unique, 0x10000158, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000090, 8) | inferred |
| 78 | 0x382d40 | (unique, 0x10000008, 8) = cast((unique, 0x10000160, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000160, 8) | inferred |
| 79 | 0x382d50 | (unique, 0x10000170, 8) = (unique, 0x10000168, 8) + (const, 0x238, 8) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x238, 8) | exact |
| 80 | 0x382d50 | *((unique, 0xc200, 8)) = (unique, 0x10000088, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000088, 8) | exact |
| 81 | 0x382d50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x83, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x83, 4) | inferred |
| 82 | 0x382d50 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xe3e7f0, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xe3e7f0, 8) | inferred |
| 83 | 0x382d50 | (unique, 0x10000168, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000090, 8) | inferred |
| 84 | 0x382d50 | (unique, 0xc200, 8) = cast((unique, 0x10000170, 8)) | (unique, 0xc200, 8) | (unique, 0x10000170, 8) | inferred |
| 85 | 0x382d54 | (unique, 0x10000180, 8) = (unique, 0x10000178, 8) + (const, 0x240, 8) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x240, 8) | exact |
| 86 | 0x382d54 | *((unique, 0xc200, 8)) = (unique, 0x10000048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000048, 8) | exact |
| 87 | 0x382d54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x85, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x85, 4) | inferred |
| 88 | 0x382d54 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xe3e168, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xe3e168, 8) | inferred |
| 89 | 0x382d54 | (unique, 0x10000178, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000090, 8) | inferred |
| 90 | 0x382d54 | (unique, 0xc200, 8) = cast((unique, 0x10000180, 8)) | (unique, 0xc200, 8) | (unique, 0x10000180, 8) | inferred |
| 91 | 0x382d58 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 92 | 0x382d58 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 93 | 0x382d58 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x382c94\n0x382d58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x382c94 | 0x382d58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x382c94\n0x382d5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x382c94 | 0x382d5b | 50 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwStringOpen["_rwStringOpen"]
    _rwStringOpen_caller["_rwStringOpen"]
    _rwStringOpen_caller --> _rwStringOpen
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwStringOpen` | `—` | `0x331840` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949cd0` | — | — | DATA | No | Yes |
| `0x33184c` | _rwStringOpen | — | COMPUTED_CALL | Yes | Yes |
| `0x869738` | — | — | INDIRECTION | No | Yes |
| `0x8925a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | _rwStringOpen | — | DATA | Yes | Yes |
