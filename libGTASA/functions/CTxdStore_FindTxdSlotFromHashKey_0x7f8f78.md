# Function: `FindTxdSlotFromHashKey`

> **Qualified Name:** `CTxdStore::FindTxdSlotFromHashKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8f78` |
| **Signature** | `int32 FindTxdSlotFromHashKey(int32 hashKey)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x7f8f78` .. `0x7f8fdb` |

## Function Metadata

**Comment:**

TxdStore.cpp:236
DWARF DIE: 12e59ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f8f78
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: int32 FindTxdSlotFromHashKey(int32 hashKey)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 */

/* TxdStore.cpp:236
   DWARF DIE: 12e59ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CTxdStore::FindTxdSlotFromHashKey(int32 hashKey)

{
  long lVar1;
  long lVar2;
  
                    /* Unresolved local var: TxdDef * pTxdDef@[???]
                       Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_pTxdPool->m_nSize) {
    lVar1 = 0;
    lVar2 = 0xc;
    do {
                    /* Begin: inline anon_struct_64_7_92ed9169 * GetSlot(CPool<TxdDef,_TxdDef> *
                       this, int32 index) */
      if (((-1 < (char)ms_pTxdPool->m_aFlags[lVar1]) &&
          (*ms_pTxdPool->m_aStorage + lVar2 != (uint8 *)0xc)) &&
         (*(int *)(*ms_pTxdPool->m_aStorage + lVar2) == hashKey)) goto LAB_007f8fd8;
      lVar1 = lVar1 + 1;
      lVar2 = lVar2 + 0x40;
    } while (lVar1 < ms_pTxdPool->m_nSize);
  }
  lVar1 = 0xffffffff;
