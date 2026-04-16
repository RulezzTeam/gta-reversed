# Function: `AffectsPed`

> **Qualified Name:** `CEventPotentialWalkIntoFire::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54b3a4` |
| **Signature** | `bool AffectsPed(CEventPotentialWalkIntoFire * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventPotentialWalkIntoFire` |
| **Class** | `CEventPotentialWalkIntoFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x54b3a4` .. `0x54b463` |

## Function Metadata

**Comment:**

Events.cpp:6985
DWARF DIE: 7bf203
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventPotentialWalkIntoFire * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54b3a4
 * Qualified namespace: CEventPotentialWalkIntoFire
 * Class / struct (namespace): CEventPotentialWalkIntoFire
 * Signature: bool AffectsPed(CEventPotentialWalkIntoFire * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: IntersectEdge @ 0x321030 | CColSphere
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CEventPotentialWalkIntoFire * | CEventPotentialWalkIntoFire
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPotentialWalkIntoFire": ignoring overlapping field "m_vFirePos" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6985
   DWARF DIE: 7bf203
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventPotentialWalkIntoFire * this, CPed * pPed) */

bool __thiscall
CEventPotentialWalkIntoFire::AffectsPed(CEventPotentialWalkIntoFire *this,CPed *pPed)

{
  CSimpleTransform *start;
  bool bVar1;
  bool8 bVar2;
  CTask *pTask;
  CMatrix *pCVar3;
  CVector CStack_68;
  CVector CStack_58;
  CColSphere CStack_48;
  
                    /* Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CTaskSimpleGoToPoint * pTaskGoTo@[???]
                       Unresolved local var: CColSphere sphere@[???]
                       Unresolved local var: CVector * vTarget@[???]
                       Unresolved local var: CVector v2@[???]
                       Unresolved local var: CVector v1@[???] */
  bVar1 = CPed::IsAlive(pPed);
  if ((bVar1) && (this->m_iMoveState != 1)) {
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    pTask = CTaskManager::GetSimplestActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
    if (pTask == (CTask *)0x0) {
      return false;
    }
    bVar2 = CTask::IsGoToTask(pTask);
    if (bVar2 != '\0') {
      CColSphere::Set(&CStack_48,this->m_fFireRadius,
                      (CVector *)&(this->super_CEventEditableResponse).field_0x14,'\0','\0',0xff);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      start = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar3 != (CMatrix *)0x0) {
        start = (CSimpleTransform *)&pCVar3->tx;
      }
      bVar1 = CColSphere::IntersectEdge
                        (&CStack_48,&start->m_translate,(CVector *)((long)&pTask[1]._vptr_CTask + 4)
                         ,&CStack_58,&CStack_68);
      return bVar1;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54b3c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x54b3c8` | **CBRANCH** | `` | `(ram, 0x54b3d8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x54b3cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x54b3cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54b3d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 5 | `0x54b3d4` | **CBRANCH** | `` | `(ram, 0x54b3f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x54b3e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x54b3e8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 8 | `0x54b3e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x54b3f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x54b3f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x54b3f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x54b3f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x54b3f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54b3f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x54b3fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x54b404` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x54b404` | **CBRANCH** | `` | `(ram, 0x54b3dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x54b40c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x54b414` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x54b414` | **CBRANCH** | `` | `(ram, 0x54b3d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x54b418` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x54b418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x54b41c` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x54b41c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x54b420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54b430` | **PTRADD** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x54b430` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x54b430` | **INT_ADD** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (const, 0x4, 8)` | Integer addition |
| 29 | `0x54b430` | **CAST** | `(unique, 0x10000146, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 30 | `0x54b430` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 31 | `0x54b434` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 32 | `0x54b434` | **CAST** | `(unique, 0x10000156, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x54b438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x54b438` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x54b438` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x54b438` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x54b438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000106, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x54b43c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54b43c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x54b43c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54b43c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000116, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x54b440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x54b444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x54b448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x54b44c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x54b450` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x54b450` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000136, 8), (unique, 0x1000013e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x54b450` | **COPY** | `(unique, 0x10000136, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 49 | `0x54b450` | **COPY** | `(unique, 0x1000013e, 8)` | `(unique, 0x1000015e, 8)` | Direct copy/assignment of a value |
| 50 | `0x54b450` | **CAST** | `(unique, 0x1000015e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 51 | `0x54b454` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x54b45c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321030, 8), (unique, 0x23700, 8), (unique, 0x10000166, 8), (u...` | Direct function call |
| 53 | `0x54b45c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| start | (unique, 0x3b500, 8) | ? | — | 223 | 503 | 280 |
| start | (unique, 0x10000136, 8) | ? | — | 223 | 497 | 274 |
| start | (unique, 0x1000013e, 8) | ? | — | 223 | 498 | 275 |
| bVar2 | (register, 0x4000, 1) | ? | — | 90 | 93 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 26 | 31 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 184 | 463 | 279 |
| pPed | (register, 0x4008, 8) | ? | — | 26 | 480 | 454 |
| this | (register, 0x4000, 8) | ? | — | 468 | 472 | 4 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 132 | 484 | 352 |
| pTask | (register, 0x4000, 8) | ? | — | 84 | 475 | 391 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventPotentialWalkIntoFire * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| start | (unique, 0x3b500, 8) | 0x54b450 | PTRSUB@0x54b45c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54b3a4 | — |
| block_1 | BlockNode | B1 | 0x54b3cc | — |
| block_2 | BlockNode | B2 | 0x54b3f4 | — |
| block_3 | BlockNode | B3 | 0x54b3dc | — |
| block_4 | BlockNode | B4 | 0x54b408 | — |
| block_5 | BlockNode | B5 | 0x54b418 | — |
| block_6 | BlockNode | B6 | 0x54b450 | — |
| block_7 | BlockNode | B7 | 0x54b3dc | — |
| block_8 | BlockNode | B8 | 0x54b3d8 | — |
| stmt_0 | StmtNode | call | 0x54b3c4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x54b3c8 | 1 |
| expr_3 | ExprNode | None (ram, 0x54b3d8, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54b3cc | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54b3cc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54b3d0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x54b3d4 | 5 |
| expr_11 | ExprNode | None (ram, 0x54b3f4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x54b3e8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x54b3e8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x54b3e8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | return | 0x54b3f0 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | return | 0x54b3f0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | return | 0x54b3f0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | load | 0x54b3f4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54b3f4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54b3f8 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x54b3fc | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54b404 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x54b404 | 17 |
| expr_35 | ExprNode | None (ram, 0x54b3dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x54b40c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54b414 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x54b414 | 20 |
| expr_41 | ExprNode | None (ram, 0x54b3d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54b418 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54b418 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54b41c | 23 |
| expr_47 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x54b41c | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006e, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54b420 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54b430 | 26 |
| expr_53 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54b430 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54b430 | 28 |
| expr_57 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x54b430 | 29 |
| expr_59 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54b430 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_62 | StmtNode | call | 0x54b434 | 31 |
| expr_63 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (unique... | — | — |
| stmt_64 | StmtNode | assignment | 0x54b434 | 32 |
| expr_65 | ExprNode | (unique, 0x10000156, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | load | 0x54b438 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x54b438 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x54b438 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x54b438 | 36 |
| expr_73 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x54b438 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000106, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54b43c | 38 |
| expr_77 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x54b43c | 39 |
| expr_79 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54b43c | 40 |
| expr_81 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54b43c | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000116, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x54b440 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x54b444 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x54b448 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54b44c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x54b450 | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54b450 | 47 |
| expr_95 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000136, 8), (unique, 0x1000013e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x54b450 | 48 |
| expr_97 | ExprNode | (unique, 0x10000136, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x54b450 | 49 |
| expr_99 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x54b450 | 50 |
| expr_101 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x54b454 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_104 | StmtNode | call | 0x54b45c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (ram, 0x321030, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_106 | StmtNode | assignment | 0x54b45c | 53 |
| expr_107 | ExprNode | (unique, 0x10000166, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54b3c4 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x54b3c8 | if ((register, 0x4000, 1)) goto (ram, 0x54b3d8, 1) |  | (ram, 0x54b3d8, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x54b3cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x54b3cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x54b3d0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x54b3d4 | if ((register, 0x108, 1)) goto (ram, 0x54b3f4, 1) |  | (ram, 0x54b3f4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x54b3e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x54b3e8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 8 | 0x54b3e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x54b3f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x54b3f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x54b3f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x54b3f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x54b3f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 14 | 0x54b3f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 15 | 0x54b3fc | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x54b404 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x54b404 | if ((unique, 0x31600, 1)) goto (ram, 0x54b3dc, 1) |  | (ram, 0x54b3dc, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x54b40c | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x54b414 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 20 | 0x54b414 | if ((unique, 0x31500, 1)) goto (ram, 0x54b3d8, 1) |  | (ram, 0x54b3d8, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x54b418 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x54b418 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 23 | 0x54b41c | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x54b41c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006e, 8), (const, 0x14, 8) | inferred |
| 25 | 0x54b420 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 26 | 0x54b430 | (unique, 0x10000086, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 27 | 0x54b430 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 28 | 0x54b430 | (unique, 0x1000014e, 8) = (unique, 0x10000146, 8) + (const, 0x4, 8) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (const, 0x4, 8) | exact |
| 29 | 0x54b430 | (unique, 0x10000146, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000008e, 8) | inferred |
| 30 | 0x54b430 | (unique, 0x23700, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014e, 8) | inferred |
| 31 | 0x54b434 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x10000156, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 32 | 0x54b434 | (unique, 0x10000156, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000156, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x54b438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x54b438 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x54b438 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 36 | 0x54b438 | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 37 | 0x54b438 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000106, 8), (const, 0x18, 8) | inferred |
| 38 | 0x54b43c | (unique, 0x100000ae, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x54b43c | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 40 | 0x54b43c | (unique, 0x10000116, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 41 | 0x54b43c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000116, 8), (const, 0x8, 8) | inferred |
| 42 | 0x54b440 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 43 | 0x54b444 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 44 | 0x54b448 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 45 | 0x54b44c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x54b450 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 47 | 0x54b450 | (unique, 0x3b500, 8) = phi((unique, 0x10000136, 8), (unique, 0x1000013e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000136, 8), (unique, 0x1000013e, 8) | inferred |
| 48 | 0x54b450 | (unique, 0x10000136, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000136, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x54b450 | (unique, 0x1000013e, 8) = copy((unique, 0x1000015e, 8)) | (unique, 0x1000013e, 8) | (unique, 0x1000015e, 8) | inferred |
| 50 | 0x54b450 | (unique, 0x1000015e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000015e, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x54b454 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 52 | 0x54b45c | (register, 0x4000, 1) = (ram, 0x321030, 8)((unique, 0x23700, 8), (unique, 0x10000166, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x321030, 8), (unique, 0x23700, 8), (unique, 0x10000166, 8), ... | inferred |
| 53 | 0x54b45c | (unique, 0x10000166, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000166, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x54b3a4\n0x54b3c8"]
    BB1["Block 1\n0x54b3cc\n0x54b3d4"]
    BB2["Block 2\n0x54b3f4\n0x54b404"]
    BB3["Block 3\n0x54b3dc\n0x54b3f0"]
    BB4["Block 4\n0x54b408\n0x54b414"]
    BB5["Block 5\n0x54b418\n0x54b450"]
    BB6["Block 6\n0x54b450\n0x54b450"]
    BB7["Block 7\n0x54b3dc\n0x54b460"]
    BB8["Block 8\n0x54b3d8\n0x54b3f0"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54b3a4 | 0x54b3c8 | 0 | 2 |
| 1 | 0x54b3cc | 0x54b3d4 | 1 | 2 |
| 2 | 0x54b3f4 | 0x54b404 | 1 | 2 |
| 3 | 0x54b3dc | 0x54b3f0 | 1 | 0 |
| 4 | 0x54b408 | 0x54b414 | 1 | 2 |
| 5 | 0x54b418 | 0x54b450 | 1 | 2 |
| 6 | 0x54b450 | 0x54b450 | 1 | 1 |
| 7 | 0x54b3dc | 0x54b460 | 2 | 0 |
| 8 | 0x54b3d8 | 0x54b3f0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54b3a4\n0x54b3cb"]
    BB1["Block 1\n0x54b3cc\n0x54b3d7"]
    BB2["Block 2\n0x54b3d8\n0x54b3db"]
    BB3["Block 3\n0x54b3dc\n0x54b3f3"]
    BB4["Block 4\n0x54b3f4\n0x54b407"]
    BB5["Block 5\n0x54b408\n0x54b417"]
    BB6["Block 6\n0x54b418\n0x54b463"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54b3a4 | 0x54b3cb | 10 |
| 1 | 0x54b3cc | 0x54b3d7 | 3 |
| 2 | 0x54b3d8 | 0x54b3db | 1 |
| 3 | 0x54b3dc | 0x54b3f3 | 6 |
| 4 | 0x54b3f4 | 0x54b407 | 5 |
| 5 | 0x54b408 | 0x54b417 | 4 |
| 6 | 0x54b418 | 0x54b463 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventPotentialWalkIntoFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x321030, 8) |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    AffectsPed -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    AffectsPed -->|"call"| IsGoToTask_callee
    Set_callee["Set"]
    AffectsPed -->|"call"| Set_callee
    IntersectEdge_callee["IntersectEdge"]
    AffectsPed -->|"call"| IntersectEdge_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x54b3c4` | No | Yes | IsAlive |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x54b3fc` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x54b40c` | No | Yes | IsGoToTask |
| `Set` | `CColSphere` | `0x32b450` | `0x54b434` | No | Yes | Set |
| `IntersectEdge` | `CColSphere` | `0x321030` | `0x54b45c` | No | Yes | IntersectEdge |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8748b8` | — | — | INDIRECTION | No | Yes |
| `0x8c0750` | — | — | DATA | No | Yes |
| `0x92e568` | — | — | DATA | No | Yes |

## Class Context: `CEventPotentialWalkIntoFire`

```mermaid
classDiagram
    class CEventPotentialWalkIntoFire {
        CEventEditableResponse super_CEventEditableResponse
        CVector m_vFirePos
        float m_fStrength
        float m_fFireRadius
        int m_iMoveState
        CEventPotentialWalkIntoFire()
        CEventPotentialWalkIntoFire()
        virtual ~CEventPotentialWalkIntoFire()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e528`
