# Function: `CTaskComplexWalkRoundObject`

> **Qualified Name:** `CTaskComplexWalkRoundObject::CTaskComplexWalkRoundObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71ef6c` |
| **Signature** | `void CTaskComplexWalkRoundObject(CTaskComplexWalkRoundObject * this, int iMoveState, CVector * vTargetPos, CEntity * pObject)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundObject` |
| **Class** | `CTaskComplexWalkRoundObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x71ef6c` .. `0x71efef` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2200
DWARF DIE: f59189
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexWalkRoundObject(CTaskComplexWalkRoundObject * this, int iMoveState, CVector * vTargetPos, CEntity * pObject)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71ef6c
 * Qualified namespace: CTaskComplexWalkRoundObject
 * Class / struct (namespace): CTaskComplexWalkRoundObject
 * Signature: void CTaskComplexWalkRoundObject(CTaskComplexWalkRoundObject * this, int iMoveState, CVector * vTargetPos, CEntity * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: operator_new @ 0x325760 | CPointRoute
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTaskComplexWalkRoundObject * | CTaskComplexWalkRoundObject
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: CPointRoute * | CPointRoute
 */

/* TaskCollisionResponse.cpp:2200
   DWARF DIE: f59189
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexWalkRoundObject(CTaskComplexWalkRoundObject * this,
   int iMoveState, CVector * vTargetPos, CEntity * pObject) */

void __thiscall
CTaskComplexWalkRoundObject::CTaskComplexWalkRoundObject
          (CTaskComplexWalkRoundObject *this,int iMoveState,CVector *vTargetPos,CEntity *pObject)

{
  RwReal RVar1;
  RwReal RVar2;
  RwReal RVar3;
  CPointRoute *pCVar4;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_iMoveState = iMoveState;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexWalkRoundObject_00937d68;
  RVar1 = (vTargetPos->super_RwV3d).z;
  RVar2 = (vTargetPos->super_RwV3d).x;
  RVar3 = (vTargetPos->super_RwV3d).y;
  this->m_pObject = pObject;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_vTargetPos).super_RwV3d.z = RVar1;
  (this->m_vTargetPos).super_RwV3d.x = RVar2;
  (this->m_vTargetPos).super_RwV3d.y = RVar3;
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  if (pObject != (CEntity *)0x0) {
    CEntity::RegisterReference(pObject,&this->m_pObject);
  }
  pCVar4 = CPointRoute::operator_new(100);
  pCVar4->m_iRouteSize = 0;
  this->m_pPointRoute = pCVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71ef8c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000016c, 8)` | Direct function call |
| 1 | `0x71ef8c` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x71ef98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x71ef98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71efa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x10000174, 8)` | Store value to memory address |
| 5 | `0x71efa4` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x937d68, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71efa4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71efa4` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71efa4` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71efa4` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 10 | `0x71efa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x71efa8` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71efa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000034, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71efac` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71efac` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71efac` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71efac` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x71efac` | **LOAD** | `(unique, 0x10000114, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 18 | `0x71efac` | **LOAD** | `(unique, 0x10000118, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 19 | `0x71efb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4018, 8)` | Store value to memory address |
| 20 | `0x71efb0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71efb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x71efb4` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71efb4` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71efb4` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x71efb4` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x71efb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x71efb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x71efb8` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71efb8` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71efb8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x71efbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x10000114, 4)` | Store value to memory address |
| 32 | `0x71efbc` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71efbc` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71efbc` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x71efbc` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71efbc` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x71efbc` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x71efbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x10000118, 4)` | Store value to memory address |
| 39 | `0x71efc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x71efc0` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x71efc0` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71efc0` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71efc0` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71efc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x71efc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x71efc4` | **CBRANCH** | `` | `(ram, 0x71efd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x71efcc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4018, 8), (register, 0x4008, 8)` | Direct function call |
| 48 | `0x71efd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 49 | `0x71efd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x71efd8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x71efdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 52 | `0x71efdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x71efec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 47 | 60 | 13 |
| this | (register, 0x4000, 8) | ? | — | 185 | 230 | 45 |
| vTargetPos | (register, 0x4010, 8) | ? | — | 187 | 214 | 27 |
| iMoveState | (register, 0x4008, 4) | ? | — | 35 | 35 | 0 |
| pObject | (register, 0x4018, 8) | ? | — | 53 | 71 | 18 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 74 | 198 | 124 |
| RVar2 | (unique, 0x10000114, 4) | ? | — | 63 | 216 | 153 |
| RVar3 | (unique, 0x10000118, 4) | ? | — | 217 | 224 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundObject * | 1 |
| vTargetPos | CVector * | 1 |
| iMoveState | int | 1 |
| pObject | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 28

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71ef6c | — |
| block_1 | BlockNode | B1 | 0x71efc8 | — |
| block_2 | BlockNode | B2 | 0x71efd0 | — |
| stmt_0 | StmtNode | call | 0x71ef8c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71ef8c | 1 |
| expr_3 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x71ef98 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x71ef98 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x71efa4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x10000174, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71efa4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x937d68, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71efa4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71efa4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71efa4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71efa4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_20 | StmtNode | load | 0x71efa8 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71efa8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71efa8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000034, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71efac | 13 |
| expr_27 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71efac | 14 |
| expr_29 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71efac | 15 |
| expr_31 | ExprNode | (unique, 0x10000104, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71efac | 16 |
| expr_33 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x71efac | 17 |
| expr_35 | ExprNode | (unique, 0x10000114, 4) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_36 | StmtNode | load | 0x71efac | 18 |
| expr_37 | ExprNode | (unique, 0x10000118, 4) (const, 0x1b1, 4), (unique, 0x1000010c, 8) | — | — |
| stmt_38 | StmtNode | store | 0x71efb0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4018, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71efb0 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | store | 0x71efb4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x71efb4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71efb4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71efb4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71efb4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (const, 0x9, 8) | — | — |
| stmt_52 | StmtNode | store | 0x71efb4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | store | 0x71efb8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x71efb8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71efb8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71efb8 | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000b4, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x71efbc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x10000114, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x71efbc | 32 |
| expr_65 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71efbc | 33 |
| expr_67 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71efbc | 34 |
| expr_69 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71efbc | 35 |
| expr_71 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71efbc | 36 |
| expr_73 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x71efbc | 37 |
| expr_75 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x71efbc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x10000118, 4) | — | — |
| stmt_78 | StmtNode | store | 0x71efc0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x71efc0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71efc0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71efc0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71efc0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x71efc0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x71efc4 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x71efc4 | 46 |
| expr_93 | ExprNode | None (ram, 0x71efd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x71efcc | 47 |
| expr_95 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4018, 8), (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | call | 0x71efd4 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_98 | StmtNode | store | 0x71efd8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x71efd8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | store | 0x71efdc | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71efdc | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | return | 0x71efec | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71ef8c | (ram, 0x329ba0, 8)((unique, 0x1000016c, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000016c, 8) | inferred |
| 1 | 0x71ef8c | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x71ef98 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x71ef98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x71efa4 | *((unique, 0x100000c4, 8)) = (unique, 0x10000174, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x10000174, 8) | exact |
| 5 | 0x71efa4 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x937d68, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x937d68, 8) | inferred |
| 6 | 0x71efa4 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71efa4 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x71efa4 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71efa4 | (unique, 0x10000174, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000001c, 8) | inferred |
| 10 | 0x71efa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x71efa8 | (unique, 0x10000034, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x71efa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000034, 8), (const, 0x8, 8) | inferred |
| 13 | 0x71efac | (unique, 0x100000f4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x71efac | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 15 | 0x71efac | (unique, 0x10000104, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x71efac | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x4, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x4, 8) | inferred |
| 17 | 0x71efac | (unique, 0x10000114, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000114, 4) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 18 | 0x71efac | (unique, 0x10000118, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000118, 4) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 19 | 0x71efb0 | *((register, 0x4008, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4018, 8) | exact |
| 20 | 0x71efb0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x71efb4 | *((unique, 0x100000dc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 1) | exact |
| 22 | 0x71efb4 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 23 | 0x71efb4 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 24 | 0x71efb4 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 25 | 0x71efb4 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x9, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (const, 0x9, 8) | inferred |
| 26 | 0x71efb4 | *((unique, 0x100000ec, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (const, 0x0, 1) | exact |
| 27 | 0x71efb8 | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x71efb8 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 29 | 0x71efb8 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 30 | 0x71efb8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8) | inferred |
| 31 | 0x71efbc | *((unique, 0x1000012c, 8)) = (unique, 0x10000114, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x10000114, 4) | exact |
| 32 | 0x71efbc | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 33 | 0x71efbc | (unique, 0x10000124, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 34 | 0x71efbc | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 35 | 0x71efbc | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 36 | 0x71efbc | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 37 | 0x71efbc | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x4, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x4, 8) | inferred |
| 38 | 0x71efbc | *((unique, 0x10000144, 8)) = (unique, 0x10000118, 4) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x10000118, 4) | exact |
| 39 | 0x71efc0 | *((unique, 0x10000154, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 4) | exact |
| 40 | 0x71efc0 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 41 | 0x71efc0 | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 42 | 0x71efc0 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 43 | 0x71efc0 | (unique, 0x10000164, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x4, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x4, 8) | inferred |
| 44 | 0x71efc0 | *((unique, 0x10000164, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 4) | exact |
| 45 | 0x71efc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 46 | 0x71efc4 | if ((unique, 0x31600, 1)) goto (ram, 0x71efd0, 1) |  | (ram, 0x71efd0, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x71efcc | (ram, 0x325aa0, 8)((register, 0x4018, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4018, 8), (register, 0x4008, 8) | inferred |
| 48 | 0x71efd4 | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 49 | 0x71efd8 | *((unique, 0x1000008c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 4) | exact |
| 50 | 0x71efd8 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x71efdc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 52 | 0x71efdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 53 | 0x71efec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71ef6c\n0x71efc4"]
    BB1["Block 1\n0x71efc8\n0x71efcc"]
    BB2["Block 2\n0x71efd0\n0x71efec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71ef6c | 0x71efc4 | 0 | 2 |
| 1 | 0x71efc8 | 0x71efcc | 1 | 1 |
| 2 | 0x71efd0 | 0x71efec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71ef6c\n0x71efc7"]
    BB1["Block 1\n0x71efc8\n0x71efcf"]
    BB2["Block 2\n0x71efd0\n0x71efef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71ef6c | 0x71efc7 | 23 |
| 1 | 0x71efc8 | 0x71efcf | 2 |
| 2 | 0x71efd0 | 0x71efef | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundObject * |
| parameter | vTargetPos | CVector * |
| parameter | iMoveState | int |
| parameter | pObject | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000c4, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| global_write | addr: (unique, 0x100000ec, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000012c, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0x10000154, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (unique, 0x1000008c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWalkRoundObject["CTaskComplexWalkRoundObject"]
    CTaskComplexWalkRoundObject_caller["CTaskComplexWalkRoundObject"]
    CTaskComplexWalkRoundObject_caller --> CTaskComplexWalkRoundObject
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexWalkRoundObject -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexWalkRoundObject -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CTaskComplexWalkRoundObject -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexWalkRoundObject` | `CTaskComplexWalkRoundObject` | `0x31f190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x71ef8c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71efcc` | No | Yes | RegisterReference |
| `operator_new` | `CPointRoute` | `0x325760` | `0x71efd4` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940978` | — | — | DATA | No | Yes |
| `0x31f19c` | CTaskComplexWalkRoundObject::CTaskComplexWalkRoundObject | CTaskComplexWalkRoundObject | COMPUTED_CALL | Yes | Yes |
| `0x881b50` | — | — | INDIRECTION | No | Yes |
| `0x8f68e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWalkRoundObject::CTaskComplexWalkRoundObject | CTaskComplexWalkRoundObject | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundObject`

```mermaid
classDiagram
    class CTaskComplexWalkRoundObject {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTargetPos
        CEntity * m_pObject
        CPointRoute * m_pPointRoute
        CTaskComplexWalkRoundObject()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundObject()
        virtual ~CTaskComplexWalkRoundObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937d58`