LAB_007f8fd8:
  return (int32)lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f8f88` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7f8f88` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7f8f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xe28568, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f8f90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 4 | `0x7f8f90` | **CBRANCH** | `` | `(ram, 0x7f8fd4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7f8f94` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7f8f94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe28568, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f8f98` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x7f8f9c` | **COPY** | `(register, 0x4060, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 9 | `0x7f8fa0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7f8fa0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x7f8fa0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7f8fa0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7f8fa4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000057, 1)` | Signed integer less-than (<) |
| 14 | `0x7f8fa4` | **CBRANCH** | `` | `(ram, 0x7f8fc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7f8fa4` | **CAST** | `(unique, 0x10000057, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 16 | `0x7f8fa8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 17 | `0x7f8fa8` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7f8fac` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7f8fac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000037, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7f8fb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 21 | `0x7f8fb4` | **CBRANCH** | `` | `(ram, 0x7f8fc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7f8fb8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 23 | `0x7f8fb8` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7f8fb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000047, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7f8fb8` | **CAST** | `(unique, 0x10000058, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 26 | `0x7f8fbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 27 | `0x7f8fc0` | **CBRANCH** | `` | `(ram, 0x7f8fd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7f8fc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x7f8fcc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x40, 8)` | Integer addition |
| 30 | `0x7f8fd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 31 | `0x7f8fd0` | **CBRANCH** | `` | `(ram, 0x7f8fa0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7f8fd4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 33 | `0x7f8fd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x7f8fd8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x7f8fd8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7f8fd8` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| hashKey | (register, 0x4000, 4) | ? | — | 68 | 68 | 0 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 77 | 212 | 135 |
| lVar1 | (register, 0x4000, 8) | ? | — | 210 | 213 | 3 |
| lVar1 | (register, 0x4000, 8) | ? | — | 30 | 213 | 183 |
| lVar1 | (register, 0x4000, 8) | ? | — | 23 | 212 | 189 |
| lVar1 | (register, 0x4000, 8) | ? | — | 99 | 213 | 114 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 93 | 223 | 130 |
| lVar2 | (register, 0x4060, 8) | ? | — | 93 | 256 | 163 |
| lVar2 | (register, 0x4060, 8) | ? | — | 26 | 223 | 197 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| hashKey | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| hashKey | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4000, 8) | 0x7f8fd8 | SUBPIECE@0x7f8fd8 |
| lVar1 | (register, 0x4000, 8) | 0x7f8fa0 | PTRADD@0x7f8fa0, INT_ADD@0x7f8fc4, MULTIEQUAL@0x7f8fd8 |
| lVar2 | (register, 0x4060, 8) | 0x7f8fa0 | PTRADD@0x7f8fac, PTRADD@0x7f8fb8, INT_ADD@0x7f8fcc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f8f78 | — |
| block_1 | BlockNode | B1 | 0x7f8f94 | — |
| block_2 | BlockNode | B2 | 0x7f8fa0 | — |
| block_3 | BlockNode | B3 | 0x7f8fa8 | — |
| block_4 | BlockNode | B4 | 0x7f8fb8 | — |
| block_5 | BlockNode | B5 | 0x7f8fc4 | — |
| block_6 | BlockNode | B6 | 0x7f8fd4 | — |
| block_7 | BlockNode | B7 | 0x7f8fd8 | — |
| stmt_0 | StmtNode | load | 0x7f8f88 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f8f88 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f8f88 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xe28568, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f8f90 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7f8f90 | 4 |
| expr_9 | ExprNode | None (ram, 0x7f8fd4, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7f8f94 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f8f94 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (ram, 0xe28568, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f8f98 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f8f9c | 8 |
| expr_17 | ExprNode | (register, 0x4060, 8) (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f8fa0 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4000, 8), (const, 0x1... | — | — |
| stmt_20 | StmtNode | load | 0x7f8fa0 | 10 |
| expr_21 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f8fa0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f8fa0 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f8fa4 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000057, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x7f8fa4 | 14 |
| expr_29 | ExprNode | None (ram, 0x7f8fc4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f8fa4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000057, 1) (unique, 0x4b700, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7f8fa8 | 16 |
| expr_33 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f8fa8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002f, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f8fac | 18 |
| expr_37 | ExprNode | (unique, 0x10000037, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f8fac | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000037, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_40 | StmtNode | assignment | 0x7f8fb0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x7f8fb4 | 21 |
| expr_43 | ExprNode | None (ram, 0x7f8fc4, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x7f8fb8 | 22 |
| expr_45 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f8fb8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000047, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f8fb8 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000047, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x7f8fb8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000058, 8) (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f8fbc | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7f8fc0 | 27 |
| expr_55 | ExprNode | None (ram, 0x7f8fd8, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f8fc4 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f8fcc | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x40, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f8fd0 | 30 |
| expr_61 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x7f8fd0 | 31 |
| expr_63 | ExprNode | None (ram, 0x7f8fa0, 1), (unique, 0x2400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f8fd4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0xffffffff, 8) | — | — |
| stmt_66 | StmtNode | return | 0x7f8fd8 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f8fd8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f8fd8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f8fd8 | 36 |
| expr_73 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f8f88 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7f8f88 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x7f8f88 | (unique, 0xc000, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xe28568, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7f8f90 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 4 | 0x7f8f90 | if ((unique, 0x2400, 1)) goto (ram, 0x7f8fd4, 1) |  | (ram, 0x7f8fd4, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x7f8f94 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7f8f94 | (unique, 0xc200, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xe28568, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7f8f98 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x7f8f9c | (register, 0x4060, 8) = copy((const, 0xc, 8)) | (register, 0x4060, 8) | (const, 0xc, 8) | inferred |
| 9 | 0x7f8fa0 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 10 | 0x7f8fa0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x7f8fa0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x7f8fa0 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x7f8fa4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000057, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000057, 1) | inferred |
| 14 | 0x7f8fa4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f8fc4, 1) |  | (ram, 0x7f8fc4, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x7f8fa4 | (unique, 0x10000057, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000057, 1) | (unique, 0x4b700, 1) | inferred |
| 16 | 0x7f8fa8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 17 | 0x7f8fa8 | (unique, 0x1000002f, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7f8fac | (unique, 0x10000037, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7f8fac | (unique, 0x24100, 8) = ptradd((unique, 0x10000037, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000037, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 20 | 0x7f8fb0 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0xc, 8) | inferred |
| 21 | 0x7f8fb4 | if ((register, 0x108, 1)) goto (ram, 0x7f8fc4, 1) |  | (ram, 0x7f8fc4, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7f8fb8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 23 | 0x7f8fb8 | (unique, 0x10000047, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7f8fb8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000047, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000047, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 25 | 0x7f8fb8 | (unique, 0x10000058, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000058, 8) | (unique, 0xe300, 8) | inferred |
| 26 | 0x7f8fbc | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4000, 4) | inferred |
| 27 | 0x7f8fc0 | if ((register, 0x108, 1)) goto (ram, 0x7f8fd8, 1) |  | (ram, 0x7f8fd8, 1), (register, 0x108, 1) | inferred |
| 28 | 0x7f8fc4 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 29 | 0x7f8fcc | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x40, 8) | exact |
| 30 | 0x7f8fd0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 31 | 0x7f8fd0 | if ((unique, 0x2400, 1)) goto (ram, 0x7f8fa0, 1) |  | (ram, 0x7f8fa0, 1), (unique, 0x2400, 1) | inferred |
| 32 | 0x7f8fd4 | (register, 0x4000, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffff, 8) | inferred |
| 33 | 0x7f8fd8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x7f8fd8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 35 | 0x7f8fd8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x7f8fd8 | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8f78\n0x7f8f90"]
    BB1["Block 1\n0x7f8f94\n0x7f8f9c"]
    BB2["Block 2\n0x7f8fa0\n0x7f8fa4"]
    BB3["Block 3\n0x7f8fa8\n0x7f8fb4"]
    BB4["Block 4\n0x7f8fb8\n0x7f8fc0"]
    BB5["Block 5\n0x7f8fc4\n0x7f8fd0"]
    BB6["Block 6\n0x7f8fd4\n0x7f8fd4"]
    BB7["Block 7\n0x7f8fd8\n0x7f8fd8"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8f78 | 0x7f8f90 | 0 | 2 |
| 1 | 0x7f8f94 | 0x7f8f9c | 1 | 1 |
| 2 | 0x7f8fa0 | 0x7f8fa4 | 2 | 2 |
| 3 | 0x7f8fa8 | 0x7f8fb4 | 1 | 2 |
| 4 | 0x7f8fb8 | 0x7f8fc0 | 1 | 2 |
| 5 | 0x7f8fc4 | 0x7f8fd0 | 3 | 2 |
| 6 | 0x7f8fd4 | 0x7f8fd4 | 2 | 1 |
| 7 | 0x7f8fd8 | 0x7f8fd8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8f78\n0x7f8f93"]
    BB1["Block 1\n0x7f8f94\n0x7f8f9f"]
    BB2["Block 2\n0x7f8fa0\n0x7f8fa7"]
    BB3["Block 3\n0x7f8fa8\n0x7f8fb7"]
    BB4["Block 4\n0x7f8fb8\n0x7f8fc3"]
    BB5["Block 5\n0x7f8fc4\n0x7f8fd3"]
    BB6["Block 6\n0x7f8fd4\n0x7f8fd7"]
    BB7["Block 7\n0x7f8fd8\n0x7f8fdb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f8f78 | 0x7f8f93 | 7 |
| 1 | 0x7f8f94 | 0x7f8f9f | 3 |
| 2 | 0x7f8fa0 | 0x7f8fa7 | 2 |
| 3 | 0x7f8fa8 | 0x7f8fb7 | 4 |
| 4 | 0x7f8fb8 | 0x7f8fc3 | 3 |
| 5 | 0x7f8fc4 | 0x7f8fd3 | 4 |
| 6 | 0x7f8fd4 | 0x7f8fd7 | 1 |
| 7 | 0x7f8fd8 | 0x7f8fdb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | hashKey | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887638` | — | — | INDIRECTION | No | Yes |
| `0x90edc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTxdStore::FindTxdSlotFromHashKey | CTxdStore | DATA | Yes | Yes |

## Class Context: `CTxdStore`

```mermaid
classDiagram
    class CTxdStore {
        undefined ?
        RemoveRefWithoutDelete()
        PushCurrentTxd()
        RemoveRef()
        AddTxdSlot()
        FinishLoadTxd()
    }
    note "No inheritance relations found"
```

