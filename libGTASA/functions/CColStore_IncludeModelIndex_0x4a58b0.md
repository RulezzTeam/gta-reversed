# Function: `IncludeModelIndex`

> **Qualified Name:** `CColStore::IncludeModelIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a58b0` |
| **Signature** | `void IncludeModelIndex(int32 index, int32 modelIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x4a58b0` .. `0x4a5903` |

## Function Metadata

**Comment:**

ColStore.cpp:278
DWARF DIE: 4baef8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a58b0
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void IncludeModelIndex(int32 index, int32 modelIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: StorageType * | StorageType
 */

/* ColStore.cpp:278
   DWARF DIE: 4baef8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CColStore::IncludeModelIndex(int32 index,int32 modelIndex)

{
  StorageType *pauVar1;
  
                    /* Unresolved local var: ColDef * pColDef@[???] */
                    /* Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
  if ((char)ms_pColPool->m_aFlags[index] < '\0') {
    pauVar1 = (StorageType *)0x0;
  }
  else {
    pauVar1 = ms_pColPool->m_aStorage + index;
  }
  if (modelIndex < *(short *)(*pauVar1 + 0x22)) {
    *(short *)(*pauVar1 + 0x22) = (short)modelIndex;
  }
  if (*(short *)(*pauVar1 + 0x24) < modelIndex) {
    *(short *)(*pauVar1 + 0x24) = (short)modelIndex;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a58b8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4a58b8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4a58c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4a58c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a58c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4a58c4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x4a58c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000066, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 7 | `0x4a58c8` | **CBRANCH** | `` | `(ram, 0x4a58dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4a58c8` | **CAST** | `(unique, 0x10000066, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 9 | `0x4a58cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000016, 8)` | Load value from memory address |
| 10 | `0x4a58cc` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(ram, 0xa76090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a58d4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4a58d8` | **BRANCH** | `` | `(ram, 0x4a58e0, 1)` | Unconditional jump to target address |
| 13 | `0x4a58dc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x4a58e0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 15 | `0x4a58e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4a58e0` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a58e0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000026, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4a58e0` | **CAST** | `(unique, 0x10000067, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 19 | `0x4a58e4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x4a58e8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 21 | `0x4a58e8` | **CBRANCH** | `` | `(ram, 0x4a58f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4a58e8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x4a58ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 24 | `0x4a58ec` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4a58ec` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a58ec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000036, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4a58ec` | **CAST** | `(unique, 0x1000006f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 28 | `0x4a58f0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 29 | `0x4a58f0` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4a58f0` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a58f0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000046, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4a58f0` | **CAST** | `(unique, 0x10000077, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 33 | `0x4a58f4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x4a58f8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 35 | `0x4a58f8` | **CBRANCH** | `` | `(ram, 0x4a5900, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4a58fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 37 | `0x4a58fc` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4a58fc` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a58fc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000056, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4a58fc` | **CAST** | `(unique, 0x1000007f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 41 | `0x4a5900` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x4a5900` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 43 | `0x4a5900` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| modelIndex | (register, 0x4008, 4) | ? | — | 38 | 98 | 60 |
| pauVar1 | (register, 0x4040, 8) | ? | — | 84 | 117 | 33 |
| pauVar1 | (register, 0x4040, 8) | ? | — | 84 | 110 | 26 |
| pauVar1 | (register, 0x4040, 8) | ? | — | 62 | 84 | 22 |
| index | (register, 0x4000, 4) | ? | — | 119 | 120 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| modelIndex | typedef int32 sdword | 1 |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar1 | (register, 0x4040, 8) | 0x4a58e0 | PTRSUB@0x4a58e0, PTRSUB@0x4a58ec, PTRSUB@0x4a58f0, PTRSUB@0x4a58fc |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a58b0 | — |
| block_1 | BlockNode | B1 | 0x4a58dc | — |
| block_2 | BlockNode | B2 | 0x4a58cc | — |
| block_3 | BlockNode | B3 | 0x4a58e0 | — |
| block_4 | BlockNode | B4 | 0x4a58ec | — |
| block_5 | BlockNode | B5 | 0x4a58f0 | — |
| block_6 | BlockNode | B6 | 0x4a58fc | — |
| block_7 | BlockNode | B7 | 0x4a5900 | — |
| stmt_0 | StmtNode | assignment | 0x4a58b8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a58b8 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4a58c0 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a58c0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0xa76090, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a58c4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x4a58c4 | 5 |
| expr_11 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a58c8 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000066, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4a58c8 | 7 |
| expr_15 | ExprNode | None (ram, 0x4a58dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a58c8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000066, 1) (unique, 0x4b700, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4a58cc | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000016, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a58cc | 10 |
| expr_21 | ExprNode | (unique, 0x10000016, 8) (ram, 0xa76090, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a58d4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | branch | 0x4a58d8 | 12 |
| expr_25 | ExprNode | None (ram, 0x4a58e0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a58dc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4a58e0 | 14 |
| expr_29 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a58e0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a58e0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000026, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a58e0 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000026, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a58e0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000067, 8) (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a58e4 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a58e8 | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (register, 0x4048, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4a58e8 | 21 |
| expr_43 | ExprNode | None (ram, 0x4a58f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a58e8 | 22 |
| expr_45 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x4a58ec | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006f, 8), (unique, 0x74a00, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a58ec | 24 |
| expr_49 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x2a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a58ec | 25 |
| expr_51 | ExprNode | (unique, 0x10000036, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a58ec | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000036, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a58ec | 27 |
| expr_55 | ExprNode | (unique, 0x1000006f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4a58f0 | 28 |
| expr_57 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a58f0 | 29 |
| expr_59 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a58f0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000046, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a58f0 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000046, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a58f0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000077, 8) (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a58f4 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a58f8 | 34 |
| expr_69 | ExprNode | (unique, 0x2200, 1) (register, 0x4048, 4), (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x4a58f8 | 35 |
| expr_71 | ExprNode | None (ram, 0x4a5900, 1), (unique, 0x2200, 1) | — | — |
| stmt_72 | StmtNode | store | 0x4a58fc | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007f, 8), (unique, 0x74a00, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a58fc | 37 |
| expr_75 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x3b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a58fc | 38 |
| expr_77 | ExprNode | (unique, 0x10000056, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a58fc | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000056, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a58fc | 40 |
| expr_81 | ExprNode | (unique, 0x1000007f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | return | 0x4a5900 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a5900 | 42 |
| expr_85 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a5900 | 43 |
| expr_87 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a58b8 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4a58b8 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x4a58c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4a58c0 | (unique, 0xc200, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa76090, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4a58c4 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 5 | 0x4a58c4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x4a58c8 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000066, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000066, 1), (const, 0x0, 1) | inferred |
| 7 | 0x4a58c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a58dc, 1) |  | (ram, 0x4a58dc, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x4a58c8 | (unique, 0x10000066, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000066, 1) | (unique, 0x4b700, 1) | inferred |
| 9 | 0x4a58cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000016, 8) | exact |
| 10 | 0x4a58cc | (unique, 0x10000016, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (ram, 0xa76090, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4a58d4 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2c, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x4a58d8 | branch((ram, 0x4a58e0, 1)) |  | (ram, 0x4a58e0, 1) | inferred |
| 13 | 0x4a58dc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x4a58e0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 15 | 0x4a58e0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 16 | 0x4a58e0 | (unique, 0x10000026, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a58e0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000026, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000026, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 18 | 0x4a58e0 | (unique, 0x10000067, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000067, 8) | (unique, 0xbe00, 8) | inferred |
| 19 | 0x4a58e4 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 20 | 0x4a58e8 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (register, 0x4048, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (register, 0x4048, 4) | inferred |
| 21 | 0x4a58e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a58f0, 1) |  | (ram, 0x4a58f0, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x4a58e8 | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 23 | 0x4a58ec | *((unique, 0x1000006f, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000006f, 8), (unique, 0x74a00, 2) | exact |
| 24 | 0x4a58ec | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x2a, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x2a, 4) | inferred |
| 25 | 0x4a58ec | (unique, 0x10000036, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a58ec | (unique, 0xbe00, 8) = ptradd((unique, 0x10000036, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000036, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4a58ec | (unique, 0x1000006f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000006f, 8) | (unique, 0xbe00, 8) | inferred |
| 28 | 0x4a58f0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 29 | 0x4a58f0 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 30 | 0x4a58f0 | (unique, 0x10000046, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4a58f0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000046, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000046, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 32 | 0x4a58f0 | (unique, 0x10000077, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000077, 8) | (unique, 0xbe00, 8) | inferred |
| 33 | 0x4a58f4 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 34 | 0x4a58f8 | (unique, 0x2200, 1) = int_sless((register, 0x4048, 4), (register, 0x4008, 4)) | (unique, 0x2200, 1) | (register, 0x4048, 4), (register, 0x4008, 4) | inferred |
| 35 | 0x4a58f8 | if ((unique, 0x2200, 1)) goto (ram, 0x4a5900, 1) |  | (ram, 0x4a5900, 1), (unique, 0x2200, 1) | inferred |
| 36 | 0x4a58fc | *((unique, 0x1000007f, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000007f, 8), (unique, 0x74a00, 2) | exact |
| 37 | 0x4a58fc | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x3b, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x3b, 4) | inferred |
| 38 | 0x4a58fc | (unique, 0x10000056, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4a58fc | (unique, 0xbe00, 8) = ptradd((unique, 0x10000056, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000056, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 40 | 0x4a58fc | (unique, 0x1000007f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000007f, 8) | (unique, 0xbe00, 8) | inferred |
| 41 | 0x4a5900 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x4a5900 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 43 | 0x4a5900 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4a58b0\n0x4a58c8"]
    BB1["Block 1\n0x4a58dc\n0x4a58dc"]
    BB2["Block 2\n0x4a58cc\n0x4a58d8"]
    BB3["Block 3\n0x4a58e0\n0x4a58e8"]
    BB4["Block 4\n0x4a58ec\n0x4a58ec"]
    BB5["Block 5\n0x4a58f0\n0x4a58f8"]
    BB6["Block 6\n0x4a58fc\n0x4a58fc"]
    BB7["Block 7\n0x4a5900\n0x4a5900"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a58b0 | 0x4a58c8 | 0 | 2 |
| 1 | 0x4a58dc | 0x4a58dc | 1 | 1 |
| 2 | 0x4a58cc | 0x4a58d8 | 1 | 1 |
| 3 | 0x4a58e0 | 0x4a58e8 | 2 | 2 |
| 4 | 0x4a58ec | 0x4a58ec | 1 | 1 |
| 5 | 0x4a58f0 | 0x4a58f8 | 2 | 2 |
| 6 | 0x4a58fc | 0x4a58fc | 1 | 1 |
| 7 | 0x4a5900 | 0x4a5900 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4a58b0\n0x4a58cb"]
    BB1["Block 1\n0x4a58cc\n0x4a58db"]
    BB2["Block 2\n0x4a58dc\n0x4a58df"]
    BB3["Block 3\n0x4a58e0\n0x4a58eb"]
    BB4["Block 4\n0x4a58ec\n0x4a58ef"]
    BB5["Block 5\n0x4a58f0\n0x4a58fb"]
    BB6["Block 6\n0x4a58fc\n0x4a58ff"]
    BB7["Block 7\n0x4a5900\n0x4a5903"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a58b0 | 0x4a58cb | 7 |
| 1 | 0x4a58cc | 0x4a58db | 4 |
| 2 | 0x4a58dc | 0x4a58df | 1 |
| 3 | 0x4a58e0 | 0x4a58eb | 3 |
| 4 | 0x4a58ec | 0x4a58ef | 1 |
| 5 | 0x4a58f0 | 0x4a58fb | 3 |
| 6 | 0x4a58fc | 0x4a58ff | 1 |
| 7 | 0x4a5900 | 0x4a5903 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | modelIndex | typedef int32 sdword |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000006f, 8) |
| global_write | addr: (unique, 0x1000007f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IncludeModelIndex["IncludeModelIndex"]
    IncludeModelIndex_caller["IncludeModelIndex"]
    IncludeModelIndex_caller --> IncludeModelIndex
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IncludeModelIndex` | `CColStore` | `0x321eb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942008` | — | — | DATA | No | Yes |
| `0x321ebc` | CColStore::IncludeModelIndex | CColStore | COMPUTED_CALL | Yes | Yes |
| `0x8710c8` | — | — | INDIRECTION | No | Yes |
| `0x8b1bd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CColStore::IncludeModelIndex | CColStore | DATA | Yes | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

