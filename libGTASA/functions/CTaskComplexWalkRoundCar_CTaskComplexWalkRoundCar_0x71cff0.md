# Function: `CTaskComplexWalkRoundCar`

> **Qualified Name:** `CTaskComplexWalkRoundCar::CTaskComplexWalkRoundCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71cff0` |
| **Signature** | `void CTaskComplexWalkRoundCar(CTaskComplexWalkRoundCar * this, int iMoveState, CVector * vTargetPos, CVehicle * pVehicle, bool bGoingForDoor, int iForceThisDirectionRoundCar)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundCar` |
| **Class** | `CTaskComplexWalkRoundCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x71cff0` .. `0x71d0a7` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1123
DWARF DIE: f570e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexWalkRoundCar(CTaskComplexWalkRoundCar * this, int iMoveState, CVector * vTargetPos, CVehicle * pVehicle, bool bGoingForDoor, int iForceThisDirectionRoundCar)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71cff0
 * Qualified namespace: CTaskComplexWalkRoundCar
 * Class / struct (namespace): CTaskComplexWalkRoundCar
 * Signature: void CTaskComplexWalkRoundCar(CTaskComplexWalkRoundCar * this, int iMoveState, CVector * vTargetPos, CVehicle * pVehicle, bool bGoingForDoor, int iForceThisDirectionRoundCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: operator_new @ 0x325760 | CPointRoute
 * TYPE: CTaskComplexWalkRoundCar * | CTaskComplexWalkRoundCar
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
 * TYPE: CPointRoute * | CPointRoute
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:1123
   DWARF DIE: f570e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexWalkRoundCar(CTaskComplexWalkRoundCar * this, int
   iMoveState, CVector * vTargetPos, CVehicle * pVehicle, bool bGoingForDoor, int
   iForceThisDirectionRoundCar) */

void __thiscall
CTaskComplexWalkRoundCar::CTaskComplexWalkRoundCar
          (CTaskComplexWalkRoundCar *this,int iMoveState,CVector *vTargetPos,CVehicle *pVehicle,
          bool bGoingForDoor,int iForceThisDirectionRoundCar)

{
  RwReal RVar1;
  byte bVar2;
  byte bVar3;
  RwReal RVar4;
  RwReal RVar5;
  CPointRoute *pCVar6;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  bVar2 = this->field_0x19;
  bVar3 = this->field_0x1a;
  this->m_iMoveState = (int8)iMoveState;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexWalkRoundCar_00937c78;
  this->field_0x1a = bVar3 & 0xf0 | (byte)iForceThisDirectionRoundCar & 0xf;
  this->field_0x19 = bVar2 & 0xfc | bGoingForDoor;
  RVar4 = (vTargetPos->super_RwV3d).x;
  RVar5 = (vTargetPos->super_RwV3d).y;
  RVar1 = (vTargetPos->super_RwV3d).z;
  this->m_pVehicle = pVehicle;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  (this->m_vTargetPos).super_RwV3d.z = RVar1;
  (this->m_vTargetPos).super_RwV3d.x = RVar4;
  (this->m_vTargetPos).super_RwV3d.y = RVar5;
  this->m_iEnterCarStartTime = -1;
  if (pVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)&this->m_pVehicle);
  }
  pCVar6 = CPointRoute::operator_new(100);
  pCVar6->m_iRouteSize = 0;
  this->m_pPointRoute = pCVar6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71d01c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100001ac, 8)` | Direct function call |
| 1 | `0x71d01c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x71d028` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x71d028` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71d02c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x71d02c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71d030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 7 | `0x71d030` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x71d030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71d038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x100001b4, 8)` | Store value to memory address |
| 10 | `0x71d038` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x937c78, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71d038` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71d038` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71d038` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71d038` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 15 | `0x71d040` | **INT_AND** | `(unique, 0x10000024, 1)` | `(unique, 0x10000027, 1), (const, 0xf, 1)` | Bitwise AND |
| 16 | `0x71d040` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 17 | `0x71d040` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000023, 1), (unique, 0x10000024, 1)` | Bitwise OR |
| 18 | `0x71d044` | **INT_AND** | `(unique, 0x1000002a, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 19 | `0x71d044` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000002a, 1), (register, 0x4020, 1)` | Bitwise OR |
| 20 | `0x71d048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 21 | `0x71d048` | **SUBPIECE** | `(unique, 0x10000027, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x71d048` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71d04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 24 | `0x71d04c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x71d050` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x71d050` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x71d050` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71d050` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71d050` | **LOAD** | `(unique, 0x10000174, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8)` | Load value from memory address |
| 30 | `0x71d050` | **LOAD** | `(unique, 0x10000178, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8)` | Load value from memory address |
| 31 | `0x71d054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x71d054` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71d054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71d060` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4018, 8)` | Store value to memory address |
| 35 | `0x71d060` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71d064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x71d064` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x71d064` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x71d064` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x71d064` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x71d064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x71d068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x71d068` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71d068` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x71d068` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x71d068` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x71d068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x71d06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 49 | `0x71d06c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x71d06c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x71d06c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x71d070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x10000174, 4)` | Store value to memory address |
| 53 | `0x71d070` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x71d070` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x71d070` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x71d070` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x71d070` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x71d070` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x71d070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x10000178, 4)` | Store value to memory address |
| 60 | `0x71d074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 61 | `0x71d074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x71d078` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x71d078` | **CBRANCH** | `` | `(ram, 0x71d084, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x71d080` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001bc, 8), (unique, 0x100001c4, 8)` | Direct function call |
| 65 | `0x71d080` | **CAST** | `(unique, 0x100001bc, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 66 | `0x71d080` | **CAST** | `(unique, 0x100001c4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 67 | `0x71d088` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 68 | `0x71d08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x71d08c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x71d090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 71 | `0x71d090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x71d0a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 292 | 342 | 50 |
| iMoveState | (register, 0x4008, 4) | ? | — | 158 | 158 | 0 |
| pVehicle | (register, 0x4018, 8) | ? | — | 93 | 344 | 251 |
| vTargetPos | (register, 0x4010, 8) | ? | — | 299 | 331 | 32 |
| iForceThisDirectionRoundCar | (register, 0x4028, 4) | ? | — | 246 | 246 | 0 |
| bGoingForDoor | (register, 0x4020, 1) | ? | — | 76 | 76 | 0 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 87 | 103 | 16 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 46 | 67 | 21 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 43 | 75 | 32 |
| RVar5 | (unique, 0x10000178, 4) | ? | — | 334 | 341 | 7 |
| RVar4 | (unique, 0x10000174, 4) | ? | — | 106 | 333 | 227 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 116 | 310 | 194 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundCar * | 1 |
| iMoveState | int | 1 |
| pVehicle | CVehicle * | 1 |
| vTargetPos | CVector * | 1 |
| iForceThisDirectionRoundCar | int | 1 |
| bGoingForDoor | bool | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 39

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71cff0 | — |
| block_1 | BlockNode | B1 | 0x71d07c | — |
| block_2 | BlockNode | B2 | 0x71d084 | — |
| stmt_0 | StmtNode | call | 0x71d01c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100001ac, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71d01c | 1 |
| expr_3 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x71d028 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71d028 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_8 | StmtNode | load | 0x71d02c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71d02c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_12 | StmtNode | store | 0x71d030 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x71d030 | 7 |
| expr_15 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x71d030 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | store | 0x71d038 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x100001b4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71d038 | 10 |
| expr_21 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x937c78, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71d038 | 11 |
| expr_23 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71d038 | 12 |
| expr_25 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71d038 | 13 |
| expr_27 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71d038 | 14 |
| expr_29 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x10000034, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71d040 | 15 |
| expr_31 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000027, 1), (const, 0xf, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x71d040 | 16 |
| expr_33 | ExprNode | (unique, 0x10000023, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x71d040 | 17 |
| expr_35 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000023, 1), (unique, 0x10000024, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x71d044 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x71d044 | 19 |
| expr_39 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000002a, 1), (register, 0x4020, 1) | — | — |
| stmt_40 | StmtNode | store | 0x71d048 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x71d048 | 21 |
| expr_43 | ExprNode | (unique, 0x10000027, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x71d048 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_46 | StmtNode | store | 0x71d04c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x71d04c | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71d050 | 25 |
| expr_51 | ExprNode | (unique, 0x10000154, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71d050 | 26 |
| expr_53 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71d050 | 27 |
| expr_55 | ExprNode | (unique, 0x10000164, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71d050 | 28 |
| expr_57 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x71d050 | 29 |
| expr_59 | ExprNode | (unique, 0x10000174, 4) (const, 0x1b1, 4), (unique, 0x1000015c, 8) | — | — |
| stmt_60 | StmtNode | load | 0x71d050 | 30 |
| expr_61 | ExprNode | (unique, 0x10000178, 4) (const, 0x1b1, 4), (unique, 0x1000016c, 8) | — | — |
| stmt_62 | StmtNode | load | 0x71d054 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71d054 | 32 |
| expr_65 | ExprNode | (unique, 0x10000074, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71d054 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x71d060 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4018, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71d060 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | store | 0x71d064 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x71d064 | 37 |
| expr_75 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x71d064 | 38 |
| expr_77 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x71d064 | 39 |
| expr_79 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x71d064 | 40 |
| expr_81 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x9, 8) | — | — |
| stmt_82 | StmtNode | store | 0x71d064 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | store | 0x71d068 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x71d068 | 43 |
| expr_87 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71d068 | 44 |
| expr_89 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x71d068 | 45 |
| expr_91 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x71d068 | 46 |
| expr_93 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | store | 0x71d068 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | store | 0x71d06c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x71d06c | 49 |
| expr_99 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x71d06c | 50 |
| expr_101 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71d06c | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f4, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | store | 0x71d070 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x10000174, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x71d070 | 53 |
| expr_107 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x71d070 | 54 |
| expr_109 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71d070 | 55 |
| expr_111 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71d070 | 56 |
| expr_113 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x71d070 | 57 |
| expr_115 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x71d070 | 58 |
| expr_117 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x71d070 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x10000178, 4) | — | — |
| stmt_120 | StmtNode | store | 0x71d074 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x71d074 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71d078 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x71d078 | 63 |
| expr_127 | ExprNode | None (ram, 0x71d084, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | call | 0x71d080 | 64 |
| expr_129 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001bc, 8), (unique, 0x100001c4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x71d080 | 65 |
| expr_131 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4018, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x71d080 | 66 |
| expr_133 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | call | 0x71d088 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_136 | StmtNode | store | 0x71d08c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x71d08c | 69 |
| expr_139 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | store | 0x71d090 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x71d090 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | return | 0x71d0a4 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71d01c | (ram, 0x329ba0, 8)((unique, 0x100001ac, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100001ac, 8) | inferred |
| 1 | 0x71d01c | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x71d028 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x71d028 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 4 | 0x71d02c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x71d02c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 6 | 0x71d030 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 7 | 0x71d030 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 8 | 0x71d030 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x71d038 | *((unique, 0x10000104, 8)) = (unique, 0x100001b4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x100001b4, 8) | exact |
| 10 | 0x71d038 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x937c78, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x937c78, 8) | inferred |
| 11 | 0x71d038 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x71d038 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 13 | 0x71d038 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 14 | 0x71d038 | (unique, 0x100001b4, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x100001b4, 8) | (unique, 0x10000034, 8) | inferred |
| 15 | 0x71d040 | (unique, 0x10000024, 1) = int_and((unique, 0x10000027, 1), (const, 0xf, 1)) | (unique, 0x10000024, 1) | (unique, 0x10000027, 1), (const, 0xf, 1) | inferred |
| 16 | 0x71d040 | (unique, 0x10000023, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x10000023, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 17 | 0x71d040 | (unique, 0x74700, 1) = int_or((unique, 0x10000023, 1), (unique, 0x10000024, 1)) | (unique, 0x74700, 1) | (unique, 0x10000023, 1), (unique, 0x10000024, 1) | inferred |
| 18 | 0x71d044 | (unique, 0x1000002a, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x1000002a, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 19 | 0x71d044 | (unique, 0x74700, 1) = int_or((unique, 0x1000002a, 1), (register, 0x4020, 1)) | (unique, 0x74700, 1) | (unique, 0x1000002a, 1), (register, 0x4020, 1) | inferred |
| 20 | 0x71d048 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 21 | 0x71d048 | (unique, 0x10000027, 1) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x10000027, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 22 | 0x71d048 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 23 | 0x71d04c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 24 | 0x71d04c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 25 | 0x71d050 | (unique, 0x10000154, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 26 | 0x71d050 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 27 | 0x71d050 | (unique, 0x10000164, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 28 | 0x71d050 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x4, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x4, 8) | inferred |
| 29 | 0x71d050 | (unique, 0x10000174, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000174, 4) | (const, 0x1b1, 4), (unique, 0x1000015c, 8) | exact |
| 30 | 0x71d050 | (unique, 0x10000178, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000178, 4) | (const, 0x1b1, 4), (unique, 0x1000016c, 8) | exact |
| 31 | 0x71d054 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x71d054 | (unique, 0x10000074, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 33 | 0x71d054 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 34 | 0x71d060 | *((register, 0x4008, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4018, 8) | exact |
| 35 | 0x71d060 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 36 | 0x71d064 | *((unique, 0x1000011c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x0, 1) | exact |
| 37 | 0x71d064 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 38 | 0x71d064 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 39 | 0x71d064 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 40 | 0x71d064 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x9, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x9, 8) | inferred |
| 41 | 0x71d064 | *((unique, 0x1000012c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 1) | exact |
| 42 | 0x71d068 | *((unique, 0x1000013c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 4) | exact |
| 43 | 0x71d068 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 44 | 0x71d068 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 45 | 0x71d068 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 46 | 0x71d068 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x4, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x4, 8) | inferred |
| 47 | 0x71d068 | *((unique, 0x1000014c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 4) | exact |
| 48 | 0x71d06c | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 49 | 0x71d06c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 50 | 0x71d06c | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 51 | 0x71d06c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8) | inferred |
| 52 | 0x71d070 | *((unique, 0x1000018c, 8)) = (unique, 0x10000174, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x10000174, 4) | exact |
| 53 | 0x71d070 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 54 | 0x71d070 | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 55 | 0x71d070 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 56 | 0x71d070 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 57 | 0x71d070 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 58 | 0x71d070 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x4, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x4, 8) | inferred |
| 59 | 0x71d070 | *((unique, 0x100001a4, 8)) = (unique, 0x10000178, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x10000178, 4) | exact |
| 60 | 0x71d074 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 61 | 0x71d074 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 62 | 0x71d078 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 63 | 0x71d078 | if ((unique, 0x31600, 1)) goto (ram, 0x71d084, 1) |  | (ram, 0x71d084, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x71d080 | (ram, 0x325aa0, 8)((unique, 0x100001bc, 8), (unique, 0x100001c4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001bc, 8), (unique, 0x100001c4, 8) | inferred |
| 65 | 0x71d080 | (unique, 0x100001bc, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001bc, 8) | (register, 0x4018, 8) | inferred |
| 66 | 0x71d080 | (unique, 0x100001c4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001c4, 8) | (register, 0x4008, 8) | inferred |
| 67 | 0x71d088 | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 68 | 0x71d08c | *((unique, 0x100000cc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 4) | exact |
| 69 | 0x71d08c | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x71d090 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 71 | 0x71d090 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 72 | 0x71d0a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71cff0\n0x71d078"]
    BB1["Block 1\n0x71d07c\n0x71d080"]
    BB2["Block 2\n0x71d084\n0x71d0a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71cff0 | 0x71d078 | 0 | 2 |
| 1 | 0x71d07c | 0x71d080 | 1 | 1 |
| 2 | 0x71d084 | 0x71d0a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71cff0\n0x71d07b"]
    BB1["Block 1\n0x71d07c\n0x71d083"]
    BB2["Block 2\n0x71d084\n0x71d0a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71cff0 | 0x71d07b | 35 |
| 1 | 0x71d07c | 0x71d083 | 2 |
| 2 | 0x71d084 | 0x71d0a7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundCar * |
| parameter | iMoveState | int |
| parameter | pVehicle | CVehicle * |
| parameter | vTargetPos | CVector * |
| parameter | iForceThisDirectionRoundCar | int |
| parameter | bGoingForDoor | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
| global_write | addr: (unique, 0x1000012c, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| global_write | addr: (unique, 0x1000014c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (unique, 0x100000cc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWalkRoundCar["CTaskComplexWalkRoundCar"]
    CTaskComplexWalkRoundCar_caller["CTaskComplexWalkRoundCar"]
    CTaskComplexWalkRoundCar_caller --> CTaskComplexWalkRoundCar
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexWalkRoundCar -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexWalkRoundCar -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CTaskComplexWalkRoundCar -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexWalkRoundCar` | `CTaskComplexWalkRoundCar` | `0x32daa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x71d01c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71d080` | No | Yes | RegisterReference |
| `operator_new` | `CPointRoute` | `0x325760` | `0x71d088` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947e00` | — | — | DATA | No | Yes |
| `0x32daac` | CTaskComplexWalkRoundCar::CTaskComplexWalkRoundCar | CTaskComplexWalkRoundCar | COMPUTED_CALL | Yes | Yes |
| `0x881a88` | — | — | INDIRECTION | No | Yes |
| `0x8f6548` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexWalkRoundCar::CTaskComplexWalkRoundCar | CTaskComplexWalkRoundCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundCar`

```mermaid
classDiagram
    class CTaskComplexWalkRoundCar {
        CTaskComplex super_CTaskComplex
        int8 m_iMoveState
        uint8:1 m_bGoingForDoor
        uint8:1 m_bNewVehicle
        int8:4 m_iDirectionGoingRoundCar
        CreateTask()
        SetNewVehicle()
        CTaskComplexWalkRoundCar()
        GoingForDoor()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937c68`
