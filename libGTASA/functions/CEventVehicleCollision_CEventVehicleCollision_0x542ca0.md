# Function: `CEventVehicleCollision`

> **Qualified Name:** `CEventVehicleCollision::CEventVehicleCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542ca0` |
| **Signature** | `void CEventVehicleCollision(CEventVehicleCollision * this, uint16 nPieceType, float fImpulseMagnitude, CVehicle * pVehicle, CVector * vNormal, CVector * vPos, int iMoveState, uint16 nForceReaction)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleCollision` |
| **Class** | `CEventVehicleCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x542ca0` .. `0x542d03` |

## Function Metadata

**Comment:**

Events.cpp:1041
DWARF DIE: 7af798
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventVehicleCollision(CEventVehicleCollision * this, uint16 nPieceType, float fImpulseMagnitude, CVehicle * pVehicle, CVector * vNormal, CVector * vPos, int iMoveState, uint16 nForceReaction)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x542ca0
 * Qualified namespace: CEventVehicleCollision
 * Class / struct (namespace): CEventVehicleCollision
 * Signature: void CEventVehicleCollision(CEventVehicleCollision * this, uint16 nPieceType, float fImpulseMagnitude, CVehicle * pVehicle, CVector * vNormal, CVector * vPos, int iMoveState, uint16 nForceReaction)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEventVehicleCollision * | CEventVehicleCollision
 * TYPE: float | float
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CVector * | CVector
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventVehicleCollision": ignoring overlapping field "m_iPieceType" */
/* Events.cpp:1041
   DWARF DIE: 7af798
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventVehicleCollision(CEventVehicleCollision * this, uint16
   nPieceType, float fImpulseMagnitude, CVehicle * pVehicle, CVector * vNormal, CVector * vPos, int
   iMoveState, uint16 nForceReaction) */

void __thiscall
CEventVehicleCollision::CEventVehicleCollision
          (CEventVehicleCollision *this,uint16 nPieceType,float fImpulseMagnitude,CVehicle *pVehicle
          ,CVector *vNormal,CVector *vPos,int iMoveState,uint16 nForceReaction)

