# Function: `CEventPedCollisionWithPed`

> **Qualified Name:** `CEventPedCollisionWithPed::CEventPedCollisionWithPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5430b8` |
| **Signature** | `void CEventPedCollisionWithPed(CEventPedCollisionWithPed * this, uint16 nPieceType, float fImpulseMagnitude, CPed * pPed, CVector * vNormal, CVector * vPos, int iPedMoveState, int iOtherPedMoveState)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPedCollisionWithPed` |
| **Class** | `CEventPedCollisionWithPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x5430b8` .. `0x543117` |

## Function Metadata

**Comment:**

Events.cpp:1257
DWARF DIE: 7afde8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventPedCollisionWithPed(CEventPedCollisionWithPed * this, uint16 nPieceType, float fImpulseMagnitude, CPed * pPed, CVector * vNormal, CVector * vPos, int iPedMoveState, int iOtherPedMoveState)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5430b8
 * Qualified namespace: CEventPedCollisionWithPed
 * Class / struct (namespace): CEventPedCollisionWithPed
 * Signature: void CEventPedCollisionWithPed(CEventPedCollisionWithPed * this, uint16 nPieceType, float fImpulseMagnitude, CPed * pPed, CVector * vNormal, CVector * vPos, int iPedMoveState, int iOtherPedMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEventPedCollisionWithPed * | CEventPedCollisionWithPed
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPedCollisionWithPed": ignoring overlapping field "m_iPieceType" */
/* Events.cpp:1257
   DWARF DIE: 7afde8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventPedCollisionWithPed(CEventPedCollisionWithPed * this, uint16
   nPieceType, float fImpulseMagnitude, CPed * pPed, CVector * vNormal, CVector * vPos, int
   iPedMoveState, int iOtherPedMoveState) */

void __thiscall
CEventPedCollisionWithPed::CEventPedCollisionWithPed
          (CEventPedCollisionWithPed *this,uint16 nPieceType,float fImpulseMagnitude,CPed *pPed,
          CVector *vNormal,CVector *vPos,int iPedMoveState,int iOtherPedMoveState)

{
  RwReal RVar1;
  RwReal RVar2;
  
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  *(uint16 *)&(this->super_CEvent).field_0xe = nPieceType;
  this->m_fImpulseMagnitude = fImpulseMagnitude;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventPedCollisionWithPed_0092ce18;
  this->m_pOtherPed = pPed;
  (this->m_vNormal).super_RwV3d.z = (vNormal->super_RwV3d).z;
  RVar1 = (vNormal->super_RwV3d).y;
  (this->m_vNormal).super_RwV3d.x = (vNormal->super_RwV3d).x;
  (this->m_vNormal).super_RwV3d.y = RVar1;
  (this->m_vPos).super_RwV3d.z = (vPos->super_RwV3d).z;
  RVar1 = (vPos->super_RwV3d).x;
  RVar2 = (vPos->super_RwV3d).y;
  this->m_iPedMoveState = (int16)iPedMoveState;
  this->m_iOtherPedMoveState = (int16)iOtherPedMoveState;
  (this->m_vPos).super_RwV3d.x = RVar1;
  (this->m_vPos).super_RwV3d.y = RVar2;
  if (pPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&this->m_pOtherPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5430b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x5430b8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5430b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5430bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x5430bc` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5430bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000022, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5430c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8), (register, 0x4008, 2)` | Store value to memory address |
| 7 | `0x5430c8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5430c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000032, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5430c8` | **CAST** | `(unique, 0x100001ea, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 10 | `0x5430d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 11 | `0x5430d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5430d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x100001f2, 8)` | Store value to memory address |
| 13 | `0x5430d8` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92ce18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5430d8` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5430d8` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5430d8` | **CAST** | `(unique, 0x100001f2, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 17 | `0x5430dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 18 | `0x5430dc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5430e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x5430e0` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5430e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5430e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 23 | `0x5430e4` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5430e4` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5430e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5430e8` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5430e8` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5430e8` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5430e8` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5430e8` | **LOAD** | `(unique, 0x1000015a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 31 | `0x5430e8` | **LOAD** | `(unique, 0x1000015e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 32 | `0x5430ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (unique, 0x1000015a, 4)` | Store value to memory address |
| 33 | `0x5430ec` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5430ec` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5430ec` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5430ec` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5430ec` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5430ec` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5430ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x1000015e, 4)` | Store value to memory address |
| 40 | `0x5430f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x5430f0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5430f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5430f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x5430f4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5430f4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5430f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5430f8` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5430f8` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5430f8` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5430f8` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5430f8` | **LOAD** | `(unique, 0x100001b2, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 52 | `0x5430f8` | **LOAD** | `(unique, 0x100001b6, 4)` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8)` | Load value from memory address |
| 53 | `0x5430fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 54 | `0x5430fc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x5430fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x543100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 57 | `0x543100` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x543100` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x543104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (unique, 0x100001b2, 4)` | Store value to memory address |
| 60 | `0x543104` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x543104` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x543104` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x543104` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x543104` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x543104` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x543104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8), (unique, 0x100001b6, 4)` | Store value to memory address |
| 67 | `0x543108` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x543108` | **CBRANCH** | `` | `(ram, 0x543114, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x543110` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001fa, 8), (unique, 0x10000202, 8)` | Direct function call |
| 70 | `0x543110` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x543110` | **CAST** | `(unique, 0x100001fa, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 72 | `0x543110` | **CAST** | `(unique, 0x10000202, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 73 | `0x543114` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| RVar1 | (unique, 0x1000015e, 4) | ? | — | 142 | 149 | 7 |
| RVar1 | (unique, 0x100001b2, 4) | ? | — | 52 | 154 | 102 |
| this | (register, 0x4000, 8) | ? | — | 100 | 159 | 59 |
| RVar2 | (unique, 0x100001b6, 4) | ? | — | 155 | 162 | 7 |
| nPieceType | (register, 0x4008, 2) | ? | — | 12 | 12 | 0 |
| pPed | (register, 0x4010, 8) | ? | — | 27 | 165 | 138 |
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | 15 | 15 | 0 |
| vPos | (register, 0x4020, 8) | ? | — | 116 | 152 | 36 |
| vNormal | (register, 0x4018, 8) | ? | — | 109 | 139 | 30 |
| iOtherPedMoveState | (register, 0x4030, 4) | ? | — | 68 | 68 | 0 |
| iPedMoveState | (register, 0x4028, 4) | ? | — | 67 | 67 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPedCollisionWithPed * | 1 |
| nPieceType | typedef uint16 word | 1 |
| pPed | CPed * | 1 |
| fImpulseMagnitude | float | 1 |
| vPos | CVector * | 1 |
| vNormal | CVector * | 1 |
| iOtherPedMoveState | int | 1 |
| iPedMoveState | int | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 33

## Decompiler AST

Nodes: 152 | Edges: 151

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5430b8 | — |
| block_1 | BlockNode | B1 | 0x543114 | — |
| block_2 | BlockNode | B2 | 0x54310c | — |
| stmt_0 | StmtNode | store | 0x5430b8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5430b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5430b8 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5430bc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5430bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5430bc | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000022, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5430c8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ea, 8), (register, 0x4008, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5430c8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5430c8 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000032, 8), (const, 0xe, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5430c8 | 9 |
| expr_19 | ExprNode | (unique, 0x100001ea, 8) (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5430d0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5430d0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | store | 0x5430d8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x100001f2, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5430d8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92ce18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5430d8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5430d8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5430d8 | 16 |
| expr_33 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_34 | StmtNode | store | 0x5430dc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5430dc | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5430e0 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5430e0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5430e0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5430e4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5430e4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5430e4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000102, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5430e4 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5430e8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5430e8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5430e8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5430e8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5430e8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000015a, 4) (const, 0x1b1, 4), (unique, 0x10000142, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5430e8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000015e, 4) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_64 | StmtNode | store | 0x5430ec | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (unique, 0x1000015a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5430ec | 33 |
| expr_67 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5430ec | 34 |
| expr_69 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5430ec | 35 |
| expr_71 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5430ec | 36 |
| expr_73 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5430ec | 37 |
| expr_75 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5430ec | 38 |
| expr_77 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | store | 0x5430ec | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x1000015e, 4) | — | — |
| stmt_80 | StmtNode | load | 0x5430f0 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5430f0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000092, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5430f0 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | store | 0x5430f4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5430f4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5430f4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5430f4 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011a, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5430f8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000192, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5430f8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5430f8 | 49 |
| expr_99 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5430f8 | 50 |
| expr_101 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | load | 0x5430f8 | 51 |
| expr_103 | ExprNode | (unique, 0x100001b2, 4) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_104 | StmtNode | load | 0x5430f8 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b6, 4) (const, 0x1b1, 4), (unique, 0x100001aa, 8) | — | — |
| stmt_106 | StmtNode | store | 0x5430fc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x5430fc | 54 |
| expr_109 | ExprNode | (unique, 0x74a00, 2) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5430fc | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_112 | StmtNode | store | 0x543100 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x543100 | 57 |
| expr_115 | ExprNode | (unique, 0x74a00, 2) (register, 0x4030, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x543100 | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_118 | StmtNode | store | 0x543104 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (unique, 0x100001b2, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x543104 | 60 |
| expr_121 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x543104 | 61 |
| expr_123 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x543104 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x543104 | 63 |
| expr_127 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x543104 | 64 |
| expr_129 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x543104 | 65 |
| expr_131 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | store | 0x543104 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e2, 8), (unique, 0x100001b6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x543108 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x543108 | 68 |
| expr_137 | ExprNode | None (ram, 0x543114, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | call | 0x543110 | 69 |
| expr_139 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001fa, 8), (unique, 0x10000202, 8) | — | — |
| stmt_140 | StmtNode | return | 0x543110 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x543110 | 71 |
| expr_143 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4010, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x543110 | 72 |
| expr_145 | ExprNode | (unique, 0x10000202, 8) (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | return | 0x543114 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5430b8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x5430b8 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5430b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5430bc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x5430bc | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5430bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000022, 8), (const, 0xc, 8) | inferred |
| 6 | 0x5430c8 | *((unique, 0x100001ea, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0x100001ea, 8), (register, 0x4008, 2) | exact |
| 7 | 0x5430c8 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5430c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000032, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000032, 8), (const, 0xe, 8) | inferred |
| 9 | 0x5430c8 | (unique, 0x100001ea, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001ea, 8) | (unique, 0xbe00, 8) | inferred |
| 10 | 0x5430d0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 11 | 0x5430d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x5430d8 | *((unique, 0x100000f2, 8)) = (unique, 0x100001f2, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x100001f2, 8) | exact |
| 13 | 0x5430d8 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92ce18, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92ce18, 8) | inferred |
| 14 | 0x5430d8 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5430d8 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5430d8 | (unique, 0x100001f2, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x100001f2, 8) | (unique, 0x1000000a, 8) | inferred |
| 17 | 0x5430dc | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 18 | 0x5430dc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x5430e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x5430e0 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5430e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5430e4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 23 | 0x5430e4 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x5430e4 | (unique, 0x10000102, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5430e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5430e8 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5430e8 | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5430e8 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5430e8 | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x4, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x4, 8) | inferred |
| 30 | 0x5430e8 | (unique, 0x1000015a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000015a, 4) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 31 | 0x5430e8 | (unique, 0x1000015e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000015e, 4) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 32 | 0x5430ec | *((unique, 0x10000172, 8)) = (unique, 0x1000015a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (unique, 0x1000015a, 4) | exact |
| 33 | 0x5430ec | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 34 | 0x5430ec | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5430ec | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5430ec | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x5430ec | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5430ec | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x4, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x4, 8) | inferred |
| 39 | 0x5430ec | *((unique, 0x1000018a, 8)) = (unique, 0x1000015e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x1000015e, 4) | exact |
| 40 | 0x5430f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x5430f0 | (unique, 0x10000092, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5430f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5430f4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x5430f4 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 45 | 0x5430f4 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5430f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8), (const, 0x8, 8) | inferred |
| 47 | 0x5430f8 | (unique, 0x10000192, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5430f8 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5430f8 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5430f8 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x4, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x4, 8) | inferred |
| 51 | 0x5430f8 | (unique, 0x100001b2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001b2, 4) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 52 | 0x5430f8 | (unique, 0x100001b6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001b6, 4) | (const, 0x1b1, 4), (unique, 0x100001aa, 8) | exact |
| 53 | 0x5430fc | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 54 | 0x5430fc | (unique, 0x74a00, 2) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 55 | 0x5430fc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 56 | 0x543100 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 57 | 0x543100 | (unique, 0x74a00, 2) = subpiece((register, 0x4030, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 58 | 0x543100 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 59 | 0x543104 | *((unique, 0x100001ca, 8)) = (unique, 0x100001b2, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (unique, 0x100001b2, 4) | exact |
| 60 | 0x543104 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 61 | 0x543104 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 62 | 0x543104 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 63 | 0x543104 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 64 | 0x543104 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 65 | 0x543104 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x4, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x4, 8) | inferred |
| 66 | 0x543104 | *((unique, 0x100001e2, 8)) = (unique, 0x100001b6, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e2, 8), (unique, 0x100001b6, 4) | exact |
| 67 | 0x543108 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 68 | 0x543108 | if ((unique, 0x31600, 1)) goto (ram, 0x543114, 1) |  | (ram, 0x543114, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x543110 | (ram, 0x325aa0, 8)((unique, 0x100001fa, 8), (unique, 0x10000202, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001fa, 8), (unique, 0x10000202, 8) | inferred |
| 70 | 0x543110 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x543110 | (unique, 0x100001fa, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001fa, 8) | (register, 0x4010, 8) | inferred |
| 72 | 0x543110 | (unique, 0x10000202, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000202, 8) | (register, 0x4008, 8) | inferred |
| 73 | 0x543114 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5430b8\n0x543108"]
    BB1["Block 1\n0x543114\n0x543114"]
    BB2["Block 2\n0x54310c\n0x543110"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5430b8 | 0x543108 | 0 | 2 |
| 1 | 0x543114 | 0x543114 | 1 | 0 |
| 2 | 0x54310c | 0x543110 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5430b8\n0x54310b"]
    BB1["Block 1\n0x54310c\n0x543113"]
    BB2["Block 2\n0x543114\n0x543117"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5430b8 | 0x54310b | 21 |
| 1 | 0x54310c | 0x543113 | 2 |
| 2 | 0x543114 | 0x543117 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPedCollisionWithPed * |
| parameter | nPieceType | typedef uint16 word |
| parameter | pPed | CPed * |
| parameter | fImpulseMagnitude | float |
| parameter | vPos | CVector * |
| parameter | vNormal | CVector * |
| parameter | iOtherPedMoveState | int |
| parameter | iPedMoveState | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001ea, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000172, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100001ca, 8) |
| global_write | addr: (unique, 0x100001e2, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventPedCollisionWithPed["CEventPedCollisionWithPed"]
    CEventPedCollisionWithPed_caller["CEventPedCollisionWithPed"]
    CEventPedCollisionWithPed_caller --> CEventPedCollisionWithPed
    CEventPedCollisionWithPed_caller["CEventPedCollisionWithPed"]
    CEventPedCollisionWithPed_caller --> CEventPedCollisionWithPed
    RegisterReference_callee["RegisterReference"]
    CEventPedCollisionWithPed -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventPedCollisionWithPed` | `CEventPedCollisionWithPed` | `0x31e520` |
| `CEventPedCollisionWithPed` | `CEventPedCollisionWithPed` | `0x31ec50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x543110` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940340` | — | — | DATA | No | Yes |
| `0x9406d8` | — | — | DATA | No | Yes |
| `0x31e52c` | CEventPedCollisionWithPed::CEventPedCollisionWithPed | CEventPedCollisionWithPed | COMPUTED_CALL | Yes | Yes |
| `0x31ec5c` | CEventPedCollisionWithPed::CEventPedCollisionWithPed | CEventPedCollisionWithPed | COMPUTED_CALL | Yes | Yes |
| `0x874198` | — | — | INDIRECTION | No | Yes |
| `0x8bed10` | — | — | DATA | No | Yes |

## Class Context: `CEventPedCollisionWithPed`

```mermaid
classDiagram
    class CEventPedCollisionWithPed {
        CEvent super_CEvent
        uint16 m_iPieceType
        float m_fImpulseMagnitude
        undefined ?
        undefined ?
        CEventPedCollisionWithPed()
        CEventPedCollisionWithPed()
        ~CEventPedCollisionWithPed()
        ~CEventPedCollisionWithPed()
        CEventPedCollisionWithPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ce08`
