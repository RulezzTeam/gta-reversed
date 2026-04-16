# Function: `DeleteAllMissionObjects`

> **Qualified Name:** `CObject::DeleteAllMissionObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63f014` |
| **Signature** | `void DeleteAllMissionObjects(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x63f014` .. `0x63f0af` |

## Function Metadata

**Comment:**

Object.cpp:2520
DWARF DIE: baca82
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63f014
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void DeleteAllMissionObjects(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: uint | uint
 * TYPE: CEntity * | CEntity
 * TYPE: uint8 * | uint8
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:2520
   DWARF DIE: baca82
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CObject::DeleteAllMissionObjects(CObject *this)

{
  uint8 *puVar1;
  CEntity *pEntity;
  uint uVar2;
  CObjectPool *pCVar3;
  StorageType *pauVar4;
  long lVar5;
  ulong uVar6;
  
                    /* Unresolved local var: CObjectPool * pObjPool@[???]
                       Unresolved local var: int32 nPoolSize@[???]
                       Unresolved local var: CObject * pObj@[???] */
  pCVar3 = CPools::ms_pObjectPool;
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
  uVar2 = CPools::ms_pObjectPool->m_nSize;
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???] */
  if (0 < (int)uVar2) {
    lVar5 = 0;
    uVar6 = 0;
    do {
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (-1 < (char)pCVar3->m_aFlags[uVar6]) {
        pauVar4 = pCVar3->m_aStorage;
        puVar1 = *pauVar4 + lVar5;
        if ((puVar1 != (uint8 *)0x0) && ((puVar1[0x1a0] | 4) == 6)) {
          pEntity = (CEntity *)(*pauVar4 + lVar5);
          CWorld::Remove(pEntity);
          (*(pEntity->super_CPlaceable)._vptr_CPlaceable[1])(puVar1);
        }
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x220;
    } while (uVar2 != uVar6);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63f014` | **COPY** | `(unique, 0x1000007a, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1 | `0x63f034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x63f034` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x63f034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63f03c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000082, 4)` | Signed integer less-than (<) |
| 5 | `0x63f03c` | **CBRANCH** | `` | `(ram, 0x63f09c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x63f03c` | **CAST** | `(unique, 0x10000082, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 7 | `0x63f040` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x63f044` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x63f048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x63f048` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x63f048` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x63f048` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x63f048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x63f04c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x63f04c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x63f050` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000086, 1)` | Signed integer less-than (<) |
| 17 | `0x63f050` | **CBRANCH** | `` | `(ram, 0x63f08c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x63f050` | **CAST** | `(unique, 0x10000086, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 19 | `0x63f054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 20 | `0x63f054` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x63f058` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x63f058` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000004a, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x63f05c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x63f05c` | **CBRANCH** | `` | `(ram, 0x63f08c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x63f060` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x63f060` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x63f064` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 28 | `0x63f068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 29 | `0x63f06c` | **CBRANCH** | `` | `(ram, 0x63f08c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x63f070` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x63f070` | **PTRADD** | `(unique, 0x10000087, 8)` | `(unique, 0x1000005a, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x63f070` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 33 | `0x63f078` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 34 | `0x63f078` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x63f07c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 36 | `0x63f07c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x63f07c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x63f084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x63f084` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x63f088` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x63f088` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x63f08c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 43 | `0x63f08c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x63f090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 45 | `0x63f094` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x220, 8)` | Integer addition |
| 46 | `0x63f098` | **CBRANCH** | `` | `(ram, 0x63f048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x63f09c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x63f0ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x63f0ac` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (unique, 0x1000007a, 8) | ? | — | 368 | 377 | 9 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 37 | 378 | 341 |
| pEntity | (unique, 0x24100, 8) | ? | — | 103 | 380 | 277 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 75 | 372 | 297 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 115 | 304 | 189 |
| uVar6 | (register, 0x40c0, 8) | ? | — | 58 | 304 | 246 |
| uVar6 | (register, 0x40c0, 8) | ? | — | 52 | 304 | 252 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 131 | 302 | 171 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 131 | 374 | 243 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 51 | 302 | 251 |
| pauVar4 | (register, 0x4040, 8) | ? | — | 67 | 373 | 306 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x40c0, 8) | 0x63f048 | PTRADD@0x63f04c, INT_ADD@0x63f08c |
| lVar5 | (register, 0x40b8, 8) | 0x63f048 | PTRADD@0x63f058, PTRADD@0x63f070, INT_ADD@0x63f094 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 32

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63f014 | — |
| block_1 | BlockNode | B1 | 0x63f040 | — |
| block_2 | BlockNode | B2 | 0x63f048 | — |
| block_3 | BlockNode | B3 | 0x63f054 | — |
| block_4 | BlockNode | B4 | 0x63f060 | — |
| block_5 | BlockNode | B5 | 0x63f070 | — |
| block_6 | BlockNode | B6 | 0x63f08c | — |
| block_7 | BlockNode | B7 | 0x63f09c | — |
| stmt_0 | StmtNode | assignment | 0x63f014 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007a, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x63f034 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63f034 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x63f034 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63f03c | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000082, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x63f03c | 5 |
| expr_11 | ExprNode | None (ram, 0x63f09c, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x63f03c | 6 |
| expr_13 | ExprNode | (unique, 0x10000082, 4) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x63f040 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63f044 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x63f048 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63f048 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63f048 | 11 |
| expr_23 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63f048 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63f048 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63f04c | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1... | — | — |
| stmt_30 | StmtNode | load | 0x63f04c | 15 |
| expr_31 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63f050 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000086, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x63f050 | 17 |
| expr_35 | ExprNode | None (ram, 0x63f08c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x63f050 | 18 |
| expr_37 | ExprNode | (unique, 0x10000086, 1) (unique, 0x4b700, 1) | — | — |
| stmt_38 | StmtNode | load | 0x63f054 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63f054 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x63f058 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63f058 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000004a, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_46 | StmtNode | assignment | 0x63f05c | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x63f05c | 24 |
| expr_49 | ExprNode | None (ram, 0x63f08c, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x63f060 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1a0, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | load | 0x63f060 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63f064 | 27 |
| expr_55 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x63f068 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0x6, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x63f06c | 29 |
| expr_59 | ExprNode | None (ram, 0x63f08c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x63f070 | 30 |
| expr_61 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63f070 | 31 |
| expr_63 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000005a, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x63f070 | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000087, 8) | — | — |
| stmt_66 | StmtNode | call | 0x63f078 | 33 |
| expr_67 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63f078 | 34 |
| expr_69 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x67, 4) | — | — |
| stmt_70 | StmtNode | load | 0x63f07c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63f07c | 36 |
| expr_73 | ExprNode | (unique, 0x10000042, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x63f07c | 37 |
| expr_75 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x63f084 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63f084 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x63f088 | 40 |
| expr_81 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63f088 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x6f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x63f08c | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63f08c | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_88 | StmtNode | assignment | 0x63f090 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63f094 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x220, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x63f098 | 46 |
| expr_93 | ExprNode | None (ram, 0x63f048, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x63f09c | 47 |
| expr_95 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_96 | StmtNode | return | 0x63f0ac | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x63f0ac | 49 |
| expr_99 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63f014 | (unique, 0x1000007a, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x1000007a, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 1 | 0x63f034 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x63f034 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 3 | 0x63f034 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 4 | 0x63f03c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000082, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000082, 4) | inferred |
| 5 | 0x63f03c | if ((unique, 0x2400, 1)) goto (ram, 0x63f09c, 1) |  | (ram, 0x63f09c, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x63f03c | (unique, 0x10000082, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000082, 4) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x63f040 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x63f044 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x63f048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x63f048 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x63f048 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x63f048 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 13 | 0x63f048 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 14 | 0x63f04c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 15 | 0x63f04c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x63f050 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000086, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000086, 1) | inferred |
| 17 | 0x63f050 | if ((unique, 0x30c00, 1)) goto (ram, 0x63f08c, 1) |  | (ram, 0x63f08c, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x63f050 | (unique, 0x10000086, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000086, 1) | (unique, 0x4b700, 1) | inferred |
| 19 | 0x63f054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 20 | 0x63f054 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x63f058 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x63f058 | (unique, 0x24100, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000004a, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 23 | 0x63f05c | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 24 | 0x63f05c | if ((unique, 0x31600, 1)) goto (ram, 0x63f08c, 1) |  | (ram, 0x63f08c, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x63f060 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1a0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1a0, 8), (const, 0x1, 8) | inferred |
| 26 | 0x63f060 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x63f064 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 28 | 0x63f068 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x6, 1) | inferred |
| 29 | 0x63f06c | if ((register, 0x108, 1)) goto (ram, 0x63f08c, 1) |  | (ram, 0x63f08c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x63f070 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x63f070 | (unique, 0x10000087, 8) = ptradd((unique, 0x1000005a, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000005a, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 32 | 0x63f070 | (unique, 0x24100, 8) = cast((unique, 0x10000087, 8)) | (unique, 0x24100, 8) | (unique, 0x10000087, 8) | inferred |
| 33 | 0x63f078 | (ram, 0x32e6a0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | inferred |
| 34 | 0x63f078 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x67, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x67, 4) | inferred |
| 35 | 0x63f07c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 36 | 0x63f07c | (unique, 0x10000042, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 37 | 0x63f07c | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 38 | 0x63f084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x63f084 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 40 | 0x63f088 | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 41 | 0x63f088 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x6f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x6f, 4) | inferred |
| 42 | 0x63f08c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 43 | 0x63f08c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 44 | 0x63f090 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x63f094 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x220, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x220, 8) | exact |
| 46 | 0x63f098 | if ((register, 0x108, 1)) goto (ram, 0x63f048, 1) |  | (ram, 0x63f048, 1), (register, 0x108, 1) | inferred |
| 47 | 0x63f09c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 48 | 0x63f0ac | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x63f0ac | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x63f014\n0x63f03c"]
    BB1["Block 1\n0x63f040\n0x63f044"]
    BB2["Block 2\n0x63f048\n0x63f050"]
    BB3["Block 3\n0x63f054\n0x63f05c"]
    BB4["Block 4\n0x63f060\n0x63f06c"]
    BB5["Block 5\n0x63f070\n0x63f088"]
    BB6["Block 6\n0x63f08c\n0x63f098"]
    BB7["Block 7\n0x63f09c\n0x63f0ac"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63f014 | 0x63f03c | 0 | 2 |
| 1 | 0x63f040 | 0x63f044 | 1 | 1 |
| 2 | 0x63f048 | 0x63f050 | 2 | 2 |
| 3 | 0x63f054 | 0x63f05c | 1 | 2 |
| 4 | 0x63f060 | 0x63f06c | 1 | 2 |
| 5 | 0x63f070 | 0x63f088 | 1 | 1 |
| 6 | 0x63f08c | 0x63f098 | 4 | 2 |
| 7 | 0x63f09c | 0x63f0ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x63f014\n0x63f03f"]
    BB1["Block 1\n0x63f040\n0x63f047"]
    BB2["Block 2\n0x63f048\n0x63f053"]
    BB3["Block 3\n0x63f054\n0x63f05f"]
    BB4["Block 4\n0x63f060\n0x63f06f"]
    BB5["Block 5\n0x63f070\n0x63f08b"]
    BB6["Block 6\n0x63f08c\n0x63f09b"]
    BB7["Block 7\n0x63f09c\n0x63f0af"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63f014 | 0x63f03f | 11 |
| 1 | 0x63f040 | 0x63f047 | 2 |
| 2 | 0x63f048 | 0x63f053 | 3 |
| 3 | 0x63f054 | 0x63f05f | 3 |
| 4 | 0x63f060 | 0x63f06f | 4 |
| 5 | 0x63f070 | 0x63f08b | 7 |
| 6 | 0x63f08c | 0x63f09b | 4 |
| 7 | 0x63f09c | 0x63f0af | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteAllMissionObjects["DeleteAllMissionObjects"]
    DeleteAllMissionObjects_caller["DeleteAllMissionObjects"]
    DeleteAllMissionObjects_caller --> DeleteAllMissionObjects
    Remove_callee["Remove"]
    DeleteAllMissionObjects -->|"call"| Remove_callee
    None_callee[""]
    DeleteAllMissionObjects --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteAllMissionObjects` | `CObject` | `0x32f310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x63f078` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63f088` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948a38` | — | — | DATA | No | Yes |
| `0x32f31c` | CObject::DeleteAllMissionObjects | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ae48` | — | — | INDIRECTION | No | Yes |
| `0x8da3f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CObject::DeleteAllMissionObjects | CObject | WRITE | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
