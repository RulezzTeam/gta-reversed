# Function: `RemoveCol`

> **Qualified Name:** `CColStore::RemoveCol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a5688` |
| **Signature** | `void RemoveCol(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x4a5688` .. `0x4a5733` |

## Function Metadata

**Comment:**

ColStore.cpp:213
DWARF DIE: 4bac09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a5688
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void RemoveCol(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveCollisionVolumes @ 0x3249b0 | CColModel
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: CColModel * | CColModel
 * TYPE: short | short
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: StorageType * | StorageType
 * TYPE: long | long
 */

/* ColStore.cpp:213
   DWARF DIE: 4bac09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CColStore::RemoveCol(int32 index)

{
  bool bVar1;
  CColModel *this;
  short sVar2;
  CBaseModelInfo *pCVar3;
  StorageType *pauVar4;
  long lVar5;
  
                    /* Unresolved local var: ColDef * pColDef@[???] */
                    /* Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
  if ((char)ms_pColPool->m_aFlags[index] < '\0') {
    pauVar4 = (StorageType *)0x0;
  }
  else {
    pauVar4 = ms_pColPool->m_aStorage + index;
  }
  (*pauVar4)[0x28] = '\0';
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  sVar2 = *(short *)(*pauVar4 + 0x24);
  if (*(short *)(*pauVar4 + 0x22) <= sVar2) {
    lVar5 = (long)*(short *)(*pauVar4 + 0x22);
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
      pCVar3 = CModelInfo::ms_modelInfoPtrs[lVar5];
                    /* Begin: lexical_block_1_0_3
                       Unresolved local var: CColModel * pColModel@[???] */
      if ((((pCVar3 != (CBaseModelInfo *)0x0) &&
           (this = pCVar3->m_pColModel, this != (CColModel *)0x0)) && ((char)pCVar3->m_flags < '\0')
          ) && ((uint)this->m_level == index)) {
        CColModel::RemoveCollisionVolumes(this);
        sVar2 = *(short *)(*pauVar4 + 0x24);
      }
      bVar1 = lVar5 < sVar2;
      lVar5 = lVar5 + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a56a4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4a56a4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4a56ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4a56ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a56b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4a56b0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x4a56b4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b6, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 7 | `0x4a56b4` | **CBRANCH** | `` | `(ram, 0x4a56c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4a56b4` | **CAST** | `(unique, 0x100000b6, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 9 | `0x4a56b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 10 | `0x4a56b8` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(ram, 0xa76090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a56c0` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4a56c4` | **BRANCH** | `` | `(ram, 0x4a56cc, 1)` | Unconditional jump to target address |
| 13 | `0x4a56c8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x4a56cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x4a56cc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4a56cc` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4a56cc` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a56cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000054, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4a56d0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 20 | `0x4a56d0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a56d0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000064, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4a56d0` | **CAST** | `(unique, 0x100000b7, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 23 | `0x4a56d4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8)` | Load value from memory address |
| 24 | `0x4a56d4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a56d4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000074, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4a56d4` | **CAST** | `(unique, 0x100000bf, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 27 | `0x4a56dc` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 28 | `0x4a56dc` | **CBRANCH** | `` | `(ram, 0x4a5724, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4a56e8` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 30 | `0x4a56e8` | **COPY** | `(unique, 0x100000a6, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 31 | `0x4a56ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x4a56ec` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100000a6, 8), (unique, 0x100000ae, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4a56ec` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4bb00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4a56ec` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4a56ec` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a56ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000024, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4a56f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x4a56f0` | **CBRANCH** | `` | `(ram, 0x4a5718, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4a56f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x4a56f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a56f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x4a56f8` | **CBRANCH** | `` | `(ram, 0x4a5718, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4a56fc` | **LOAD** | `(unique, 0x100000a4, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x4a56fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4a56fc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000a4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x4a5700` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 47 | `0x4a5700` | **CBRANCH** | `` | `(ram, 0x4a5718, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4a5704` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x4a5704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4a5708` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 51 | `0x4a5708` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x4a570c` | **CBRANCH** | `` | `(ram, 0x4a5718, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4a5710` | **CALL** | `` | `(ram, 0x3249b0, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x4a5710` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4a5714` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8)` | Load value from memory address |
| 56 | `0x4a5714` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a5714` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000094, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4a5714` | **CAST** | `(unique, 0x100000c7, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 59 | `0x4a5718` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x4a5718` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4a5718` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4a571c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 63 | `0x4a5720` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a8, 8), (unique, 0xb500, 8)` | Signed integer less-than (<) |
| 64 | `0x4a5720` | **CBRANCH** | `` | `(ram, 0x4a56ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4a5720` | **COPY** | `(unique, 0x100000ae, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 66 | `0x4a5724` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4a5730` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 68 | `0x4a5730` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |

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
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 105 | 379 | 274 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 137 | 138 | 1 |
| this | (register, 0x4000, 8) | ? | — | 87 | 366 | 279 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 115 | 353 | 238 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 59 | 354 | 295 |
| sVar2 | (register, 0x4040, 2) | ? | — | 118 | 354 | 236 |
| sVar2 | (register, 0x4040, 2) | ? | — | 353 | 354 | 1 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 83 | 375 | 292 |
| pauVar4 | (register, 0x40a0, 8) | ? | — | 299 | 376 | 77 |
| pauVar4 | (register, 0x40a0, 8) | ? | — | 299 | 367 | 68 |
| pauVar4 | (register, 0x40a0, 8) | ? | — | 160 | 299 | 139 |
| lVar5 | (unique, 0x100000a6, 8) | ? | — | 301 | 381 | 80 |
| lVar5 | (unique, 0x100000ae, 8) | ? | — | 301 | 382 | 81 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 133 | 365 | 232 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar2 | (register, 0x4040, 2) | 0x4a5718 | MULTIEQUAL@0x4a56ec, INT_SEXT@0x4a5718 |
| sVar2 | (register, 0x4040, 2) | 0x4a56ec | MULTIEQUAL@0x4a5718, MULTIEQUAL@0x4a5718, MULTIEQUAL@0x4a5718, MULTIEQUAL@0x4a5718 |
| pauVar4 | (register, 0x40a0, 8) | 0x4a56cc | PTRSUB@0x4a56cc, PTRSUB@0x4a56d0, PTRSUB@0x4a56d4, PTRSUB@0x4a5714 |
| lVar5 | (register, 0x40a8, 8) | 0x4a56ec | PTRADD@0x4a56ec, INT_ADD@0x4a571c, INT_SLESS@0x4a5720 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 43

## Decompiler AST

Nodes: 151 | Edges: 150

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a5688 | — |
| block_1 | BlockNode | B1 | 0x4a56c8 | — |
| block_2 | BlockNode | B2 | 0x4a56b8 | — |
| block_3 | BlockNode | B3 | 0x4a56cc | — |
| block_4 | BlockNode | B4 | 0x4a56e0 | — |
| block_5 | BlockNode | B5 | 0x4a56ec | — |
| block_6 | BlockNode | B6 | 0x4a56f4 | — |
| block_7 | BlockNode | B7 | 0x4a56fc | — |
| block_8 | BlockNode | B8 | 0x4a5704 | — |
| block_9 | BlockNode | B9 | 0x4a5710 | — |
| block_10 | BlockNode | B10 | 0x4a5718 | — |
| block_11 | BlockNode | B11 | 0x4a5724 | — |
| stmt_0 | StmtNode | assignment | 0x4a56a4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a56a4 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4a56ac | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a56ac | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0xa76090, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a56b0 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x4a56b0 | 5 |
| expr_11 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a56b4 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b6, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4a56b4 | 7 |
| expr_15 | ExprNode | None (ram, 0x4a56c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a56b4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b6, 1) (unique, 0x4b700, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4a56b8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a56b8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000034, 8) (ram, 0xa76090, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a56c0 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | branch | 0x4a56c4 | 12 |
| expr_25 | ExprNode | None (ram, 0x4a56cc, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a56c8 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x4a56cc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a56cc | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a56cc | 16 |
| expr_33 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a56cc | 17 |
| expr_35 | ExprNode | (unique, 0x10000054, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a56cc | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000054, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4a56d0 | 19 |
| expr_39 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a56d0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000064, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a56d0 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000064, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a56d0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b7, 8) (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4a56d4 | 23 |
| expr_47 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000bf, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a56d4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000074, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a56d4 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000074, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a56d4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000bf, 8) (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a56dc | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x4a56dc | 28 |
| expr_57 | ExprNode | None (ram, 0x4a5724, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a56e8 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a56e8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a6, 8) (register, 0x40a8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4a56ec | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a56ec | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000a6, 8), (unique, 0x100000ae, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a56ec | 33 |
| expr_67 | ExprNode | (register, 0x4040, 2) (unique, 0x4bb00, 2), (register, 0x4040, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a56ec | 34 |
| expr_69 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a56ec | 35 |
| expr_71 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a56ec | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000024, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x4a56f0 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4a56f0 | 38 |
| expr_77 | ExprNode | None (ram, 0x4a5718, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x4a56f4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a56f4 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a56f8 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x4a56f8 | 42 |
| expr_85 | ExprNode | None (ram, 0x4a5718, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x4a56fc | 43 |
| expr_87 | ExprNode | (unique, 0x100000a4, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a56fc | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a56fc | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000a4, 2), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a5700 | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x4a5700 | 47 |
| expr_95 | ExprNode | None (ram, 0x4a5718, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | load | 0x4a5704 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a5704 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a5708 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a5708 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x4a570c | 52 |
| expr_105 | ExprNode | None (ram, 0x4a5718, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | call | 0x4a5710 | 53 |
| expr_107 | ExprNode | None (ram, 0x3249b0, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a5710 | 54 |
| expr_109 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x71, 4) | — | — |
| stmt_110 | StmtNode | load | 0x4a5714 | 55 |
| expr_111 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000c7, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a5714 | 56 |
| expr_113 | ExprNode | (unique, 0x10000094, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a5714 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000094, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a5714 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c7, 8) (unique, 0xbe00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a5718 | 59 |
| expr_119 | ExprNode | (unique, 0xb500, 8) (register, 0x4040, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a5718 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (register, 0x4040, 2), (register... | — | — |
| stmt_122 | StmtNode | assignment | 0x4a5718 | 61 |
| expr_123 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)... | — | — |
| stmt_124 | StmtNode | assignment | 0x4a571c | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a5720 | 63 |
| expr_127 | ExprNode | (unique, 0x2400, 1) (register, 0x40a8, 8), (unique, 0xb500, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x4a5720 | 64 |
| expr_129 | ExprNode | None (ram, 0x4a56ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a5720 | 65 |
| expr_131 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a5724 | 66 |
| expr_133 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_134 | StmtNode | return | 0x4a5730 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a5730 | 68 |
| expr_137 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a56a4 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4a56a4 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x4a56ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4a56ac | (unique, 0xc200, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa76090, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4a56b0 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 5 | 0x4a56b0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x4a56b4 | (unique, 0x30c00, 1) = int_sless((unique, 0x100000b6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b6, 1), (const, 0x0, 1) | inferred |
| 7 | 0x4a56b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a56c8, 1) |  | (ram, 0x4a56c8, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x4a56b4 | (unique, 0x100000b6, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000b6, 1) | (unique, 0x4b700, 1) | inferred |
| 9 | 0x4a56b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 10 | 0x4a56b8 | (unique, 0x10000034, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (ram, 0xa76090, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4a56c0 | (register, 0x40a0, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2c, 8)) | (register, 0x40a0, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x4a56c4 | branch((ram, 0x4a56cc, 1)) |  | (ram, 0x4a56cc, 1) | inferred |
| 13 | 0x4a56c8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x4a56cc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 15 | 0x4a56cc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 16 | 0x4a56cc | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x36, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x36, 4) | inferred |
| 17 | 0x4a56cc | (unique, 0x10000054, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4a56cc | (unique, 0xbc00, 8) = ptradd((unique, 0x10000054, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000054, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 19 | 0x4a56d0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 20 | 0x4a56d0 | (unique, 0x10000064, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4a56d0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000064, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000064, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 22 | 0x4a56d0 | (unique, 0x100000b7, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000b7, 8) | (unique, 0xbe00, 8) | inferred |
| 23 | 0x4a56d4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000bf, 8) | exact |
| 24 | 0x4a56d4 | (unique, 0x10000074, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4a56d4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000074, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000074, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 26 | 0x4a56d4 | (unique, 0x100000bf, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000bf, 8) | (unique, 0xbe00, 8) | inferred |
| 27 | 0x4a56dc | (unique, 0x2800, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 28 | 0x4a56dc | if ((unique, 0x2800, 1)) goto (ram, 0x4a5724, 1) |  | (ram, 0x4a5724, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x4a56e8 | (register, 0x40a8, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40a8, 8) | (unique, 0x4bb00, 2) | inferred |
| 30 | 0x4a56e8 | (unique, 0x100000a6, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100000a6, 8) | (register, 0x40a8, 8) | inferred |
| 31 | 0x4a56ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x4a56ec | (register, 0x40a8, 8) = phi((unique, 0x100000a6, 8), (unique, 0x100000ae, 8)) | (register, 0x40a8, 8) | (unique, 0x100000a6, 8), (unique, 0x100000ae, 8) | inferred |
| 33 | 0x4a56ec | (register, 0x4040, 2) = phi((unique, 0x4bb00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x4bb00, 2), (register, 0x4040, 2) | inferred |
| 34 | 0x4a56ec | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 35 | 0x4a56ec | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 36 | 0x4a56ec | (unique, 0xe300, 8) = ptradd((unique, 0x10000024, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000024, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4a56f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4a56f0 | if ((unique, 0x31600, 1)) goto (ram, 0x4a5718, 1) |  | (ram, 0x4a5718, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x4a56f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x4a56f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 41 | 0x4a56f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4a56f8 | if ((unique, 0x31600, 1)) goto (ram, 0x4a5718, 1) |  | (ram, 0x4a5718, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x4a56fc | (unique, 0x100000a4, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000a4, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x4a56fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 45 | 0x4a56fc | (unique, 0x4a100, 1) = subpiece((unique, 0x100000a4, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000a4, 2), (const, 0x0, 4) | inferred |
| 46 | 0x4a5700 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 47 | 0x4a5700 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a5718, 1) |  | (ram, 0x4a5718, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x4a5704 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x4a5704 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 50 | 0x4a5708 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 51 | 0x4a5708 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 52 | 0x4a570c | if ((register, 0x108, 1)) goto (ram, 0x4a5718, 1) |  | (ram, 0x4a5718, 1), (register, 0x108, 1) | inferred |
| 53 | 0x4a5710 | (ram, 0x3249b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3249b0, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x4a5710 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x71, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x71, 4) | inferred |
| 55 | 0x4a5714 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000c7, 8) | exact |
| 56 | 0x4a5714 | (unique, 0x10000094, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4a5714 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000094, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000094, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 58 | 0x4a5714 | (unique, 0x100000c7, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000c7, 8) | (unique, 0xbe00, 8) | inferred |
| 59 | 0x4a5718 | (unique, 0xb500, 8) = int_sext((register, 0x4040, 2)) | (unique, 0xb500, 8) | (register, 0x4040, 2) | inferred |
| 60 | 0x4a5718 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2)... | inferred |
| 61 | 0x4a5718 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0... | inferred |
| 62 | 0x4a571c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 63 | 0x4a5720 | (unique, 0x2400, 1) = int_sless((register, 0x40a8, 8), (unique, 0xb500, 8)) | (unique, 0x2400, 1) | (register, 0x40a8, 8), (unique, 0xb500, 8) | inferred |
| 64 | 0x4a5720 | if ((unique, 0x2400, 1)) goto (ram, 0x4a56ec, 1) |  | (ram, 0x4a56ec, 1), (unique, 0x2400, 1) | inferred |
| 65 | 0x4a5720 | (unique, 0x100000ae, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000ae, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x4a5724 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 67 | 0x4a5730 | return  |  | (const, 0x0, 8) | inferred |
| 68 | 0x4a5730 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4a5688\n0x4a56b4"]
    BB1["Block 1\n0x4a56c8\n0x4a56c8"]
    BB2["Block 2\n0x4a56b8\n0x4a56c4"]
    BB3["Block 3\n0x4a56cc\n0x4a56dc"]
    BB4["Block 4\n0x4a56e0\n0x4a56e8"]
    BB5["Block 5\n0x4a56ec\n0x4a56f0"]
    BB6["Block 6\n0x4a56f4\n0x4a56f8"]
    BB7["Block 7\n0x4a56fc\n0x4a5700"]
    BB8["Block 8\n0x4a5704\n0x4a570c"]
    BB9["Block 9\n0x4a5710\n0x4a5714"]
    BB10["Block 10\n0x4a5718\n0x4a5720"]
    BB11["Block 11\n0x4a5724\n0x4a5730"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a5688 | 0x4a56b4 | 0 | 2 |
| 1 | 0x4a56c8 | 0x4a56c8 | 1 | 1 |
| 2 | 0x4a56b8 | 0x4a56c4 | 1 | 1 |
| 3 | 0x4a56cc | 0x4a56dc | 2 | 2 |
| 4 | 0x4a56e0 | 0x4a56e8 | 1 | 1 |
| 5 | 0x4a56ec | 0x4a56f0 | 2 | 2 |
| 6 | 0x4a56f4 | 0x4a56f8 | 1 | 2 |
| 7 | 0x4a56fc | 0x4a5700 | 1 | 2 |
| 8 | 0x4a5704 | 0x4a570c | 1 | 2 |
| 9 | 0x4a5710 | 0x4a5714 | 1 | 1 |
| 10 | 0x4a5718 | 0x4a5720 | 5 | 2 |
| 11 | 0x4a5724 | 0x4a5730 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4a5688\n0x4a56b7"]
    BB1["Block 1\n0x4a56b8\n0x4a56c7"]
    BB2["Block 2\n0x4a56c8\n0x4a56cb"]
    BB3["Block 3\n0x4a56cc\n0x4a56df"]
    BB4["Block 4\n0x4a56e0\n0x4a56eb"]
    BB5["Block 5\n0x4a56ec\n0x4a56f3"]
    BB6["Block 6\n0x4a56f4\n0x4a56fb"]
    BB7["Block 7\n0x4a56fc\n0x4a5703"]
    BB8["Block 8\n0x4a5704\n0x4a570f"]
    BB9["Block 9\n0x4a5710\n0x4a5717"]
    BB10["Block 10\n0x4a5718\n0x4a5723"]
    BB11["Block 11\n0x4a5724\n0x4a5733"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a5688 | 0x4a56b7 | 12 |
| 1 | 0x4a56b8 | 0x4a56c7 | 4 |
| 2 | 0x4a56c8 | 0x4a56cb | 1 |
| 3 | 0x4a56cc | 0x4a56df | 5 |
| 4 | 0x4a56e0 | 0x4a56eb | 3 |
| 5 | 0x4a56ec | 0x4a56f3 | 2 |
| 6 | 0x4a56f4 | 0x4a56fb | 2 |
| 7 | 0x4a56fc | 0x4a5703 | 2 |
| 8 | 0x4a5704 | 0x4a570f | 3 |
| 9 | 0x4a5710 | 0x4a5717 | 2 |
| 10 | 0x4a5718 | 0x4a5723 | 3 |
| 11 | 0x4a5724 | 0x4a5733 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 5 | 10 |
| 3 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCol["RemoveCol"]
    RemoveCol_caller["RemoveCol"]
    RemoveCol_caller --> RemoveCol
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    RemoveCol -->|"call"| RemoveCollisionVolumes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveCol` | `CColStore` | `0x3213c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a5710` | No | Yes | RemoveCollisionVolumes |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941a90` | — | — | DATA | No | Yes |
| `0x3213cc` | CColStore::RemoveCol | CColStore | COMPUTED_CALL | Yes | Yes |
| `0x871090` | — | — | INDIRECTION | No | Yes |
| `0x8b1b10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CColStore::RemoveCol | CColStore | WRITE | Yes | Yes |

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

