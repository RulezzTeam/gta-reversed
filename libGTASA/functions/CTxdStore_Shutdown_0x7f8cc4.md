# Function: `Shutdown`

> **Qualified Name:** `CTxdStore::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8cc4` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x7f8cc4` .. `0x7f8d3b` |

## Function Metadata

**Comment:**

TxdStore.cpp:101
DWARF DIE: 12e55e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f8cc4
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CPool<TxdDef,_TxdDef> * | CPool<TxdDef,_TxdDef>
 */

/* TxdStore.cpp:101
   DWARF DIE: 12e55e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTxdStore::Shutdown(void)

{
  CPool<TxdDef,_TxdDef> *pCVar1;
  
  pCVar1 = ms_pTxdPool;
  if (ms_pTxdPool == (CPool<TxdDef,_TxdDef> *)0x0) {
    return;
  }
                    /* Begin: inline void ~CPool(CPool<TxdDef,_TxdDef> * this)
                       Begin: inline void Flush(CPool<TxdDef,_TxdDef> * this) */
  if (0 < ms_pTxdPool->m_nSize) {
    if (ms_pTxdPool->m_bOwnsArrays != false) {
      if (ms_pTxdPool->m_aStorage != (StorageType *)0x0) {
        operator_delete__(ms_pTxdPool->m_aStorage);
      }
      if (pCVar1->m_aFlags != (uint8 *)0x0) {
        operator_delete__(pCVar1->m_aFlags);
      }
    }
    pCVar1->m_aStorage = (StorageType *)0x0;
    pCVar1->m_aFlags = (uint8 *)0x0;
  }
  operator_delete(pCVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f8cc4` | **COPY** | `(unique, 0x10000055, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |
| 1 | `0x7f8cdc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x7f8cdc` | **CBRANCH** | `` | `(ram, 0x7f8d14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7f8ce0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x7f8ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xe28568, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f8ce8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 6 | `0x7f8ce8` | **CBRANCH** | `` | `(ram, 0x7f8d2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7f8cec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x7f8cec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xe28568, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7f8cf0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x7f8cf0` | **CBRANCH** | `` | `(ram, 0x7f8d20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7f8cf4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 12 | `0x7f8cf4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7f8cf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x7f8cf8` | **CBRANCH** | `` | `(ram, 0x7f8d00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7f8cfc` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x7f8cfc` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f8d00` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7f8d04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 19 | `0x7f8d04` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000055, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f8d08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x7f8d08` | **CBRANCH** | `` | `(ram, 0x7f8d24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7f8d0c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x7f8d0c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7f8d10` | **BRANCH** | `` | `(ram, 0x7f8d24, 1)` | Unconditional jump to target address |
| 25 | `0x7f8d1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x7f8d1c` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |
| 27 | `0x7f8d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x7f8d24` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7f8d24` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7f8d24` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7f8d24` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000055, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7f8d28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x7f8d28` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f8d2c` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7f8d38` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x10000055, 8)` | Direct function call |
| 36 | `0x7f8d38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x7f8d38` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f8d38` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000055, 8) | ? | — | 80 | 245 | 165 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f8cc4 | — |
| block_1 | BlockNode | B1 | 0x7f8ce0 | — |
| block_2 | BlockNode | B2 | 0x7f8cec | — |
| block_3 | BlockNode | B3 | 0x7f8cf4 | — |
| block_4 | BlockNode | B4 | 0x7f8cfc | — |
| block_5 | BlockNode | B5 | 0x7f8d00 | — |
| block_6 | BlockNode | B6 | 0x7f8d0c | — |
| block_7 | BlockNode | B7 | 0x7f8d24 | — |
| block_8 | BlockNode | B8 | 0x7f8d2c | — |
| block_9 | BlockNode | B9 | 0x7f8d14 | — |
| stmt_0 | StmtNode | assignment | 0x7f8cc4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000055, 8) (ram, 0xe28568, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f8cdc | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x7f8cdc | 2 |
| expr_5 | ExprNode | None (ram, 0x7f8d14, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x7f8ce0 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f8ce0 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (ram, 0xe28568, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f8ce8 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7f8ce8 | 6 |
| expr_13 | ExprNode | None (ram, 0x7f8d2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7f8cec | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f8cec | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (ram, 0xe28568, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f8cf0 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x7f8cf0 | 10 |
| expr_21 | ExprNode | None (ram, 0x7f8d20, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7f8cf4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f8cf4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000033, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f8cf8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7f8cf8 | 14 |
| expr_29 | ExprNode | None (ram, 0x7f8d00, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x7f8cfc | 15 |
| expr_31 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f8cfc | 16 |
| expr_33 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f8d00 | 17 |
| expr_35 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7f8d04 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f8d04 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000055, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f8d08 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x7f8d08 | 21 |
| expr_43 | ExprNode | None (ram, 0x7f8d24, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x7f8d0c | 22 |
| expr_45 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f8d0c | 23 |
| expr_47 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x3a, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7f8d10 | 24 |
| expr_49 | ExprNode | None (ram, 0x7f8d24, 1) | — | — |
| stmt_50 | StmtNode | return | 0x7f8d1c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f8d1c | 26 |
| expr_53 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |
| stmt_54 | StmtNode | store | 0x7f8d24 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f8d24 | 28 |
| expr_57 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x3e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f8d24 | 29 |
| expr_59 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f8d24 | 30 |
| expr_61 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f8d24 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000055, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x7f8d28 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f8d28 | 33 |
| expr_67 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x41, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f8d2c | 34 |
| expr_69 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_70 | StmtNode | call | 0x7f8d38 | 35 |
| expr_71 | ExprNode | None (ram, 0x3209a0, 8), (unique, 0x10000055, 8) | — | — |
| stmt_72 | StmtNode | return | 0x7f8d38 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f8d38 | 37 |
| expr_75 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x50, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f8d38 | 38 |
| expr_77 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f8cc4 | (unique, 0x10000055, 8) = copy((ram, 0xe28568, 8)) | (unique, 0x10000055, 8) | (ram, 0xe28568, 8) | inferred |
| 1 | 0x7f8cdc | (unique, 0x31600, 1) = int_equal((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7f8cdc | if ((unique, 0x31600, 1)) goto (ram, 0x7f8d14, 1) |  | (ram, 0x7f8d14, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x7f8ce0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x7f8ce0 | (unique, 0xc000, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xe28568, 8), (const, 0x10, 8) | inferred |
| 5 | 0x7f8ce8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 6 | 0x7f8ce8 | if ((unique, 0x2400, 1)) goto (ram, 0x7f8d2c, 1) |  | (ram, 0x7f8d2c, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x7f8cec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x7f8cec | (unique, 0xbc00, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (ram, 0xe28568, 8), (const, 0x18, 8) | inferred |
| 9 | 0x7f8cf0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x7f8cf0 | if ((unique, 0x31500, 1)) goto (ram, 0x7f8d20, 1) |  | (ram, 0x7f8d20, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x7f8cf4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 12 | 0x7f8cf4 | (unique, 0x10000033, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7f8cf8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7f8cf8 | if ((unique, 0x31600, 1)) goto (ram, 0x7f8d00, 1) |  | (ram, 0x7f8d00, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x7f8cfc | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x7f8cfc | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x33, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x33, 4) | inferred |
| 17 | 0x7f8d00 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 18 | 0x7f8d04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 19 | 0x7f8d04 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000055, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7f8d08 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7f8d08 | if ((unique, 0x31600, 1)) goto (ram, 0x7f8d24, 1) |  | (ram, 0x7f8d24, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x7f8d0c | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x7f8d0c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3a, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3a, 4) | inferred |
| 24 | 0x7f8d10 | branch((ram, 0x7f8d24, 1)) |  | (ram, 0x7f8d24, 1) | inferred |
| 25 | 0x7f8d1c | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x7f8d1c | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |
| 27 | 0x7f8d24 | *((unique, 0x10000043, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (const, 0x0, 8) | exact |
| 28 | 0x7f8d24 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3e, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3e, 4) | inferred |
| 29 | 0x7f8d24 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 30 | 0x7f8d24 | (unique, 0x10000043, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7f8d24 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000055, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7f8d28 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 33 | 0x7f8d28 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x41, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x41, 4) | inferred |
| 34 | 0x7f8d2c | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 35 | 0x7f8d38 | (ram, 0x3209a0, 8)((unique, 0x10000055, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x10000055, 8) | inferred |
| 36 | 0x7f8d38 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x7f8d38 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x50, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x50, 4) | inferred |
| 38 | 0x7f8d38 | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8cc4\n0x7f8cdc"]
    BB1["Block 1\n0x7f8ce0\n0x7f8ce8"]
    BB2["Block 2\n0x7f8cec\n0x7f8cf0"]
    BB3["Block 3\n0x7f8cf4\n0x7f8cf8"]
    BB4["Block 4\n0x7f8cfc\n0x7f8cfc"]
    BB5["Block 5\n0x7f8d00\n0x7f8d08"]
    BB6["Block 6\n0x7f8d0c\n0x7f8d10"]
    BB7["Block 7\n0x7f8d24\n0x7f8d28"]
    BB8["Block 8\n0x7f8d2c\n0x7f8d38"]
    BB9["Block 9\n0x7f8d14\n0x7f8d1c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8cc4 | 0x7f8cdc | 0 | 2 |
| 1 | 0x7f8ce0 | 0x7f8ce8 | 1 | 2 |
| 2 | 0x7f8cec | 0x7f8cf0 | 1 | 2 |
| 3 | 0x7f8cf4 | 0x7f8cf8 | 1 | 2 |
| 4 | 0x7f8cfc | 0x7f8cfc | 1 | 1 |
| 5 | 0x7f8d00 | 0x7f8d08 | 2 | 2 |
| 6 | 0x7f8d0c | 0x7f8d10 | 1 | 1 |
| 7 | 0x7f8d24 | 0x7f8d28 | 3 | 1 |
| 8 | 0x7f8d2c | 0x7f8d38 | 2 | 0 |
| 9 | 0x7f8d14 | 0x7f8d1c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8cc4\n0x7f8cdf"]
    BB1["Block 1\n0x7f8ce0\n0x7f8ceb"]
    BB2["Block 2\n0x7f8cec\n0x7f8cf3"]
    BB3["Block 3\n0x7f8cf4\n0x7f8cfb"]
    BB4["Block 4\n0x7f8cfc\n0x7f8cff"]
    BB5["Block 5\n0x7f8d00\n0x7f8d0b"]
    BB6["Block 6\n0x7f8d0c\n0x7f8d13"]
    BB7["Block 7\n0x7f8d14\n0x7f8d1f"]
    BB8["Block 8\n0x7f8d20\n0x7f8d23"]
    BB9["Block 9\n0x7f8d24\n0x7f8d2b"]
    BB10["Block 10\n0x7f8d2c\n0x7f8d3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f8cc4 | 0x7f8cdf | 7 |
| 1 | 0x7f8ce0 | 0x7f8ceb | 3 |
| 2 | 0x7f8cec | 0x7f8cf3 | 2 |
| 3 | 0x7f8cf4 | 0x7f8cfb | 2 |
| 4 | 0x7f8cfc | 0x7f8cff | 1 |
| 5 | 0x7f8d00 | 0x7f8d0b | 3 |
| 6 | 0x7f8d0c | 0x7f8d13 | 2 |
| 7 | 0x7f8d14 | 0x7f8d1f | 3 |
| 8 | 0x7f8d20 | 0x7f8d23 | 1 |
| 9 | 0x7f8d24 | 0x7f8d2b | 2 |
| 10 | 0x7f8d2c | 0x7f8d3b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |
| 1 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000043, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    Shutdown -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CTxdStore` | `0x32c4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x7f8cfc` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x7f8d0c` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x7f8d38` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947308` | — | — | DATA | No | Yes |
| `0x32c4bc` | CTxdStore::Shutdown | CTxdStore | COMPUTED_CALL | Yes | Yes |
| `0x887610` | — | — | INDIRECTION | No | Yes |
| `0x90ed30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTxdStore::Shutdown | CTxdStore | WRITE | Yes | Yes |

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

