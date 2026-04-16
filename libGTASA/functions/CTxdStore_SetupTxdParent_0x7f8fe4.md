# Function: `SetupTxdParent`

> **Qualified Name:** `CTxdStore::SetupTxdParent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8fe4` |
| **Signature** | `void SetupTxdParent(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x7f8fe4` .. `0x7f9057` |

## Function Metadata

**Comment:**

TxdStore.cpp:288
DWARF DIE: 12e5aa6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f8fe4
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void SetupTxdParent(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: StorageType * | StorageType
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* TxdStore.cpp:288
   DWARF DIE: 12e5aa6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTxdStore::SetupTxdParent(int32 index)

{
  StorageType *pauVar1;
  
                    /* Unresolved local var: TxdDef * pTxdDef@[???] */
                    /* Begin: inline anon_struct_64_7_92ed9169 * GetSlot(CPool<TxdDef,_TxdDef> *
                       this, int32 index) */
  if ((char)ms_pTxdPool->m_aFlags[index] < '\0') {
    pauVar1 = (StorageType *)0x0;
  }
  else {
    pauVar1 = ms_pTxdPool->m_aStorage + index;
  }
  if ((long)*(short *)(*pauVar1 + 10) != -1) {
                    /* Begin: lexical_block_1
                       Unresolved local var: TxdDef * pParentTxdDef@[???]
                       Begin: inline anon_struct_64_7_92ed9169 * GetSlot(CPool<TxdDef,_TxdDef> *
                       this, int32 index) */
                    /* Begin: inline void SetTxdParent(RwTexDictionary * pTxd, RwTexDictionary *
                       pParent) */
    *(undefined8 *)(*(long *)*pauVar1 + (long)ms_txdPluginOffset) =
         *(undefined8 *)ms_pTxdPool->m_aStorage[*(short *)(*pauVar1 + 10)];
                    /* Begin: inline void AddRef(int32 index) */
                    /* Begin: inline anon_struct_64_7_92ed9169 * GetSlot(CPool<TxdDef,_TxdDef> *
                       this, int32 index) */
    *(short *)(ms_pTxdPool->m_aStorage[*(short *)(*pauVar1 + 10)] + 8) =
         *(short *)(ms_pTxdPool->m_aStorage[*(short *)(*pauVar1 + 10)] + 8) + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f8fec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f8fec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7f8ff4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7f8ff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe28568, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f8ff8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7f8ff8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x7f8ffc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b5, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 7 | `0x7f8ffc` | **CBRANCH** | `` | `(ram, 0x7f900c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7f8ffc` | **CAST** | `(unique, 0x100000b5, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 9 | `0x7f9000` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000d, 8)` | Load value from memory address |
| 10 | `0x7f9000` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f9004` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7f9008` | **BRANCH** | `` | `(ram, 0x7f9010, 1)` | Unconditional jump to target address |
| 13 | `0x7f900c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x7f9010` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 15 | `0x7f9010` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x7f9010` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7f9010` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7f9010` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000002d, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7f9010` | **CAST** | `(unique, 0x100000b6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 20 | `0x7f9014` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 21 | `0x7f9018` | **CBRANCH** | `` | `(ram, 0x7f9054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7f901c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000015, 8)` | Load value from memory address |
| 23 | `0x7f901c` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7f9028` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100000be, 8)` | Load value from memory address |
| 25 | `0x7f9028` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7f9028` | **CAST** | `(unique, 0x100000be, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 27 | `0x7f902c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 28 | `0x7f902c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7f902c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7f902c` | **CAST** | `(unique, 0x100000c6, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 31 | `0x7f9030` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xe28604, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x7f9034` | **INT_ADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8)` | Integer addition |
| 33 | `0x7f9034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 34 | `0x7f9034` | **INDIRECT** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f9034` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7f9034` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 37 | `0x7f903c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 38 | `0x7f903c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7f903c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000055, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7f903c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 41 | `0x7f903c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 42 | `0x7f903c` | **CAST** | `(unique, 0x100000d6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 43 | `0x7f9040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 44 | `0x7f9040` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7f9048` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 46 | `0x7f9048` | **PTRADD** | `(unique, 0x10000085, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7f9048` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7f9048` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000008d, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7f9048` | **CAST** | `(unique, 0x100000de, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 50 | `0x7f904c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 51 | `0x7f9050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 52 | `0x7f9050` | **INDIRECT** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f9050` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7f9050` | **PTRADD** | `(unique, 0x1000009d, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7f9050` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7f9050` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a5, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7f9050` | **CAST** | `(unique, 0x100000e6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 58 | `0x7f9054` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x7f9054` | **COPY** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4)` | Direct copy/assignment of a value |
| 60 | `0x7f9054` | **MULTIEQUAL** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4), (ram, 0xe28604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7f9054` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |
| 62 | `0x7f9054` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar1 | (unique, 0x24100, 8) | ? | — | 133 | 164 | 31 |
| pauVar1 | (register, 0x4050, 8) | ? | — | 133 | 170 | 37 |
| pauVar1 | (register, 0x4050, 8) | ? | — | 94 | 133 | 39 |
| index | (register, 0x4000, 4) | ? | — | 184 | 185 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar1 | (register, 0x4050, 8) | 0x7f9010 | PTRSUB@0x7f9010, PTRSUB@0x7f9028, PTRSUB@0x7f903c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 133 | Edges: 132

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f8fe4 | — |
| block_1 | BlockNode | B1 | 0x7f900c | — |
| block_2 | BlockNode | B2 | 0x7f9000 | — |
| block_3 | BlockNode | B3 | 0x7f9010 | — |
| block_4 | BlockNode | B4 | 0x7f901c | — |
| block_5 | BlockNode | B5 | 0x7f9054 | — |
| stmt_0 | StmtNode | assignment | 0x7f8fec | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f8fec | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7f8ff4 | 2 |
| expr_5 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f8ff4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0xe28568, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f8ff8 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x7f8ff8 | 5 |
| expr_11 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f8ffc | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b5, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7f8ffc | 7 |
| expr_15 | ExprNode | None (ram, 0x7f900c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f8ffc | 8 |
| expr_17 | ExprNode | (unique, 0x100000b5, 1) (unique, 0x4b700, 1) | — | — |
| stmt_18 | StmtNode | load | 0x7f9000 | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000000d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f9000 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000d, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f9004 | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | branch | 0x7f9008 | 12 |
| expr_25 | ExprNode | None (ram, 0x7f9010, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f900c | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7f9010 | 14 |
| expr_29 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f9010 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f9010 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (unique, 0x24100, 8), (register, 0x4050, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f9010 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f9010 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000002d, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f9010 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b6, 8) (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f9014 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x7f9018 | 21 |
| expr_43 | ExprNode | None (ram, 0x7f9054, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x7f901c | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000015, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f901c | 23 |
| expr_47 | ExprNode | (unique, 0x10000015, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7f9028 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100000be, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f9028 | 25 |
| expr_51 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f9028 | 26 |
| expr_53 | ExprNode | (unique, 0x100000be, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7f902c | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f902c | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | assignment | 0x7f902c | 29 |
| expr_59 | ExprNode | (unique, 0x1000004d, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f902c | 30 |
| expr_61 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f9030 | 31 |
| expr_63 | ExprNode | (register, 0x4058, 8) (ram, 0xe28604, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f9034 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4060, 8), (register, 0x4058, 8) | — | — |
| stmt_66 | StmtNode | store | 0x7f9034 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f9034 | 34 |
| expr_69 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4), (const, 0x3f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f9034 | 35 |
| expr_71 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x3f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f9034 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7f903c | 37 |
| expr_75 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f903c | 38 |
| expr_77 | ExprNode | (unique, 0x10000055, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f903c | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000055, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f903c | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f903c | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f903c | 42 |
| expr_85 | ExprNode | (unique, 0x100000d6, 8) (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7f9040 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f9040 | 44 |
| expr_89 | ExprNode | (unique, 0x1000001d, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7f9048 | 45 |
| expr_91 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f9048 | 46 |
| expr_93 | ExprNode | (unique, 0x10000085, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_94 | StmtNode | assignment | 0x7f9048 | 47 |
| expr_95 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f9048 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000008d, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f9048 | 49 |
| expr_99 | ExprNode | (unique, 0x100000de, 8) (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f904c | 50 |
| expr_101 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_102 | StmtNode | store | 0x7f9050 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e6, 8), (unique, 0x22f00, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f9050 | 52 |
| expr_105 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4), (const, 0x5b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f9050 | 53 |
| expr_107 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x5b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f9050 | 54 |
| expr_109 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_110 | StmtNode | assignment | 0x7f9050 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f9050 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a5, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f9050 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e6, 8) (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | return | 0x7f9054 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f9054 | 59 |
| expr_119 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f9054 | 60 |
| expr_121 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4), (ram, 0xe28604, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f9054 | 61 |
| expr_123 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f9054 | 62 |
| expr_125 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f8fec | (register, 0x4050, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x7f8fec | (register, 0x4050, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x7f8ff4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7f8ff4 | (unique, 0xc200, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xe28568, 8), (const, 0x8, 8) | inferred |
| 4 | 0x7f8ff8 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 5 | 0x7f8ff8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x7f8ffc | (unique, 0x30c00, 1) = int_sless((unique, 0x100000b5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b5, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7f8ffc | if ((unique, 0x30c00, 1)) goto (ram, 0x7f900c, 1) |  | (ram, 0x7f900c, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x7f8ffc | (unique, 0x100000b5, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000b5, 1) | (unique, 0x4b700, 1) | inferred |
| 9 | 0x7f9000 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000000d, 8) | exact |
| 10 | 0x7f9000 | (unique, 0x1000000d, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7f9004 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 12 | 0x7f9008 | branch((ram, 0x7f9010, 1)) |  | (ram, 0x7f9010, 1) | inferred |
| 13 | 0x7f900c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x7f9010 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 15 | 0x7f9010 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 16 | 0x7f9010 | (register, 0x4050, 8) = phi((unique, 0x24100, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (register, 0x4050, 8) | inferred |
| 17 | 0x7f9010 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7f9010 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000002d, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000002d, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 19 | 0x7f9010 | (unique, 0x100000b6, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000b6, 8) | (unique, 0xbe00, 8) | inferred |
| 20 | 0x7f9014 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 21 | 0x7f9018 | if ((register, 0x108, 1)) goto (ram, 0x7f9054, 1) |  | (ram, 0x7f9054, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7f901c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000015, 8) | exact |
| 23 | 0x7f901c | (unique, 0x10000015, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7f9028 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100000be, 8) | exact |
| 25 | 0x7f9028 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7f9028 | (unique, 0x100000be, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x100000be, 8) | (unique, 0x1000003d, 8) | inferred |
| 27 | 0x7f902c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 28 | 0x7f902c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x40, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x40, 8) | inferred |
| 29 | 0x7f902c | (unique, 0x1000004d, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7f902c | (unique, 0x100000c6, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0x100000c6, 8) | (unique, 0x1000004d, 8) | inferred |
| 31 | 0x7f9030 | (register, 0x4058, 8) = int_sext((ram, 0xe28604, 4)) | (register, 0x4058, 8) | (ram, 0xe28604, 4) | inferred |
| 32 | 0x7f9034 | (unique, 0x100000ce, 8) = (register, 0x4060, 8) + (register, 0x4058, 8) | (unique, 0x100000ce, 8) | (register, 0x4060, 8), (register, 0x4058, 8) | exact |
| 33 | 0x7f9034 | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 34 | 0x7f9034 | (ram, 0xe28604, 4) = indirect((ram, 0xe28604, 4), (const, 0x3f, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4), (const, 0x3f, 4) | inferred |
| 35 | 0x7f9034 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3f, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3f, 4) | inferred |
| 36 | 0x7f9034 | (unique, 0xe300, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ce, 8) | inferred |
| 37 | 0x7f903c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 38 | 0x7f903c | (unique, 0x10000055, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7f903c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000055, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000055, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 40 | 0x7f903c | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 41 | 0x7f903c | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 42 | 0x7f903c | (unique, 0x100000d6, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000d6, 8) | (unique, 0xbe00, 8) | inferred |
| 43 | 0x7f9040 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 44 | 0x7f9040 | (unique, 0x1000001d, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7f9048 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 46 | 0x7f9048 | (unique, 0x10000085, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000085, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 47 | 0x7f9048 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7f9048 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000008d, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000008d, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 49 | 0x7f9048 | (unique, 0x100000de, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000de, 8) | (unique, 0xbe00, 8) | inferred |
| 50 | 0x7f904c | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 51 | 0x7f9050 | *((unique, 0x100000e6, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0x100000e6, 8), (unique, 0x22f00, 2) | exact |
| 52 | 0x7f9050 | (ram, 0xe28604, 4) = indirect((ram, 0xe28604, 4), (const, 0x5b, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4), (const, 0x5b, 4) | inferred |
| 53 | 0x7f9050 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x5b, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x5b, 4) | inferred |
| 54 | 0x7f9050 | (unique, 0x1000009d, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x1000009d, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 55 | 0x7f9050 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7f9050 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000a5, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a5, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 57 | 0x7f9050 | (unique, 0x100000e6, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000e6, 8) | (unique, 0xbe00, 8) | inferred |
| 58 | 0x7f9054 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x7f9054 | (ram, 0xe28604, 4) = copy((ram, 0xe28604, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4) | inferred |
| 60 | 0x7f9054 | (ram, 0xe28604, 4) = phi((ram, 0xe28604, 4), (ram, 0xe28604, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4), (ram, 0xe28604, 4) | inferred |
| 61 | 0x7f9054 | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |
| 62 | 0x7f9054 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8fe4\n0x7f8ffc"]
    BB1["Block 1\n0x7f900c\n0x7f900c"]
    BB2["Block 2\n0x7f9000\n0x7f9008"]
    BB3["Block 3\n0x7f9010\n0x7f9018"]
    BB4["Block 4\n0x7f901c\n0x7f9050"]
    BB5["Block 5\n0x7f9054\n0x7f9054"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8fe4 | 0x7f8ffc | 0 | 2 |
| 1 | 0x7f900c | 0x7f900c | 1 | 1 |
| 2 | 0x7f9000 | 0x7f9008 | 1 | 1 |
| 3 | 0x7f9010 | 0x7f9018 | 2 | 2 |
| 4 | 0x7f901c | 0x7f9050 | 1 | 1 |
| 5 | 0x7f9054 | 0x7f9054 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8fe4\n0x7f8fff"]
    BB1["Block 1\n0x7f9000\n0x7f900b"]
    BB2["Block 2\n0x7f900c\n0x7f900f"]
    BB3["Block 3\n0x7f9010\n0x7f901b"]
    BB4["Block 4\n0x7f901c\n0x7f9053"]
    BB5["Block 5\n0x7f9054\n0x7f9057"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f8fe4 | 0x7f8fff | 7 |
| 1 | 0x7f9000 | 0x7f900b | 3 |
| 2 | 0x7f900c | 0x7f900f | 1 |
| 3 | 0x7f9010 | 0x7f901b | 3 |
| 4 | 0x7f901c | 0x7f9053 | 14 |
| 5 | 0x7f9054 | 0x7f9057 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100000e6, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887648` | — | — | INDIRECTION | No | Yes |
| `0x90edf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTxdStore::SetupTxdParent | CTxdStore | DATA | Yes | Yes |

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

