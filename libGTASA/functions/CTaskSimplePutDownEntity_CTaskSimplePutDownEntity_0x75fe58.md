# Function: `CTaskSimplePutDownEntity`

> **Qualified Name:** `CTaskSimplePutDownEntity::CTaskSimplePutDownEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75fe58` |
| **Signature** | `void CTaskSimplePutDownEntity(CTaskSimplePutDownEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePutDownEntity` |
| **Class** | `CTaskSimplePutDownEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x75fe58` .. `0x75febf` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1385
DWARF DIE: 1066cd8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimplePutDownEntity(CTaskSimplePutDownEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75fe58
 * Qualified namespace: CTaskSimplePutDownEntity
 * Class / struct (namespace): CTaskSimplePutDownEntity
 * Signature: void CTaskSimplePutDownEntity(CTaskSimplePutDownEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimplePutDownEntity * | CTaskSimplePutDownEntity
 */

/* TaskSecondary.cpp:1385
   DWARF DIE: 1066cd8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimplePutDownEntity(CTaskSimplePutDownEntity * this) */

void __thiscall CTaskSimplePutDownEntity::CTaskSimplePutDownEntity(CTaskSimplePutDownEntity *this)

{
                    /* Begin: inline void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this,
                       CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags,
                       AnimationId nAnimId, AssocGroupId nAnimGroup, bool bDontDropWhenAnimDone) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this);
  (this->super_CTaskSimpleHoldEntity).m_nBoneId = '\x06';
  (this->super_CTaskSimpleHoldEntity).m_nOrientateFlags = '\x01';
  (this->super_CTaskSimpleHoldEntity).m_nAnimId = ANIM_STD_NUM;
  (this->super_CTaskSimpleHoldEntity).m_nAnimGroup = ANIM_STD_PED;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this->super_CTaskSimpleHoldEntity).m_vecAttachOffset.super_RwV3d.z = 0.0;
  (this->super_CTaskSimpleHoldEntity).m_pHoldEntity = (CEntity *)0x0;
  (this->super_CTaskSimpleHoldEntity).m_vecAttachOffset.super_RwV3d.x = 0.0;
  (this->super_CTaskSimpleHoldEntity).m_vecAttachOffset.super_RwV3d.y = 0.0;
  (this->super_CTaskSimpleHoldEntity).m_bIsFinished = false;
  (this->super_CTaskSimpleHoldEntity).m_pAnimBlock = (CAnimBlock *)0x0;
  (this->super_CTaskSimpleHoldEntity).m_pAnimHierarchy = (CAnimBlendHierarchy *)0x0;
  (this->super_CTaskSimpleHoldEntity).m_pAnim = (CAnimBlendAssociation *)0x0;
  (this->super_CTaskSimpleHoldEntity).m_bIsFirstTime = true;
  (this->super_CTaskSimpleHoldEntity).m_bDontDropWhenAnimDone = false;
  (this->super_CTaskSimpleHoldEntity).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b390;
  this->m_fTimeToDrop = 0.6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75fe68` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001f1, 8)` | Direct function call |
| 1 | `0x75fe68` | **CAST** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x75fe70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x6, 1)` | Store value to memory address |
| 3 | `0x75fe70` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75fe70` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000151, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75fe70` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75fe70` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000161, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75fe70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x1, 1)` | Store value to memory address |
| 8 | `0x75fe78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0xbf, 4)` | Store value to memory address |
| 9 | `0x75fe78` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75fe78` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x75fe78` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75fe78` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75fe78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x75fe80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x75fe80` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x75fe80` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000031, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x75fe80` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75fe80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x75fe84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x75fe84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x75fe84` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75fe84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000041, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x75fe84` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75fe84` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75fe84` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x75fe84` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x75fe84` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x75fe84` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x75fe84` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x75fe84` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x75fe84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x75fe88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x75fe88` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x75fe88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000069, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x75fe8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x75fe8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x75fe8c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x75fe8c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x75fe8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000079, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x75fe8c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000089, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x75fe90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x75fe90` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x75fe90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000099, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x75fe94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x1, 1)` | Store value to memory address |
| 45 | `0x75fe94` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x75fe94` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x75fe94` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x75fe94` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001e1, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x75fe94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x75fea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (unique, 0x100001f9, 8)` | Store value to memory address |
| 51 | `0x75fea4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x93b390, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x75fea4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x75fea4` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x75fea4` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x75fea4` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x75fea4` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 57 | `0x75feb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f19999a, 4)` | Store value to memory address |
| 58 | `0x75feb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x75febc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 117 | 177 | 60 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePutDownEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 17

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75fe58 | — |
| stmt_0 | StmtNode | call | 0x75fe68 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001f1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75fe68 | 1 |
| expr_3 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x75fe70 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x6, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x75fe70 | 3 |
| expr_7 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75fe70 | 4 |
| expr_9 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000151, 8), (const, 0x24, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75fe70 | 5 |
| expr_11 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75fe70 | 6 |
| expr_13 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000161, 8), (const, 0x25, 8) | — | — |
| stmt_14 | StmtNode | store | 0x75fe70 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | store | 0x75fe78 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0xbf, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x75fe78 | 9 |
| expr_19 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75fe78 | 10 |
| expr_21 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000171, 8), (const, 0x2c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75fe78 | 11 |
| expr_23 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75fe78 | 12 |
| expr_25 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | store | 0x75fe78 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x75fe80 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x75fe80 | 15 |
| expr_31 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x75fe80 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000031, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x75fe80 | 17 |
| expr_35 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75fe80 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x75fe84 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x75fe84 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a9, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x75fe84 | 21 |
| expr_43 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75fe84 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000041, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75fe84 | 23 |
| expr_47 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75fe84 | 24 |
| expr_49 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75fe84 | 25 |
| expr_51 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75fe84 | 26 |
| expr_53 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75fe84 | 27 |
| expr_55 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75fe84 | 28 |
| expr_57 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75fe84 | 29 |
| expr_59 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75fe84 | 30 |
| expr_61 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x75fe84 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | store | 0x75fe88 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x75fe88 | 33 |
| expr_67 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75fe88 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000069, 8), (const, 0x48, 8) | — | — |
| stmt_70 | StmtNode | store | 0x75fe8c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x75fe8c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75fe8c | 37 |
| expr_75 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x75fe8c | 38 |
| expr_77 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x75fe8c | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000079, 8), (const, 0x38, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x75fe8c | 40 |
| expr_81 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000089, 8), (const, 0x40, 8) | — | — |
| stmt_82 | StmtNode | store | 0x75fe90 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75fe90 | 42 |
| expr_85 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x75fe90 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000099, 8), (const, 0x50, 8) | — | — |
| stmt_88 | StmtNode | store | 0x75fe94 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x75fe94 | 45 |
| expr_91 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x75fe94 | 46 |
| expr_93 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (const, 0x49, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75fe94 | 47 |
| expr_95 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x75fe94 | 48 |
| expr_97 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001e1, 8), (const, 0x4a, 8) | — | — |
| stmt_98 | StmtNode | store | 0x75fe94 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | store | 0x75fea4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (unique, 0x100001f9, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x75fea4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x93b390, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75fea4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x75fea4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000121, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x75fea4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x75fea4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x75fea4 | 56 |
| expr_113 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000009, 8) | — | — |
| stmt_114 | StmtNode | store | 0x75feb0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f19999a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x75feb0 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_118 | StmtNode | return | 0x75febc | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75fe68 | (ram, 0x32b7f0, 8)((unique, 0x100001f1, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001f1, 8) | inferred |
| 1 | 0x75fe68 | (unique, 0x100001f1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x75fe70 | *((unique, 0x10000159, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x6, 1) | exact |
| 3 | 0x75fe70 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x75fe70 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x24, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000151, 8), (const, 0x24, 8) | inferred |
| 5 | 0x75fe70 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75fe70 | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x25, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000161, 8), (const, 0x25, 8) | inferred |
| 7 | 0x75fe70 | *((unique, 0x10000169, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x1, 1) | exact |
| 8 | 0x75fe78 | *((unique, 0x10000179, 8)) = (const, 0xbf, 4) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0xbf, 4) | exact |
| 9 | 0x75fe78 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x75fe78 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x2c, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (const, 0x2c, 8) | inferred |
| 11 | 0x75fe78 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x75fe78 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x30, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x30, 8) | inferred |
| 13 | 0x75fe78 | *((unique, 0x10000189, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0x0, 4) | exact |
| 14 | 0x75fe80 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 15 | 0x75fe80 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x75fe80 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x18, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000031, 8), (const, 0x18, 8) | inferred |
| 17 | 0x75fe80 | (unique, 0x10000129, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 18 | 0x75fe80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 19 | 0x75fe84 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 20 | 0x75fe84 | *((unique, 0x100001a9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a9, 8), (const, 0x0, 4) | exact |
| 21 | 0x75fe84 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x75fe84 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000041, 8), (const, 0x10, 8) | inferred |
| 23 | 0x75fe84 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x75fe84 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x18, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x18, 8) | inferred |
| 25 | 0x75fe84 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 26 | 0x75fe84 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 27 | 0x75fe84 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x75fe84 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x18, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x18, 8) | inferred |
| 29 | 0x75fe84 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 30 | 0x75fe84 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x4, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0x4, 8) | inferred |
| 31 | 0x75fe84 | *((unique, 0x100001c9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 4) | exact |
| 32 | 0x75fe88 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 33 | 0x75fe88 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x75fe88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000069, 8), (const, 0x48, 8) | inferred |
| 35 | 0x75fe8c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 36 | 0x75fe8c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 37 | 0x75fe8c | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x75fe8c | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x75fe8c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (unique, 0x10000079, 8), (const, 0x38, 8) | inferred |
| 40 | 0x75fe8c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (unique, 0x10000089, 8), (const, 0x40, 8) | inferred |
| 41 | 0x75fe90 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 42 | 0x75fe90 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x75fe90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (unique, 0x10000099, 8), (const, 0x50, 8) | inferred |
| 44 | 0x75fe94 | *((unique, 0x100001d9, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x1, 1) | exact |
| 45 | 0x75fe94 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x75fe94 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x49, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (const, 0x49, 8) | inferred |
| 47 | 0x75fe94 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x75fe94 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x4a, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001e1, 8), (const, 0x4a, 8) | inferred |
| 49 | 0x75fe94 | *((unique, 0x100001e9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 1) | exact |
| 50 | 0x75fea4 | *((unique, 0x10000149, 8)) = (unique, 0x100001f9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (unique, 0x100001f9, 8) | exact |
| 51 | 0x75fea4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x93b390, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x93b390, 8) | inferred |
| 52 | 0x75fea4 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x75fea4 | (unique, 0x10000121, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 54 | 0x75fea4 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 55 | 0x75fea4 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 56 | 0x75fea4 | (unique, 0x100001f9, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000009, 8) | inferred |
| 57 | 0x75feb0 | *((unique, 0xc000, 8)) = (const, 0x3f19999a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f19999a, 4) | exact |
| 58 | 0x75feb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 59 | 0x75febc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75fe58\n0x75febc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75fe58 | 0x75febc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75fe58\n0x75febf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75fe58 | 0x75febf | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePutDownEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (unique, 0x10000169, 8) |
| global_write | addr: (unique, 0x10000179, 8) |
| global_write | addr: (unique, 0x10000189, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001a9, 8) |
| global_write | addr: (unique, 0x100001c9, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001d9, 8) |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimplePutDownEntity["CTaskSimplePutDownEntity"]
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimplePutDownEntity -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x75fe68` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883fe8` | — | — | INDIRECTION | No | Yes |
| `0x9001f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimplePutDownEntity::CTaskSimplePutDownEntity | CTaskSimplePutDownEntity | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePutDownEntity`

```mermaid
classDiagram
    class CTaskSimplePutDownEntity {
        CTaskSimpleHoldEntity super_CTaskSimpleHoldEntity
        float m_fTimeToDrop
        undefined ?
        undefined ?
        undefined ?
        CTaskSimplePutDownEntity()
        CTaskSimplePutDownEntity()
        CTaskSimplePutDownEntity()
        CTaskSimplePutDownEntity()
        virtual ~CTaskSimplePutDownEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b380`
