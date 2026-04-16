# Function: `RegisterMalloc`

> **Qualified Name:** `CMemoryMgr::RegisterMalloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7b24` |
| **Signature** | `void RegisterMalloc(void * pMem)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x7f7b24` .. `0x7f7b97` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:771
DWARF DIE: 12d8ff2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7b24
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void RegisterMalloc(void * pMem)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: long | long
 */

/* MemoryMgr.cpp:771
   DWARF DIE: 12d8ff2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMemoryMgr::RegisterMalloc(void *pMem)

{
  int iVar1;
  long lVar2;
  
                    /* Unresolved local var: int32 size@[???]
                       Unresolved local var: int32 id@[???] */
                    /* Begin: inline int32 GetBlockSize(void * pMem) */
  lVar2 = (long)*(short *)((long)pMem + -0xe);
  iVar1 = *(int *)((long)pMem + -0x18) + 0x18;
  m_memUsed = m_memUsed + iVar1;
  m_blocksUsed = m_blocksUsed + 1;
  if (lVar2 != -1) {
    m_pMemUsedArray[lVar2] = m_pMemUsedArray[lVar2] + iVar1;
    m_pBlockArray[lVar2] = m_pBlockArray[lVar2] + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7b2c` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 1 | `0x7f7b2c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2 | `0x7f7b2c` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x7f7b2c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 4 | `0x7f7b30` | **INT_ADD** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0xfffffffffffffff2, 8)` | Integer addition |
| 5 | `0x7f7b30` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6 | `0x7f7b30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x7f7b30` | **CAST** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x7f7b30` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 9 | `0x7f7b3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49100, 4), (const, 0x18, 4)` | Integer addition |
| 10 | `0x7f7b40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7f7b4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xe284d8, 4), (unique, 0x22f00, 4)` | Integer addition |
| 12 | `0x7f7b50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe28538, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x7f7b5c` | **CBRANCH** | `` | `(ram, 0x7f7b94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7f7b70` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x7f7b70` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7f7b74` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 17 | `0x7f7b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 18 | `0x7f7b78` | **INDIRECT** | `(ram, 0xe284d8, 4)` | `(unique, 0x23d00, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f7b78` | **INDIRECT** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7f7b78` | **INDIRECT** | `(ram, 0xe28538, 4)` | `(unique, 0x22f00, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7f7b78` | **INDIRECT** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7f7b78` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7f7b88` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x7f7b88` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7f7b8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x7f7b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 27 | `0x7f7b90` | **INDIRECT** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f7b90` | **INDIRECT** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7f7b90` | **INDIRECT** | `(ram, 0xe28538, 4)` | `(ram, 0xe28538, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f7b90` | **INDIRECT** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7f7b90` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7f7b94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x7f7b94` | **COPY** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4)` | Direct copy/assignment of a value |
| 34 | `0x7f7b94` | **MULTIEQUAL** | `(ram, 0xe284d8, 4)` | `(unique, 0x23d00, 4), (ram, 0xe284d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7f7b94` | **COPY** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8)` | Direct copy/assignment of a value |
| 36 | `0x7f7b94` | **MULTIEQUAL** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (ram, 0xe28530, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7f7b94` | **COPY** | `(ram, 0xe28538, 4)` | `(ram, 0xe28538, 4)` | Direct copy/assignment of a value |
| 38 | `0x7f7b94` | **MULTIEQUAL** | `(ram, 0xe28538, 4)` | `(unique, 0x22f00, 4), (ram, 0xe28538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7f7b94` | **COPY** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8)` | Direct copy/assignment of a value |
| 40 | `0x7f7b94` | **MULTIEQUAL** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (ram, 0xe28540, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMem | (register, 0x4000, 8) | ? | — | 176 | 178 | 2 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 15 | 69 | 54 |
| lVar2 | (register, 0x4040, 8) | ? | — | 7 | 175 | 168 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMem | void * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7b24 | — |
| block_1 | BlockNode | B1 | 0x7f7b60 | — |
| block_2 | BlockNode | B2 | 0x7f7b94 | — |
| stmt_0 | StmtNode | assignment | 0x7f7b2c | 0 |
| expr_1 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7f7b2c | 1 |
| expr_3 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f7b2c | 2 |
| expr_5 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f7b2c | 3 |
| expr_7 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000029, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f7b30 | 4 |
| expr_9 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0xfffffffffffffff2, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7f7b30 | 5 |
| expr_11 | ExprNode | (unique, 0x4c300, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f7b30 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4c300, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f7b30 | 7 |
| expr_15 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f7b30 | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000039, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f7b3c | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49100, 4), (const, 0x18, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f7b40 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f7b4c | 11 |
| expr_23 | ExprNode | (unique, 0x23d00, 4) (ram, 0xe284d8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f7b50 | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe28538, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7f7b5c | 13 |
| expr_27 | ExprNode | None (ram, 0x7f7b94, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7f7b70 | 14 |
| expr_29 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f7b70 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f7b74 | 16 |
| expr_33 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | store | 0x7f7b78 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f7b78 | 18 |
| expr_37 | ExprNode | (ram, 0xe284d8, 4) (unique, 0x23d00, 4), (const, 0x4e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f7b78 | 19 |
| expr_39 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (const, 0x4e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f7b78 | 20 |
| expr_41 | ExprNode | (ram, 0xe28538, 4) (unique, 0x22f00, 4), (const, 0x4e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f7b78 | 21 |
| expr_43 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f7b78 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7f7b88 | 23 |
| expr_47 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f7b88 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f7b8c | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | store | 0x7f7b90 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f7b90 | 27 |
| expr_55 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4), (const, 0x66, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f7b90 | 28 |
| expr_57 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (const, 0x66, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f7b90 | 29 |
| expr_59 | ExprNode | (ram, 0xe28538, 4) (ram, 0xe28538, 4), (const, 0x66, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f7b90 | 30 |
| expr_61 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (const, 0x66, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f7b90 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | return | 0x7f7b94 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f7b94 | 33 |
| expr_67 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f7b94 | 34 |
| expr_69 | ExprNode | (ram, 0xe284d8, 4) (unique, 0x23d00, 4), (ram, 0xe284d8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f7b94 | 35 |
| expr_71 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f7b94 | 36 |
| expr_73 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (ram, 0xe28530, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f7b94 | 37 |
| expr_75 | ExprNode | (ram, 0xe28538, 4) (ram, 0xe28538, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f7b94 | 38 |
| expr_77 | ExprNode | (ram, 0xe28538, 4) (unique, 0x22f00, 4), (ram, 0xe28538, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f7b94 | 39 |
| expr_79 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f7b94 | 40 |
| expr_81 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (ram, 0xe28540, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7b2c | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 1 | 0x7f7b2c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 2 | 0x7f7b2c | (unique, 0x10000021, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x7f7b2c | (unique, 0xcb00, 8) = cast((unique, 0x10000029, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000029, 8) | inferred |
| 4 | 0x7f7b30 | (unique, 0x10000039, 8) = (unique, 0x10000031, 8) + (const, 0xfffffffffffffff2, 8) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0xfffffffffffffff2, 8) | exact |
| 5 | 0x7f7b30 | (unique, 0x4c300, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c300, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 6 | 0x7f7b30 | (register, 0x4040, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4040, 8) | (unique, 0x4c300, 2) | inferred |
| 7 | 0x7f7b30 | (unique, 0x10000031, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x7f7b30 | (unique, 0xcb00, 8) = cast((unique, 0x10000039, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000039, 8) | inferred |
| 9 | 0x7f7b3c | (unique, 0x22f00, 4) = (unique, 0x49100, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (unique, 0x49100, 4), (const, 0x18, 4) | exact |
| 10 | 0x7f7b40 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 11 | 0x7f7b4c | (unique, 0x23d00, 4) = (ram, 0xe284d8, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (ram, 0xe284d8, 4), (unique, 0x22f00, 4) | exact |
| 12 | 0x7f7b50 | (unique, 0x22f00, 4) = (ram, 0xe28538, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe28538, 4), (const, 0x1, 4) | exact |
| 13 | 0x7f7b5c | if ((register, 0x108, 1)) goto (ram, 0x7f7b94, 1) |  | (ram, 0x7f7b94, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7f7b70 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x7f7b70 | (unique, 0xe300, 8) = ptradd((ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 16 | 0x7f7b74 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x22f00, 4) | exact |
| 17 | 0x7f7b78 | *((unique, 0xe300, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | exact |
| 18 | 0x7f7b78 | (ram, 0xe284d8, 4) = indirect((unique, 0x23d00, 4), (const, 0x4e, 4)) | (ram, 0xe284d8, 4) | (unique, 0x23d00, 4), (const, 0x4e, 4) | inferred |
| 19 | 0x7f7b78 | (ram, 0xe28530, 8) = indirect((ram, 0xe28530, 8), (const, 0x4e, 4)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (const, 0x4e, 4) | inferred |
| 20 | 0x7f7b78 | (ram, 0xe28538, 4) = indirect((unique, 0x22f00, 4), (const, 0x4e, 4)) | (ram, 0xe28538, 4) | (unique, 0x22f00, 4), (const, 0x4e, 4) | inferred |
| 21 | 0x7f7b78 | (ram, 0xe28540, 8) = indirect((ram, 0xe28540, 8), (const, 0x4e, 4)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (const, 0x4e, 4) | inferred |
| 22 | 0x7f7b78 | (unique, 0xe300, 8) = ptradd((ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xe28530, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 23 | 0x7f7b88 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x7f7b88 | (unique, 0xe300, 8) = ptradd((ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 25 | 0x7f7b8c | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 26 | 0x7f7b90 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 27 | 0x7f7b90 | (ram, 0xe284d8, 4) = indirect((ram, 0xe284d8, 4), (const, 0x66, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4), (const, 0x66, 4) | inferred |
| 28 | 0x7f7b90 | (ram, 0xe28530, 8) = indirect((ram, 0xe28530, 8), (const, 0x66, 4)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (const, 0x66, 4) | inferred |
| 29 | 0x7f7b90 | (ram, 0xe28538, 4) = indirect((ram, 0xe28538, 4), (const, 0x66, 4)) | (ram, 0xe28538, 4) | (ram, 0xe28538, 4), (const, 0x66, 4) | inferred |
| 30 | 0x7f7b90 | (ram, 0xe28540, 8) = indirect((ram, 0xe28540, 8), (const, 0x66, 4)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (const, 0x66, 4) | inferred |
| 31 | 0x7f7b90 | (unique, 0xe300, 8) = ptradd((ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xe28540, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 32 | 0x7f7b94 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x7f7b94 | (ram, 0xe284d8, 4) = copy((ram, 0xe284d8, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4) | inferred |
| 34 | 0x7f7b94 | (ram, 0xe284d8, 4) = phi((unique, 0x23d00, 4), (ram, 0xe284d8, 4)) | (ram, 0xe284d8, 4) | (unique, 0x23d00, 4), (ram, 0xe284d8, 4) | inferred |
| 35 | 0x7f7b94 | (ram, 0xe28530, 8) = copy((ram, 0xe28530, 8)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8) | inferred |
| 36 | 0x7f7b94 | (ram, 0xe28530, 8) = phi((ram, 0xe28530, 8), (ram, 0xe28530, 8)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (ram, 0xe28530, 8) | inferred |
| 37 | 0x7f7b94 | (ram, 0xe28538, 4) = copy((ram, 0xe28538, 4)) | (ram, 0xe28538, 4) | (ram, 0xe28538, 4) | inferred |
| 38 | 0x7f7b94 | (ram, 0xe28538, 4) = phi((unique, 0x22f00, 4), (ram, 0xe28538, 4)) | (ram, 0xe28538, 4) | (unique, 0x22f00, 4), (ram, 0xe28538, 4) | inferred |
| 39 | 0x7f7b94 | (ram, 0xe28540, 8) = copy((ram, 0xe28540, 8)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8) | inferred |
| 40 | 0x7f7b94 | (ram, 0xe28540, 8) = phi((ram, 0xe28540, 8), (ram, 0xe28540, 8)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (ram, 0xe28540, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7b24\n0x7f7b5c"]
    BB1["Block 1\n0x7f7b60\n0x7f7b90"]
    BB2["Block 2\n0x7f7b94\n0x7f7b94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7b24 | 0x7f7b5c | 0 | 2 |
| 1 | 0x7f7b60 | 0x7f7b90 | 1 | 1 |
| 2 | 0x7f7b94 | 0x7f7b94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7b24\n0x7f7b5f"]
    BB1["Block 1\n0x7f7b60\n0x7f7b93"]
    BB2["Block 2\n0x7f7b94\n0x7f7b97"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7b24 | 0x7f7b5f | 15 |
| 1 | 0x7f7b60 | 0x7f7b93 | 13 |
| 2 | 0x7f7b94 | 0x7f7b97 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMem | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8874c0` | — | — | INDIRECTION | No | Yes |
| `0x90e830` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CMemoryMgr::RegisterMalloc | CMemoryMgr | DATA | Yes | Yes |

## Class Context: `CMemoryMgr`

```mermaid
classDiagram
    class CMemoryMgr {
        undefined ?
        LockScratchPad()
        Calloc()
        ReleaseScratchPad()
        Init()
        MoveMemory()
    }
    note "No inheritance relations found"
```

