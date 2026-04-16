# Function: `EvaluateCarPosition`

> **Qualified Name:** `CPlayerInfo::EvaluateCarPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f01f4` |
| **Signature** | `void EvaluateCarPosition(CPlayerInfo * this, CEntity * pEntity, CPed * pPed, float Distance, float * pCloseness, CVehicle * * ppClosestVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x5f01f4` .. `0x5f031b` |

## Function Metadata

**Comment:**

player.cpp:1314
DWARF DIE: a4d7aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void EvaluateCarPosition(CPlayerInfo * this, CEntity * pEntity, CPed * pPed, float Distance, float * pCloseness, CVehicle * * ppClosestVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f01f4
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void EvaluateCarPosition(CPlayerInfo * this, CEntity * pEntity, CPed * pPed, float Distance, float * pCloseness, CVehicle * * ppClosestVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: GetNearestCarDoor @ 0x32a150 | CCarEnterExit
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * * | CVehicle
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: CPlayerInfo * | CPlayerInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1314
   DWARF DIE: a4d7aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void EvaluateCarPosition(CPlayerInfo * this, CEntity * pEntity, CPed *
   pPed, float Distance, float * pCloseness, CVehicle * * ppClosestVehicle) */

void __thiscall
CPlayerInfo::EvaluateCarPosition
          (CPlayerInfo *this,CEntity *pEntity,CPed *pPed,float Distance,float *pCloseness,
          CVehicle **ppClosestVehicle)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CMatrix *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  CVector CStack_50;
  int local_44;
  
                    /* Unresolved local var: float PedOrientation@[???]
                       Unresolved local var: float CarOrientation@[???]
                       Unresolved local var: float AngleDiff@[???]
                       Unresolved local var: float Closeness@[???] */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar6 = CGeneral::GetATanOfXY(pCVar4->xy,pCVar4->yy);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pEntity->super_CPlaceable).m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar5->tx;
  }
  fVar7 = CGeneral::GetATanOfXY
                    ((pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x,
                     (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y);
  for (fVar6 = fVar6 - fVar7; 3.1415927 < fVar6; fVar6 = fVar6 + -6.2831855) {
  }
  for (; fVar6 < -3.1415927; fVar6 = fVar6 + 6.2831855) {
  }
  fVar6 = (10.0 - Distance) + (10.0 - Distance) * (ABS(fVar6) / -6.2831855);
  if (*pCloseness <= fVar6) {
                    /* Begin: lexical_block_3
                       Unresolved local var: int iDoor@[???]
                       Unresolved local var: CVector vDoorPos@[???] */
    local_44 = 0;
    bVar3 = CCarEnterExit::GetNearestCarDoor(pPed,(CVehicle *)pEntity,&CStack_50,&local_44);
    if (bVar3) {
      *pCloseness = fVar6;
      *ppClosestVehicle = (CVehicle *)pEntity;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f01f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5f0210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x5f0210` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f0210` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f0210` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f0210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000197, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f0220` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x5f0220` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x5f0220` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f0220` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f0228` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 11 | `0x5f022c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5f022c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f022c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f0230` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x5f0230` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f0230` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5f0230` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5f0230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5f0234` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5f0234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f0238` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5f0238` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5f0238` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f0238` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5f023c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x5f0240` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5f0244` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5f0244` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000020f, 8), (unique, 0x10000217, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5f0244` | **COPY** | `(unique, 0x1000020f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 30 | `0x5f0244` | **COPY** | `(unique, 0x10000217, 8)` | `(unique, 0x1000021f, 8)` | Direct copy/assignment of a value |
| 31 | `0x5f0244` | **CAST** | `(unique, 0x1000021f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x5f0248` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5f024c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x5f0250` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5f0250` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001ff, 8), (unique, 0x10000207, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5f0250` | **COPY** | `(unique, 0x100001ff, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x5f0250` | **COPY** | `(unique, 0x10000207, 8)` | `(unique, 0x10000227, 8)` | Direct copy/assignment of a value |
| 38 | `0x5f0250` | **CAST** | `(unique, 0x10000227, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x5f0258` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8)` | Load value from memory address |
| 40 | `0x5f0258` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 41 | `0x5f0258` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5f0258` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5f0258` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5f0258` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5f0258` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5f0258` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000016f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5f025c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8)` | Load value from memory address |
| 48 | `0x5f025c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 49 | `0x5f025c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5f025c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5f025c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5f025c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5f025c` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5f025c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000187, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5f0260` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 56 | `0x5f0264` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 57 | `0x5f0268` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 58 | `0x5f0274` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 59 | `0x5f027c` | **FLOAT_LESS** | `(unique, 0x10000121, 1)` | `(const, 0x40490fdb, 4), (unique, 0x1000011d, 4)` | Floating-point less-than |
| 60 | `0x5f027c` | **CBRANCH** | `` | `(ram, 0x5f0294, 1), (unique, 0x10000121, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5f027c` | **MULTIEQUAL** | `(unique, 0x1000011d, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5f0288` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000011d, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 63 | `0x5f029c` | **FLOAT_LESS** | `(unique, 0x10000126, 1)` | `(unique, 0x10000122, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 64 | `0x5f02a0` | **CBRANCH** | `` | `(ram, 0x5f02b8, 1), (unique, 0x10000126, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5f02a0` | **MULTIEQUAL** | `(unique, 0x10000122, 4)` | `(register, 0x5000, 4), (unique, 0x1000011d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5f02ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000122, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 67 | `0x5f02c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 68 | `0x5f02c4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(unique, 0x10000122, 4)` | Floating-point absolute value |
| 69 | `0x5f02cc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 70 | `0x5f02d0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c90fdb, 4)` | Floating-point division |
| 71 | `0x5f02d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 72 | `0x5f02d4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x5f02d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 74 | `0x5f02dc` | **CBRANCH** | `` | `(ram, 0x5f0304, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5f02e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5f02f0` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x5f02f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a150, 8), (register, 0x4010, 8), (unique, 0x1000022f, 8), (...` | Direct function call |
| 78 | `0x5f02f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5f02f4` | **CAST** | `(unique, 0x1000022f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 80 | `0x5f02f8` | **CBRANCH** | `` | `(ram, 0x5f0304, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5f02fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5100, 4)` | Store value to memory address |
| 82 | `0x5f0300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x10000237, 8)` | Store value to memory address |
| 83 | `0x5f0300` | **CAST** | `(unique, 0x10000237, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 84 | `0x5f0318` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4008, 8) | ? | — | 763 | 818 | 55 |
| Distance | (register, 0x5000, 4) | ? | — | 277 | 277 | 0 |
| pPed | (register, 0x4010, 8) | ? | — | 317 | 769 | 452 |
| ppClosestVehicle | (register, 0x4020, 8) | ? | — | 326 | 326 | 0 |
| pCloseness | (register, 0x4018, 8) | ? | — | 262 | 324 | 62 |
| bVar3 | (register, 0x4000, 1) | ? | — | 317 | 322 | 5 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 406 | 777 | 371 |
| pCVar2 | (unique, 0x100001ff, 8) | ? | — | 406 | 811 | 405 |
| pCVar2 | (unique, 0x10000207, 8) | ? | — | 406 | 812 | 406 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 56 | 772 | 716 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 32 | 762 | 730 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 54 | 771 | 717 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 407 | 774 | 367 |
| pCVar1 | (unique, 0x1000020f, 8) | ? | — | 407 | 813 | 406 |
| pCVar1 | (unique, 0x10000217, 8) | ? | — | 407 | 814 | 407 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 315 | 703 | 388 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 703 | 703 | 0 |
| fVar7 | (register, 0x5000, 4) | ? | — | 151 | 159 | 8 |
| fVar6 | (unique, 0x1000011d, 4) | ? | — | 177 | 782 | 605 |
| fVar6 | (unique, 0x10000122, 4) | ? | — | 235 | 782 | 547 |
| fVar6 | (register, 0x5000, 4) | ? | — | 235 | 782 | 547 |
| fVar6 | (register, 0x5000, 4) | ? | — | 159 | 780 | 621 |
| fVar6 | (register, 0x5000, 4) | ? | — | 186 | 780 | 594 |
| fVar6 | (register, 0x5000, 4) | ? | — | 52 | 159 | 107 |
| fVar6 | (register, 0x5100, 4) | ? | — | 288 | 698 | 410 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| Distance | float | 1 |
| pPed | CPed * | 1 |
| ppClosestVehicle | CVehicle * * | 1 |
| pCloseness | float * | 1 |
| this | CPlayerInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x5f0250 | PTRSUB@0x5f025c, PTRSUB@0x5f025c |
| pCVar1 | (unique, 0x3b500, 8) | 0x5f0244 | PTRSUB@0x5f0258, PTRSUB@0x5f0258 |
| fVar6 | (unique, 0x1000011d, 4) | 0x5f027c | FLOAT_LESS@0x5f027c, FLOAT_ADD@0x5f0288, MULTIEQUAL@0x5f02a0 |
| fVar6 | (unique, 0x10000122, 4) | 0x5f02a0 | FLOAT_LESS@0x5f029c, FLOAT_ADD@0x5f02ac, FLOAT_ABS@0x5f02c4 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 61

## Decompiler AST

Nodes: 184 | Edges: 183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f01f4 | — |
| block_1 | BlockNode | B1 | 0x5f0244 | — |
| block_2 | BlockNode | B2 | 0x5f0244 | — |
| block_3 | BlockNode | B3 | 0x5f0250 | — |
| block_4 | BlockNode | B4 | 0x5f0250 | — |
| block_5 | BlockNode | B5 | 0x5f027c | — |
| block_6 | BlockNode | B6 | 0x5f0288 | — |
| block_7 | BlockNode | B7 | 0x5f02a0 | — |
| block_8 | BlockNode | B8 | 0x5f02ac | — |
| block_9 | BlockNode | B9 | 0x5f02b8 | — |
| block_10 | BlockNode | B10 | 0x5f02e0 | — |
| block_11 | BlockNode | B11 | 0x5f02fc | — |
| block_12 | BlockNode | B12 | 0x5f0304 | — |
| stmt_0 | StmtNode | assignment | 0x5f01f4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5f0210 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f0210 | 2 |
| expr_5 | ExprNode | (unique, 0x10000075, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f0210 | 3 |
| expr_7 | ExprNode | (unique, 0x10000127, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f0210 | 4 |
| expr_9 | ExprNode | (unique, 0x10000197, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f0210 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000197, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5f0220 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5f0220 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f0220 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f0220 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | call | 0x5f0228 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_22 | StmtNode | load | 0x5f022c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f022c | 12 |
| expr_25 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f022c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5f0230 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f0230 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f0230 | 16 |
| expr_33 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f0230 | 17 |
| expr_35 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f0230 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a7, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f0234 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f0234 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b5, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f0238 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f0238 | 22 |
| expr_45 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f0238 | 23 |
| expr_47 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f0238 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b7, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f023c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f0240 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x5f0244 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f0244 | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000020f, 8), (unique, 0x10000217, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f0244 | 29 |
| expr_59 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f0244 | 30 |
| expr_61 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000021f, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f0244 | 31 |
| expr_63 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f0248 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f024c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x5f0250 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f0250 | 35 |
| expr_71 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001ff, 8), (unique, 0x10000207, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f0250 | 36 |
| expr_73 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f0250 | 37 |
| expr_75 | ExprNode | (unique, 0x10000207, 8) (unique, 0x10000227, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f0250 | 38 |
| expr_77 | ExprNode | (unique, 0x10000227, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | load | 0x5f0258 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001c7, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5f0258 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f0258 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f0258 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f0258 | 43 |
| expr_87 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f0258 | 44 |
| expr_89 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f0258 | 45 |
| expr_91 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f0258 | 46 |
| expr_93 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000016f, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | load | 0x5f025c | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001d7, 8) | — | — |
| stmt_96 | StmtNode | load | 0x5f025c | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f025c | 49 |
| expr_99 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f025c | 50 |
| expr_101 | ExprNode | (unique, 0x10000105, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f025c | 51 |
| expr_103 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f025c | 52 |
| expr_105 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f025c | 53 |
| expr_107 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f025c | 54 |
| expr_109 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000187, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f0260 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f0264 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | call | 0x5f0268 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x5f0274 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f027c | 59 |
| expr_119 | ExprNode | (unique, 0x10000121, 1) (const, 0x40490fdb, 4), (unique, 0x1000011d, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x5f027c | 60 |
| expr_121 | ExprNode | None (ram, 0x5f0294, 1), (unique, 0x10000121, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f027c | 61 |
| expr_123 | ExprNode | (unique, 0x1000011d, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f0288 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (unique, 0x1000011d, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f029c | 63 |
| expr_127 | ExprNode | (unique, 0x10000126, 1) (unique, 0x10000122, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5f02a0 | 64 |
| expr_129 | ExprNode | None (ram, 0x5f02b8, 1), (unique, 0x10000126, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f02a0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000122, 4) (register, 0x5000, 4), (unique, 0x1000011d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f02ac | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (unique, 0x10000122, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_134 | StmtNode | load | 0x5f02c0 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f02c4 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (unique, 0x10000122, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f02cc | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (const, 0x41200000, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f02d0 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f02d4 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f02d4 | 72 |
| expr_145 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f02d8 | 73 |
| expr_147 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5100, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x5f02dc | 74 |
| expr_149 | ExprNode | None (ram, 0x5f0304, 1), (register, 0x100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f02e4 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f02f0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | call | 0x5f02f4 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (ram, 0x32a150, 8), (register, 0x4010, 8), (unique, 0x1... | — | — |
| stmt_156 | StmtNode | assignment | 0x5f02f4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x13d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f02f4 | 79 |
| expr_159 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4008, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x5f02f8 | 80 |
| expr_161 | ExprNode | None (ram, 0x5f0304, 1), (register, 0x4000, 1) | — | — |
| stmt_162 | StmtNode | store | 0x5f02fc | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5100, 4) | — | — |
| stmt_164 | StmtNode | store | 0x5f0300 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x10000237, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f0300 | 83 |
| expr_167 | ExprNode | (unique, 0x10000237, 8) (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | return | 0x5f0318 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f01f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x5f0210 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x5f0210 | (unique, 0x10000075, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f0210 | (unique, 0x10000127, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5f0210 | (unique, 0x10000197, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f0210 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000197, 8), (const, 0x18, 8) | inferred |
| 6 | 0x5f0220 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x5f0220 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x5f0220 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 9 | 0x5f0220 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 10 | 0x5f0228 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x5f022c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5f022c | (unique, 0x10000095, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5f022c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8), (const, 0x18, 8) | inferred |
| 14 | 0x5f0230 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x5f0230 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5f0230 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5f0230 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5f0230 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a7, 8), (const, 0x18, 8) | inferred |
| 19 | 0x5f0234 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5f0234 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b5, 8), (const, 0x8, 8) | inferred |
| 21 | 0x5f0238 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5f0238 | (unique, 0x10000157, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5f0238 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5f0238 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b7, 8), (const, 0x8, 8) | inferred |
| 25 | 0x5f023c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5f0240 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 27 | 0x5f0244 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x5f0244 | (unique, 0x3b500, 8) = phi((unique, 0x1000020f, 8), (unique, 0x10000217, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000020f, 8), (unique, 0x10000217, 8) | inferred |
| 29 | 0x5f0244 | (unique, 0x1000020f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000020f, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x5f0244 | (unique, 0x10000217, 8) = copy((unique, 0x1000021f, 8)) | (unique, 0x10000217, 8) | (unique, 0x1000021f, 8) | inferred |
| 31 | 0x5f0244 | (unique, 0x1000021f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000021f, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x5f0248 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 33 | 0x5f024c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5f0250 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 35 | 0x5f0250 | (unique, 0x3b500, 8) = phi((unique, 0x100001ff, 8), (unique, 0x10000207, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001ff, 8), (unique, 0x10000207, 8) | inferred |
| 36 | 0x5f0250 | (unique, 0x100001ff, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001ff, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x5f0250 | (unique, 0x10000207, 8) = copy((unique, 0x10000227, 8)) | (unique, 0x10000207, 8) | (unique, 0x10000227, 8) | inferred |
| 38 | 0x5f0250 | (unique, 0x10000227, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000227, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x5f0258 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001c7, 8) | exact |
| 40 | 0x5f0258 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 41 | 0x5f0258 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5f0258 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5f0258 | (unique, 0x10000167, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5f0258 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5f0258 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5f0258 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000016f, 8), (const, 0x4, 8) | inferred |
| 47 | 0x5f025c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001d7, 8) | exact |
| 48 | 0x5f025c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 49 | 0x5f025c | (unique, 0x100000fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5f025c | (unique, 0x10000105, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5f025c | (unique, 0x1000017f, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5f025c | (unique, 0x10000187, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5f025c | (unique, 0x100001d7, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5f025c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000187, 8), (const, 0x4, 8) | inferred |
| 55 | 0x5f0260 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 56 | 0x5f0264 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 57 | 0x5f0268 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x5f0274 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x5f027c | (unique, 0x10000121, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x1000011d, 4)) | (unique, 0x10000121, 1) | (const, 0x40490fdb, 4), (unique, 0x1000011d, 4) | inferred |
| 60 | 0x5f027c | if ((unique, 0x10000121, 1)) goto (ram, 0x5f0294, 1) |  | (ram, 0x5f0294, 1), (unique, 0x10000121, 1) | inferred |
| 61 | 0x5f027c | (unique, 0x1000011d, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x1000011d, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x5f0288 | (register, 0x5000, 4) = float_add((unique, 0x1000011d, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x1000011d, 4), (const, 0xc0c90fdb, 4) | inferred |
| 63 | 0x5f029c | (unique, 0x10000126, 1) = float_less((unique, 0x10000122, 4), (const, 0xc0490fdb, 4)) | (unique, 0x10000126, 1) | (unique, 0x10000122, 4), (const, 0xc0490fdb, 4) | inferred |
| 64 | 0x5f02a0 | if ((unique, 0x10000126, 1)) goto (ram, 0x5f02b8, 1) |  | (ram, 0x5f02b8, 1), (unique, 0x10000126, 1) | inferred |
| 65 | 0x5f02a0 | (unique, 0x10000122, 4) = phi((register, 0x5000, 4), (unique, 0x1000011d, 4)) | (unique, 0x10000122, 4) | (register, 0x5000, 4), (unique, 0x1000011d, 4) | inferred |
| 66 | 0x5f02ac | (register, 0x5000, 4) = float_add((unique, 0x10000122, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x10000122, 4), (const, 0x40c90fdb, 4) | inferred |
| 67 | 0x5f02c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 68 | 0x5f02c4 | (register, 0x5000, 4) = float_abs((unique, 0x10000122, 4)) | (register, 0x5000, 4) | (unique, 0x10000122, 4) | inferred |
| 69 | 0x5f02cc | (register, 0x5040, 4) = float_sub((const, 0x41200000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x5f02d0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | inferred |
| 71 | 0x5f02d4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x5f02d4 | (register, 0x5100, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x5f02d8 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5100, 4) | inferred |
| 74 | 0x5f02dc | if ((register, 0x100, 1)) goto (ram, 0x5f0304, 1) |  | (ram, 0x5f0304, 1), (register, 0x100, 1) | inferred |
| 75 | 0x5f02e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 76 | 0x5f02f0 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x5f02f4 | (register, 0x4000, 1) = (ram, 0x32a150, 8)((register, 0x4010, 8), (unique, 0x1000022f, 8), (register, 0x8, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32a150, 8), (register, 0x4010, 8), (unique, 0x1000022f, 8),... | inferred |
| 78 | 0x5f02f4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x13d, 4) | inferred |
| 79 | 0x5f02f4 | (unique, 0x1000022f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000022f, 8) | (register, 0x4008, 8) | inferred |
| 80 | 0x5f02f8 | if ((register, 0x4000, 1)) goto (ram, 0x5f0304, 1) |  | (ram, 0x5f0304, 1), (register, 0x4000, 1) | inferred |
| 81 | 0x5f02fc | *((register, 0x4018, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5100, 4) | exact |
| 82 | 0x5f0300 | *((register, 0x4020, 8)) = (unique, 0x10000237, 8) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x10000237, 8) | exact |
| 83 | 0x5f0300 | (unique, 0x10000237, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000237, 8) | (register, 0x4008, 8) | inferred |
| 84 | 0x5f0318 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5f01f4\n0x5f0244"]
    BB1["Block 1\n0x5f0244\n0x5f0244"]
    BB2["Block 2\n0x5f0244\n0x5f0250"]
    BB3["Block 3\n0x5f0250\n0x5f0250"]
    BB4["Block 4\n0x5f0250\n0x5f027c"]
    BB5["Block 5\n0x5f027c\n0x5f027c"]
    BB6["Block 6\n0x5f0288\n0x5f0290"]
    BB7["Block 7\n0x5f02a0\n0x5f02a0"]
    BB8["Block 8\n0x5f02ac\n0x5f02b4"]
    BB9["Block 9\n0x5f02b8\n0x5f02dc"]
    BB10["Block 10\n0x5f02e0\n0x5f02f8"]
    BB11["Block 11\n0x5f02fc\n0x5f0300"]
    BB12["Block 12\n0x5f0304\n0x5f0318"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f01f4 | 0x5f0244 | 0 | 2 |
| 1 | 0x5f0244 | 0x5f0244 | 1 | 1 |
| 2 | 0x5f0244 | 0x5f0250 | 2 | 2 |
| 3 | 0x5f0250 | 0x5f0250 | 1 | 1 |
| 4 | 0x5f0250 | 0x5f027c | 2 | 1 |
| 5 | 0x5f027c | 0x5f027c | 2 | 2 |
| 6 | 0x5f0288 | 0x5f0290 | 1 | 1 |
| 7 | 0x5f02a0 | 0x5f02a0 | 2 | 2 |
| 8 | 0x5f02ac | 0x5f02b4 | 1 | 1 |
| 9 | 0x5f02b8 | 0x5f02dc | 1 | 2 |
| 10 | 0x5f02e0 | 0x5f02f8 | 1 | 2 |
| 11 | 0x5f02fc | 0x5f0300 | 1 | 1 |
| 12 | 0x5f0304 | 0x5f0318 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5f01f4\n0x5f027f"]
    BB1["Block 1\n0x5f0280\n0x5f0287"]
    BB2["Block 2\n0x5f0288\n0x5f0293"]
    BB3["Block 3\n0x5f0294\n0x5f02a3"]
    BB4["Block 4\n0x5f02a4\n0x5f02ab"]
    BB5["Block 5\n0x5f02ac\n0x5f02b7"]
    BB6["Block 6\n0x5f02b8\n0x5f02df"]
    BB7["Block 7\n0x5f02e0\n0x5f02fb"]
    BB8["Block 8\n0x5f02fc\n0x5f0303"]
    BB9["Block 9\n0x5f0304\n0x5f031b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f01f4 | 0x5f027f | 35 |
| 1 | 0x5f0280 | 0x5f0287 | 2 |
| 2 | 0x5f0288 | 0x5f0293 | 3 |
| 3 | 0x5f0294 | 0x5f02a3 | 4 |
| 4 | 0x5f02a4 | 0x5f02ab | 2 |
| 5 | 0x5f02ac | 0x5f02b7 | 3 |
| 6 | 0x5f02b8 | 0x5f02df | 10 |
| 7 | 0x5f02e0 | 0x5f02fb | 7 |
| 8 | 0x5f02fc | 0x5f0303 | 2 |
| 9 | 0x5f0304 | 0x5f031b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | Distance | float |
| parameter | pPed | CPed * |
| parameter | ppClosestVehicle | CVehicle * * |
| parameter | pCloseness | float * |
| parameter | this | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x32a150, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EvaluateCarPosition["EvaluateCarPosition"]
    FindClosestCarSectorList_caller["FindClosestCarSectorList"]
    FindClosestCarSectorList_caller --> EvaluateCarPosition
    GetATanOfXY_callee["GetATanOfXY"]
    EvaluateCarPosition -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    EvaluateCarPosition -->|"call"| GetATanOfXY_callee
    GetNearestCarDoor_callee["GetNearestCarDoor"]
    EvaluateCarPosition -->|"call"| GetNearestCarDoor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindClosestCarSectorList` | `CPlayerInfo` | `0x5efb2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5f0228` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5f0268` | No | Yes | GetATanOfXY |
| `GetNearestCarDoor` | `CCarEnterExit` | `0x32a150` | `0x5f02f4` | No | Yes | GetNearestCarDoor |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8790d8` | — | — | INDIRECTION | No | Yes |
| `0x8d26c0` | — | — | DATA | No | Yes |
| `0x5efd6c` | CPlayerInfo::FindClosestCarSectorList | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

