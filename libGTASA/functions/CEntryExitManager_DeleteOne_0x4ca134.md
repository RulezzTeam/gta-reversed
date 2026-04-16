# Function: `DeleteOne`

> **Qualified Name:** `CEntryExitManager::DeleteOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ca134` |
| **Signature** | `void DeleteOne(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x4ca134` .. `0x4ca1b3` |

## Function Metadata

**Comment:**

entryexits.cpp:635
DWARF DIE: 540b37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ca134
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void DeleteOne(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteItem @ 0x3226e0 | CQuadTreeNode
 * TYPE: ulong | ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: CEntryExitPool * | CEntryExitPool
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
 */

/* entryexits.cpp:635
   DWARF DIE: 540b37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CEntryExitManager::DeleteOne(int32 index)

{
  long lVar1;
  CEntryExitPool *pCVar2;
  int iVar3;
  StorageType *pauVar4;
  ulong uVar5;
  
                    /* Unresolved local var: CEntryExit * pEntryExit@[???] */
                    /* Begin: inline bool GetIsFree(CPool<CEntryExit,_CEntryExit> * this, int32
                       index) */
  if (-1 < (char)mp_poolEntryExits->m_aFlags[index]) {
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
    pauVar4 = mp_poolEntryExits->m_aStorage;
    CQuadTreeNode::DeleteItem(mp_QuadTree,pauVar4 + index);
    pCVar2 = mp_poolEntryExits;
                    /* Begin: inline void Delete(CPool<CEntryExit,_CEntryExit> * this, CEntryExit *
                       pT)
                       Unresolved local var: int32 index@[???] */
    uVar5 = (long)(pauVar4 + index) - (long)mp_poolEntryExits->m_aStorage;
    lVar1 = (long)(uVar5 * 0x4000000) >> 0x20;
                    /* Begin: inline void SetIsFree(CPool<CEntryExit,_CEntryExit> * this, int32
                       index, bool bIsFree) */
    mp_poolEntryExits->m_aFlags[lVar1] = mp_poolEntryExits->m_aFlags[lVar1] | 0x80;
    iVar3 = (int)(uVar5 >> 6);
    if (iVar3 < pCVar2->m_nFreeIndex) {
      pCVar2->m_nFreeIndex = iVar3;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ca148` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4ca148` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4ca150` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4ca150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ca154` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4ca154` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x4ca158` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000073, 1)` | Signed integer less-than (<) |
| 7 | `0x4ca158` | **CBRANCH** | `` | `(ram, 0x4ca1a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4ca158` | **CAST** | `(unique, 0x10000073, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 9 | `0x4ca160` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 10 | `0x4ca160` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4ca168` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4ca174` | **CALL** | `` | `(ram, 0x3226e0, 8), (ram, 0xa81f70, 8), (unique, 0x24100, 8)` | Direct function call |
| 13 | `0x4ca174` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4ca174` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4ca174` | **COPY** | `(unique, 0x1000006b, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 16 | `0x4ca17c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 17 | `0x4ca17c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 18 | `0x4ca17c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4ca17c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4ca180` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000074, 8), (unique, 0x1000007c, 8)` | Integer subtraction |
| 21 | `0x4ca180` | **CAST** | `(unique, 0x10000074, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 22 | `0x4ca180` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 23 | `0x4ca184` | **INT_MULT** | `(unique, 0x6bc00, 8)` | `(register, 0x4048, 8), (const, 0x4000000, 8)` | Integer multiplication |
| 24 | `0x4ca184` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000084, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 25 | `0x4ca184` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 26 | `0x4ca188` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4ca188` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x4ca18c` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 29 | `0x4ca190` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 30 | `0x4ca194` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4ca194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 32 | `0x4ca194` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4ca194` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4ca198` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x4ca198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4ca19c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x4ca1a0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 38 | `0x4ca1a0` | **CBRANCH** | `` | `(ram, 0x4ca1a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4ca1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 40 | `0x4ca1a4` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4ca1a4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4ca1a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4ca1a8` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4ca1a8` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4ca1b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x4ca1b0` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 47 | `0x4ca1b0` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |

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
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (register, 0x4048, 8) | ? | — | 64 | 78 | 14 |
| index | (register, 0x4000, 4) | ? | — | 238 | 239 | 1 |
| lVar1 | (unique, 0x6bc00, 8) | ? | — | 70 | 85 | 15 |
| pCVar2 | (unique, 0x1000006b, 8) | ? | — | 235 | 240 | 5 |
| iVar3 | (register, 0x4048, 4) | ? | — | 100 | 175 | 75 |
| pauVar4 | (register, 0x4048, 8) | ? | — | 40 | 237 | 197 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ca134 | — |
| block_1 | BlockNode | B1 | 0x4ca15c | — |
| block_2 | BlockNode | B2 | 0x4ca1a4 | — |
| block_3 | BlockNode | B3 | 0x4ca1a8 | — |
| stmt_0 | StmtNode | assignment | 0x4ca148 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ca148 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4ca150 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ca150 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ca154 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x4ca154 | 5 |
| expr_11 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ca158 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000073, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4ca158 | 7 |
| expr_15 | ExprNode | None (ram, 0x4ca1a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ca158 | 8 |
| expr_17 | ExprNode | (unique, 0x10000073, 1) (unique, 0x4b700, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4ca160 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ca160 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003b, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ca168 | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | call | 0x4ca174 | 12 |
| expr_25 | ExprNode | None (ram, 0x3226e0, 8), (ram, 0xa81f70, 8), (unique, 0x24100, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ca174 | 13 |
| expr_27 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ca174 | 14 |
| expr_29 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ca174 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006b, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4ca17c | 16 |
| expr_33 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4ca17c | 17 |
| expr_35 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ca17c | 18 |
| expr_37 | ExprNode | (unique, 0x10000043, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ca17c | 19 |
| expr_39 | ExprNode | (unique, 0x48500, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ca180 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x10000074, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ca180 | 21 |
| expr_43 | ExprNode | (unique, 0x10000074, 8) (unique, 0x24100, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ca180 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x48400, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ca184 | 23 |
| expr_47 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4048, 8), (const, 0x4000000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ca184 | 24 |
| expr_49 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000084, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ca184 | 25 |
| expr_51 | ExprNode | (unique, 0x10000084, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ca188 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4ca188 | 27 |
| expr_55 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ca18c | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x6, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ca190 | 29 |
| expr_59 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ca194 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | store | 0x4ca194 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ca194 | 32 |
| expr_65 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ca194 | 33 |
| expr_67 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x56, 4) | — | — |
| stmt_68 | StmtNode | load | 0x4ca198 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ca198 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006b, 8), (const, 0x14, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ca19c | 36 |
| expr_73 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ca1a0 | 37 |
| expr_75 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4ca1a0 | 38 |
| expr_77 | ExprNode | None (ram, 0x4ca1a8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_78 | StmtNode | store | 0x4ca1a4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ca1a4 | 40 |
| expr_81 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x67, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ca1a4 | 41 |
| expr_83 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x67, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ca1a4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006b, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ca1a8 | 43 |
| expr_87 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ca1a8 | 44 |
| expr_89 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_90 | StmtNode | return | 0x4ca1b0 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ca1b0 | 46 |
| expr_93 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ca1b0 | 47 |
| expr_95 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ca148 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4ca148 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x4ca150 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4ca150 | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4ca154 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x4ca154 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x4ca158 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000073, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000073, 1) | inferred |
| 7 | 0x4ca158 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ca1a8, 1) |  | (ram, 0x4ca1a8, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x4ca158 | (unique, 0x10000073, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000073, 1) | (unique, 0x4b700, 1) | inferred |
| 9 | 0x4ca160 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 10 | 0x4ca160 | (unique, 0x1000003b, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4ca168 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 12 | 0x4ca174 | (ram, 0x3226e0, 8)((ram, 0xa81f70, 8), (unique, 0x24100, 8)) |  | (ram, 0x3226e0, 8), (ram, 0xa81f70, 8), (unique, 0x24100, 8) | inferred |
| 13 | 0x4ca174 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x37, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x37, 4) | inferred |
| 14 | 0x4ca174 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x37, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x37, 4) | inferred |
| 15 | 0x4ca174 | (unique, 0x1000006b, 8) = copy((ram, 0xa81f80, 8)) | (unique, 0x1000006b, 8) | (ram, 0xa81f80, 8) | inferred |
| 16 | 0x4ca17c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 17 | 0x4ca17c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 18 | 0x4ca17c | (unique, 0x10000043, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4ca17c | (unique, 0x48500, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4ca180 | (register, 0x4048, 8) = (unique, 0x10000074, 8) - (unique, 0x1000007c, 8) | (register, 0x4048, 8) | (unique, 0x10000074, 8), (unique, 0x1000007c, 8) | exact |
| 21 | 0x4ca180 | (unique, 0x10000074, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000074, 8) | (unique, 0x24100, 8) | inferred |
| 22 | 0x4ca180 | (unique, 0x1000007c, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000007c, 8) | (unique, 0x48400, 8) | inferred |
| 23 | 0x4ca184 | (unique, 0x6bc00, 8) = int_mult((register, 0x4048, 8), (const, 0x4000000, 8)) | (unique, 0x6bc00, 8) | (register, 0x4048, 8), (const, 0x4000000, 8) | inferred |
| 24 | 0x4ca184 | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000084, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000084, 8), (const, 0x20, 8) | inferred |
| 25 | 0x4ca184 | (unique, 0x10000084, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000084, 8) | (unique, 0x6bc00, 8) | inferred |
| 26 | 0x4ca188 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4ca188 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x4ca18c | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0x6, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 29 | 0x4ca190 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 30 | 0x4ca194 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 31 | 0x4ca194 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 32 | 0x4ca194 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x56, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x56, 4) | inferred |
| 33 | 0x4ca194 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x56, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x56, 4) | inferred |
| 34 | 0x4ca198 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x4ca198 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006b, 8), (const, 0x14, 8) | inferred |
| 36 | 0x4ca19c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 37 | 0x4ca1a0 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 38 | 0x4ca1a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4ca1a8, 1) |  | (ram, 0x4ca1a8, 1), (unique, 0x2b00, 1) | inferred |
| 39 | 0x4ca1a4 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 40 | 0x4ca1a4 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x67, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x67, 4) | inferred |
| 41 | 0x4ca1a4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x67, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x67, 4) | inferred |
| 42 | 0x4ca1a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006b, 8), (const, 0x14, 8) | inferred |
| 43 | 0x4ca1a8 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 44 | 0x4ca1a8 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 45 | 0x4ca1b0 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x4ca1b0 | (ram, 0xa81f70, 8) = copy((ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8) | inferred |
| 47 | 0x4ca1b0 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4ca134\n0x4ca158"]
    BB1["Block 1\n0x4ca15c\n0x4ca1a0"]
    BB2["Block 2\n0x4ca1a4\n0x4ca1a4"]
    BB3["Block 3\n0x4ca1a8\n0x4ca1b0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ca134 | 0x4ca158 | 0 | 2 |
| 1 | 0x4ca15c | 0x4ca1a0 | 1 | 2 |
| 2 | 0x4ca1a4 | 0x4ca1a4 | 1 | 1 |
| 3 | 0x4ca1a8 | 0x4ca1b0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4ca134\n0x4ca15b"]
    BB1["Block 1\n0x4ca15c\n0x4ca1a3"]
    BB2["Block 2\n0x4ca1a4\n0x4ca1a7"]
    BB3["Block 3\n0x4ca1a8\n0x4ca1b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ca134 | 0x4ca15b | 10 |
| 1 | 0x4ca15c | 0x4ca1a3 | 18 |
| 2 | 0x4ca1a4 | 0x4ca1a7 | 1 |
| 3 | 0x4ca1a8 | 0x4ca1b3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3226e0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteOne["DeleteOne"]
    DeleteOne_caller["DeleteOne"]
    DeleteOne_caller --> DeleteOne
    DeleteItem_callee["DeleteItem"]
    DeleteOne -->|"call"| DeleteItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteOne` | `CEntryExitManager` | `0x331330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteItem` | `CQuadTreeNode` | `0x3226e0` | `0x4ca174` | No | Yes | DeleteItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949a48` | — | — | DATA | No | Yes |
| `0x33133c` | CEntryExitManager::DeleteOne | CEntryExitManager | COMPUTED_CALL | Yes | Yes |
| `0x871ba8` | — | — | INDIRECTION | No | Yes |
| `0x8b4cf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEntryExitManager::DeleteOne | CEntryExitManager | WRITE | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

