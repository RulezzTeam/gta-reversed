# Function: `OurPedCanSeeThisEntity`

> **Qualified Name:** `CPed::OurPedCanSeeThisEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69699c` |
| **Signature** | `bool OurPedCanSeeThisEntity(CPed * this, CEntity * pEntity, bool bForTargetingPurposes)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x69699c` .. `0x696afb` |

## Function Metadata

**Comment:**

Ped.cpp:1453
DWARF DIE: d507ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool OurPedCanSeeThisEntity(CPed * this, CEntity * pEntity, bool bForTargetingPurposes)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69699c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool OurPedCanSeeThisEntity(CPed * this, CEntity * pEntity, bool bForTargetingPurposes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:1453
   DWARF DIE: d507ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool OurPedCanSeeThisEntity(CPed * this, CEntity * pEntity, bool
   bForTargetingPurposes) */

bool __thiscall CPed::OurPedCanSeeThisEntity(CPed *this,CEntity *pEntity,bool bForTargetingPurposes)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CMatrix *pCVar4;
  CMatrix *pCVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  CEntity *pCStack_68;
  CColPoint CStack_60;
  RwV3d local_30;
  RwV3d local_20;
  
                    /* Unresolved local var: float fDotProduct@[???]
                       Unresolved local var: CVector vecTargetPos@[???]
                       Unresolved local var: CVector vecMyPos@[???]
                       Unresolved local var: CVector2D vec2DTargetEntity@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pEntity->super_CPlaceable).m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar5->tx;
  }
  if (!bForTargetingPurposes) {
    uVar6 = (pCVar1->m_translate).super_RwV3d.x;
    uVar8 = (pCVar1->m_translate).super_RwV3d.y;
    uVar10 = (pCVar2->m_translate).super_RwV3d.x;
    uVar11 = (pCVar2->m_translate).super_RwV3d.y;
    uVar12 = pCVar5->xy;
    uVar13 = pCVar5->yy;
    fVar7 = (float)uVar6 - (float)uVar10;
    fVar9 = (float)uVar8 - (float)uVar11;
    if (fVar7 * (float)uVar12 + fVar9 * (float)uVar13 < 0.0) {
      return false;
    }
                    /* Begin: inline float Magnitude(CVector2D * this) */
    if (40.0 <= SQRT(fVar9 * fVar9 + fVar7 * fVar7)) {
      return false;
    }
  }
                    /* Begin: lexical_block_3
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???] */
  local_20.x = (pCVar2->m_translate).super_RwV3d.x;
  local_20.y = (pCVar2->m_translate).super_RwV3d.y;
  local_20.z = (pCVar2->m_translate).super_RwV3d.z + 1.0;
  local_30.z = (pCVar1->m_translate).super_RwV3d.z;
  local_30.x = (pCVar1->m_translate).super_RwV3d.x;
  local_30.y = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline int32 GetType(CEntity * this) */
  if (((byte)pEntity->m_info & 7) == 3) {
    local_30.z = local_30.z + 1.0;
  }
  bVar3 = CWorld::ProcessLineOfSight
                    ((CVector *)&local_20,(CVector *)&local_30,&CStack_60,&pCStack_68,true,false,
                     false,bForTargetingPurposes,false,false,false,bForTargetingPurposes);
  return !bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69699c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69699c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69699c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6969a0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6969a0` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6969a0` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6969a0` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6969a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6969a4` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6969a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6969a8` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6969a8` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6969a8` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6969a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6969ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6969b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x6969b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6969b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6969b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002e0, 8), (unique, 0x100002e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6969b8` | **COPY** | `(unique, 0x100002e0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x6969b8` | **COPY** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002f0, 8)` | Direct copy/assignment of a value |
| 21 | `0x6969b8` | **CAST** | `(unique, 0x100002f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x6969bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x6969c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6969c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002d0, 8), (unique, 0x100002d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6969c0` | **COPY** | `(unique, 0x100002d0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 26 | `0x6969c0` | **COPY** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002f8, 8)` | Direct copy/assignment of a value |
| 27 | `0x6969c0` | **CAST** | `(unique, 0x100002f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x6969c4` | **CBRANCH** | `` | `(ram, 0x696a10, 1), (unique, 0x10000088, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6969c4` | **BOOL_NEGATE** | `(unique, 0x10000088, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 30 | `0x6969c8` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6969c8` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6969c8` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6969c8` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6969c8` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6969c8` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6969c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000210, 8)` | Load value from memory address |
| 37 | `0x6969c8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000228, 8)` | Load value from memory address |
| 38 | `0x6969cc` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6969cc` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6969cc` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6969cc` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6969cc` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6969cc` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6969cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000240, 8)` | Load value from memory address |
| 45 | `0x6969cc` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000258, 8)` | Load value from memory address |
| 46 | `0x6969d0` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6969d0` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6969d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000260, 8)` | Load value from memory address |
| 49 | `0x6969d0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000268, 8)` | Load value from memory address |
| 50 | `0x6969d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000300, 4), (unique, 0x10000304, 4)` | Floating-point subtraction |
| 51 | `0x6969d4` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000308, 4), (unique, 0x1000030c, 4)` | Floating-point subtraction |
| 52 | `0x6969d4` | **CAST** | `(unique, 0x10000300, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 53 | `0x6969d4` | **CAST** | `(unique, 0x10000304, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 54 | `0x6969d4` | **CAST** | `(unique, 0x10000308, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 55 | `0x6969d4` | **CAST** | `(unique, 0x1000030c, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 56 | `0x6969d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x10000310, 4)` | Floating-point multiplication |
| 57 | `0x6969d8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5004, 4), (unique, 0x10000314, 4)` | Floating-point multiplication |
| 58 | `0x6969d8` | **CAST** | `(unique, 0x10000310, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 59 | `0x6969d8` | **CAST** | `(unique, 0x10000314, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 60 | `0x6969dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 61 | `0x6969e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 62 | `0x6969e4` | **CBRANCH** | `` | `(ram, 0x6969f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6969ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 64 | `0x6969ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x6969fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 66 | `0x696a00` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 67 | `0x696a00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 68 | `0x696a04` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 69 | `0x696a08` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42200000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 70 | `0x696a0c` | **CBRANCH** | `` | `(ram, 0x696af4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x696a1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x696a1c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x696a1c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x696a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x696a2c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x696a2c` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x696a2c` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x696a2c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x696a2c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x696a2c` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x696a2c` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 82 | `0x696a2c` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000280, 8)` | Load value from memory address |
| 83 | `0x696a2c` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000298, 8)` | Load value from memory address |
| 84 | `0x696a30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x48f00, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 85 | `0x696a3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x696a3c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x696a3c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x696a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x696a44` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x696a44` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x696a44` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x696a44` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x696a44` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x696a44` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x100002c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x696a44` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 96 | `0x696a44` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b0, 8)` | Load value from memory address |
| 97 | `0x696a44` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 98 | `0x696a4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x696a4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x696a50` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000318, 1), (const, 0x7, 1)` | Bitwise AND |
| 101 | `0x696a50` | **CAST** | `(unique, 0x10000318, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 102 | `0x696a54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 103 | `0x696a58` | **CBRANCH** | `` | `(ram, 0x696a68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x696a60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 105 | `0x696a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x696a78` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x696a7c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x696a80` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x696a84` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x696ad4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x10000319, 8), (unique, 0x10000321, 8),...` | Direct function call |
| 111 | `0x696ad4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x696ad4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x696ad4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x4048, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x696ad4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x5020, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x696ad4` | **CAST** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 116 | `0x696ad4` | **CAST** | `(unique, 0x10000321, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 117 | `0x696ae8` | **BOOL_NEGATE** | `(unique, 0x10000080, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 118 | `0x696af0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 119 | `0x696af0` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000080, 1)` | Direct copy/assignment of a value |
| 120 | `0x696af8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 121 | `0x696af8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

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
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 683 | 687 | 4 |
| local_20 | (register, 0x4048, 8) | ? | — | 665 | 756 | 91 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 665 | 665 | 0 |
| uVar12 | (register, 0x5040, 4) | ? | — | 748 | 778 | 30 |
| uVar13 | (register, 0x5044, 4) | ? | — | 749 | 779 | 30 |
| local_30 | (register, 0x4040, 8) | ? | — | 662 | 765 | 103 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 662 | 662 | 0 |
| uVar10 | (register, 0x5020, 4) | ? | — | 743 | 775 | 32 |
| uVar11 | (register, 0x5024, 4) | ? | — | 744 | 777 | 33 |
| uVar8 | (register, 0x5004, 4) | ? | — | 735 | 776 | 41 |
| fVar9 | (register, 0x5004, 4) | ? | — | 81 | 126 | 45 |
| pEntity | (register, 0x4008, 8) | ? | — | 681 | 700 | 19 |
| uVar6 | (register, 0x5000, 4) | ? | — | 734 | 774 | 40 |
| fVar7 | (register, 0x5000, 4) | ? | — | 80 | 131 | 51 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1 | 689 | 688 |
| bForTargetingPurposes | (register, 0x4010, 1) | ? | — | 285 | 671 | 386 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 3 | 746 | 743 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 378 | 753 | 375 |
| pCVar2 | (unique, 0x100002d0, 8) | ? | — | 378 | 768 | 390 |
| pCVar2 | (unique, 0x100002d8, 8) | ? | — | 378 | 769 | 391 |
| bVar3 | (register, 0x4000, 1) | ? | — | 285 | 647 | 362 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 379 | 762 | 383 |
| pCVar1 | (unique, 0x100002e0, 8) | ? | — | 379 | 770 | 391 |
| pCVar1 | (unique, 0x100002e8, 8) | ? | — | 379 | 771 | 392 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| pEntity | CEntity * | 1 |
| bForTargetingPurposes | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x6969c0 | PTRSUB@0x6969cc, PTRSUB@0x6969cc, PTRSUB@0x696a1c, PTRSUB@0x696a2c, PTRSUB@0x696a2c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6969b8 | PTRSUB@0x6969c8, PTRSUB@0x6969c8, PTRSUB@0x696a3c, PTRSUB@0x696a44, PTRSUB@0x696a44 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 64

## Decompiler AST

Nodes: 257 | Edges: 256

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69699c | — |
| block_1 | BlockNode | B1 | 0x6969b8 | — |
| block_2 | BlockNode | B2 | 0x6969b8 | — |
| block_3 | BlockNode | B3 | 0x6969c0 | — |
| block_4 | BlockNode | B4 | 0x6969c0 | — |
| block_5 | BlockNode | B5 | 0x6969c8 | — |
| block_6 | BlockNode | B6 | 0x6969e8 | — |
| block_7 | BlockNode | B7 | 0x6969f0 | — |
| block_8 | BlockNode | B8 | 0x696af4 | — |
| block_9 | BlockNode | B9 | 0x696a10 | — |
| block_10 | BlockNode | B10 | 0x696a5c | — |
| block_11 | BlockNode | B11 | 0x696a68 | — |
| stmt_0 | StmtNode | load | 0x69699c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69699c | 1 |
| expr_3 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69699c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6969a0 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6969a0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6969a0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000158, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6969a0 | 6 |
| expr_13 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6969a0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c0, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6969a4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6969a4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6969a8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6969a8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000170, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6969a8 | 12 |
| expr_25 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6969a8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d0, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6969ac | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6969b0 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6969b4 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6969b8 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6969b8 | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002e0, 8), (unique, 0x100002e8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6969b8 | 19 |
| expr_39 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6969b8 | 20 |
| expr_41 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002f0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6969b8 | 21 |
| expr_43 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6969bc | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6969c0 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6969c0 | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002d0, 8), (unique, 0x100002d8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6969c0 | 25 |
| expr_51 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6969c0 | 26 |
| expr_53 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002f8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6969c0 | 27 |
| expr_55 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6969c4 | 28 |
| expr_57 | ExprNode | None (ram, 0x696a10, 1), (unique, 0x10000088, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6969c4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000088, 1) (register, 0x4010, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6969c8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000200, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6969c8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6969c8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6969c8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000218, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6969c8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6969c8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6969c8 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000210, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6969c8 | 37 |
| expr_75 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000228, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6969cc | 38 |
| expr_77 | ExprNode | (unique, 0x10000230, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6969cc | 39 |
| expr_79 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6969cc | 40 |
| expr_81 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6969cc | 41 |
| expr_83 | ExprNode | (unique, 0x10000248, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6969cc | 42 |
| expr_85 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6969cc | 43 |
| expr_87 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6969cc | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000240, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6969cc | 45 |
| expr_91 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000258, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6969d0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000260, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6969d0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000268, 8) (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6969d0 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000260, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6969d0 | 49 |
| expr_99 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000268, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6969d4 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (unique, 0x10000300, 4), (unique, 0x10000304, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6969d4 | 51 |
| expr_103 | ExprNode | (register, 0x5004, 4) (unique, 0x10000308, 4), (unique, 0x1000030c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6969d4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000300, 4) (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6969d4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000304, 4) (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6969d4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000308, 4) (register, 0x5004, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6969d4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000030c, 4) (register, 0x5024, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6969d8 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x10000310, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6969d8 | 57 |
| expr_115 | ExprNode | (register, 0x5024, 4) (register, 0x5004, 4), (unique, 0x10000314, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6969d8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000310, 4) (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6969d8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000314, 4) (register, 0x5044, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6969dc | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6969e0 | 61 |
| expr_123 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x6969e4 | 62 |
| expr_125 | ExprNode | None (ram, 0x6969f0, 1), (register, 0x100, 1) | — | — |
| stmt_126 | StmtNode | return | 0x6969ec | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6969ec | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6969fc | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x696a00 | 66 |
| expr_133 | ExprNode | (unique, 0x17d600, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x696a00 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x17d600, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x696a04 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x696a08 | 69 |
| expr_139 | ExprNode | (register, 0x100, 1) (const, 0x42200000, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x696a0c | 70 |
| expr_141 | ExprNode | None (ram, 0x696af4, 1), (register, 0x100, 1) | — | — |
| stmt_142 | StmtNode | load | 0x696a1c | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x696a1c | 72 |
| expr_145 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x696a1c | 73 |
| expr_147 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x696a1c | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x696a2c | 75 |
| expr_151 | ExprNode | (unique, 0x10000270, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x696a2c | 76 |
| expr_153 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x696a2c | 77 |
| expr_155 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x696a2c | 78 |
| expr_157 | ExprNode | (unique, 0x10000288, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x696a2c | 79 |
| expr_159 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x696a2c | 80 |
| expr_161 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000290, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x696a2c | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_164 | StmtNode | load | 0x696a2c | 82 |
| expr_165 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x10000280, 8) | — | — |
| stmt_166 | StmtNode | load | 0x696a2c | 83 |
| expr_167 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10000298, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x696a30 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (unique, 0x48f00, 4), (const, 0x3f800000, 4) | — | — |
| stmt_170 | StmtNode | load | 0x696a3c | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x696a3c | 86 |
| expr_173 | ExprNode | (unique, 0x10000110, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x696a3c | 87 |
| expr_175 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x696a3c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x696a44 | 89 |
| expr_179 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x696a44 | 90 |
| expr_181 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x696a44 | 91 |
| expr_183 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x696a44 | 92 |
| expr_185 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x696a44 | 93 |
| expr_187 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x696a44 | 94 |
| expr_189 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100002c0, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x696a44 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_192 | StmtNode | load | 0x696a44 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100002b0, 8) | — | — |
| stmt_194 | StmtNode | load | 0x696a44 | 97 |
| expr_195 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100002c8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x696a4c | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x696a4c | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x696a50 | 100 |
| expr_201 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000318, 1), (const, 0x7, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x696a50 | 101 |
| expr_203 | ExprNode | (unique, 0x10000318, 1) (unique, 0x4a100, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x696a54 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x696a58 | 103 |
| expr_207 | ExprNode | None (ram, 0x696a68, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x696a60 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (const, 0x3f800000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x696a68 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x696a78 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x696a7c | 107 |
| expr_215 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x696a80 | 108 |
| expr_217 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x696a84 | 109 |
| expr_219 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_220 | StmtNode | call | 0x696ad4 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (unique, 0x10000319, 8), (unique, 0... | — | — |
| stmt_222 | StmtNode | assignment | 0x696ad4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (const, 0x11d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x696ad4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x11d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x696ad4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffe0, 8) (register, 0x4048, 8), (const, 0x11d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x696ad4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffe8, 4) (register, 0x5020, 4), (const, 0x11d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x696ad4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000319, 8) (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x696ad4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000321, 8) (register, 0x4008, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x696ae8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000080, 1) (register, 0x4000, 1) | — | — |
| stmt_236 | StmtNode | return | 0x696af0 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x696af0 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 1) (unique, 0x10000080, 1) | — | — |
| stmt_240 | StmtNode | return | 0x696af8 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x696af8 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69699c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69699c | (unique, 0x10000090, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x69699c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6969a0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6969a0 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6969a0 | (unique, 0x10000158, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6969a0 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6969a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c0, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6969a4 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6969a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6969a8 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6969a8 | (unique, 0x10000170, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6969a8 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6969a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d0, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6969ac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 15 | 0x6969b0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6969b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 17 | 0x6969b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6969b8 | (unique, 0x3b500, 8) = phi((unique, 0x100002e0, 8), (unique, 0x100002e8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002e0, 8), (unique, 0x100002e8, 8) | inferred |
| 19 | 0x6969b8 | (unique, 0x100002e0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002e0, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x6969b8 | (unique, 0x100002e8, 8) = copy((unique, 0x100002f0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100002f0, 8) | inferred |
| 21 | 0x6969b8 | (unique, 0x100002f0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f0, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x6969bc | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6969c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6969c0 | (unique, 0x3b500, 8) = phi((unique, 0x100002d0, 8), (unique, 0x100002d8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002d0, 8), (unique, 0x100002d8, 8) | inferred |
| 25 | 0x6969c0 | (unique, 0x100002d0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002d0, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x6969c0 | (unique, 0x100002d8, 8) = copy((unique, 0x100002f8, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002f8, 8) | inferred |
| 27 | 0x6969c0 | (unique, 0x100002f8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f8, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x6969c4 | if ((unique, 0x10000088, 1)) goto (ram, 0x696a10, 1) |  | (ram, 0x696a10, 1), (unique, 0x10000088, 1) | inferred |
| 29 | 0x6969c4 | (unique, 0x10000088, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x10000088, 1) | (register, 0x4010, 1) | inferred |
| 30 | 0x6969c8 | (unique, 0x10000200, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6969c8 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6969c8 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6969c8 | (unique, 0x10000218, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6969c8 | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6969c8 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x4, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0x4, 8) | inferred |
| 36 | 0x6969c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000210, 8) | exact |
| 37 | 0x6969c8 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000228, 8) | exact |
| 38 | 0x6969cc | (unique, 0x10000230, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6969cc | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6969cc | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6969cc | (unique, 0x10000248, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6969cc | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6969cc | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x4, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x4, 8) | inferred |
| 44 | 0x6969cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000240, 8) | exact |
| 45 | 0x6969cc | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000258, 8) | exact |
| 46 | 0x6969d0 | (unique, 0x10000260, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x10000260, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 47 | 0x6969d0 | (unique, 0x10000268, 8) = ptrsub((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x10000268, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 48 | 0x6969d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000260, 8) | exact |
| 49 | 0x6969d0 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000268, 8) | exact |
| 50 | 0x6969d4 | (register, 0x5000, 4) = float_sub((unique, 0x10000300, 4), (unique, 0x10000304, 4)) | (register, 0x5000, 4) | (unique, 0x10000300, 4), (unique, 0x10000304, 4) | inferred |
| 51 | 0x6969d4 | (register, 0x5004, 4) = float_sub((unique, 0x10000308, 4), (unique, 0x1000030c, 4)) | (register, 0x5004, 4) | (unique, 0x10000308, 4), (unique, 0x1000030c, 4) | inferred |
| 52 | 0x6969d4 | (unique, 0x10000300, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000300, 4) | (register, 0x5000, 4) | inferred |
| 53 | 0x6969d4 | (unique, 0x10000304, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000304, 4) | (register, 0x5020, 4) | inferred |
| 54 | 0x6969d4 | (unique, 0x10000308, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000308, 4) | (register, 0x5004, 4) | inferred |
| 55 | 0x6969d4 | (unique, 0x1000030c, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000030c, 4) | (register, 0x5024, 4) | inferred |
| 56 | 0x6969d8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000310, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x10000310, 4) | inferred |
| 57 | 0x6969d8 | (register, 0x5024, 4) = float_mult((register, 0x5004, 4), (unique, 0x10000314, 4)) | (register, 0x5024, 4) | (register, 0x5004, 4), (unique, 0x10000314, 4) | inferred |
| 58 | 0x6969d8 | (unique, 0x10000310, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000310, 4) | (register, 0x5040, 4) | inferred |
| 59 | 0x6969d8 | (unique, 0x10000314, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000314, 4) | (register, 0x5044, 4) | inferred |
| 60 | 0x6969dc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 61 | 0x6969e0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 62 | 0x6969e4 | if ((register, 0x100, 1)) goto (ram, 0x6969f0, 1) |  | (ram, 0x6969f0, 1), (register, 0x100, 1) | inferred |
| 63 | 0x6969ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 64 | 0x6969ec | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 65 | 0x6969fc | (register, 0x5020, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5020, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 66 | 0x696a00 | (unique, 0x17d600, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x17d600, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x696a00 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x17d600, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x17d600, 4) | inferred |
| 68 | 0x696a04 | (register, 0x5000, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 69 | 0x696a08 | (register, 0x100, 1) = float_lessequal((const, 0x42200000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x42200000, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x696a0c | if ((register, 0x100, 1)) goto (ram, 0x696af4, 1) |  | (ram, 0x696af4, 1), (register, 0x100, 1) | inferred |
| 71 | 0x696a1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x696a1c | (unique, 0x100000f8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x696a1c | (unique, 0x10000190, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 74 | 0x696a1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | inferred |
| 75 | 0x696a2c | (unique, 0x10000270, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x696a2c | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 77 | 0x696a2c | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 78 | 0x696a2c | (unique, 0x10000288, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x696a2c | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 80 | 0x696a2c | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x4, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000290, 8), (const, 0x4, 8) | inferred |
| 81 | 0x696a2c | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 82 | 0x696a2c | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000280, 8) | exact |
| 83 | 0x696a2c | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000298, 8) | exact |
| 84 | 0x696a30 | (register, 0x5020, 4) = float_add((unique, 0x48f00, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (unique, 0x48f00, 4), (const, 0x3f800000, 4) | inferred |
| 85 | 0x696a3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x696a3c | (unique, 0x10000110, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 87 | 0x696a3c | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 88 | 0x696a3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 89 | 0x696a44 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x696a44 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 91 | 0x696a44 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 92 | 0x696a44 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x696a44 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 94 | 0x696a44 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x4, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100002c0, 8), (const, 0x4, 8) | inferred |
| 95 | 0x696a44 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 96 | 0x696a44 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100002b0, 8) | exact |
| 97 | 0x696a44 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 98 | 0x696a4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x696a4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 100 | 0x696a50 | (unique, 0x24300, 1) = int_and((unique, 0x10000318, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000318, 1), (const, 0x7, 1) | inferred |
| 101 | 0x696a50 | (unique, 0x10000318, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000318, 1) | (unique, 0x4a100, 1) | inferred |
| 102 | 0x696a54 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 103 | 0x696a58 | if ((register, 0x108, 1)) goto (ram, 0x696a68, 1) |  | (ram, 0x696a68, 1), (register, 0x108, 1) | inferred |
| 104 | 0x696a60 | (register, 0x5000, 4) = float_add((unique, 0x48f00, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (const, 0x3f800000, 4) | inferred |
| 105 | 0x696a68 | (stack, 0xffffffffffffffd8, 4) = phi((unique, 0x48f00, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x696a78 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 107 | 0x696a7c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 108 | 0x696a80 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 109 | 0x696a84 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 110 | 0x696ad4 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x10000319, 8), (unique, 0x10000321, 8), (register, 0x4010, 8), (register, 0x4018, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4010, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4010, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x10000319, 8), (unique, 0x10000321, 8... | inferred |
| 111 | 0x696ad4 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4040, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (const, 0x11d, 4) | inferred |
| 112 | 0x696ad4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x11d, 4) | inferred |
| 113 | 0x696ad4 | (stack, 0xffffffffffffffe0, 8) = indirect((register, 0x4048, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffffe0, 8) | (register, 0x4048, 8), (const, 0x11d, 4) | inferred |
| 114 | 0x696ad4 | (stack, 0xffffffffffffffe8, 4) = indirect((register, 0x5020, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffffe8, 4) | (register, 0x5020, 4), (const, 0x11d, 4) | inferred |
| 115 | 0x696ad4 | (unique, 0x10000319, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8) | inferred |
| 116 | 0x696ad4 | (unique, 0x10000321, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000321, 8) | (register, 0x4008, 8) | inferred |
| 117 | 0x696ae8 | (unique, 0x10000080, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000080, 1) | (register, 0x4000, 1) | inferred |
| 118 | 0x696af0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 119 | 0x696af0 | (register, 0x4000, 1) = copy((unique, 0x10000080, 1)) | (register, 0x4000, 1) | (unique, 0x10000080, 1) | inferred |
| 120 | 0x696af8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 121 | 0x696af8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x69699c\n0x6969b8"]
    BB1["Block 1\n0x6969b8\n0x6969b8"]
    BB2["Block 2\n0x6969b8\n0x6969c0"]
    BB3["Block 3\n0x6969c0\n0x6969c0"]
    BB4["Block 4\n0x6969c0\n0x6969c4"]
    BB5["Block 5\n0x6969c8\n0x6969e4"]
    BB6["Block 6\n0x6969e8\n0x6969ec"]
    BB7["Block 7\n0x6969f0\n0x696a0c"]
    BB8["Block 8\n0x696af4\n0x696af8"]
    BB9["Block 9\n0x696a10\n0x696a58"]
    BB10["Block 10\n0x696a5c\n0x696a64"]
    BB11["Block 11\n0x696a68\n0x696af0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69699c | 0x6969b8 | 0 | 2 |
| 1 | 0x6969b8 | 0x6969b8 | 1 | 1 |
| 2 | 0x6969b8 | 0x6969c0 | 2 | 2 |
| 3 | 0x6969c0 | 0x6969c0 | 1 | 1 |
| 4 | 0x6969c0 | 0x6969c4 | 2 | 2 |
| 5 | 0x6969c8 | 0x6969e4 | 1 | 2 |
| 6 | 0x6969e8 | 0x6969ec | 1 | 0 |
| 7 | 0x6969f0 | 0x696a0c | 1 | 2 |
| 8 | 0x696af4 | 0x696af8 | 1 | 0 |
| 9 | 0x696a10 | 0x696a58 | 2 | 2 |
| 10 | 0x696a5c | 0x696a64 | 1 | 1 |
| 11 | 0x696a68 | 0x696af0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x69699c\n0x6969c7"]
    BB1["Block 1\n0x6969c8\n0x6969e7"]
    BB2["Block 2\n0x6969e8\n0x6969ef"]
    BB3["Block 3\n0x6969f0\n0x696a0f"]
    BB4["Block 4\n0x696a10\n0x696a5b"]
    BB5["Block 5\n0x696a5c\n0x696a67"]
    BB6["Block 6\n0x696a68\n0x696a6b"]
    BB7["Block 7\n0x696a6c\n0x696aa3"]
    BB8["Block 8\n0x696aa4\n0x696ad3"]
    BB9["Block 9\n0x696ad4\n0x696ae3"]
    BB10["Block 10\n0x696ae4\n0x696ae7"]
    BB11["Block 11\n0x696ae8\n0x696af3"]
    BB12["Block 12\n0x696af4\n0x696afb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69699c | 0x6969c7 | 11 |
| 1 | 0x6969c8 | 0x6969e7 | 8 |
| 2 | 0x6969e8 | 0x6969ef | 2 |
| 3 | 0x6969f0 | 0x696a0f | 8 |
| 4 | 0x696a10 | 0x696a5b | 19 |
| 5 | 0x696a5c | 0x696a67 | 3 |
| 6 | 0x696a68 | 0x696a6b | 1 |
| 7 | 0x696a6c | 0x696aa3 | 14 |
| 8 | 0x696aa4 | 0x696ad3 | 12 |
| 9 | 0x696ad4 | 0x696ae3 | 4 |
| 10 | 0x696ae4 | 0x696ae7 | 1 |
| 11 | 0x696ae8 | 0x696af3 | 3 |
| 12 | 0x696af4 | 0x696afb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 4 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | pEntity | CEntity * |
| parameter | bForTargetingPurposes | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OurPedCanSeeThisEntity["OurPedCanSeeThisEntity"]
    OurPedCanSeeThisEntity_caller["OurPedCanSeeThisEntity"]
    OurPedCanSeeThisEntity_caller --> OurPedCanSeeThisEntity
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    OurPedCanSeeThisEntity -->|"call"| ProcessLineOfSight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OurPedCanSeeThisEntity` | `CPed` | `0x32a450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x696ad4` | No | Yes | ProcessLineOfSight |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9462d8` | — | — | DATA | No | Yes |
| `0x32a45c` | CPed::OurPedCanSeeThisEntity | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cb38` | — | — | INDIRECTION | No | Yes |
| `0x8e21d8` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
