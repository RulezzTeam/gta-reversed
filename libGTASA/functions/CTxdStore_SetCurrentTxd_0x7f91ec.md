# Function: `SetCurrentTxd`

> **Qualified Name:** `CTxdStore::SetCurrentTxd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f91ec` |
| **Signature** | `void SetCurrentTxd(int32 index, char * dbOverride)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x7f91ec` .. `0x7f92a7` |

## Function Metadata

**Comment:**

TxdStore.cpp:456
DWARF DIE: 12e5e0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f91ec
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void SetCurrentTxd(int32 index, char * dbOverride)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDatabase @ 0x31f860 | TextureDatabaseRuntime
 * CALLEE: Unregister @ 0x31b350 | TextureDatabaseRuntime
 * CALLEE: Register @ 0x325820 | TextureDatabaseRuntime
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: StorageType * | StorageType
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* TxdStore.cpp:456
   DWARF DIE: 12e5e0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTxdStore::SetCurrentTxd(int32 index,char *dbOverride)

{
  TextureDatabaseRuntime *toRegister;
  StorageType *pauVar1;
  
                    /* Unresolved local var: TxdDef * pTxdDef@[???]
                       Unresolved local var: TextureDatabaseRuntime * db@[???] */
                    /* Begin: inline anon_struct_64_7_92ed9169 * GetSlot(CPool<TxdDef,_TxdDef> *
                       this, int32 index) */
  if ((char)ms_pTxdPool->m_aFlags[index] < '\0') {
    pauVar1 = (StorageType *)0x0;
  }
  else {
    pauVar1 = ms_pTxdPool->m_aStorage + index;
  }
  if (dbOverride == (char *)0x0) {
    dbOverride = (char *)(*pauVar1 + 0x24);
  }
  toRegister = TextureDatabaseRuntime::GetDatabase(dbOverride);
  if (ms_curDB != toRegister) {
    if ((ms_curDB != (TextureDatabaseRuntime *)0x0) &&
       (*(ms_curDB->super_TextureDatabase).name != 't')) {
      TextureDatabaseRuntime::Unregister(ms_curDB);
    }
    TextureDatabaseRuntime::Register(toRegister);
    ms_curDB = toRegister;
  }
                    /* Begin: inline void SetParentName(char * with) */
  strcpy(TextureDatabaseRuntime::curParentName,(char *)(*pauVar1 + 0x10));
  strcpy(ms_curName,(char *)(*pauVar1 + 0x10));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9204` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f9204` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7f920c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7f920c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe28568, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f9210` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7f9210` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x7f9214` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c9, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 7 | `0x7f9214` | **CBRANCH** | `` | `(ram, 0x7f9224, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7f9214` | **CAST** | `(unique, 0x100000c9, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 9 | `0x7f9218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 10 | `0x7f9218` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f921c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7f9220` | **BRANCH** | `` | `(ram, 0x7f9228, 1)` | Unconditional jump to target address |
| 13 | `0x7f9224` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x7f9228` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x24100, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7f9228` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f9228` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000081, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7f922c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x7f9230` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7f9230` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000a9, 8), (unique, 0x100000b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7f9230` | **COPY** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 21 | `0x7f9230` | **COPY** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000ca, 8)` | Direct copy/assignment of a value |
| 22 | `0x7f9230` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x7f9234` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x3b500, 8)` | Direct function call |
| 24 | `0x7f9234` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f9234` | **INDIRECT** | `(ram, 0xe28570, 8)` | `(ram, 0xe28570, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7f9248` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28570, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 27 | `0x7f924c` | **CBRANCH** | `` | `(ram, 0x7f9278, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7f924c` | **COPY** | `(unique, 0x100000b9, 8)` | `(ram, 0xe28570, 8)` | Direct copy/assignment of a value |
| 29 | `0x7f9250` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe28570, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x7f9250` | **CBRANCH** | `` | `(ram, 0x7f926c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7f9254` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x7f9254` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(ram, 0xe28570, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7f9254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7f9258` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 35 | `0x7f925c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x74, 1)` | Integer inequality comparison (!=) |
| 36 | `0x7f9260` | **CBRANCH** | `` | `(ram, 0x7f926c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7f9268` | **CALL** | `` | `(ram, 0x31b350, 8), (ram, 0xe28570, 8)` | Direct function call |
| 38 | `0x7f9268` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f9268` | **INDIRECT** | `(ram, 0xe28570, 8)` | `(ram, 0xe28570, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7f926c` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7f926c` | **MULTIEQUAL** | `(ram, 0xe28570, 8)` | `(ram, 0xe28570, 8), (ram, 0xe28570, 8), (ram, 0xe28570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7f9270` | **CALL** | `` | `(ram, 0x325820, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x7f9270` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7f9270` | **INDIRECT** | `(ram, 0xe28570, 8)` | `(ram, 0xe28570, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7f9274` | **COPY** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 46 | `0x7f9278` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7f9278` | **MULTIEQUAL** | `(ram, 0xe28570, 8)` | `(unique, 0x100000b9, 8), (unique, 0x100000c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7f9280` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7f9280` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000099, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7f9288` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000049, 8), (unique, 0x100000d2, 8)` | Direct function call |
| 51 | `0x7f9288` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7f9288` | **INDIRECT** | `(ram, 0xe28570, 8)` | `(ram, 0xe28570, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f9288` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0x99aa2c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7f9288` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x7f92a4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000051, 8), (unique, 0x100000da, 8)` | Direct function call |
| 56 | `0x7f92a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x7f92a4` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7f92a4` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |
| 59 | `0x7f92a4` | **INDIRECT** | `(ram, 0xe28570, 8)` | `(ram, 0xe28570, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7f92a4` | **COPY** | `(ram, 0xe28570, 8)` | `(ram, 0xe28570, 8)` | Direct copy/assignment of a value |
| 61 | `0x7f92a4` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xe28580, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7f92a4` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |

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
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dbOverride | (unique, 0x3b500, 8) | ? | — | 75 | 178 | 103 |
| dbOverride | (unique, 0x100000a9, 8) | ? | — | 178 | 359 | 181 |
| dbOverride | (unique, 0x100000b1, 8) | ? | — | 178 | 360 | 182 |
| dbOverride | (register, 0x4008, 8) | ? | — | 64 | 359 | 295 |
| index | (register, 0x4000, 4) | ? | — | 357 | 358 | 1 |
| pauVar1 | (unique, 0x24100, 8) | ? | — | 280 | 351 | 71 |
| pauVar1 | (register, 0x40a0, 8) | ? | — | 280 | 355 | 75 |
| pauVar1 | (register, 0x40a0, 8) | ? | — | 152 | 280 | 128 |
| toRegister | (register, 0x4000, 8) | ? | — | 75 | 362 | 287 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dbOverride | char * | 4 |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dbOverride | (unique, 0x3b500, 8) | 0x7f9230 | CALL@0x7f9234 |
| pauVar1 | (register, 0x40a0, 8) | 0x7f9228 | PTRSUB@0x7f9228, PTRSUB@0x7f9280 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f91ec | — |
| block_1 | BlockNode | B1 | 0x7f9224 | — |
| block_2 | BlockNode | B2 | 0x7f9218 | — |
| block_3 | BlockNode | B3 | 0x7f9228 | — |
| block_4 | BlockNode | B4 | 0x7f9230 | — |
| block_5 | BlockNode | B5 | 0x7f9230 | — |
| block_6 | BlockNode | B6 | 0x7f9250 | — |
| block_7 | BlockNode | B7 | 0x7f9254 | — |
| block_8 | BlockNode | B8 | 0x7f9264 | — |
| block_9 | BlockNode | B9 | 0x7f926c | — |
| block_10 | BlockNode | B10 | 0x7f9278 | — |
| stmt_0 | StmtNode | assignment | 0x7f9204 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f9204 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7f920c | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f920c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0xe28568, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f9210 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x7f9210 | 5 |
| expr_11 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f9214 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c9, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7f9214 | 7 |
| expr_15 | ExprNode | None (ram, 0x7f9224, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f9214 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c9, 1) (unique, 0x4b700, 1) | — | — |
| stmt_18 | StmtNode | load | 0x7f9218 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f9218 | 10 |
| expr_21 | ExprNode | (unique, 0x10000061, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f921c | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | branch | 0x7f9220 | 12 |
| expr_25 | ExprNode | None (ram, 0x7f9228, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f9224 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f9228 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (unique, 0x24100, 8), (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f9228 | 15 |
| expr_31 | ExprNode | (unique, 0x10000081, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f9228 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000081, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f922c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7f9230 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f9230 | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000a9, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f9230 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f9230 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f9230 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | call | 0x7f9234 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x3b500, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f9234 | 24 |
| expr_49 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f9234 | 25 |
| expr_51 | ExprNode | (ram, 0xe28570, 8) (ram, 0xe28570, 8), (const, 0x4b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f9248 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (ram, 0xe28570, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x7f924c | 27 |
| expr_55 | ExprNode | None (ram, 0x7f9278, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f924c | 28 |
| expr_57 | ExprNode | (unique, 0x100000b9, 8) (ram, 0xe28570, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f9250 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (ram, 0xe28570, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x7f9250 | 30 |
| expr_61 | ExprNode | None (ram, 0x7f926c, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x7f9254 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f9254 | 32 |
| expr_65 | ExprNode | (unique, 0x10000069, 8) (ram, 0xe28570, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f9254 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7f9258 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f925c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x74, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x7f9260 | 36 |
| expr_73 | ExprNode | None (ram, 0x7f926c, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | call | 0x7f9268 | 37 |
| expr_75 | ExprNode | None (ram, 0x31b350, 8), (ram, 0xe28570, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f9268 | 38 |
| expr_77 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x70, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f9268 | 39 |
| expr_79 | ExprNode | (ram, 0xe28570, 8) (ram, 0xe28570, 8), (const, 0x70, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f926c | 40 |
| expr_81 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f926c | 41 |
| expr_83 | ExprNode | (ram, 0xe28570, 8) (ram, 0xe28570, 8), (ram, 0xe28570, 8), (ram, 0xe28570, 8) | — | — |
| stmt_84 | StmtNode | call | 0x7f9270 | 42 |
| expr_85 | ExprNode | None (ram, 0x325820, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f9270 | 43 |
| expr_87 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x73, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f9270 | 44 |
| expr_89 | ExprNode | (ram, 0xe28570, 8) (ram, 0xe28570, 8), (const, 0x73, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f9274 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f9278 | 46 |
| expr_93 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f9278 | 47 |
| expr_95 | ExprNode | (ram, 0xe28570, 8) (unique, 0x100000b9, 8), (unique, 0x100000c1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f9280 | 48 |
| expr_97 | ExprNode | (unique, 0x10000099, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f9280 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000099, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | call | 0x7f9288 | 50 |
| expr_101 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000049, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f9288 | 51 |
| expr_103 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x82, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f9288 | 52 |
| expr_105 | ExprNode | (ram, 0xe28570, 8) (ram, 0xe28570, 8), (const, 0x82, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f9288 | 53 |
| expr_107 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0x99aa2c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f9288 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | call | 0x7f92a4 | 55 |
| expr_111 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000051, 8), (unique, 0x100000da, 8) | — | — |
| stmt_112 | StmtNode | return | 0x7f92a4 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f92a4 | 57 |
| expr_115 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x96, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f92a4 | 58 |
| expr_117 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f92a4 | 59 |
| expr_119 | ExprNode | (ram, 0xe28570, 8) (ram, 0xe28570, 8), (const, 0x96, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f92a4 | 60 |
| expr_121 | ExprNode | (ram, 0xe28570, 8) (ram, 0xe28570, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f92a4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xe28580, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f92a4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000da, 8) (unique, 0x23700, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9204 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x7f9204 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x7f920c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7f920c | (unique, 0xc200, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xe28568, 8), (const, 0x8, 8) | inferred |
| 4 | 0x7f9210 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 5 | 0x7f9210 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x7f9214 | (unique, 0x30c00, 1) = int_sless((unique, 0x100000c9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c9, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7f9214 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f9224, 1) |  | (ram, 0x7f9224, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x7f9214 | (unique, 0x100000c9, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000c9, 1) | (unique, 0x4b700, 1) | inferred |
| 9 | 0x7f9218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 10 | 0x7f9218 | (unique, 0x10000061, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7f921c | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 12 | 0x7f9220 | branch((ram, 0x7f9228, 1)) |  | (ram, 0x7f9228, 1) | inferred |
| 13 | 0x7f9224 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x7f9228 | (register, 0x40a0, 8) = phi((unique, 0x24100, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x24100, 8), (register, 0x40a0, 8) | inferred |
| 15 | 0x7f9228 | (unique, 0x10000081, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7f9228 | (unique, 0x23700, 8) = ptradd((unique, 0x10000081, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000081, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 17 | 0x7f922c | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7f9230 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x7f9230 | (unique, 0x3b500, 8) = phi((unique, 0x100000a9, 8), (unique, 0x100000b1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000a9, 8), (unique, 0x100000b1, 8) | inferred |
| 20 | 0x7f9230 | (unique, 0x100000a9, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000a9, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x7f9230 | (unique, 0x100000b1, 8) = copy((unique, 0x100000ca, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100000ca, 8) | inferred |
| 22 | 0x7f9230 | (unique, 0x100000ca, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000ca, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x7f9234 | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x3b500, 8) | inferred |
| 24 | 0x7f9234 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x4b, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x4b, 4) | inferred |
| 25 | 0x7f9234 | (ram, 0xe28570, 8) = indirect((ram, 0xe28570, 8), (const, 0x4b, 4)) | (ram, 0xe28570, 8) | (ram, 0xe28570, 8), (const, 0x4b, 4) | inferred |
| 26 | 0x7f9248 | (register, 0x108, 1) = int_notequal((ram, 0xe28570, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xe28570, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x7f924c | if ((register, 0x108, 1)) goto (ram, 0x7f9278, 1) |  | (ram, 0x7f9278, 1), (register, 0x108, 1) | inferred |
| 28 | 0x7f924c | (unique, 0x100000b9, 8) = copy((ram, 0xe28570, 8)) | (unique, 0x100000b9, 8) | (ram, 0xe28570, 8) | inferred |
| 29 | 0x7f9250 | (unique, 0x31600, 1) = int_notequal((ram, 0xe28570, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe28570, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7f9250 | if ((unique, 0x31600, 1)) goto (ram, 0x7f926c, 1) |  | (ram, 0x7f926c, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x7f9254 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x7f9254 | (unique, 0x10000069, 8) = ptrsub((ram, 0xe28570, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (ram, 0xe28570, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7f9254 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8), (const, 0x8, 8) | inferred |
| 34 | 0x7f9258 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 35 | 0x7f925c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x74, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x74, 1) | inferred |
| 36 | 0x7f9260 | if ((register, 0x108, 1)) goto (ram, 0x7f926c, 1) |  | (ram, 0x7f926c, 1), (register, 0x108, 1) | inferred |
| 37 | 0x7f9268 | (ram, 0x31b350, 8)((ram, 0xe28570, 8)) |  | (ram, 0x31b350, 8), (ram, 0xe28570, 8) | inferred |
| 38 | 0x7f9268 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x70, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x70, 4) | inferred |
| 39 | 0x7f9268 | (ram, 0xe28570, 8) = indirect((ram, 0xe28570, 8), (const, 0x70, 4)) | (ram, 0xe28570, 8) | (ram, 0xe28570, 8), (const, 0x70, 4) | inferred |
| 40 | 0x7f926c | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 41 | 0x7f926c | (ram, 0xe28570, 8) = phi((ram, 0xe28570, 8), (ram, 0xe28570, 8), (ram, 0xe28570, 8)) | (ram, 0xe28570, 8) | (ram, 0xe28570, 8), (ram, 0xe28570, 8), (ram, 0xe28570, 8) | inferred |
| 42 | 0x7f9270 | (ram, 0x325820, 8)((register, 0x4000, 8)) |  | (ram, 0x325820, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x7f9270 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x73, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x73, 4) | inferred |
| 44 | 0x7f9270 | (ram, 0xe28570, 8) = indirect((ram, 0xe28570, 8), (const, 0x73, 4)) | (ram, 0xe28570, 8) | (ram, 0xe28570, 8), (const, 0x73, 4) | inferred |
| 45 | 0x7f9274 | (unique, 0x100000c1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x7f9278 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 47 | 0x7f9278 | (ram, 0xe28570, 8) = phi((unique, 0x100000b9, 8), (unique, 0x100000c1, 8)) | (ram, 0xe28570, 8) | (unique, 0x100000b9, 8), (unique, 0x100000c1, 8) | inferred |
| 48 | 0x7f9280 | (unique, 0x10000099, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7f9280 | (unique, 0x23700, 8) = ptradd((unique, 0x10000099, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000099, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 50 | 0x7f9288 | (ram, 0x32b850, 8)((unique, 0x10000049, 8), (unique, 0x100000d2, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000049, 8), (unique, 0x100000d2, 8) | inferred |
| 51 | 0x7f9288 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x82, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x82, 4) | inferred |
| 52 | 0x7f9288 | (ram, 0xe28570, 8) = indirect((ram, 0xe28570, 8), (const, 0x82, 4)) | (ram, 0xe28570, 8) | (ram, 0xe28570, 8), (const, 0x82, 4) | inferred |
| 53 | 0x7f9288 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0x99aa2c, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0x99aa2c, 8) | inferred |
| 54 | 0x7f9288 | (unique, 0x100000d2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d2, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x7f92a4 | (ram, 0x32b850, 8)((unique, 0x10000051, 8), (unique, 0x100000da, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000051, 8), (unique, 0x100000da, 8) | inferred |
| 56 | 0x7f92a4 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x7f92a4 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x96, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x96, 4) | inferred |
| 58 | 0x7f92a4 | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |
| 59 | 0x7f92a4 | (ram, 0xe28570, 8) = indirect((ram, 0xe28570, 8), (const, 0x96, 4)) | (ram, 0xe28570, 8) | (ram, 0xe28570, 8), (const, 0x96, 4) | inferred |
| 60 | 0x7f92a4 | (ram, 0xe28570, 8) = copy((ram, 0xe28570, 8)) | (ram, 0xe28570, 8) | (ram, 0xe28570, 8) | inferred |
| 61 | 0x7f92a4 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xe28580, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xe28580, 8) | inferred |
| 62 | 0x7f92a4 | (unique, 0x100000da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000da, 8) | (unique, 0x23700, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7f91ec\n0x7f9214"]
    BB1["Block 1\n0x7f9224\n0x7f9224"]
    BB2["Block 2\n0x7f9218\n0x7f9220"]
    BB3["Block 3\n0x7f9228\n0x7f9230"]
    BB4["Block 4\n0x7f9230\n0x7f9230"]
    BB5["Block 5\n0x7f9230\n0x7f924c"]
    BB6["Block 6\n0x7f9250\n0x7f9250"]
    BB7["Block 7\n0x7f9254\n0x7f9260"]
    BB8["Block 8\n0x7f9264\n0x7f9268"]
    BB9["Block 9\n0x7f926c\n0x7f9274"]
    BB10["Block 10\n0x7f9278\n0x7f92a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f91ec | 0x7f9214 | 0 | 2 |
| 1 | 0x7f9224 | 0x7f9224 | 1 | 1 |
| 2 | 0x7f9218 | 0x7f9220 | 1 | 1 |
| 3 | 0x7f9228 | 0x7f9230 | 2 | 2 |
| 4 | 0x7f9230 | 0x7f9230 | 1 | 1 |
| 5 | 0x7f9230 | 0x7f924c | 2 | 2 |
| 6 | 0x7f9250 | 0x7f9250 | 1 | 2 |
| 7 | 0x7f9254 | 0x7f9260 | 1 | 2 |
| 8 | 0x7f9264 | 0x7f9268 | 1 | 1 |
| 9 | 0x7f926c | 0x7f9274 | 3 | 1 |
| 10 | 0x7f9278 | 0x7f92a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7f91ec\n0x7f9217"]
    BB1["Block 1\n0x7f9218\n0x7f9223"]
    BB2["Block 2\n0x7f9224\n0x7f9227"]
    BB3["Block 3\n0x7f9228\n0x7f924f"]
    BB4["Block 4\n0x7f9250\n0x7f9253"]
    BB5["Block 5\n0x7f9254\n0x7f9263"]
    BB6["Block 6\n0x7f9264\n0x7f926b"]
    BB7["Block 7\n0x7f926c\n0x7f9277"]
    BB8["Block 8\n0x7f9278\n0x7f92a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f91ec | 0x7f9217 | 11 |
| 1 | 0x7f9218 | 0x7f9223 | 3 |
| 2 | 0x7f9224 | 0x7f9227 | 1 |
| 3 | 0x7f9228 | 0x7f924f | 10 |
| 4 | 0x7f9250 | 0x7f9253 | 1 |
| 5 | 0x7f9254 | 0x7f9263 | 4 |
| 6 | 0x7f9264 | 0x7f926b | 2 |
| 7 | 0x7f926c | 0x7f9277 | 3 |
| 8 | 0x7f9278 | 0x7f92a7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 5 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dbOverride | char * |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x31b350, 8) |
| call_arg | callee: (ram, 0x325820, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCurrentTxd["SetCurrentTxd"]
    SetCurrentTxd_caller["SetCurrentTxd"]
    SetCurrentTxd_caller --> SetCurrentTxd
    GetDatabase_callee["GetDatabase"]
    SetCurrentTxd -->|"call"| GetDatabase_callee
    Unregister_callee["Unregister"]
    SetCurrentTxd -->|"call"| Unregister_callee
    Register_callee["Register"]
    SetCurrentTxd -->|"call"| Register_callee
    strcpy_callee["strcpy"]
    SetCurrentTxd -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    SetCurrentTxd -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x7f9234` | No | Yes | GetDatabase |
| `Unregister` | `TextureDatabaseRuntime` | `0x31b350` | `0x7f9268` | No | Yes | Unregister |
| `Register` | `TextureDatabaseRuntime` | `0x325820` | `0x7f9270` | No | Yes | Register |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x7f9288` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x7f92a4` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9484a8` | — | — | DATA | No | Yes |
| `0x32e7fc` | CTxdStore::SetCurrentTxd | CTxdStore | COMPUTED_CALL | Yes | Yes |
| `0x887698` | — | — | INDIRECTION | No | Yes |
| `0x90ef00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTxdStore::SetCurrentTxd | CTxdStore | WRITE | Yes | Yes |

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

