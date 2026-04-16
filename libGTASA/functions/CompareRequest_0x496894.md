# Function: `CompareRequest`

| Property | Value |
| -------- | ----- |
| **Address** | `0x496894` |
| **Signature** | `int CompareRequest(void * a, void * b)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x496894` .. `0x49692f` |

## Function Metadata

**Comment:**

streaming.cpp:2900
DWARF DIE: 489fb0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x496894
 * Signature: int CompareRequest(void * a, void * b)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: int | int
 */

/* streaming.cpp:2900
   DWARF DIE: 489fb0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CompareRequest(void *a,void *b)

{
  int iVar1;
  
                    /* Unresolved local var: CStreamingInfo * A@[DW_OP_reg0(x0)]
                       Unresolved local var: CStreamingInfo * B@[DW_OP_reg1(x1)] */
  if ((((sorted <= a) && (b <= sorted + numberOfEntries)) && (sorted <= b)) &&
     (a <= sorted + numberOfEntries)) {
                    /* Begin: inline uint32 GetCdPosn(CStreamingInfo * this) */
                    /* Begin: inline uint32 GetCdPosn(CStreamingInfo * this) */
    iVar1 = 1;
    if ((uint)(CStreaming::ms_files[*(byte *)((long)a + 7)].m_lsn + *(int *)((long)a + 8)) <
        (uint)(CStreaming::ms_files[*(byte *)((long)b + 7)].m_lsn + *(int *)((long)b + 8))) {
      iVar1 = -1;
    }
    return iVar1;
  }
  hasSortError = true;
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4968a4` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xa72e88, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 1 | `0x4968a4` | **CBRANCH** | `` | `(ram, 0x4968c0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4968b8` | **COPY** | `(ram, 0xa72e94, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x4968bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x4968bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x4968bc` | **COPY** | `(ram, 0xa72e88, 8)` | `(ram, 0xa72e88, 8)` | Direct copy/assignment of a value |
| 6 | `0x4968bc` | **COPY** | `(ram, 0xa72e90, 4)` | `(ram, 0xa72e90, 4)` | Direct copy/assignment of a value |
| 7 | `0x4968bc` | **COPY** | `(ram, 0xa72e94, 1)` | `(ram, 0xa72e94, 1)` | Direct copy/assignment of a value |
| 8 | `0x4968c8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa72e90, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x4968cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(ram, 0xa72e88, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4968d0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 11 | `0x4968d4` | **CBRANCH** | `` | `(ram, 0x4968a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4968dc` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xa72e88, 8), (register, 0x4008, 8)` | Unsigned integer less-than-or-equal (<=) |
| 13 | `0x4968dc` | **CBRANCH** | `` | `(ram, 0x4968a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4968e0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 15 | `0x4968e4` | **CBRANCH** | `` | `(ram, 0x4968a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4968ec` | **INT_ADD** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Integer addition |
| 17 | `0x4968ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x4968ec` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x4968ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 20 | `0x4968f0` | **INT_ADD** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x7, 8)` | Integer addition |
| 21 | `0x4968f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x4968f0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x4968f0` | **CAST** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x4968f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 25 | `0x4968f4` | **INT_ADD** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x7, 8)` | Integer addition |
| 26 | `0x4968f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x4968f4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x4968f4` | **CAST** | `(unique, 0x10000094, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 29 | `0x4968f4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 30 | `0x496900` | **INT_ADD** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Integer addition |
| 31 | `0x496900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x496900` | **CAST** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 33 | `0x496900` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 34 | `0x496910` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x496910` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x496910` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000014, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x496910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x496914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x496914` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x496914` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000024, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x496914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x496918` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 43 | `0x49691c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 44 | `0x496920` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100000b4, 4), (unique, 0x100000b8, 4)` | Unsigned integer less-than (<) |
| 45 | `0x496920` | **CAST** | `(unique, 0x100000b4, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 46 | `0x496920` | **CAST** | `(unique, 0x100000b8, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 47 | `0x496928` | **COPY** | `(unique, 0x39c00, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 48 | `0x496928` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 49 | `0x496928` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x496928` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 51 | `0x496928` | **COPY** | `(unique, 0x1000006c, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 52 | `0x496928` | **COPY** | `(unique, 0x10000070, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 53 | `0x49692c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 54 | `0x49692c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 55 | `0x49692c` | **COPY** | `(ram, 0xa72e88, 8)` | `(ram, 0xa72e88, 8)` | Direct copy/assignment of a value |
| 56 | `0x49692c` | **COPY** | `(ram, 0xa72e90, 4)` | `(ram, 0xa72e90, 4)` | Direct copy/assignment of a value |
| 57 | `0x49692c` | **COPY** | `(ram, 0xa72e94, 1)` | `(ram, 0xa72e94, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| b | (register, 0x4008, 8) | ? | — | 42 | 216 | 174 |
| a | (register, 0x4000, 8) | ? | — | 15 | 212 | 197 |
| iVar1 | (unique, 0x39c00, 4) | ? | — | 143 | 155 | 12 |
| iVar1 | (unique, 0x1000006c, 4) | ? | — | 143 | 208 | 65 |
| iVar1 | (unique, 0x10000070, 4) | ? | — | 143 | 209 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| b | void * | 1 |
| a | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x39c00, 4) | 0x496928 | COPY@0x49692c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 125 | Edges: 124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x496894 | — |
| block_1 | BlockNode | B1 | 0x4968c0 | — |
| block_2 | BlockNode | B2 | 0x4968d8 | — |
| block_3 | BlockNode | B3 | 0x4968e0 | — |
| block_4 | BlockNode | B4 | 0x4968e8 | — |
| block_5 | BlockNode | B5 | 0x496928 | — |
| block_6 | BlockNode | B6 | 0x496928 | — |
| block_7 | BlockNode | B7 | 0x4968a8 | — |
| stmt_0 | StmtNode | assignment | 0x4968a4 | 0 |
| expr_1 | ExprNode | (unique, 0x2000, 1) (ram, 0xa72e88, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4968a4 | 1 |
| expr_3 | ExprNode | None (ram, 0x4968c0, 1), (unique, 0x2000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4968b8 | 2 |
| expr_5 | ExprNode | (ram, 0xa72e94, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | return | 0x4968bc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4968bc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4968bc | 5 |
| expr_11 | ExprNode | (ram, 0xa72e88, 8) (ram, 0xa72e88, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4968bc | 6 |
| expr_13 | ExprNode | (ram, 0xa72e90, 4) (ram, 0xa72e90, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4968bc | 7 |
| expr_15 | ExprNode | (ram, 0xa72e94, 1) (ram, 0xa72e94, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4968c8 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (ram, 0xa72e90, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4968cc | 9 |
| expr_19 | ExprNode | (unique, 0x24100, 8) (ram, 0xa72e88, 8), (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4968d0 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4968d4 | 11 |
| expr_23 | ExprNode | None (ram, 0x4968a8, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4968dc | 12 |
| expr_25 | ExprNode | (unique, 0x1d00, 1) (ram, 0xa72e88, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4968dc | 13 |
| expr_27 | ExprNode | None (ram, 0x4968a8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4968e0 | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4968e4 | 15 |
| expr_31 | ExprNode | None (ram, 0x4968a8, 1), (register, 0x105, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4968ec | 16 |
| expr_33 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4968ec | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4968ec | 18 |
| expr_37 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4968ec | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4968f0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x7, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4968f0 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4968f0 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4968f0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4968f0 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4968f4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x7, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4968f4 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4968f4 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4968f4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000094, 8) (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4968f4 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x496900 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x496900 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x496900 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x496900 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_68 | StmtNode | load | 0x496910 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x496910 | 35 |
| expr_71 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x496910 | 36 |
| expr_73 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000014, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_74 | StmtNode | assignment | 0x496910 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004c, 8), (const, 0x2c, 8) | — | — |
| stmt_76 | StmtNode | load | 0x496914 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x496914 | 39 |
| expr_79 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x496914 | 40 |
| expr_81 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000024, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x496914 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (const, 0x2c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x496918 | 42 |
| expr_85 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49691c | 43 |
| expr_87 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x496920 | 44 |
| expr_89 | ExprNode | (register, 0x105, 1) (unique, 0x100000b4, 4), (unique, 0x100000b8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x496920 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b4, 4) (unique, 0x23d00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x496920 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b8, 4) (unique, 0x23d00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x496928 | 47 |
| expr_95 | ExprNode | (unique, 0x39c00, 4) (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x496928 | 48 |
| expr_97 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x496928 | 49 |
| expr_99 | ExprNode | (unique, 0x39c00, 4) (unique, 0x1000006c, 4), (unique, 0x10000070, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x496928 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x496928 | 51 |
| expr_103 | ExprNode | (unique, 0x1000006c, 4) (unique, 0x39c00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x496928 | 52 |
| expr_105 | ExprNode | (unique, 0x10000070, 4) (register, 0x4040, 4) | — | — |
| stmt_106 | StmtNode | return | 0x49692c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x49692c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (unique, 0x39c00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49692c | 55 |
| expr_111 | ExprNode | (ram, 0xa72e88, 8) (ram, 0xa72e88, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x49692c | 56 |
| expr_113 | ExprNode | (ram, 0xa72e90, 4) (ram, 0xa72e90, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x49692c | 57 |
| expr_115 | ExprNode | (ram, 0xa72e94, 1) (ram, 0xa72e94, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4968a4 | (unique, 0x2000, 1) = int_lessequal((ram, 0xa72e88, 8), (register, 0x4000, 8)) | (unique, 0x2000, 1) | (ram, 0xa72e88, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x4968a4 | if ((unique, 0x2000, 1)) goto (ram, 0x4968c0, 1) |  | (ram, 0x4968c0, 1), (unique, 0x2000, 1) | inferred |
| 2 | 0x4968b8 | (ram, 0xa72e94, 1) = copy((const, 0x1, 1)) | (ram, 0xa72e94, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x4968bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x4968bc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x4968bc | (ram, 0xa72e88, 8) = copy((ram, 0xa72e88, 8)) | (ram, 0xa72e88, 8) | (ram, 0xa72e88, 8) | inferred |
| 6 | 0x4968bc | (ram, 0xa72e90, 4) = copy((ram, 0xa72e90, 4)) | (ram, 0xa72e90, 4) | (ram, 0xa72e90, 4) | inferred |
| 7 | 0x4968bc | (ram, 0xa72e94, 1) = copy((ram, 0xa72e94, 1)) | (ram, 0xa72e94, 1) | (ram, 0xa72e94, 1) | inferred |
| 8 | 0x4968c8 | (register, 0x4048, 8) = int_sext((ram, 0xa72e90, 4)) | (register, 0x4048, 8) | (ram, 0xa72e90, 4) | inferred |
| 9 | 0x4968cc | (unique, 0x24100, 8) = ptradd((ram, 0xa72e88, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (ram, 0xa72e88, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4968d0 | (register, 0x105, 1) = int_lessequal((register, 0x4008, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 11 | 0x4968d4 | if ((register, 0x105, 1)) goto (ram, 0x4968a8, 1) |  | (ram, 0x4968a8, 1), (register, 0x105, 1) | inferred |
| 12 | 0x4968dc | (unique, 0x1d00, 1) = int_lessequal((ram, 0xa72e88, 8), (register, 0x4008, 8)) | (unique, 0x1d00, 1) | (ram, 0xa72e88, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x4968dc | if ((unique, 0x1d00, 1)) goto (ram, 0x4968a8, 1) |  | (ram, 0x4968a8, 1), (unique, 0x1d00, 1) | inferred |
| 14 | 0x4968e0 | (register, 0x105, 1) = int_lessequal((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 15 | 0x4968e4 | if ((register, 0x105, 1)) goto (ram, 0x4968a8, 1) |  | (ram, 0x4968a8, 1), (register, 0x105, 1) | inferred |
| 16 | 0x4968ec | (unique, 0x1000007c, 8) = (unique, 0x10000074, 8) + (const, 0x8, 8) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | exact |
| 17 | 0x4968ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x4968ec | (unique, 0x10000074, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x4968ec | (unique, 0xc000, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007c, 8) | inferred |
| 20 | 0x4968f0 | (unique, 0x1000008c, 8) = (unique, 0x10000084, 8) + (const, 0x7, 8) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x7, 8) | exact |
| 21 | 0x4968f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x4968f0 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x4968f0 | (unique, 0x10000084, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x4968f0 | (unique, 0xbc00, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008c, 8) | inferred |
| 25 | 0x4968f4 | (unique, 0x1000009c, 8) = (unique, 0x10000094, 8) + (const, 0x7, 8) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x7, 8) | exact |
| 26 | 0x4968f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x4968f4 | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x4968f4 | (unique, 0x10000094, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000094, 8) | (register, 0x4008, 8) | inferred |
| 29 | 0x4968f4 | (unique, 0xbc00, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009c, 8) | inferred |
| 30 | 0x496900 | (unique, 0x100000ac, 8) = (unique, 0x100000a4, 8) + (const, 0x8, 8) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | exact |
| 31 | 0x496900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x496900 | (unique, 0x100000a4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8) | inferred |
| 33 | 0x496900 | (unique, 0xc000, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8) | inferred |
| 34 | 0x496910 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x496910 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 36 | 0x496910 | (unique, 0x1000004c, 8) = ptradd((unique, 0x10000014, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000014, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 37 | 0x496910 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004c, 8), (const, 0x2c, 8) | inferred |
| 38 | 0x496914 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x496914 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 40 | 0x496914 | (unique, 0x1000005c, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000024, 8), (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 41 | 0x496914 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (const, 0x2c, 8) | inferred |
| 42 | 0x496918 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 43 | 0x49691c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 44 | 0x496920 | (register, 0x105, 1) = int_less((unique, 0x100000b4, 4), (unique, 0x100000b8, 4)) | (register, 0x105, 1) | (unique, 0x100000b4, 4), (unique, 0x100000b8, 4) | inferred |
| 45 | 0x496920 | (unique, 0x100000b4, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100000b4, 4) | (unique, 0x23d00, 4) | inferred |
| 46 | 0x496920 | (unique, 0x100000b8, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100000b8, 4) | (unique, 0x23d00, 4) | inferred |
| 47 | 0x496928 | (unique, 0x39c00, 4) = copy((const, 0x1, 4)) | (unique, 0x39c00, 4) | (const, 0x1, 4) | inferred |
| 48 | 0x496928 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 49 | 0x496928 | (unique, 0x39c00, 4) = phi((unique, 0x1000006c, 4), (unique, 0x10000070, 4)) | (unique, 0x39c00, 4) | (unique, 0x1000006c, 4), (unique, 0x10000070, 4) | inferred |
| 50 | 0x496928 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 51 | 0x496928 | (unique, 0x1000006c, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x1000006c, 4) | (unique, 0x39c00, 4) | inferred |
| 52 | 0x496928 | (unique, 0x10000070, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000070, 4) | (register, 0x4040, 4) | inferred |
| 53 | 0x49692c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 54 | 0x49692c | (register, 0x4000, 4) = copy((unique, 0x39c00, 4)) | (register, 0x4000, 4) | (unique, 0x39c00, 4) | inferred |
| 55 | 0x49692c | (ram, 0xa72e88, 8) = copy((ram, 0xa72e88, 8)) | (ram, 0xa72e88, 8) | (ram, 0xa72e88, 8) | inferred |
| 56 | 0x49692c | (ram, 0xa72e90, 4) = copy((ram, 0xa72e90, 4)) | (ram, 0xa72e90, 4) | (ram, 0xa72e90, 4) | inferred |
| 57 | 0x49692c | (ram, 0xa72e94, 1) = copy((ram, 0xa72e94, 1)) | (ram, 0xa72e94, 1) | (ram, 0xa72e94, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x496894\n0x4968a4"]
    BB1["Block 1\n0x4968c0\n0x4968d4"]
    BB2["Block 2\n0x4968d8\n0x4968dc"]
    BB3["Block 3\n0x4968e0\n0x4968e4"]
    BB4["Block 4\n0x4968e8\n0x496928"]
    BB5["Block 5\n0x496928\n0x496928"]
    BB6["Block 6\n0x496928\n0x49692c"]
    BB7["Block 7\n0x4968a8\n0x4968bc"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x496894 | 0x4968a4 | 0 | 2 |
| 1 | 0x4968c0 | 0x4968d4 | 1 | 2 |
| 2 | 0x4968d8 | 0x4968dc | 1 | 2 |
| 3 | 0x4968e0 | 0x4968e4 | 1 | 2 |
| 4 | 0x4968e8 | 0x496928 | 1 | 2 |
| 5 | 0x496928 | 0x496928 | 1 | 1 |
| 6 | 0x496928 | 0x49692c | 2 | 0 |
| 7 | 0x4968a8 | 0x4968bc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x496894\n0x4968a7"]
    BB1["Block 1\n0x4968a8\n0x4968bf"]
    BB2["Block 2\n0x4968c0\n0x4968d7"]
    BB3["Block 3\n0x4968d8\n0x4968df"]
    BB4["Block 4\n0x4968e0\n0x4968e7"]
    BB5["Block 5\n0x4968e8\n0x49692f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x496894 | 0x4968a7 | 5 |
| 1 | 0x4968a8 | 0x4968bf | 6 |
| 2 | 0x4968c0 | 0x4968d7 | 6 |
| 3 | 0x4968d8 | 0x4968df | 2 |
| 4 | 0x4968e0 | 0x4968e7 | 2 |
| 5 | 0x4968e8 | 0x49692f | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | b | void * |
| parameter | a | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a6f8` | — | — | DATA | No | Yes |
| `0x870ae0` | — | — | INDIRECTION | No | Yes |
| `0x8b0338` | — | — | DATA | No | Yes |
| `0x496a38` | SortRequests | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CompareRequest | — | DATA | Yes | Yes |
