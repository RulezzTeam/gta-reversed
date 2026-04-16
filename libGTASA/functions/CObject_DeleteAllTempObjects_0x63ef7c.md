# Function: `DeleteAllTempObjects`

> **Qualified Name:** `CObject::DeleteAllTempObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63ef7c` |
| **Signature** | `void DeleteAllTempObjects(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x63ef7c` .. `0x63f013` |

## Function Metadata

**Comment:**

Object.cpp:2494
DWARF DIE: bac9d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63ef7c
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void DeleteAllTempObjects(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CObject * | CObject
 * TYPE: CEntity * | CEntity
 * TYPE: uint8 * | uint8
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:2494
   DWARF DIE: bac9d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CObject::DeleteAllTempObjects(CObject *this)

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
        if ((puVar1 != (uint8 *)0x0) && (puVar1[0x1a0] == '\x03')) {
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
| 0 | `0x63ef7c` | **COPY** | `(unique, 0x1000007a, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1 | `0x63ef9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x63ef9c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x63ef9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63efa4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000082, 4)` | Signed integer less-than (<) |
| 5 | `0x63efa4` | **CBRANCH** | `` | `(ram, 0x63f000, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x63efa4` | **CAST** | `(unique, 0x10000082, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 7 | `0x63efa8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x63efac` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x63efb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x63efb0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x63efb0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x63efb0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x63efb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x63efb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x63efb4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x63efb8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000086, 1)` | Signed integer less-than (<) |
| 17 | `0x63efb8` | **CBRANCH** | `` | `(ram, 0x63eff0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x63efb8` | **CAST** | `(unique, 0x10000086, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 19 | `0x63efbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 20 | `0x63efbc` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x63efc0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x63efc0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000004a, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x63efc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x63efc4` | **CBRANCH** | `` | `(ram, 0x63eff0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x63efc8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x63efc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x63efcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 28 | `0x63efd0` | **CBRANCH** | `` | `(ram, 0x63eff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x63efd4` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x63efd4` | **PTRADD** | `(unique, 0x10000087, 8)` | `(unique, 0x1000005a, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x63efd4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 32 | `0x63efdc` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 33 | `0x63efdc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x63efe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 35 | `0x63efe0` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63efe0` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x63efe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x63efe8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x63efec` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x63efec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x63eff0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 42 | `0x63eff0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x63eff4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 44 | `0x63eff8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x220, 8)` | Integer addition |
| 45 | `0x63effc` | **CBRANCH** | `` | `(ram, 0x63efb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x63f000` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x63f010` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x63f010` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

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
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pEntity | (unique, 0x24100, 8) | ? | — | 101 | 371 | 270 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 75 | 363 | 288 |
| pCVar3 | (unique, 0x1000007a, 8) | ? | — | 359 | 368 | 9 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 37 | 369 | 332 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 129 | 296 | 167 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 129 | 365 | 236 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 51 | 296 | 245 |
| pauVar4 | (register, 0x4040, 8) | ? | — | 67 | 364 | 297 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 113 | 298 | 185 |
| uVar6 | (register, 0x40c0, 8) | ? | — | 58 | 298 | 240 |
| uVar6 | (register, 0x40c0, 8) | ? | — | 52 | 298 | 246 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x40b8, 8) | 0x63efb0 | PTRADD@0x63efc0, PTRADD@0x63efd4, INT_ADD@0x63eff8 |
| uVar6 | (register, 0x40c0, 8) | 0x63efb0 | PTRADD@0x63efb4, INT_ADD@0x63eff0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 32

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63ef7c | — |
| block_1 | BlockNode | B1 | 0x63efa8 | — |
| block_2 | BlockNode | B2 | 0x63efb0 | — |
| block_3 | BlockNode | B3 | 0x63efbc | — |
| block_4 | BlockNode | B4 | 0x63efc8 | — |
| block_5 | BlockNode | B5 | 0x63efd4 | — |
| block_6 | BlockNode | B6 | 0x63eff0 | — |
| block_7 | BlockNode | B7 | 0x63f000 | — |
| stmt_0 | StmtNode | assignment | 0x63ef7c | 0 |
| expr_1 | ExprNode | (unique, 0x1000007a, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x63ef9c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63ef9c | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x63ef9c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63efa4 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000082, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x63efa4 | 5 |
| expr_11 | ExprNode | None (ram, 0x63f000, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x63efa4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000082, 4) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x63efa8 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63efac | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x63efb0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63efb0 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63efb0 | 11 |
| expr_23 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63efb0 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63efb0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63efb4 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1... | — | — |
| stmt_30 | StmtNode | load | 0x63efb4 | 15 |
| expr_31 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63efb8 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000086, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x63efb8 | 17 |
| expr_35 | ExprNode | None (ram, 0x63eff0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x63efb8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000086, 1) (unique, 0x4b700, 1) | — | — |
| stmt_38 | StmtNode | load | 0x63efbc | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63efbc | 20 |
| expr_41 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x63efc0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63efc0 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000004a, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_46 | StmtNode | assignment | 0x63efc4 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x63efc4 | 24 |
| expr_49 | ExprNode | None (ram, 0x63eff0, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x63efc8 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1a0, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | load | 0x63efc8 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63efcc | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x63efd0 | 28 |
| expr_57 | ExprNode | None (ram, 0x63eff0, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x63efd4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63efd4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000005a, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x63efd4 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000087, 8) | — | — |
| stmt_64 | StmtNode | call | 0x63efdc | 32 |
| expr_65 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63efdc | 33 |
| expr_67 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x65, 4) | — | — |
| stmt_68 | StmtNode | load | 0x63efe0 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63efe0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000042, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63efe0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x63efe8 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63efe8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x63efec | 39 |
| expr_79 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63efec | 40 |
| expr_81 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x6d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x63eff0 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63eff0 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_86 | StmtNode | assignment | 0x63eff4 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63eff8 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x220, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x63effc | 45 |
| expr_91 | ExprNode | None (ram, 0x63efb0, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x63f000 | 46 |
| expr_93 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_94 | StmtNode | return | 0x63f010 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63f010 | 48 |
| expr_97 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63ef7c | (unique, 0x1000007a, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x1000007a, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 1 | 0x63ef9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x63ef9c | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 3 | 0x63ef9c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 4 | 0x63efa4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000082, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000082, 4) | inferred |
| 5 | 0x63efa4 | if ((unique, 0x2400, 1)) goto (ram, 0x63f000, 1) |  | (ram, 0x63f000, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x63efa4 | (unique, 0x10000082, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000082, 4) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x63efa8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x63efac | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x63efb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x63efb0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x63efb0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x63efb0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 13 | 0x63efb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 14 | 0x63efb4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 15 | 0x63efb4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x63efb8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000086, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000086, 1) | inferred |
| 17 | 0x63efb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x63eff0, 1) |  | (ram, 0x63eff0, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x63efb8 | (unique, 0x10000086, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000086, 1) | (unique, 0x4b700, 1) | inferred |
| 19 | 0x63efbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 20 | 0x63efbc | (unique, 0x1000003a, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x63efc0 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x63efc0 | (unique, 0x24100, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000004a, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 23 | 0x63efc4 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 24 | 0x63efc4 | if ((unique, 0x31600, 1)) goto (ram, 0x63eff0, 1) |  | (ram, 0x63eff0, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x63efc8 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1a0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1a0, 8), (const, 0x1, 8) | inferred |
| 26 | 0x63efc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x63efcc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 28 | 0x63efd0 | if ((register, 0x108, 1)) goto (ram, 0x63eff0, 1) |  | (ram, 0x63eff0, 1), (register, 0x108, 1) | inferred |
| 29 | 0x63efd4 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x63efd4 | (unique, 0x10000087, 8) = ptradd((unique, 0x1000005a, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000005a, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 31 | 0x63efd4 | (unique, 0x24100, 8) = cast((unique, 0x10000087, 8)) | (unique, 0x24100, 8) | (unique, 0x10000087, 8) | inferred |
| 32 | 0x63efdc | (ram, 0x32e6a0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | inferred |
| 33 | 0x63efdc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x65, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x65, 4) | inferred |
| 34 | 0x63efe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 35 | 0x63efe0 | (unique, 0x10000042, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 36 | 0x63efe0 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 37 | 0x63efe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x63efe8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 39 | 0x63efec | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 40 | 0x63efec | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x6d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x6d, 4) | inferred |
| 41 | 0x63eff0 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 42 | 0x63eff0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 43 | 0x63eff4 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x63eff8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x220, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x220, 8) | exact |
| 45 | 0x63effc | if ((register, 0x108, 1)) goto (ram, 0x63efb0, 1) |  | (ram, 0x63efb0, 1), (register, 0x108, 1) | inferred |
| 46 | 0x63f000 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 47 | 0x63f010 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x63f010 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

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
    BB0["Block 0\n0x63ef7c\n0x63efa4"]
    BB1["Block 1\n0x63efa8\n0x63efac"]
    BB2["Block 2\n0x63efb0\n0x63efb8"]
    BB3["Block 3\n0x63efbc\n0x63efc4"]
    BB4["Block 4\n0x63efc8\n0x63efd0"]
    BB5["Block 5\n0x63efd4\n0x63efec"]
    BB6["Block 6\n0x63eff0\n0x63effc"]
    BB7["Block 7\n0x63f000\n0x63f010"]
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
| 0 | 0x63ef7c | 0x63efa4 | 0 | 2 |
| 1 | 0x63efa8 | 0x63efac | 1 | 1 |
| 2 | 0x63efb0 | 0x63efb8 | 2 | 2 |
| 3 | 0x63efbc | 0x63efc4 | 1 | 2 |
| 4 | 0x63efc8 | 0x63efd0 | 1 | 2 |
| 5 | 0x63efd4 | 0x63efec | 1 | 1 |
| 6 | 0x63eff0 | 0x63effc | 4 | 2 |
| 7 | 0x63f000 | 0x63f010 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x63ef7c\n0x63efa7"]
    BB1["Block 1\n0x63efa8\n0x63efaf"]
    BB2["Block 2\n0x63efb0\n0x63efbb"]
    BB3["Block 3\n0x63efbc\n0x63efc7"]
    BB4["Block 4\n0x63efc8\n0x63efd3"]
    BB5["Block 5\n0x63efd4\n0x63efef"]
    BB6["Block 6\n0x63eff0\n0x63efff"]
    BB7["Block 7\n0x63f000\n0x63f013"]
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
| 0 | 0x63ef7c | 0x63efa7 | 11 |
| 1 | 0x63efa8 | 0x63efaf | 2 |
| 2 | 0x63efb0 | 0x63efbb | 3 |
| 3 | 0x63efbc | 0x63efc7 | 3 |
| 4 | 0x63efc8 | 0x63efd3 | 3 |
| 5 | 0x63efd4 | 0x63efef | 7 |
| 6 | 0x63eff0 | 0x63efff | 4 |
| 7 | 0x63f000 | 0x63f013 | 5 |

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
    DeleteAllTempObjects["DeleteAllTempObjects"]
    DeleteAllTempObjects_caller["DeleteAllTempObjects"]
    DeleteAllTempObjects_caller --> DeleteAllTempObjects
    Remove_callee["Remove"]
    DeleteAllTempObjects -->|"call"| Remove_callee
    None_callee[""]
    DeleteAllTempObjects --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteAllTempObjects` | `CObject` | `0x320c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x63efdc` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63efec` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9416b0` | — | — | DATA | No | Yes |
| `0x320c0c` | CObject::DeleteAllTempObjects | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ae40` | — | — | INDIRECTION | No | Yes |
| `0x8da3d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CObject::DeleteAllTempObjects | CObject | WRITE | Yes | Yes |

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
