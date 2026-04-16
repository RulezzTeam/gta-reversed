# Function: `Save`

> **Qualified Name:** `CStuntJumpManager::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x681440` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CStuntJumpManager` |
| **Class** | `CStuntJumpManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x681440` .. `0x6814f7` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4158
DWARF DIE: cf85da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x681440
 * Qualified namespace: CStuntJumpManager
 * Class / struct (namespace): CStuntJumpManager
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: int32 * | int32
 * TYPE: StorageType * | StorageType
 * TYPE: long | long
 * TYPE: void * | void
 */

/* savegame_overlay.cpp:4158
   DWARF DIE: cf85da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStuntJumpManager::Save(void)

{
  int32 *pData;
  void *__dest;
  long lVar1;
  long lVar2;
  StorageType *pauVar3;
  
                    /* Unresolved local var: int32 numJumps@[???] */
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
  *pData = m_iNumJumps;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  lVar1 = 0;
  lVar2 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
                    /* Begin: inline bool GetIsFree(CPool<CStuntJump,_CStuntJump> * this, int32
                       index) */
    if (-1 < (char)mp_poolStuntJumps->m_aFlags[lVar2]) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CStuntJump * pStuntJump@[???] */
      pauVar3 = mp_poolStuntJumps->m_aStorage;
                    /* Begin: inline bool SaveDataToWorkBuffer<CStuntJump>(CStuntJump * pData, int32
                       size) */
      __dest = malloc(0x44);
      memcpy(__dest,*pauVar3 + lVar1,0x44);
      CGenericGameStorage::_SaveDataToWorkBuffer(__dest,0x44);
      free(__dest);
    }
    lVar2 = lVar2 + 1;
    lVar1 = lVar1 + 0x44;
  } while (lVar2 != 0x100);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x681458` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 1 | `0x681458` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x681458` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x681470` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xb058c4, 4)` | Store value to memory address |
| 4 | `0x681470` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x681470` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x681474` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 7 | `0x681474` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x681474` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x68147c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x68147c` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x68147c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x681488` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x68148c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x681490` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x681490` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x681490` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x681490` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x681494` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x681494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xb058a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x681498` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x681498` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x68149c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000006c, 1)` | Signed integer less-than (<) |
| 23 | `0x68149c` | **CBRANCH** | `` | `(ram, 0x6814d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x68149c` | **CAST** | `(unique, 0x1000006c, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 25 | `0x6814a0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 26 | `0x6814a0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(ram, 0xb058a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6814a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x44, 8)` | Direct function call |
| 28 | `0x6814a8` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6814a8` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6814ac` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6814ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000005c, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6814b8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 33 | `0x6814b8` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6814b8` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6814c4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x44, 4)` | Direct function call |
| 36 | `0x6814c4` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6814c4` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6814cc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x6814cc` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6814cc` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6814d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 42 | `0x6814d0` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6814d0` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6814d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 45 | `0x6814d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x44, 8)` | Integer addition |
| 46 | `0x6814dc` | **CBRANCH** | `` | `(ram, 0x681490, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6814f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x6814f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 49 | `0x6814f4` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 50 | `0x6814f4` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4000, 8) | ? | — | 30 | 45 | 15 |
| pauVar3 | (register, 0x40b8, 8) | ? | — | 67 | 410 | 343 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 92 | 312 | 220 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 58 | 312 | 254 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 50 | 312 | 262 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 109 | 311 | 202 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 109 | 411 | 302 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 49 | 311 | 262 |
| __dest | (register, 0x4000, 8) | ? | — | 70 | 88 | 18 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a8, 8) | 0x681490 | PTRADD@0x681498, INT_ADD@0x6814d0 |
| lVar1 | (register, 0x40a0, 8) | 0x681490 | PTRADD@0x6814ac, INT_ADD@0x6814d8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 25

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x681440 | — |
| block_1 | BlockNode | B1 | 0x681490 | — |
| block_2 | BlockNode | B2 | 0x6814a0 | — |
| block_3 | BlockNode | B3 | 0x6814d0 | — |
| block_4 | BlockNode | B4 | 0x6814e0 | — |
| stmt_0 | StmtNode | call | 0x681458 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x681458 | 1 |
| expr_3 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x681458 | 2 |
| expr_5 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | store | 0x681470 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xb058c4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x681470 | 4 |
| expr_9 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x28, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x681470 | 5 |
| expr_11 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x28, 4) | — | — |
| stmt_12 | StmtNode | call | 0x681474 | 6 |
| expr_13 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x681474 | 7 |
| expr_15 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x681474 | 8 |
| expr_17 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | call | 0x68147c | 9 |
| expr_19 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x68147c | 10 |
| expr_21 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x2d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x68147c | 11 |
| expr_23 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x681488 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x68148c | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x681490 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x681490 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x681490 | 16 |
| expr_33 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x681490 | 17 |
| expr_35 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (ram, 0xb058c4, 4) | — | — |
| stmt_36 | StmtNode | load | 0x681494 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x681494 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (ram, 0xb058a8, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x681498 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | load | 0x681498 | 21 |
| expr_43 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x68149c | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000006c, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x68149c | 23 |
| expr_47 | ExprNode | None (ram, 0x6814d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x68149c | 24 |
| expr_49 | ExprNode | (unique, 0x1000006c, 1) (unique, 0x4b700, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6814a0 | 25 |
| expr_51 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6814a0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000054, 8) (ram, 0xb058a8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6814a8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x44, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6814a8 | 28 |
| expr_57 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6814a8 | 29 |
| expr_59 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x46, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6814ac | 30 |
| expr_61 | ExprNode | (unique, 0x1000005c, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6814ac | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000005c, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_64 | StmtNode | call | 0x6814b8 | 32 |
| expr_65 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (const,... | — | — |
| stmt_66 | StmtNode | assignment | 0x6814b8 | 33 |
| expr_67 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x51, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6814b8 | 34 |
| expr_69 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x51, 4) | — | — |
| stmt_70 | StmtNode | call | 0x6814c4 | 35 |
| expr_71 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x44, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6814c4 | 36 |
| expr_73 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x55, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6814c4 | 37 |
| expr_75 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x55, 4) | — | — |
| stmt_76 | StmtNode | call | 0x6814cc | 38 |
| expr_77 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6814cc | 39 |
| expr_79 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x58, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6814cc | 40 |
| expr_81 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x58, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6814d0 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6814d0 | 42 |
| expr_85 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6814d0 | 43 |
| expr_87 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (ram, 0xb058c4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6814d4 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6814d8 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x44, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6814dc | 46 |
| expr_93 | ExprNode | None (ram, 0x681490, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | return | 0x6814f4 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6814f4 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6814f4 | 49 |
| expr_99 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6814f4 | 50 |
| expr_101 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x681458 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 1 | 0x681458 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x1e, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x1e, 4) | inferred |
| 2 | 0x681458 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x1e, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x1e, 4) | inferred |
| 3 | 0x681470 | *((register, 0x4000, 8)) = (ram, 0xb058c4, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xb058c4, 4) | exact |
| 4 | 0x681470 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x28, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x28, 4) | inferred |
| 5 | 0x681470 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x28, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x28, 4) | inferred |
| 6 | 0x681474 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 7 | 0x681474 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x2a, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x2a, 4) | inferred |
| 8 | 0x681474 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x2a, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x2a, 4) | inferred |
| 9 | 0x68147c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x68147c | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x2d, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x2d, 4) | inferred |
| 11 | 0x68147c | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x2d, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x2d, 4) | inferred |
| 12 | 0x681488 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x68148c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x681490 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x681490 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x681490 | (ram, 0xb058a8, 8) = phi((ram, 0xb058a8, 8), (ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | inferred |
| 17 | 0x681490 | (ram, 0xb058c4, 4) = phi((ram, 0xb058c4, 4), (ram, 0xb058c4, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (ram, 0xb058c4, 4) | inferred |
| 18 | 0x681494 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x681494 | (unique, 0xc200, 8) = ptrsub((ram, 0xb058a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xb058a8, 8), (const, 0x8, 8) | inferred |
| 20 | 0x681498 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 21 | 0x681498 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x68149c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000006c, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000006c, 1) | inferred |
| 23 | 0x68149c | if ((unique, 0x30c00, 1)) goto (ram, 0x6814d0, 1) |  | (ram, 0x6814d0, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x68149c | (unique, 0x1000006c, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000006c, 1) | (unique, 0x4b700, 1) | inferred |
| 25 | 0x6814a0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 26 | 0x6814a0 | (unique, 0x10000054, 8) = ptrsub((ram, 0xb058a8, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (ram, 0xb058a8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6814a8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x44, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x44, 8) | inferred |
| 28 | 0x6814a8 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x46, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x46, 4) | inferred |
| 29 | 0x6814a8 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x46, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x46, 4) | inferred |
| 30 | 0x6814ac | (unique, 0x1000005c, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6814ac | (unique, 0x24100, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000005c, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 32 | 0x6814b8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x44, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (c... | inferred |
| 33 | 0x6814b8 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x51, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x51, 4) | inferred |
| 34 | 0x6814b8 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x51, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x51, 4) | inferred |
| 35 | 0x6814c4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x44, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x44, 4) | inferred |
| 36 | 0x6814c4 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x55, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x55, 4) | inferred |
| 37 | 0x6814c4 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x55, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x55, 4) | inferred |
| 38 | 0x6814cc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x6814cc | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x58, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x58, 4) | inferred |
| 40 | 0x6814cc | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x58, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x58, 4) | inferred |
| 41 | 0x6814d0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 42 | 0x6814d0 | (ram, 0xb058a8, 8) = phi((ram, 0xb058a8, 8), (ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | inferred |
| 43 | 0x6814d0 | (ram, 0xb058c4, 4) = phi((ram, 0xb058c4, 4), (ram, 0xb058c4, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (ram, 0xb058c4, 4) | inferred |
| 44 | 0x6814d4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 45 | 0x6814d8 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x44, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x44, 8) | exact |
| 46 | 0x6814dc | if ((register, 0x108, 1)) goto (ram, 0x681490, 1) |  | (ram, 0x681490, 1), (register, 0x108, 1) | inferred |
| 47 | 0x6814f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x6814f4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 49 | 0x6814f4 | (ram, 0xb058a8, 8) = copy((ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8) | inferred |
| 50 | 0x6814f4 | (ram, 0xb058c4, 4) = copy((ram, 0xb058c4, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x681440\n0x68148c"]
    BB1["Block 1\n0x681490\n0x68149c"]
    BB2["Block 2\n0x6814a0\n0x6814cc"]
    BB3["Block 3\n0x6814d0\n0x6814dc"]
    BB4["Block 4\n0x6814e0\n0x6814f4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x681440 | 0x68148c | 0 | 1 |
| 1 | 0x681490 | 0x68149c | 2 | 2 |
| 2 | 0x6814a0 | 0x6814cc | 1 | 1 |
| 3 | 0x6814d0 | 0x6814dc | 2 | 2 |
| 4 | 0x6814e0 | 0x6814f4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x681440\n0x68148f"]
    BB1["Block 1\n0x681490\n0x68149f"]
    BB2["Block 2\n0x6814a0\n0x6814cf"]
    BB3["Block 3\n0x6814d0\n0x6814df"]
    BB4["Block 4\n0x6814e0\n0x6814f7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x681440 | 0x68148f | 20 |
| 1 | 0x681490 | 0x68149f | 4 |
| 2 | 0x6814a0 | 0x6814cf | 12 |
| 3 | 0x6814d0 | 0x6814df | 4 |
| 4 | 0x6814e0 | 0x6814f7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Save -->|"call"| memcpy_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CStuntJumpManager` | `0x321070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x681458` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681474` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68147c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6814a8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x6814b8` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6814c4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6814cc` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9418e8` | — | — | DATA | No | Yes |
| `0x32107c` | CStuntJumpManager::Save | CStuntJumpManager | COMPUTED_CALL | Yes | Yes |
| `0x87c278` | — | — | INDIRECTION | No | Yes |
| `0x8dfd88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CStuntJumpManager::Save | CStuntJumpManager | WRITE | Yes | Yes |

## Class Context: `CStuntJumpManager`

```mermaid
classDiagram
    class CStuntJumpManager {
        undefined ?
        ShutdownForRestart()
        Save()
        AddOne()
        Load()
        Update()
    }
    note "No inheritance relations found"
```

