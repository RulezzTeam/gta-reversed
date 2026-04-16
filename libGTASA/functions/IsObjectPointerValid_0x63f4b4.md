# Function: `IsObjectPointerValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63f4b4` |
| **Signature** | `bool IsObjectPointerValid(CObject * pObject)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x63f4b4` .. `0x63f52b` |

## Function Metadata

**Comment:**

Object.cpp:2728
DWARF DIE: bad508
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63f4b4
 * Signature: bool IsObjectPointerValid(CObject * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CObject * | CObject
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:2728
   DWARF DIE: bad508
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool IsObjectPointerValid(CObject *pObject)

{
  int iVar1;
  
                    /* Begin: inline bool IsObjectPointerValid_NotInWorld(CObject * pObject)
                       Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline bool IsValidPtr(CPool<CObject,_CCutsceneObject> * this, CObject
                       * pPtr)
                       Unresolved local var: int32 index@[???] */
  iVar1 = (int)((long)pObject - (long)CPools::ms_pObjectPool->m_aStorage >> 5) * -0xf0f0f0f;
  if (iVar1 < 0) {
    return false;
  }
  if (CPools::ms_pObjectPool->m_nSize <= iVar1) {
    return false;
  }
                    /* Begin: inline bool GetIsFree(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
  if ((char)CPools::ms_pObjectPool->m_aFlags[iVar1] < '\0') {
    return false;
  }
  if (((pObject->super_CPhysical).super_CEntity.m_nFlags.field_0x1 & 1) == 0) {
    return (pObject->super_CPhysical).m_listEntryInfo.m_pHead != (CEntryInfoNode *)0x0;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63f4c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 1 | `0x63f4c8` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63f4cc` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100000a6, 8), (unique, 0x100000ae, 8)` | Integer subtraction |
| 3 | `0x63f4cc` | **CAST** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x63f4cc` | **CAST** | `(unique, 0x100000ae, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 5 | `0x63f4d0` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 6 | `0x63f4d4` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000020, 4), (const, 0xf0f0f0f1, 4)` | Integer multiplication |
| 7 | `0x63f4d8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 8 | `0x63f4d8` | **CBRANCH** | `` | `(ram, 0x63f50c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x63f4d8` | **SUBPIECE** | `(unique, 0x10000020, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x63f4dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x63f4dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x63f4e4` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 13 | `0x63f4e4` | **CBRANCH** | `` | `(ram, 0x63f514, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x63f4e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x63f4e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63f4ec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x63f4ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x63f4ec` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x63f4f0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b6, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 20 | `0x63f4f0` | **CBRANCH** | `` | `(ram, 0x63f51c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x63f4f0` | **CAST** | `(unique, 0x100000b6, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 22 | `0x63f4f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x63f4f4` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x63f4f4` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x63f4f4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000076, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x63f4f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63f4f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000034, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x63f4f8` | **CBRANCH** | `` | `(ram, 0x63f524, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x63f4f8` | **INT_AND** | `(unique, 0x10000034, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 30 | `0x63f4fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 31 | `0x63f4fc` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x63f4fc` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x63f4fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005e, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x63f500` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x63f508` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x63f508` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 37 | `0x63f508` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 38 | `0x63f510` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x63f510` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x63f510` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 41 | `0x63f518` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x63f518` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x63f518` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 44 | `0x63f520` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 45 | `0x63f520` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x63f520` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 47 | `0x63f528` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x63f528` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 49 | `0x63f528` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pObject | (register, 0x4000, 8) | ? | — | 128 | 139 | 11 |
| iVar1 | (register, 0x4048, 4) | ? | — | 13 | 36 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63f4b4 | — |
| block_1 | BlockNode | B1 | 0x63f50c | — |
| block_2 | BlockNode | B2 | 0x63f4dc | — |
| block_3 | BlockNode | B3 | 0x63f514 | — |
| block_4 | BlockNode | B4 | 0x63f4e8 | — |
| block_5 | BlockNode | B5 | 0x63f51c | — |
| block_6 | BlockNode | B6 | 0x63f4f4 | — |
| block_7 | BlockNode | B7 | 0x63f524 | — |
| block_8 | BlockNode | B8 | 0x63f4fc | — |
| stmt_0 | StmtNode | load | 0x63f4c8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63f4c8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000036, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63f4cc | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a6, 8), (unique, 0x100000ae, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63f4cc | 3 |
| expr_7 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63f4cc | 4 |
| expr_9 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63f4d0 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63f4d4 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (unique, 0x10000020, 4), (const, 0xf0f0f0f1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x63f4d8 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x63f4d8 | 8 |
| expr_17 | ExprNode | None (ram, 0x63f50c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x63f4d8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000020, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x63f4dc | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63f4dc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63f4e4 | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x63f4e4 | 13 |
| expr_27 | ExprNode | None (ram, 0x63f514, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x63f4e8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63f4e8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63f4ec | 16 |
| expr_33 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x63f4ec | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | load | 0x63f4ec | 18 |
| expr_37 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63f4f0 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b6, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x63f4f0 | 20 |
| expr_41 | ExprNode | None (ram, 0x63f51c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x63f4f0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b6, 1) (unique, 0x4b700, 1) | — | — |
| stmt_44 | StmtNode | load | 0x63f4f4 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63f4f4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63f4f4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63f4f4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000076, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63f4f4 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008e, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63f4f8 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000034, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x63f4f8 | 28 |
| expr_57 | ExprNode | None (ram, 0x63f524, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x63f4f8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000034, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | load | 0x63f4fc | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63f4fc | 31 |
| expr_63 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x63f4fc | 32 |
| expr_65 | ExprNode | (unique, 0x1000006e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63f4fc | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005e, 8), (const, 0xd8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63f500 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | return | 0x63f508 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x63f508 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x63f508 | 37 |
| expr_75 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_76 | StmtNode | return | 0x63f510 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x63f510 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x63f510 | 40 |
| expr_81 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_82 | StmtNode | return | 0x63f518 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x63f518 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x63f518 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_88 | StmtNode | return | 0x63f520 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x63f520 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x63f520 | 46 |
| expr_93 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_94 | StmtNode | return | 0x63f528 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x63f528 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x63f528 | 49 |
| expr_99 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63f4c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 1 | 0x63f4c8 | (unique, 0x10000036, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 2 | 0x63f4cc | (register, 0x4048, 8) = (unique, 0x100000a6, 8) - (unique, 0x100000ae, 8) | (register, 0x4048, 8) | (unique, 0x100000a6, 8), (unique, 0x100000ae, 8) | exact |
| 3 | 0x63f4cc | (unique, 0x100000a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x63f4cc | (unique, 0x100000ae, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000ae, 8) | (register, 0x4048, 8) | inferred |
| 5 | 0x63f4d0 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 6 | 0x63f4d4 | (register, 0x4048, 4) = int_mult((unique, 0x10000020, 4), (const, 0xf0f0f0f1, 4)) | (register, 0x4048, 4) | (unique, 0x10000020, 4), (const, 0xf0f0f0f1, 4) | inferred |
| 7 | 0x63f4d8 | (unique, 0x30c00, 1) = int_sless((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 8 | 0x63f4d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x63f50c, 1) |  | (ram, 0x63f50c, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x63f4d8 | (unique, 0x10000020, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000020, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 10 | 0x63f4dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x63f4dc | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 12 | 0x63f4e4 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 13 | 0x63f4e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x63f514, 1) |  | (ram, 0x63f514, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x63f4e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x63f4e8 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 16 | 0x63f4ec | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 17 | 0x63f4ec | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 18 | 0x63f4ec | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x63f4f0 | (unique, 0x30c00, 1) = int_sless((unique, 0x100000b6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b6, 1), (const, 0x0, 1) | inferred |
| 20 | 0x63f4f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x63f51c, 1) |  | (ram, 0x63f51c, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x63f4f0 | (unique, 0x100000b6, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000b6, 1) | (unique, 0x4b700, 1) | inferred |
| 22 | 0x63f4f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x63f4f4 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x63f4f4 | (unique, 0x10000076, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 25 | 0x63f4f4 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x28, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000076, 8), (const, 0x28, 8) | inferred |
| 26 | 0x63f4f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008e, 8), (const, 0x1, 8) | inferred |
| 27 | 0x63f4f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000034, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000034, 1), (const, 0x0, 1) | inferred |
| 28 | 0x63f4f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x63f524, 1) |  | (ram, 0x63f524, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x63f4f8 | (unique, 0x10000034, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000034, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 30 | 0x63f4fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 31 | 0x63f4fc | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x63f4fc | (unique, 0x1000006e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 33 | 0x63f4fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005e, 8), (const, 0xd8, 8) | inferred |
| 34 | 0x63f500 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x63f508 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x63f508 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 37 | 0x63f508 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 38 | 0x63f510 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x63f510 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x63f510 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 41 | 0x63f518 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x63f518 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x63f518 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 44 | 0x63f520 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 45 | 0x63f520 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x63f520 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 47 | 0x63f528 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x63f528 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 49 | 0x63f528 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x63f4b4\n0x63f4d8"]
    BB1["Block 1\n0x63f50c\n0x63f510"]
    BB2["Block 2\n0x63f4dc\n0x63f4e4"]
    BB3["Block 3\n0x63f514\n0x63f518"]
    BB4["Block 4\n0x63f4e8\n0x63f4f0"]
    BB5["Block 5\n0x63f51c\n0x63f520"]
    BB6["Block 6\n0x63f4f4\n0x63f4f8"]
    BB7["Block 7\n0x63f524\n0x63f528"]
    BB8["Block 8\n0x63f4fc\n0x63f508"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63f4b4 | 0x63f4d8 | 0 | 2 |
| 1 | 0x63f50c | 0x63f510 | 1 | 0 |
| 2 | 0x63f4dc | 0x63f4e4 | 1 | 2 |
| 3 | 0x63f514 | 0x63f518 | 1 | 0 |
| 4 | 0x63f4e8 | 0x63f4f0 | 1 | 2 |
| 5 | 0x63f51c | 0x63f520 | 1 | 0 |
| 6 | 0x63f4f4 | 0x63f4f8 | 1 | 2 |
| 7 | 0x63f524 | 0x63f528 | 1 | 0 |
| 8 | 0x63f4fc | 0x63f508 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x63f4b4\n0x63f4db"]
    BB1["Block 1\n0x63f4dc\n0x63f4e7"]
    BB2["Block 2\n0x63f4e8\n0x63f4f3"]
    BB3["Block 3\n0x63f4f4\n0x63f4fb"]
    BB4["Block 4\n0x63f4fc\n0x63f50b"]
    BB5["Block 5\n0x63f50c\n0x63f513"]
    BB6["Block 6\n0x63f514\n0x63f51b"]
    BB7["Block 7\n0x63f51c\n0x63f523"]
    BB8["Block 8\n0x63f524\n0x63f52b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63f4b4 | 0x63f4db | 10 |
| 1 | 0x63f4dc | 0x63f4e7 | 3 |
| 2 | 0x63f4e8 | 0x63f4f3 | 3 |
| 3 | 0x63f4f4 | 0x63f4fb | 2 |
| 4 | 0x63f4fc | 0x63f50b | 4 |
| 5 | 0x63f50c | 0x63f513 | 2 |
| 6 | 0x63f514 | 0x63f51b | 2 |
| 7 | 0x63f51c | 0x63f523 | 2 |
| 8 | 0x63f524 | 0x63f52b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsObjectPointerValid["IsObjectPointerValid"]
    IsObjectPointerValid_caller["IsObjectPointerValid"]
    IsObjectPointerValid_caller --> IsObjectPointerValid
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsObjectPointerValid` | `—` | `0x3204f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941328` | — | — | DATA | No | Yes |
| `0x3204fc` | IsObjectPointerValid | — | COMPUTED_CALL | Yes | Yes |
| `0x87ae90` | — | — | INDIRECTION | No | Yes |
| `0x8da540` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | IsObjectPointerValid | — | DATA | Yes | Yes |