{
  RwReal RVar1;
  RwReal RVar2;
  
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  *(uint16 *)&(this->super_CEvent).field_0xe = nPieceType;
  this->m_nForceReaction = nForceReaction;
  this->m_fImpulseMagnitude = fImpulseMagnitude;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventVehicleCollision_0092cd80;
  this->m_pVehicle = pVehicle;
  (this->m_vNormal).super_RwV3d.z = (vNormal->super_RwV3d).z;
  RVar1 = (vNormal->super_RwV3d).y;
  (this->m_vNormal).super_RwV3d.x = (vNormal->super_RwV3d).x;
  (this->m_vNormal).super_RwV3d.y = RVar1;
  (this->m_vPos).super_RwV3d.z = (vPos->super_RwV3d).z;
  RVar1 = (vPos->super_RwV3d).x;
  RVar2 = (vPos->super_RwV3d).y;
  this->m_iMoveState = (int8)iMoveState;
  this->m_iDirectionToWalkRoundCar = '\0';
  (this->m_vPos).super_RwV3d.x = RVar1;
  (this->m_vPos).super_RwV3d.y = RVar2;
  if (pVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)&this->m_pVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x542ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x542ca0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x542ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x542ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x542ca4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x542ca4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000022, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x542cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8), (register, 0x4008, 2)` | Store value to memory address |
| 7 | `0x542cb0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x542cb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000032, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x542cb0` | **CAST** | `(unique, 0x100001f2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 10 | `0x542cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4030, 2)` | Store value to memory address |
| 11 | `0x542cb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x542cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 13 | `0x542cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x542cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x100001fa, 8)` | Store value to memory address |
| 15 | `0x542cc4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92cd80, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x542cc4` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x542cc4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x542cc4` | **CAST** | `(unique, 0x100001fa, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 19 | `0x542cc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 20 | `0x542cc8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x542ccc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x542ccc` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x542ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x542cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 25 | `0x542cd0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x542cd0` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x542cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x542cd4` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x542cd4` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x542cd4` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x542cd4` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x542cd4` | **LOAD** | `(unique, 0x10000162, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 33 | `0x542cd4` | **LOAD** | `(unique, 0x10000166, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 34 | `0x542cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8), (unique, 0x10000162, 4)` | Store value to memory address |
| 35 | `0x542cd8` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x542cd8` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x542cd8` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x542cd8` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x542cd8` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x542cd8` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x542cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (unique, 0x10000166, 4)` | Store value to memory address |
| 42 | `0x542cdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x542cdc` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x542cdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x542ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 46 | `0x542ce0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x542ce0` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x542ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000122, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x542ce4` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x542ce4` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x542ce4` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x542ce4` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x542ce4` | **LOAD** | `(unique, 0x100001ba, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 54 | `0x542ce4` | **LOAD** | `(unique, 0x100001be, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8)` | Load value from memory address |
| 55 | `0x542ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 56 | `0x542ce8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x542ce8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x542cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x542cec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x542cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8), (unique, 0x100001ba, 4)` | Store value to memory address |
| 61 | `0x542cf0` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x542cf0` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x542cf0` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x542cf0` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x542cf0` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x542cf0` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x542cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8), (unique, 0x100001be, 4)` | Store value to memory address |
| 68 | `0x542cf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x542cf4` | **CBRANCH** | `` | `(ram, 0x542d00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x542cfc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000202, 8), (unique, 0x1000020a, 8)` | Direct function call |
| 71 | `0x542cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x542cfc` | **CAST** | `(unique, 0x10000202, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 73 | `0x542cfc` | **CAST** | `(unique, 0x1000020a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 74 | `0x542d00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x10000166, 4) | ? | — | 150 | 157 | 7 |
| RVar1 | (unique, 0x100001ba, 4) | ? | — | 56 | 162 | 106 |
| this | (register, 0x4000, 8) | ? | — | 107 | 167 | 60 |
| RVar2 | (unique, 0x100001be, 4) | ? | — | 163 | 170 | 7 |
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | 25 | 25 | 0 |
| nPieceType | (register, 0x4008, 2) | ? | — | 12 | 12 | 0 |
| vNormal | (register, 0x4018, 8) | ? | — | 117 | 147 | 30 |
| pVehicle | (register, 0x4010, 8) | ? | — | 30 | 173 | 143 |
| iMoveState | (register, 0x4028, 4) | ? | — | 70 | 70 | 0 |
| vPos | (register, 0x4020, 8) | ? | — | 124 | 160 | 36 |
| nForceReaction | (register, 0x4030, 2) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleCollision * | 1 |
| fImpulseMagnitude | float | 1 |
| nPieceType | typedef uint16 word | 1 |
| vNormal | CVector * | 1 |
| pVehicle | CVehicle * | 1 |
| iMoveState | int | 1 |
| vPos | CVector * | 1 |
| nForceReaction | typedef uint16 word | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 34

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x542ca0 | — |
| block_1 | BlockNode | B1 | 0x542d00 | — |
| block_2 | BlockNode | B2 | 0x542cf8 | — |
| stmt_0 | StmtNode | store | 0x542ca0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x542ca0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x542ca0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x542ca4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x542ca4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x542ca4 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000022, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x542cb0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f2, 8), (register, 0x4008, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x542cb0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x542cb0 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000032, 8), (const, 0xe, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x542cb0 | 9 |
| expr_19 | ExprNode | (unique, 0x100001f2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | store | 0x542cb8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4030, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x542cb8 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | store | 0x542cc0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x542cc0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | store | 0x542cc4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x100001fa, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x542cc4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92cd80, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x542cc4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x542cc4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x542cc4 | 18 |
| expr_37 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_38 | StmtNode | store | 0x542cc8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x542cc8 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | load | 0x542ccc | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x542ccc | 22 |
| expr_45 | ExprNode | (unique, 0x10000062, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x542ccc | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x542cd0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x542cd0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x542cd0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x542cd0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010a, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x542cd4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000142, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x542cd4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x542cd4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000152, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x542cd4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x542cd4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000162, 4) (const, 0x1b1, 4), (unique, 0x1000014a, 8) | — | — |
| stmt_66 | StmtNode | load | 0x542cd4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000166, 4) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_68 | StmtNode | store | 0x542cd8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017a, 8), (unique, 0x10000162, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x542cd8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x542cd8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x542cd8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x542cd8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x542cd8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x542cd8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x542cd8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (unique, 0x10000166, 4) | — | — |
| stmt_84 | StmtNode | load | 0x542cdc | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x542cdc | 43 |
| expr_87 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x542cdc | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | store | 0x542ce0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x542ce0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x542ce0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x542ce0 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000122, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x542ce4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x542ce4 | 50 |
| expr_101 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x542ce4 | 51 |
| expr_103 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x542ce4 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | load | 0x542ce4 | 53 |
| expr_107 | ExprNode | (unique, 0x100001ba, 4) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_108 | StmtNode | load | 0x542ce4 | 54 |
| expr_109 | ExprNode | (unique, 0x100001be, 4) (const, 0x1b1, 4), (unique, 0x100001b2, 8) | — | — |
| stmt_110 | StmtNode | store | 0x542ce8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x542ce8 | 56 |
| expr_113 | ExprNode | (unique, 0x74700, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x542ce8 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_116 | StmtNode | store | 0x542cec | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x542cec | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_120 | StmtNode | store | 0x542cf0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d2, 8), (unique, 0x100001ba, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x542cf0 | 61 |
| expr_123 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x542cf0 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x542cf0 | 63 |
| expr_127 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x542cf0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x542cf0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x542cf0 | 66 |
| expr_133 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | store | 0x542cf0 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ea, 8), (unique, 0x100001be, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x542cf4 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x542cf4 | 69 |
| expr_139 | ExprNode | None (ram, 0x542d00, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | call | 0x542cfc | 70 |
| expr_141 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000202, 8), (unique, 0x1000020a, 8) | — | — |
| stmt_142 | StmtNode | return | 0x542cfc | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x542cfc | 72 |
| expr_145 | ExprNode | (unique, 0x10000202, 8) (register, 0x4010, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x542cfc | 73 |
| expr_147 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | return | 0x542d00 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x542ca0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x542ca0 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x542ca0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | inferred |
| 3 | 0x542ca4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x542ca4 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x542ca4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000022, 8), (const, 0xc, 8) | inferred |
| 6 | 0x542cb0 | *((unique, 0x100001f2, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0x100001f2, 8), (register, 0x4008, 2) | exact |
| 7 | 0x542cb0 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x542cb0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000032, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000032, 8), (const, 0xe, 8) | inferred |
| 9 | 0x542cb0 | (unique, 0x100001f2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001f2, 8) | (unique, 0xbe00, 8) | inferred |
| 10 | 0x542cb8 | *((unique, 0xbe00, 8)) = (register, 0x4030, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4030, 2) | exact |
| 11 | 0x542cb8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x542cc0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 13 | 0x542cc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 14 | 0x542cc4 | *((unique, 0x100000fa, 8)) = (unique, 0x100001fa, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x100001fa, 8) | exact |
| 15 | 0x542cc4 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92cd80, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92cd80, 8) | inferred |
| 16 | 0x542cc4 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x542cc4 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 18 | 0x542cc4 | (unique, 0x100001fa, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x100001fa, 8) | (unique, 0x1000000a, 8) | inferred |
| 19 | 0x542cc8 | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 20 | 0x542cc8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x542ccc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x542ccc | (unique, 0x10000062, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 23 | 0x542ccc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8), (const, 0x8, 8) | inferred |
| 24 | 0x542cd0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 25 | 0x542cd0 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x542cd0 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 27 | 0x542cd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010a, 8), (const, 0x8, 8) | inferred |
| 28 | 0x542cd4 | (unique, 0x10000142, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 29 | 0x542cd4 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 30 | 0x542cd4 | (unique, 0x10000152, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 31 | 0x542cd4 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x4, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x4, 8) | inferred |
| 32 | 0x542cd4 | (unique, 0x10000162, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000162, 4) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 33 | 0x542cd4 | (unique, 0x10000166, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000166, 4) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 34 | 0x542cd8 | *((unique, 0x1000017a, 8)) = (unique, 0x10000162, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017a, 8), (unique, 0x10000162, 4) | exact |
| 35 | 0x542cd8 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x542cd8 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 37 | 0x542cd8 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 38 | 0x542cd8 | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x542cd8 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 40 | 0x542cd8 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x4, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0x4, 8) | inferred |
| 41 | 0x542cd8 | *((unique, 0x10000192, 8)) = (unique, 0x10000166, 4) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (unique, 0x10000166, 4) | exact |
| 42 | 0x542cdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x542cdc | (unique, 0x1000009a, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 44 | 0x542cdc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 45 | 0x542ce0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 46 | 0x542ce0 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 47 | 0x542ce0 | (unique, 0x10000122, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 48 | 0x542ce0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000122, 8), (const, 0x8, 8) | inferred |
| 49 | 0x542ce4 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 50 | 0x542ce4 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 51 | 0x542ce4 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 52 | 0x542ce4 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x4, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x4, 8) | inferred |
| 53 | 0x542ce4 | (unique, 0x100001ba, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001ba, 4) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 54 | 0x542ce4 | (unique, 0x100001be, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001be, 4) | (const, 0x1b1, 4), (unique, 0x100001b2, 8) | exact |
| 55 | 0x542ce8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 56 | 0x542ce8 | (unique, 0x74700, 1) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 57 | 0x542ce8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 58 | 0x542cec | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 59 | 0x542cec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 60 | 0x542cf0 | *((unique, 0x100001d2, 8)) = (unique, 0x100001ba, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d2, 8), (unique, 0x100001ba, 4) | exact |
| 61 | 0x542cf0 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 62 | 0x542cf0 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 63 | 0x542cf0 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 64 | 0x542cf0 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 65 | 0x542cf0 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 66 | 0x542cf0 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x4, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x4, 8) | inferred |
| 67 | 0x542cf0 | *((unique, 0x100001ea, 8)) = (unique, 0x100001be, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ea, 8), (unique, 0x100001be, 4) | exact |
| 68 | 0x542cf4 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 69 | 0x542cf4 | if ((unique, 0x31600, 1)) goto (ram, 0x542d00, 1) |  | (ram, 0x542d00, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x542cfc | (ram, 0x325aa0, 8)((unique, 0x10000202, 8), (unique, 0x1000020a, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000202, 8), (unique, 0x1000020a, 8) | inferred |
| 71 | 0x542cfc | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x542cfc | (unique, 0x10000202, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000202, 8) | (register, 0x4010, 8) | inferred |
| 73 | 0x542cfc | (unique, 0x1000020a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000020a, 8) | (register, 0x4008, 8) | inferred |
| 74 | 0x542d00 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x542ca0\n0x542cf4"]
    BB1["Block 1\n0x542d00\n0x542d00"]
    BB2["Block 2\n0x542cf8\n0x542cfc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542ca0 | 0x542cf4 | 0 | 2 |
| 1 | 0x542d00 | 0x542d00 | 1 | 0 |
| 2 | 0x542cf8 | 0x542cfc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x542ca0\n0x542cf7"]
    BB1["Block 1\n0x542cf8\n0x542cff"]
    BB2["Block 2\n0x542d00\n0x542d03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x542ca0 | 0x542cf7 | 22 |
| 1 | 0x542cf8 | 0x542cff | 2 |
| 2 | 0x542d00 | 0x542d03 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleCollision * |
| parameter | fImpulseMagnitude | float |
| parameter | nPieceType | typedef uint16 word |
| parameter | vNormal | CVector * |
| parameter | pVehicle | CVehicle * |
| parameter | iMoveState | int |
| parameter | vPos | CVector * |
| parameter | nForceReaction | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001f2, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000017a, 8) |
| global_write | addr: (unique, 0x10000192, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001d2, 8) |
| global_write | addr: (unique, 0x100001ea, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventVehicleCollision["CEventVehicleCollision"]
    CEventVehicleCollision_caller["CEventVehicleCollision"]
    CEventVehicleCollision_caller --> CEventVehicleCollision
    RegisterReference_callee["RegisterReference"]
    CEventVehicleCollision -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventVehicleCollision` | `CEventVehicleCollision` | `0x31e4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x542cfc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940308` | — | — | DATA | No | Yes |
| `0x31e4bc` | CEventVehicleCollision::CEventVehicleCollision | CEventVehicleCollision | COMPUTED_CALL | Yes | Yes |
| `0x874170` | — | — | INDIRECTION | No | Yes |
| `0x8bec80` | — | — | DATA | No | Yes |

## Class Context: `CEventVehicleCollision`

```mermaid
classDiagram
    class CEventVehicleCollision {
        CEvent super_CEvent
        uint16 m_iPieceType
        uint16 m_nForceReaction
        undefined ?
        undefined ?
        ~CEventVehicleCollision()
        CEventVehicleCollision()
        CEventVehicleCollision()
        virtual ~CEventVehicleCollision()
        virtual ~CEventVehicleCollision()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cd70`
