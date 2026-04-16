# Function: `RemoveTxdSlot`

> **Qualified Name:** `CTxdStore::RemoveTxdSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8e14` |
| **Signature** | `void RemoveTxdSlot(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x7f8e14` .. `0x7f8e9f` |

## Function Metadata

**Comment:**

TxdStore.cpp:149
DWARF DIE: 12e5822
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f8e14
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void RemoveTxdSlot(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryDestroy @ 0x329950 | (global)
 * TYPE: StorageType * | StorageType
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint8 * | uint8
 * TYPE: CPool<TxdDef,_TxdDef> * | CPool<TxdDef,_TxdDef>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: RwTexDictionary * | RwTexDictionary
 */

/* TxdStore.cpp:149
   DWARF DIE: 12e5822
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTxdStore::RemoveTxdSlot(int32 index)

{
  long lVar1;
  CPool<TxdDef,_TxdDef> *pCVar2;
  RwTexDictionary *dict;
  int iVar3;
  uint8 *puVar4;
  StorageType *pauVar5;
  StorageType *pauVar6;
  
                    /* Unresolved local var: TxdDef * pTxdDef@[???] */
                    /* Begin: inline anon_struct_64_7_92ed9169 * GetSlot(CPool<TxdDef,_TxdDef> *
                       this, int32 index) */
  dict = *(RwTexDictionary **)
          (*ms_pTxdPool->m_aStorage +
          (-(ulong)((uint)index >> 0x1f) & 0xffffffc000000000 | (ulong)(uint)index << 6));
  if (dict != (RwTexDictionary *)0x0) {
    RwTexDictionaryDestroy(dict);
  }
  pCVar2 = ms_pTxdPool;
                    /* Begin: inline anon_struct_64_7_92ed9169 * GetSlot(CPool<TxdDef,_TxdDef> *
                       this, int32 index) */
  puVar4 = ms_pTxdPool->m_aFlags;
  if ((char)puVar4[index] < '\0') {
    pauVar5 = ms_pTxdPool->m_aStorage;
    pauVar6 = (StorageType *)0x0;
  }
  else {
    pauVar5 = ms_pTxdPool->m_aStorage;
    pauVar6 = pauVar5 + index;
  }
                    /* Begin: inline void Delete(CPool<TxdDef,_TxdDef> * this,
                       anon_struct_64_7_92ed9169 * pT)
                       Unresolved local var: int32 index@[???] */
  lVar1 = ((long)pauVar6 - (long)pauVar5) * 0x4000000 >> 0x20;
                    /* Begin: inline void SetIsFree(CPool<TxdDef,_TxdDef> * this, int32 index, bool
                       bIsFree) */
  puVar4[lVar1] = puVar4[lVar1] | 0x80;
  iVar3 = (int)((ulong)((long)pauVar6 - (long)pauVar5) >> 6);
  if (iVar3 < pCVar2->m_nFreeIndex) {
    pCVar2->m_nFreeIndex = iVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f8e28` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000a3, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7f8e28` | **CAST** | `(unique, 0x100000a3, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x7f8e2c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Left bit shift |
| 3 | `0x7f8e2c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000015, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x7f8e2c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 5 | `0x7f8e2c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffc000000000, 8)` | Bitwise AND |
| 6 | `0x7f8e2c` | **INT_OR** | `(register, 0x4058, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 7 | `0x7f8e2c` | **INT_RIGHT** | `(unique, 0x10000015, 4)` | `(unique, 0x100000a7, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x7f8e2c` | **CAST** | `(unique, 0x100000a7, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 9 | `0x7f8e30` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x7f8e30` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x7f8e38` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 12 | `0x7f8e38` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7f8e3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 14 | `0x7f8e3c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7f8e3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000083, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7f8e3c` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 17 | `0x7f8e40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x7f8e40` | **CBRANCH** | `` | `(ram, 0x7f8e4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7f8e44` | **CALL** | `` | `(ram, 0x329950, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x7f8e44` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7f8e4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7f8e4c` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7f8e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe28568, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7f8e4c` | **COPY** | `(unique, 0x1000009b, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |
| 25 | `0x7f8e50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7f8e50` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x7f8e54` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b3, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 28 | `0x7f8e54` | **CBRANCH** | `` | `(ram, 0x7f8e64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7f8e54` | **CAST** | `(unique, 0x100000b3, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 30 | `0x7f8e58` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 31 | `0x7f8e58` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7f8e5c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4098, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7f8e60` | **BRANCH** | `` | `(ram, 0x7f8e6c, 1)` | Unconditional jump to target address |
| 34 | `0x7f8e64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 35 | `0x7f8e64` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7f8e68` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x7f8e6c` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x100000b4, 8), (unique, 0x100000bc, 8)` | Integer subtraction |
| 38 | `0x7f8e6c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7f8e6c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7f8e6c` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 41 | `0x7f8e6c` | **CAST** | `(unique, 0x100000bc, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 42 | `0x7f8e70` | **INT_MULT** | `(unique, 0x6bc00, 8)` | `(register, 0x4050, 8), (const, 0x4000000, 8)` | Integer multiplication |
| 43 | `0x7f8e70` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x6bc00, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 44 | `0x7f8e74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7f8e74` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x7f8e78` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 47 | `0x7f8e7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7f8e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 49 | `0x7f8e7c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7f8e80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x7f8e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7f8e84` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x100000c4, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 53 | `0x7f8e84` | **CAST** | `(unique, 0x100000c4, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 54 | `0x7f8e88` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x7f8e8c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 56 | `0x7f8e8c` | **CBRANCH** | `` | `(ram, 0x7f8e94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7f8e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 58 | `0x7f8e90` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7f8e90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7f8e94` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7f8e9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x7f8e9c` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar5 | (register, 0x4050, 8) | ? | — | 187 | 255 | 68 |
| pauVar5 | (register, 0x4050, 8) | ? | — | 68 | 246 | 178 |
| pauVar5 | (register, 0x4050, 8) | ? | — | 134 | 187 | 53 |
| index | (register, 0x4000, 4) | ? | — | 247 | 251 | 4 |
| puVar4 | (register, 0x4040, 8) | ? | — | 55 | 98 | 43 |
| pauVar6 | (unique, 0x24100, 8) | ? | — | 193 | 246 | 53 |
| pauVar6 | (register, 0x4058, 8) | ? | — | 193 | 254 | 61 |
| pauVar6 | (register, 0x4058, 8) | ? | — | 135 | 193 | 58 |
| pCVar2 | (unique, 0x1000009b, 8) | ? | — | 242 | 249 | 7 |
| lVar1 | (unique, 0x6bc00, 8) | ? | — | 84 | 98 | 14 |
| iVar3 | (register, 0x4040, 4) | ? | — | 114 | 178 | 64 |
| dict | (register, 0x4000, 8) | ? | — | 47 | 51 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar5 | (register, 0x4050, 8) | 0x7f8e6c | CAST@0x7f8e6c |
| pauVar6 | (register, 0x4058, 8) | 0x7f8e6c | CAST@0x7f8e6c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 33

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f8e14 | — |
| block_1 | BlockNode | B1 | 0x7f8e44 | — |
| block_2 | BlockNode | B2 | 0x7f8e4c | — |
| block_3 | BlockNode | B3 | 0x7f8e64 | — |
| block_4 | BlockNode | B4 | 0x7f8e58 | — |
| block_5 | BlockNode | B5 | 0x7f8e6c | — |
| block_6 | BlockNode | B6 | 0x7f8e90 | — |
| block_7 | BlockNode | B7 | 0x7f8e94 | — |
| stmt_0 | StmtNode | assignment | 0x7f8e28 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (unique, 0x100000a3, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f8e28 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a3, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f8e2c | 2 |
| expr_5 | ExprNode | (unique, 0x67500, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f8e2c | 3 |
| expr_7 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000015, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f8e2c | 4 |
| expr_9 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f8e2c | 5 |
| expr_11 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffffc000000000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f8e2c | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f8e2c | 7 |
| expr_15 | ExprNode | (unique, 0x10000015, 4) (unique, 0x100000a7, 4), (const, 0x1f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f8e2c | 8 |
| expr_17 | ExprNode | (unique, 0x100000a7, 4) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f8e30 | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f8e30 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | load | 0x7f8e38 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f8e38 | 12 |
| expr_25 | ExprNode | (unique, 0x10000053, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7f8e3c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f8e3c | 14 |
| expr_29 | ExprNode | (unique, 0x10000083, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f8e3c | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000083, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x7f8e3c | 16 |
| expr_33 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f8e40 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7f8e40 | 18 |
| expr_37 | ExprNode | None (ram, 0x7f8e4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x7f8e44 | 19 |
| expr_39 | ExprNode | None (ram, 0x329950, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f8e44 | 20 |
| expr_41 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x33, 4) | — | — |
| stmt_42 | StmtNode | load | 0x7f8e4c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f8e4c | 22 |
| expr_45 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f8e4c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (ram, 0xe28568, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f8e4c | 24 |
| expr_49 | ExprNode | (unique, 0x1000009b, 8) (ram, 0xe28568, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f8e50 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1... | — | — |
| stmt_52 | StmtNode | load | 0x7f8e50 | 26 |
| expr_53 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f8e54 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b3, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x7f8e54 | 28 |
| expr_57 | ExprNode | None (ram, 0x7f8e64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f8e54 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b3, 1) (unique, 0x4b700, 1) | — | — |
| stmt_60 | StmtNode | load | 0x7f8e58 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f8e58 | 31 |
| expr_63 | ExprNode | (unique, 0x10000063, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f8e5c | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4098, 8), (const, 0x... | — | — |
| stmt_66 | StmtNode | branch | 0x7f8e60 | 33 |
| expr_67 | ExprNode | None (ram, 0x7f8e6c, 1) | — | — |
| stmt_68 | StmtNode | load | 0x7f8e64 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f8e64 | 35 |
| expr_71 | ExprNode | (unique, 0x1000006b, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f8e68 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f8e6c | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (unique, 0x100000b4, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f8e6c | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f8e6c | 39 |
| expr_79 | ExprNode | (register, 0x4058, 8) (unique, 0x24100, 8), (register, 0x4058, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f8e6c | 40 |
| expr_81 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4058, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f8e6c | 41 |
| expr_83 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4050, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f8e70 | 42 |
| expr_85 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4050, 8), (const, 0x4000000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f8e70 | 43 |
| expr_87 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x6bc00, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f8e74 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7f8e74 | 45 |
| expr_91 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f8e78 | 46 |
| expr_93 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f8e7c | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | store | 0x7f8e7c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f8e7c | 49 |
| expr_99 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x63, 4) | — | — |
| stmt_100 | StmtNode | load | 0x7f8e80 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f8e80 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0x14, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f8e84 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x100000c4, 8), (const, 0x6, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f8e84 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4050, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f8e88 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f8e8c | 55 |
| expr_111 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x7f8e8c | 56 |
| expr_113 | ExprNode | None (ram, 0x7f8e94, 1), (unique, 0x2b00, 1) | — | — |
| stmt_114 | StmtNode | store | 0x7f8e90 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f8e90 | 58 |
| expr_117 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x75, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f8e90 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0x14, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f8e94 | 60 |
| expr_121 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_122 | StmtNode | return | 0x7f8e9c | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f8e9c | 62 |
| expr_125 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f8e28 | (register, 0x4040, 8) = int_zext((unique, 0x100000a3, 4)) | (register, 0x4040, 8) | (unique, 0x100000a3, 4) | inferred |
| 1 | 0x7f8e28 | (unique, 0x100000a3, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000a3, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x7f8e2c | (unique, 0x67500, 8) = int_left((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0x67500, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 3 | 0x7f8e2c | (unique, 0x67600, 8) = int_zext((unique, 0x10000015, 4)) | (unique, 0x67600, 8) | (unique, 0x10000015, 4) | inferred |
| 4 | 0x7f8e2c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 5 | 0x7f8e2c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffc000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffc000000000, 8) | inferred |
| 6 | 0x7f8e2c | (register, 0x4058, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4058, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 7 | 0x7f8e2c | (unique, 0x10000015, 4) = int_right((unique, 0x100000a7, 4), (const, 0x1f, 8)) | (unique, 0x10000015, 4) | (unique, 0x100000a7, 4), (const, 0x1f, 8) | inferred |
| 8 | 0x7f8e2c | (unique, 0x100000a7, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000a7, 4) | (register, 0x4000, 4) | inferred |
| 9 | 0x7f8e30 | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x7f8e30 | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x7f8e38 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 12 | 0x7f8e38 | (unique, 0x10000053, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7f8e3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 14 | 0x7f8e3c | (unique, 0x10000083, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7f8e3c | (unique, 0xe300, 8) = ptradd((unique, 0x10000083, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000083, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 16 | 0x7f8e3c | (unique, 0x100000ab, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000ab, 8) | (unique, 0xe300, 8) | inferred |
| 17 | 0x7f8e40 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7f8e40 | if ((unique, 0x31600, 1)) goto (ram, 0x7f8e4c, 1) |  | (ram, 0x7f8e4c, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x7f8e44 | (ram, 0x329950, 8)((register, 0x4000, 8)) |  | (ram, 0x329950, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x7f8e44 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x33, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x33, 4) | inferred |
| 21 | 0x7f8e4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7f8e4c | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 23 | 0x7f8e4c | (unique, 0xc200, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xe28568, 8), (const, 0x8, 8) | inferred |
| 24 | 0x7f8e4c | (unique, 0x1000009b, 8) = copy((ram, 0xe28568, 8)) | (unique, 0x1000009b, 8) | (ram, 0xe28568, 8) | inferred |
| 25 | 0x7f8e50 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 26 | 0x7f8e50 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x7f8e54 | (unique, 0x30c00, 1) = int_sless((unique, 0x100000b3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b3, 1), (const, 0x0, 1) | inferred |
| 28 | 0x7f8e54 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f8e64, 1) |  | (ram, 0x7f8e64, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x7f8e54 | (unique, 0x100000b3, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000b3, 1) | (unique, 0x4b700, 1) | inferred |
| 30 | 0x7f8e58 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 31 | 0x7f8e58 | (unique, 0x10000063, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7f8e5c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4098, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4098, 8), (const, 0x40, 8) | inferred |
| 33 | 0x7f8e60 | branch((ram, 0x7f8e6c, 1)) |  | (ram, 0x7f8e6c, 1) | inferred |
| 34 | 0x7f8e64 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 35 | 0x7f8e64 | (unique, 0x1000006b, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7f8e68 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x7f8e6c | (register, 0x4050, 8) = (unique, 0x100000b4, 8) - (unique, 0x100000bc, 8) | (register, 0x4050, 8) | (unique, 0x100000b4, 8), (unique, 0x100000bc, 8) | exact |
| 38 | 0x7f8e6c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 39 | 0x7f8e6c | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (register, 0x4058, 8) | inferred |
| 40 | 0x7f8e6c | (unique, 0x100000b4, 8) = cast((register, 0x4058, 8)) | (unique, 0x100000b4, 8) | (register, 0x4058, 8) | inferred |
| 41 | 0x7f8e6c | (unique, 0x100000bc, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000bc, 8) | (register, 0x4050, 8) | inferred |
| 42 | 0x7f8e70 | (unique, 0x6bc00, 8) = int_mult((register, 0x4050, 8), (const, 0x4000000, 8)) | (unique, 0x6bc00, 8) | (register, 0x4050, 8), (const, 0x4000000, 8) | inferred |
| 43 | 0x7f8e70 | (unique, 0x6bc00, 8) = int_sright((unique, 0x6bc00, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (unique, 0x6bc00, 8), (const, 0x20, 8) | inferred |
| 44 | 0x7f8e74 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 45 | 0x7f8e74 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x7f8e78 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 47 | 0x7f8e7c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 48 | 0x7f8e7c | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 49 | 0x7f8e7c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x63, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x63, 4) | inferred |
| 50 | 0x7f8e80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x7f8e80 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x14, 8) | inferred |
| 52 | 0x7f8e84 | (register, 0x4040, 8) = int_right((unique, 0x100000c4, 8), (const, 0x6, 8)) | (register, 0x4040, 8) | (unique, 0x100000c4, 8), (const, 0x6, 8) | inferred |
| 53 | 0x7f8e84 | (unique, 0x100000c4, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000c4, 8) | (register, 0x4050, 8) | inferred |
| 54 | 0x7f8e88 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 55 | 0x7f8e8c | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 56 | 0x7f8e8c | if ((unique, 0x2b00, 1)) goto (ram, 0x7f8e94, 1) |  | (ram, 0x7f8e94, 1), (unique, 0x2b00, 1) | inferred |
| 57 | 0x7f8e90 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 58 | 0x7f8e90 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x75, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x75, 4) | inferred |
| 59 | 0x7f8e90 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x14, 8) | inferred |
| 60 | 0x7f8e94 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 61 | 0x7f8e9c | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x7f8e9c | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8e14\n0x7f8e40"]
    BB1["Block 1\n0x7f8e44\n0x7f8e48"]
    BB2["Block 2\n0x7f8e4c\n0x7f8e54"]
    BB3["Block 3\n0x7f8e64\n0x7f8e68"]
    BB4["Block 4\n0x7f8e58\n0x7f8e60"]
    BB5["Block 5\n0x7f8e6c\n0x7f8e8c"]
    BB6["Block 6\n0x7f8e90\n0x7f8e90"]
    BB7["Block 7\n0x7f8e94\n0x7f8e9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8e14 | 0x7f8e40 | 0 | 2 |
| 1 | 0x7f8e44 | 0x7f8e48 | 1 | 1 |
| 2 | 0x7f8e4c | 0x7f8e54 | 2 | 2 |
| 3 | 0x7f8e64 | 0x7f8e68 | 1 | 1 |
| 4 | 0x7f8e58 | 0x7f8e60 | 1 | 1 |
| 5 | 0x7f8e6c | 0x7f8e8c | 2 | 2 |
| 6 | 0x7f8e90 | 0x7f8e90 | 1 | 1 |
| 7 | 0x7f8e94 | 0x7f8e9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8e14\n0x7f8e43"]
    BB1["Block 1\n0x7f8e44\n0x7f8e4b"]
    BB2["Block 2\n0x7f8e4c\n0x7f8e57"]
    BB3["Block 3\n0x7f8e58\n0x7f8e63"]
    BB4["Block 4\n0x7f8e64\n0x7f8e6b"]
    BB5["Block 5\n0x7f8e6c\n0x7f8e8f"]
    BB6["Block 6\n0x7f8e90\n0x7f8e93"]
    BB7["Block 7\n0x7f8e94\n0x7f8e9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f8e14 | 0x7f8e43 | 12 |
| 1 | 0x7f8e44 | 0x7f8e4b | 2 |
| 2 | 0x7f8e4c | 0x7f8e57 | 3 |
| 3 | 0x7f8e58 | 0x7f8e63 | 3 |
| 4 | 0x7f8e64 | 0x7f8e6b | 2 |
| 5 | 0x7f8e6c | 0x7f8e8f | 9 |
| 6 | 0x7f8e90 | 0x7f8e93 | 1 |
| 7 | 0x7f8e94 | 0x7f8e9f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329950, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveTxdSlot["RemoveTxdSlot"]
    RemoveTxdSlot_caller["RemoveTxdSlot"]
    RemoveTxdSlot_caller --> RemoveTxdSlot
    RwTexDictionaryDestroy_callee["RwTexDictionaryDestroy"]
    RemoveTxdSlot -->|"call"| RwTexDictionaryDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveTxdSlot` | `CTxdStore` | `0x326f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryDestroy` | `—` | `0x329950` | `0x7f8e44` | No | Yes | RwTexDictionaryDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944878` | — | — | DATA | No | Yes |
| `0x326f9c` | CTxdStore::RemoveTxdSlot | CTxdStore | COMPUTED_CALL | Yes | Yes |
| `0x887628` | — | — | INDIRECTION | No | Yes |
| `0x90ed88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTxdStore::RemoveTxdSlot | CTxdStore | WRITE | Yes | Yes |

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

