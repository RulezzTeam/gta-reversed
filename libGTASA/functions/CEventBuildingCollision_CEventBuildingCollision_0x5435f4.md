# Function: `CEventBuildingCollision`

> **Qualified Name:** `CEventBuildingCollision::CEventBuildingCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5435f4` |
| **Signature** | `void CEventBuildingCollision(CEventBuildingCollision * this, uint16 nPieceType, float fImpulseMagnitude, CBuilding * pBuilding, CVector * vNormal, CVector * vPos, int iMoveState)` |
| **Return Type** | `void` |
| **Namespace** | `CEventBuildingCollision` |
| **Class** | `CEventBuildingCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x5435f4` .. `0x54364f` |

## Function Metadata

**Comment:**

Events.cpp:1472
DWARF DIE: 7b06ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventBuildingCollision(CEventBuildingCollision * this, uint16 nPieceType, float fImpulseMagnitude, CBuilding * pBuilding, CVector * vNormal, CVector * vPos, int iMoveState)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5435f4
 * Qualified namespace: CEventBuildingCollision
 * Class / struct (namespace): CEventBuildingCollision
 * Signature: void CEventBuildingCollision(CEventBuildingCollision * this, uint16 nPieceType, float fImpulseMagnitude, CBuilding * pBuilding, CVector * vNormal, CVector * vPos, int iMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CBuilding * | CBuilding
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: CEventBuildingCollision * | CEventBuildingCollision
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* WARNING: Struct "CEventBuildingCollision": ignoring overlapping field "m_iPieceType" */
/* Events.cpp:1472
   DWARF DIE: 7b06ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventBuildingCollision(CEventBuildingCollision * this, uint16
   nPieceType, float fImpulseMagnitude, CBuilding * pBuilding, CVector * vNormal, CVector * vPos,
   int iMoveState) */

void __thiscall
CEventBuildingCollision::CEventBuildingCollision
          (CEventBuildingCollision *this,uint16 nPieceType,float fImpulseMagnitude,
          CBuilding *pBuilding,CVector *vNormal,CVector *vPos,int iMoveState)

{
  RwReal RVar1;
  
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  *(uint16 *)&(this->super_CEvent).field_0xe = nPieceType;
  this->m_iMoveState = (int16)iMoveState;
  this->m_fImpulseMagnitude = fImpulseMagnitude;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventBuildingCollision_0092cf48;
  this->m_pBuilding = pBuilding;
  (this->m_vNormal).super_RwV3d.z = (vNormal->super_RwV3d).z;
  RVar1 = (vNormal->super_RwV3d).y;
  (this->m_vNormal).super_RwV3d.x = (vNormal->super_RwV3d).x;
  (this->m_vNormal).super_RwV3d.y = RVar1;
  (this->m_vPos).super_RwV3d.z = (vPos->super_RwV3d).z;
  RVar1 = (vPos->super_RwV3d).y;
  (this->m_vPos).super_RwV3d.x = (vPos->super_RwV3d).x;
  (this->m_vPos).super_RwV3d.y = RVar1;
  if (pBuilding != (CBuilding *)0x0) {
    CEntity::RegisterReference(&pBuilding->super_CEntity,(CEntity **)&this->m_pBuilding);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5435f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x5435f4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5435f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5435f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x5435f8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5435f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000022, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x543604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8), (register, 0x4008, 2)` | Store value to memory address |
| 7 | `0x543604` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x543604` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000032, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x543604` | **CAST** | `(unique, 0x100001e2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 10 | `0x54360c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 11 | `0x54360c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x54360c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x543614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 14 | `0x543614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x543618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (unique, 0x100001ea, 8)` | Store value to memory address |
| 16 | `0x543618` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92cf48, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x543618` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x543618` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x543618` | **CAST** | `(unique, 0x100001ea, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 20 | `0x54361c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 21 | `0x54361c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x543620` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x543620` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x543620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x543624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 26 | `0x543624` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x543624` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x543624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x543628` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x543628` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x543628` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x543628` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x543628` | **LOAD** | `(unique, 0x10000152, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 34 | `0x543628` | **LOAD** | `(unique, 0x10000156, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 35 | `0x54362c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x10000152, 4)` | Store value to memory address |
| 36 | `0x54362c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x54362c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x54362c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54362c` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x54362c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54362c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x54362c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (unique, 0x10000156, 4)` | Store value to memory address |
| 43 | `0x543630` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x543630` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x543630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x543634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 47 | `0x543634` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x543634` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x543634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x543638` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x543638` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x543638` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x543638` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x543638` | **LOAD** | `(unique, 0x100001aa, 4)` | `(const, 0x1b1, 4), (unique, 0x10000192, 8)` | Load value from memory address |
| 55 | `0x543638` | **LOAD** | `(unique, 0x100001ae, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 56 | `0x54363c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8), (unique, 0x100001aa, 4)` | Store value to memory address |
| 57 | `0x54363c` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x54363c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x54363c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x54363c` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x54363c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x54363c` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x54363c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001da, 8), (unique, 0x100001ae, 4)` | Store value to memory address |
| 64 | `0x543640` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x543640` | **CBRANCH** | `` | `(ram, 0x54364c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x543648` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001f2, 8), (unique, 0x100001fa, 8)` | Direct function call |
| 67 | `0x543648` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 68 | `0x543648` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x543648` | **CAST** | `(unique, 0x100001fa, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 70 | `0x54364c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBuilding | (register, 0x4010, 8) | ? | — | 30 | 155 | 125 |
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | 25 | 25 | 0 |
| vPos | (register, 0x4020, 8) | ? | — | 108 | 142 | 34 |
| vNormal | (register, 0x4018, 8) | ? | — | 101 | 129 | 28 |
| iMoveState | (register, 0x4028, 4) | ? | — | 63 | 63 | 0 |
| this | (register, 0x4000, 8) | ? | — | 91 | 149 | 58 |
| RVar1 | (unique, 0x10000156, 4) | ? | — | 132 | 139 | 7 |
| RVar1 | (unique, 0x100001ae, 4) | ? | — | 145 | 152 | 7 |
| nPieceType | (register, 0x4008, 2) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBuilding | CBuilding * | 1 |
| fImpulseMagnitude | float | 1 |
| vPos | CVector * | 1 |
| vNormal | CVector * | 1 |
| iMoveState | int | 1 |
| this | CEventBuildingCollision * | 1 |
| nPieceType | typedef uint16 word | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 29

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5435f4 | — |
| block_1 | BlockNode | B1 | 0x54364c | — |
| block_2 | BlockNode | B2 | 0x543644 | — |
| stmt_0 | StmtNode | store | 0x5435f4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5435f4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5435f4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5435f8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5435f8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5435f8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000022, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x543604 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e2, 8), (register, 0x4008, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x543604 | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x543604 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000032, 8), (const, 0xe, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x543604 | 9 |
| expr_19 | ExprNode | (unique, 0x100001e2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | store | 0x54360c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x54360c | 11 |
| expr_23 | ExprNode | (unique, 0x74a00, 2) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54360c | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | store | 0x543614 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x543614 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | store | 0x543618 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ea, 8), (unique, 0x100001ea, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x543618 | 16 |
| expr_33 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92cf48, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x543618 | 17 |
| expr_35 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x543618 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x543618 | 19 |
| expr_39 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_40 | StmtNode | store | 0x54361c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54361c | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | load | 0x543620 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x543620 | 23 |
| expr_47 | ExprNode | (unique, 0x10000062, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x543620 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x543624 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x543624 | 26 |
| expr_53 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x543624 | 27 |
| expr_55 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x543624 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fa, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x543628 | 29 |
| expr_59 | ExprNode | (unique, 0x10000132, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x543628 | 30 |
| expr_61 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x543628 | 31 |
| expr_63 | ExprNode | (unique, 0x10000142, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x543628 | 32 |
| expr_65 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x543628 | 33 |
| expr_67 | ExprNode | (unique, 0x10000152, 4) (const, 0x1b1, 4), (unique, 0x1000013a, 8) | — | — |
| stmt_68 | StmtNode | load | 0x543628 | 34 |
| expr_69 | ExprNode | (unique, 0x10000156, 4) (const, 0x1b1, 4), (unique, 0x1000014a, 8) | — | — |
| stmt_70 | StmtNode | store | 0x54362c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x10000152, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x54362c | 36 |
| expr_73 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x54362c | 37 |
| expr_75 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54362c | 38 |
| expr_77 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x54362c | 39 |
| expr_79 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54362c | 40 |
| expr_81 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54362c | 41 |
| expr_83 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | store | 0x54362c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (unique, 0x10000156, 4) | — | — |
| stmt_86 | StmtNode | load | 0x543630 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x543630 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x543630 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x543634 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x543634 | 47 |
| expr_95 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x543634 | 48 |
| expr_97 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x543634 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x543638 | 50 |
| expr_101 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x543638 | 51 |
| expr_103 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x543638 | 52 |
| expr_105 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x543638 | 53 |
| expr_107 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x543638 | 54 |
| expr_109 | ExprNode | (unique, 0x100001aa, 4) (const, 0x1b1, 4), (unique, 0x10000192, 8) | — | — |
| stmt_110 | StmtNode | load | 0x543638 | 55 |
| expr_111 | ExprNode | (unique, 0x100001ae, 4) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_112 | StmtNode | store | 0x54363c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c2, 8), (unique, 0x100001aa, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x54363c | 57 |
| expr_115 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x54363c | 58 |
| expr_117 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x54363c | 59 |
| expr_119 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x54363c | 60 |
| expr_121 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54363c | 61 |
| expr_123 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54363c | 62 |
| expr_125 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | store | 0x54363c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001da, 8), (unique, 0x100001ae, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x543640 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x543640 | 65 |
| expr_131 | ExprNode | None (ram, 0x54364c, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | call | 0x543648 | 66 |
| expr_133 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001f2, 8), (unique, 0x100001fa, 8) | — | — |
| stmt_134 | StmtNode | return | 0x543648 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x543648 | 68 |
| expr_137 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x543648 | 69 |
| expr_139 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | return | 0x54364c | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5435f4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x5435f4 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5435f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5435f8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x5435f8 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5435f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000022, 8), (const, 0xc, 8) | inferred |
| 6 | 0x543604 | *((unique, 0x100001e2, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0x100001e2, 8), (register, 0x4008, 2) | exact |
| 7 | 0x543604 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x543604 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000032, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000032, 8), (const, 0xe, 8) | inferred |
| 9 | 0x543604 | (unique, 0x100001e2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001e2, 8) | (unique, 0xbe00, 8) | inferred |
| 10 | 0x54360c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 11 | 0x54360c | (unique, 0x74a00, 2) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 12 | 0x54360c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x543614 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 14 | 0x543614 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 15 | 0x543618 | *((unique, 0x100000ea, 8)) = (unique, 0x100001ea, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (unique, 0x100001ea, 8) | exact |
| 16 | 0x543618 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92cf48, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92cf48, 8) | inferred |
| 17 | 0x543618 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x543618 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 19 | 0x543618 | (unique, 0x100001ea, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x100001ea, 8) | (unique, 0x1000000a, 8) | inferred |
| 20 | 0x54361c | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 21 | 0x54361c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x543620 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x543620 | (unique, 0x10000062, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 24 | 0x543620 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8), (const, 0x8, 8) | inferred |
| 25 | 0x543624 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 26 | 0x543624 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x543624 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 28 | 0x543624 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fa, 8), (const, 0x8, 8) | inferred |
| 29 | 0x543628 | (unique, 0x10000132, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 30 | 0x543628 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 31 | 0x543628 | (unique, 0x10000142, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 32 | 0x543628 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x4, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x4, 8) | inferred |
| 33 | 0x543628 | (unique, 0x10000152, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000152, 4) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 34 | 0x543628 | (unique, 0x10000156, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000156, 4) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 35 | 0x54362c | *((unique, 0x1000016a, 8)) = (unique, 0x10000152, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x10000152, 4) | exact |
| 36 | 0x54362c | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x54362c | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 38 | 0x54362c | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 39 | 0x54362c | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 40 | 0x54362c | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 41 | 0x54362c | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x4, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x4, 8) | inferred |
| 42 | 0x54362c | *((unique, 0x10000182, 8)) = (unique, 0x10000156, 4) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (unique, 0x10000156, 4) | exact |
| 43 | 0x543630 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x543630 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 45 | 0x543630 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 46 | 0x543634 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 47 | 0x543634 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 48 | 0x543634 | (unique, 0x10000112, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 49 | 0x543634 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8), (const, 0x8, 8) | inferred |
| 50 | 0x543638 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 51 | 0x543638 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 52 | 0x543638 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 53 | 0x543638 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x4, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (const, 0x4, 8) | inferred |
| 54 | 0x543638 | (unique, 0x100001aa, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001aa, 4) | (const, 0x1b1, 4), (unique, 0x10000192, 8) | exact |
| 55 | 0x543638 | (unique, 0x100001ae, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001ae, 4) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 56 | 0x54363c | *((unique, 0x100001c2, 8)) = (unique, 0x100001aa, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c2, 8), (unique, 0x100001aa, 4) | exact |
| 57 | 0x54363c | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 58 | 0x54363c | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 59 | 0x54363c | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 60 | 0x54363c | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 61 | 0x54363c | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 62 | 0x54363c | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x4, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x4, 8) | inferred |
| 63 | 0x54363c | *((unique, 0x100001da, 8)) = (unique, 0x100001ae, 4) |  | (const, 0x1b1, 4), (unique, 0x100001da, 8), (unique, 0x100001ae, 4) | exact |
| 64 | 0x543640 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 65 | 0x543640 | if ((unique, 0x31600, 1)) goto (ram, 0x54364c, 1) |  | (ram, 0x54364c, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x543648 | (ram, 0x325aa0, 8)((unique, 0x100001f2, 8), (unique, 0x100001fa, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001f2, 8), (unique, 0x100001fa, 8) | inferred |
| 67 | 0x543648 | return  |  | (const, 0x0, 8) | inferred |
| 68 | 0x543648 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100001f2, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 69 | 0x543648 | (unique, 0x100001fa, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001fa, 8) | (register, 0x4008, 8) | inferred |
| 70 | 0x54364c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5435f4\n0x543640"]
    BB1["Block 1\n0x54364c\n0x54364c"]
    BB2["Block 2\n0x543644\n0x543648"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5435f4 | 0x543640 | 0 | 2 |
| 1 | 0x54364c | 0x54364c | 1 | 0 |
| 2 | 0x543644 | 0x543648 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5435f4\n0x543643"]
    BB1["Block 1\n0x543644\n0x54364b"]
    BB2["Block 2\n0x54364c\n0x54364f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5435f4 | 0x543643 | 20 |
| 1 | 0x543644 | 0x54364b | 2 |
| 2 | 0x54364c | 0x54364f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBuilding | CBuilding * |
| parameter | fImpulseMagnitude | float |
| parameter | vPos | CVector * |
| parameter | vNormal | CVector * |
| parameter | iMoveState | int |
| parameter | this | CEventBuildingCollision * |
| parameter | nPieceType | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001e2, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000ea, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000016a, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001c2, 8) |
| global_write | addr: (unique, 0x100001da, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventBuildingCollision["CEventBuildingCollision"]
    CEventBuildingCollision_caller["CEventBuildingCollision"]
    CEventBuildingCollision_caller --> CEventBuildingCollision
    RegisterReference_callee["RegisterReference"]
    CEventBuildingCollision -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventBuildingCollision` | `CEventBuildingCollision` | `0x31c820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x543648` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f4c0` | — | — | DATA | No | Yes |
| `0x31c82c` | CEventBuildingCollision::CEventBuildingCollision | CEventBuildingCollision | COMPUTED_CALL | Yes | Yes |
| `0x8741f0` | — | — | INDIRECTION | No | Yes |
| `0x8bee50` | — | — | DATA | No | Yes |

## Class Context: `CEventBuildingCollision`

```mermaid
classDiagram
    class CEventBuildingCollision {
        CEvent super_CEvent
        uint16 m_iPieceType
        int16 m_iMoveState
        undefined ?
        undefined ?
        CEventBuildingCollision()
        CanTreatBuildingAsObject()
        IsHeadOnCollision()
        ~CEventBuildingCollision()
        CEventBuildingCollision()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cf38`
