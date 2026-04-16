# Function: `Shutdown`

> **Qualified Name:** `CStuntJumpManager::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5303bc` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStuntJumpManager` |
| **Class** | `CStuntJumpManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x5303bc` .. `0x530437` |

## Function Metadata

**Comment:**

stuntjump.cpp:120
DWARF DIE: 752875
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5303bc
 * Qualified namespace: CStuntJumpManager
 * Class / struct (namespace): CStuntJumpManager
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CStuntJumpPool * | CStuntJumpPool
 */

/* stuntjump.cpp:120
   DWARF DIE: 752875
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStuntJumpManager::Shutdown(void)

{
  CStuntJumpPool *pCVar1;
  
  pCVar1 = mp_poolStuntJumps;
  if (mp_poolStuntJumps != (CStuntJumpPool *)0x0) {
                    /* Begin: inline void ~CPool(CPool<CStuntJump,_CStuntJump> * this)
                       Begin: inline void Flush(CPool<CStuntJump,_CStuntJump> * this) */
    if (0 < mp_poolStuntJumps->m_nSize) {
      if (mp_poolStuntJumps->m_bOwnsArrays != false) {
        if (mp_poolStuntJumps->m_aStorage != (StorageType *)0x0) {
          operator_delete__(mp_poolStuntJumps->m_aStorage);
        }
        if (pCVar1->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar1->m_aFlags);
        }
      }
      pCVar1->m_aStorage = (StorageType *)0x0;
      pCVar1->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar1);
  }
  mp_poolStuntJumps = (CStuntJumpPool *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5303bc` | **COPY** | `(unique, 0x10000054, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 1 | `0x5303d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb058a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x5303d8` | **CBRANCH** | `` | `(ram, 0x530424, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5303dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x5303dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xb058a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5303e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 6 | `0x5303e4` | **CBRANCH** | `` | `(ram, 0x53041c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5303e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x5303e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xb058a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5303ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x5303ec` | **CBRANCH** | `` | `(ram, 0x530410, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5303f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 12 | `0x5303f0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(ram, 0xb058a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5303f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x5303f4` | **CBRANCH** | `` | `(ram, 0x5303fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5303f8` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x5303f8` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5303fc` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x530400` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 19 | `0x530400` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x530404` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x530404` | **CBRANCH** | `` | `(ram, 0x530414, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x530408` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x530408` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x53040c` | **BRANCH** | `` | `(ram, 0x530414, 1)` | Unconditional jump to target address |
| 25 | `0x530414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x530414` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x530414` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8), (ram, 0xb058a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x530414` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x530414` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x530418` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x530418` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x53041c` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x530420` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x10000054, 8)` | Direct function call |
| 34 | `0x530420` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x530424` | **COPY** | `(ram, 0xb058a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x530434` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x530434` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000054, 8) | ? | — | 71 | 276 | 205 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5303bc | — |
| block_1 | BlockNode | B1 | 0x5303dc | — |
| block_2 | BlockNode | B2 | 0x5303e8 | — |
| block_3 | BlockNode | B3 | 0x5303f0 | — |
| block_4 | BlockNode | B4 | 0x5303f8 | — |
| block_5 | BlockNode | B5 | 0x5303fc | — |
| block_6 | BlockNode | B6 | 0x530408 | — |
| block_7 | BlockNode | B7 | 0x530414 | — |
| block_8 | BlockNode | B8 | 0x53041c | — |
| block_9 | BlockNode | B9 | 0x530424 | — |
| stmt_0 | StmtNode | assignment | 0x5303bc | 0 |
| expr_1 | ExprNode | (unique, 0x10000054, 8) (ram, 0xb058a8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5303d8 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0xb058a8, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x5303d8 | 2 |
| expr_5 | ExprNode | None (ram, 0x530424, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x5303dc | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5303dc | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (ram, 0xb058a8, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5303e4 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5303e4 | 6 |
| expr_13 | ExprNode | None (ram, 0x53041c, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5303e8 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5303e8 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (ram, 0xb058a8, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5303ec | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5303ec | 10 |
| expr_21 | ExprNode | None (ram, 0x530410, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5303f0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5303f0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000033, 8) (ram, 0xb058a8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5303f4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5303f4 | 14 |
| expr_29 | ExprNode | None (ram, 0x5303fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x5303f8 | 15 |
| expr_31 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5303f8 | 16 |
| expr_33 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5303fc | 17 |
| expr_35 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x530400 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x530400 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x530404 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x530404 | 21 |
| expr_43 | ExprNode | None (ram, 0x530414, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x530408 | 22 |
| expr_45 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x530408 | 23 |
| expr_47 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x53040c | 24 |
| expr_49 | ExprNode | None (ram, 0x530414, 1) | — | — |
| stmt_50 | StmtNode | store | 0x530414 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x530414 | 26 |
| expr_53 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x41, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x530414 | 27 |
| expr_55 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x530414 | 28 |
| expr_57 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x530414 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x530418 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x530418 | 31 |
| expr_63 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x44, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53041c | 32 |
| expr_65 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x530420 | 33 |
| expr_67 | ExprNode | None (ram, 0x3209a0, 8), (unique, 0x10000054, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x530420 | 34 |
| expr_69 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x47, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x530424 | 35 |
| expr_71 | ExprNode | (ram, 0xb058a8, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | return | 0x530434 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x530434 | 37 |
| expr_75 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5303bc | (unique, 0x10000054, 8) = copy((ram, 0xb058a8, 8)) | (unique, 0x10000054, 8) | (ram, 0xb058a8, 8) | inferred |
| 1 | 0x5303d8 | (unique, 0x31600, 1) = int_notequal((ram, 0xb058a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xb058a8, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5303d8 | if ((unique, 0x31600, 1)) goto (ram, 0x530424, 1) |  | (ram, 0x530424, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x5303dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x5303dc | (unique, 0xc000, 8) = ptrsub((ram, 0xb058a8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xb058a8, 8), (const, 0x10, 8) | inferred |
| 5 | 0x5303e4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 6 | 0x5303e4 | if ((unique, 0x2400, 1)) goto (ram, 0x53041c, 1) |  | (ram, 0x53041c, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x5303e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x5303e8 | (unique, 0xbc00, 8) = ptrsub((ram, 0xb058a8, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (ram, 0xb058a8, 8), (const, 0x18, 8) | inferred |
| 9 | 0x5303ec | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x5303ec | if ((unique, 0x31500, 1)) goto (ram, 0x530410, 1) |  | (ram, 0x530410, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x5303f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 12 | 0x5303f0 | (unique, 0x10000033, 8) = ptrsub((ram, 0xb058a8, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (ram, 0xb058a8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5303f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5303f4 | if ((unique, 0x31600, 1)) goto (ram, 0x5303fc, 1) |  | (ram, 0x5303fc, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x5303f8 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x5303f8 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x36, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x36, 4) | inferred |
| 17 | 0x5303fc | (ram, 0xb058a8, 8) = phi((ram, 0xb058a8, 8), (ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | inferred |
| 18 | 0x530400 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 19 | 0x530400 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 20 | 0x530404 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x530404 | if ((unique, 0x31600, 1)) goto (ram, 0x530414, 1) |  | (ram, 0x530414, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x530408 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x530408 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x3d, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x3d, 4) | inferred |
| 24 | 0x53040c | branch((ram, 0x530414, 1)) |  | (ram, 0x530414, 1) | inferred |
| 25 | 0x530414 | *((unique, 0x10000043, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (const, 0x0, 8) | exact |
| 26 | 0x530414 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x41, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x41, 4) | inferred |
| 27 | 0x530414 | (ram, 0xb058a8, 8) = phi((ram, 0xb058a8, 8), (ram, 0xb058a8, 8), (ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | inferred |
| 28 | 0x530414 | (unique, 0x10000043, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 29 | 0x530414 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 30 | 0x530418 | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 31 | 0x530418 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x44, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x44, 4) | inferred |
| 32 | 0x53041c | (ram, 0xb058a8, 8) = phi((ram, 0xb058a8, 8), (ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | inferred |
| 33 | 0x530420 | (ram, 0x3209a0, 8)((unique, 0x10000054, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x10000054, 8) | inferred |
| 34 | 0x530420 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x47, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x47, 4) | inferred |
| 35 | 0x530424 | (ram, 0xb058a8, 8) = copy((const, 0x0, 8)) | (ram, 0xb058a8, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x530434 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x530434 | (ram, 0xb058a8, 8) = copy((ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5303bc\n0x5303d8"]
    BB1["Block 1\n0x5303dc\n0x5303e4"]
    BB2["Block 2\n0x5303e8\n0x5303ec"]
    BB3["Block 3\n0x5303f0\n0x5303f4"]
    BB4["Block 4\n0x5303f8\n0x5303f8"]
    BB5["Block 5\n0x5303fc\n0x530404"]
    BB6["Block 6\n0x530408\n0x53040c"]
    BB7["Block 7\n0x530414\n0x530418"]
    BB8["Block 8\n0x53041c\n0x530420"]
    BB9["Block 9\n0x530424\n0x530434"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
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
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5303bc | 0x5303d8 | 0 | 2 |
| 1 | 0x5303dc | 0x5303e4 | 1 | 2 |
| 2 | 0x5303e8 | 0x5303ec | 1 | 2 |
| 3 | 0x5303f0 | 0x5303f4 | 1 | 2 |
| 4 | 0x5303f8 | 0x5303f8 | 1 | 1 |
| 5 | 0x5303fc | 0x530404 | 2 | 2 |
| 6 | 0x530408 | 0x53040c | 1 | 1 |
| 7 | 0x530414 | 0x530418 | 3 | 1 |
| 8 | 0x53041c | 0x530420 | 2 | 1 |
| 9 | 0x530424 | 0x530434 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5303bc\n0x5303db"]
    BB1["Block 1\n0x5303dc\n0x5303e7"]
    BB2["Block 2\n0x5303e8\n0x5303ef"]
    BB3["Block 3\n0x5303f0\n0x5303f7"]
    BB4["Block 4\n0x5303f8\n0x5303fb"]
    BB5["Block 5\n0x5303fc\n0x530407"]
    BB6["Block 6\n0x530408\n0x53040f"]
    BB7["Block 7\n0x530410\n0x530413"]
    BB8["Block 8\n0x530414\n0x53041b"]
    BB9["Block 9\n0x53041c\n0x530423"]
    BB10["Block 10\n0x530424\n0x530437"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5303bc | 0x5303db | 8 |
| 1 | 0x5303dc | 0x5303e7 | 3 |
| 2 | 0x5303e8 | 0x5303ef | 2 |
| 3 | 0x5303f0 | 0x5303f7 | 2 |
| 4 | 0x5303f8 | 0x5303fb | 1 |
| 5 | 0x5303fc | 0x530407 | 3 |
| 6 | 0x530408 | 0x53040f | 2 |
| 7 | 0x530410 | 0x530413 | 1 |
| 8 | 0x530414 | 0x53041b | 2 |
| 9 | 0x53041c | 0x530423 | 2 |
| 10 | 0x530424 | 0x530437 | 5 |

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
| global_write | addr: (unique, 0x10000043, 8) |
| global_write | addr: (register, 0x40a8, 8) |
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
| `Shutdown` | `CStuntJumpManager` | `0x32e210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5303f8` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x530408` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x530420` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9481b8` | — | — | DATA | No | Yes |
| `0x32e21c` | CStuntJumpManager::Shutdown | CStuntJumpManager | COMPUTED_CALL | Yes | Yes |
| `0x873308` | — | — | INDIRECTION | No | Yes |
| `0x8bb340` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStuntJumpManager::Shutdown | CStuntJumpManager | WRITE | Yes | Yes |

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

