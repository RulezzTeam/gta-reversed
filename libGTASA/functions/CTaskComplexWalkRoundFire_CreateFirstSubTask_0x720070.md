# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexWalkRoundFire::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x720070` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexWalkRoundFire * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundFire` |
| **Class** | `CTaskComplexWalkRoundFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x720070` .. `0x720123` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2753
DWARF DIE: f5a67f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWalkRoundFire * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x720070
 * Qualified namespace: CTaskComplexWalkRoundFire
 * Class / struct (namespace): CTaskComplexWalkRoundFire
 * Signature: CTask * CreateFirstSubTask(CTaskComplexWalkRoundFire * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: ComputeRouteRoundSphere @ 0x31a0c0 | CPedGeometryAnalyser
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleGoToPoint @ 0x324dc0 | CTaskSimpleGoToPoint
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWalkRoundFire * | CTaskComplexWalkRoundFire
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:2753
   DWARF DIE: f5a67f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWalkRoundFire * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexWalkRoundFire::CreateFirstSubTask(CTaskComplexWalkRoundFire *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  CTaskSimpleGoToPoint *this_00;
  CMatrix *pCVar3;
  CVector *vStartPoint;
  float fRadius;
  CVector CStack_58;
  CVector CStack_48;
  CColSphere CStack_38;
  
                    /* Unresolved local var: CVector vDetourTarget@[???]
                       Unresolved local var: CTask * p@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
                    /* Begin: inline void ComputeDetourTarget(CTaskComplexWalkRoundFire * this, CPed
                       * ped, CVector * vDetourTarget)
                       Unresolved local var: CColSphere sphere@[???]
                       Unresolved local var: CVector vNewTarget@[???] */
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  RVar2 = (pCVar1->m_translate).super_RwV3d.y;
  vStartPoint = &this->m_vStartPos;
  (vStartPoint->super_RwV3d).x = (pCVar1->m_translate).super_RwV3d.x;
  (vStartPoint->super_RwV3d).y = RVar2;
  fRadius = this->m_fFireRadius;
  (this->m_vStartPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  CColSphere::Set(&CStack_38,fRadius,&this->m_vFirePos,'\0','\0',0xff);
  CPedGeometryAnalyser::ComputeRouteRoundSphere
            (pPed,&CStack_38,vStartPoint,&this->m_vTarget,&CStack_48,&CStack_58);
  this_00 = CTask::operator_new(0x38);
  CTaskSimpleGoToPoint::CTaskSimpleGoToPoint(this_00,this->m_iMoveState,&CStack_58,0.5,false,false);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x720084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x720084` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x720084` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x720084` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x720084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x720088` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x720088` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x720088` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x720088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000145, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x720090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x720094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x720098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x72009c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x72009c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001cd, 8), (unique, 0x100001d5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x72009c` | **COPY** | `(unique, 0x100001cd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x72009c` | **COPY** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001dd, 8)` | Direct copy/assignment of a value |
| 16 | `0x72009c` | **CAST** | `(unique, 0x100001dd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x7200a0` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7200a0` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7200a0` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7200a0` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7200a0` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7200a0` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000195, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7200a0` | **LOAD** | `(unique, 0x100001a5, 4)` | `(const, 0x1b1, 4), (unique, 0x10000185, 8)` | Load value from memory address |
| 24 | `0x7200a0` | **LOAD** | `(unique, 0x100001a9, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8)` | Load value from memory address |
| 25 | `0x7200b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8), (unique, 0x100001a5, 4)` | Store value to memory address |
| 26 | `0x7200b0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7200b0` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7200b0` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7200b0` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7200b0` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7200b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8), (unique, 0x100001a9, 4)` | Store value to memory address |
| 32 | `0x7200b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x7200b4` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7200b4` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7200b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000115, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7200b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 37 | `0x7200b8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7200bc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7200c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 40 | `0x7200c0` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7200c0` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7200c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7200c4` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 44 | `0x7200c8` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7200cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7200d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7200d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7200e0` | **CALL** | `` | `(ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 49 | `0x7200e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 50 | `0x7200f0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 51 | `0x7200f0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7200f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x72010c` | **CALL** | `` | `(ram, 0x324dc0, 8), (register, 0x4000, 8), (unique, 0x49100, 4), (uni...` | Direct function call |
| 54 | `0x720110` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 55 | `0x720120` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001e5, 8)` | Return from current function |
| 56 | `0x720120` | **CAST** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 110 | 305 | 195 |
| this | (register, 0x4000, 8) | ? | — | 310 | 322 | 12 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 173 | 344 | 171 |
| pCVar1 | (unique, 0x100001cd, 8) | ? | — | 173 | 354 | 181 |
| pCVar1 | (unique, 0x100001d5, 8) | ? | — | 173 | 355 | 182 |
| RVar2 | (unique, 0x100001a9, 4) | ? | — | 348 | 353 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 115 | 142 | 27 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 22 | 308 | 286 |
| vStartPoint | (register, 0x40a0, 8) | ? | — | 110 | 351 | 241 |
| fRadius | (register, 0x5000, 4) | ? | — | 75 | 84 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWalkRoundFire * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x72009c | PTRSUB@0x7200a0, PTRSUB@0x7200a0, PTRSUB@0x7200b4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 31

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x720070 | — |
| block_1 | BlockNode | B1 | 0x72009c | — |
| block_2 | BlockNode | B2 | 0x72009c | — |
| stmt_0 | StmtNode | load | 0x720084 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x720084 | 1 |
| expr_3 | ExprNode | (unique, 0x10000045, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x720084 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x720084 | 3 |
| expr_7 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x720084 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x720088 | 5 |
| expr_11 | ExprNode | (unique, 0x10000055, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x720088 | 6 |
| expr_13 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x720088 | 7 |
| expr_15 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x720088 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000145, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x720090 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x720094 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x720098 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x72009c | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x72009c | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001cd, 8), (unique, 0x100001d5, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72009c | 14 |
| expr_29 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72009c | 15 |
| expr_31 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001dd, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72009c | 16 |
| expr_33 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7200a0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000175, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7200a0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7200a0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7200a0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7200a0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7200a0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000195, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7200a0 | 23 |
| expr_47 | ExprNode | (unique, 0x100001a5, 4) (const, 0x1b1, 4), (unique, 0x10000185, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7200a0 | 24 |
| expr_49 | ExprNode | (unique, 0x100001a9, 4) (const, 0x1b1, 4), (unique, 0x1000019d, 8) | — | — |
| stmt_50 | StmtNode | store | 0x7200b0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b5, 8), (unique, 0x100001a5, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7200b0 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7200b0 | 27 |
| expr_55 | ExprNode | (unique, 0x100001ad, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7200b0 | 28 |
| expr_57 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7200b0 | 29 |
| expr_59 | ExprNode | (unique, 0x100001bd, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7200b0 | 30 |
| expr_61 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001bd, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x7200b0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c5, 8), (unique, 0x100001a9, 4) | — | — |
| stmt_64 | StmtNode | load | 0x7200b4 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7200b4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7200b4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7200b4 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000115, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7200b8 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7200b8 | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7200bc | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7200c0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7200c0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7200c0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7200c0 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x7200c4 | 43 |
| expr_87 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (regist... | — | — |
| stmt_88 | StmtNode | assignment | 0x7200c8 | 44 |
| expr_89 | ExprNode | (register, 0x4018, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7200cc | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7200d0 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7200d4 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x7200e0 | 48 |
| expr_97 | ExprNode | None (ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_98 | StmtNode | call | 0x7200e8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_100 | StmtNode | load | 0x7200f0 | 50 |
| expr_101 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7200f0 | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7200f8 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x72010c | 53 |
| expr_107 | ExprNode | None (ram, 0x324dc0, 8), (register, 0x4000, 8), (unique, 0x49100, 4), (unique... | — | — |
| stmt_108 | StmtNode | assignment | 0x720110 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | return | 0x720120 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (unique, 0x100001e5, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x720120 | 56 |
| expr_113 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x720084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x720084 | (unique, 0x10000045, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x720084 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 3 | 0x720084 | (unique, 0x10000135, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 4 | 0x720084 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8), (const, 0x18, 8) | inferred |
| 5 | 0x720088 | (unique, 0x10000055, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x720088 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 7 | 0x720088 | (unique, 0x10000145, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 8 | 0x720088 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000145, 8), (const, 0x8, 8) | inferred |
| 9 | 0x720090 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 10 | 0x720094 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 11 | 0x720098 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x72009c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x72009c | (unique, 0x3b500, 8) = phi((unique, 0x100001cd, 8), (unique, 0x100001d5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001cd, 8), (unique, 0x100001d5, 8) | inferred |
| 14 | 0x72009c | (unique, 0x100001cd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001cd, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x72009c | (unique, 0x100001d5, 8) = copy((unique, 0x100001dd, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100001dd, 8) | inferred |
| 16 | 0x72009c | (unique, 0x100001dd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001dd, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x7200a0 | (unique, 0x10000175, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7200a0 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7200a0 | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7200a0 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7200a0 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7200a0 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x4, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000195, 8), (const, 0x4, 8) | inferred |
| 23 | 0x7200a0 | (unique, 0x100001a5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001a5, 4) | (const, 0x1b1, 4), (unique, 0x10000185, 8) | exact |
| 24 | 0x7200a0 | (unique, 0x100001a9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001a9, 4) | (const, 0x1b1, 4), (unique, 0x1000019d, 8) | exact |
| 25 | 0x7200b0 | *((unique, 0x100001b5, 8)) = (unique, 0x100001a5, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b5, 8), (unique, 0x100001a5, 4) | exact |
| 26 | 0x7200b0 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 27 | 0x7200b0 | (unique, 0x100001ad, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7200b0 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7200b0 | (unique, 0x100001bd, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7200b0 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x4, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100001bd, 8), (const, 0x4, 8) | inferred |
| 31 | 0x7200b0 | *((unique, 0x100001c5, 8)) = (unique, 0x100001a9, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c5, 8), (unique, 0x100001a9, 4) | exact |
| 32 | 0x7200b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x7200b4 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7200b4 | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7200b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000115, 8), (const, 0x8, 8) | inferred |
| 36 | 0x7200b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 37 | 0x7200b8 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 38 | 0x7200bc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 39 | 0x7200c0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 40 | 0x7200c0 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 41 | 0x7200c0 | (unique, 0x10000125, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7200c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 43 | 0x7200c4 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x4008, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (r... | inferred |
| 44 | 0x7200c8 | (register, 0x4018, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (register, 0x4018, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 45 | 0x7200cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 46 | 0x7200d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 47 | 0x7200d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 48 | 0x7200e0 | (ram, 0x31a0c0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (r... | inferred |
| 49 | 0x7200e8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 50 | 0x7200f0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 51 | 0x7200f0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 52 | 0x7200f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 53 | 0x72010c | (ram, 0x324dc0, 8)((register, 0x4000, 8), (unique, 0x49100, 4), (unique, 0x23700, 8), (const, 0x3f000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x324dc0, 8), (register, 0x4000, 8), (unique, 0x49100, 4), (u... | inferred |
| 54 | 0x720110 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x720120 | return (unique, 0x100001e5, 8) |  | (const, 0x0, 8), (unique, 0x100001e5, 8) | inferred |
| 56 | 0x720120 | (unique, 0x100001e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x720070\n0x72009c"]
    BB1["Block 1\n0x72009c\n0x72009c"]
    BB2["Block 2\n0x72009c\n0x720120"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x720070 | 0x72009c | 0 | 2 |
| 1 | 0x72009c | 0x72009c | 1 | 1 |
| 2 | 0x72009c | 0x720120 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x720070\n0x720123"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x720070 | 0x720123 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWalkRoundFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001b5, 8) |
| global_write | addr: (unique, 0x100001c5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x31a0c0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324dc0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001e5 |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    Set_callee["Set"]
    CreateFirstSubTask -->|"call"| Set_callee
    ComputeRouteRoundSphere_callee["ComputeRouteRoundSphere"]
    CreateFirstSubTask -->|"call"| ComputeRouteRoundSphere_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    CreateFirstSubTask -->|"call"| CTaskSimpleGoToPoint_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `CColSphere` | `0x32b450` | `0x7200c4` | No | Yes | Set |
| `ComputeRouteRoundSphere` | `CPedGeometryAnalyser` | `0x31a0c0` | `0x7200e0` | No | Yes | ComputeRouteRoundSphere |
| `operator_new` | `CTask` | `0x32c460` | `0x7200e8` | No | Yes | operator_new |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` | `0x72010c` | No | Yes | CTaskSimpleGoToPoint |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881c48` | — | — | INDIRECTION | No | Yes |
| `0x8f6cc0` | — | — | DATA | No | Yes |
| `0x937f28` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundFire`

```mermaid
classDiagram
    class CTaskComplexWalkRoundFire {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vFirePos
        float m_fFireRadius
        CVector m_vTarget
        CTaskComplexWalkRoundFire()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundFire()
        virtual ~CTaskComplexWalkRoundFire()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ec0`
