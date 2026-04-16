# Function: `PossiblyFireHSMissile`

> **Qualified Name:** `CCarCtrl::PossiblyFireHSMissile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bdd08` |
| **Signature** | `void PossiblyFireHSMissile(CVehicle * pPlane, CEntity * pTargetEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x4bdd08` .. `0x4bde77` |

## Function Metadata

**Comment:**

carctrl.cpp:10803
DWARF DIE: 50226e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bdd08
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void PossiblyFireHSMissile(CVehicle * pPlane, CEntity * pTargetEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: AddProjectile @ 0x323f80 | CProjectileInfo
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:10803
   DWARF DIE: 50226e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::PossiblyFireHSMissile(CVehicle *pPlane,CEntity *pTargetEntity)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CMatrix *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  CVector vecInitialPosition;
  CVector local_40;
  
  if (pTargetEntity != (CEntity *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: CVector VecToTarget@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pTargetEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pPlane->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    pCVar1 = &(pTargetEntity->super_CPlaceable).m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
    pCVar3 = &(pPlane->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar2 = pCVar3;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_40.super_RwV3d.x =
         (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    local_40.super_RwV3d.y =
         (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
    local_40.super_RwV3d.z =
         (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    if (((CTimer::m_snTimeInMilliseconds / 2000 != CTimer::m_snPreviousTimeInMilliseconds / 2000) &&
        (fVar6 = SQRT(local_40.super_RwV3d.y * local_40.super_RwV3d.y +
                      local_40.super_RwV3d.x * local_40.super_RwV3d.x +
                      local_40.super_RwV3d.z * local_40.super_RwV3d.z), fVar6 < 160.0)) &&
       (30.0 < fVar6)) {
      CVector::Normalise(&local_40);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      pCVar4 = (pPlane->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar6 = pCVar4->xy;
      if (0.8 < local_40.super_RwV3d.y * pCVar4->yy + fVar6 * local_40.super_RwV3d.x +
                pCVar4->zy * local_40.super_RwV3d.z) {
                    /* Begin: lexical_block_0_6
                       Unresolved local var: CVector Origin@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        if (pCVar4 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar4->tx;
        }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        vecInitialPosition.super_RwV3d.x =
             ((pCVar3->m_translate).super_RwV3d.x + fVar6 * 4.0) - pCVar4->xz * 3.0;
        vecInitialPosition.super_RwV3d.y =
             ((pCVar3->m_translate).super_RwV3d.y + pCVar4->yy * 4.0) - pCVar4->yz * 3.0;
        vecInitialPosition.super_RwV3d.z =
             ((pCVar3->m_translate).super_RwV3d.z + pCVar4->zy * 4.0) - pCVar4->zz * 3.0;
        CProjectileInfo::AddProjectile
                  ((CEntity *)pPlane,WEAPONTYPE_ROCKET_HS,vecInitialPosition,1.0,
                   (CVector *)&pCVar4->xy,pTargetEntity);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bdd08` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4bdd24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x4bdd24` | **CBRANCH** | `` | `(ram, 0x4bde64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4bdd28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x4bdd28` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4bdd28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4bdd2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x4bdd2c` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4bdd2c` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4bdd2c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4bdd2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4bdd30` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4bdd30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4bdd38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x4bdd3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4bdd40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4bdd40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002ec, 8), (unique, 0x100002f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4bdd40` | **COPY** | `(unique, 0x100002ec, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x4bdd40` | **COPY** | `(unique, 0x100002f4, 8)` | `(unique, 0x100002fc, 8)` | Direct copy/assignment of a value |
| 19 | `0x4bdd40` | **CAST** | `(unique, 0x100002fc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x4bdd48` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4bdd48` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4bdd48` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4bdd48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000024c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4bdd54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x4bdd58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4bdd5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4bdd5c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002dc, 8), (unique, 0x100002e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4bdd5c` | **COPY** | `(unique, 0x100002dc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 29 | `0x4bdd5c` | **COPY** | `(unique, 0x100002e4, 8)` | `(unique, 0x10000304, 8)` | Direct copy/assignment of a value |
| 30 | `0x4bdd5c` | **CAST** | `(unique, 0x10000304, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 31 | `0x4bdd60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8)` | Load value from memory address |
| 32 | `0x4bdd60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 33 | `0x4bdd60` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4bdd60` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4bdd60` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4bdd60` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4bdd60` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4bdd60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4bdd64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8)` | Load value from memory address |
| 40 | `0x4bdd64` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 41 | `0x4bdd64` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4bdd64` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4bdd64` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4bdd64` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4bdd64` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4bdd64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4bdd74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 48 | `0x4bdd78` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x4bdd78` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4bdd78` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4bdd78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4bdd7c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 53 | `0x4bdd80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x4bdd80` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4bdd80` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4bdd80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4bdd98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 58 | `0x4bdd98` | **INT_DIV** | `(register, 0x4040, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Unsigned integer division |
| 59 | `0x4bdd98` | **INT_DIV** | `(register, 0x4048, 4)` | `(ram, 0xcdc564, 4), (const, 0x7d0, 4)` | Unsigned integer division |
| 60 | `0x4bdd9c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 61 | `0x4bdda8` | **CBRANCH** | `` | `(ram, 0x4bde64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4bddb0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 63 | `0x4bddb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 64 | `0x4bddb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x4bddbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 66 | `0x4bddbc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x4bddc0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 68 | `0x4bddc4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43200000, 4)` | Floating-point less-than |
| 69 | `0x4bddc8` | **CBRANCH** | `` | `(ram, 0x4bde64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4bddd4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41f00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 71 | `0x4bddd4` | **CBRANCH** | `` | `(ram, 0x4bde64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4bdddc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 73 | `0x4bdddc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4bdddc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4bdddc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4bdddc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4bdddc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4bdde0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x4bdde0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4bdde0` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4bdde0` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4bdde0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4bddf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 84 | `0x4bddf0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4bddf8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 86 | `0x4bddf8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 87 | `0x4bddf8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4bddf8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4bde00` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 90 | `0x4bde04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 91 | `0x4bde04` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x4bde08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 93 | `0x4bde08` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x4bde10` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f4ccccd, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 95 | `0x4bde10` | **CBRANCH** | `` | `(ram, 0x4bde64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x4bde14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4bde18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x4bde1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x4bde1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002cc, 8), (unique, 0x100002d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4bde1c` | **COPY** | `(unique, 0x100002cc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 101 | `0x4bde1c` | **COPY** | `(unique, 0x100002d4, 8)` | `(unique, 0x1000030c, 8)` | Direct copy/assignment of a value |
| 102 | `0x4bde1c` | **CAST** | `(unique, 0x1000030c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 103 | `0x4bde20` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8)` | Load value from memory address |
| 104 | `0x4bde20` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 105 | `0x4bde20` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4bde20` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4bde20` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4bde20` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4bde20` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4bde20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000021c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4bde24` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x4bde24` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4bde24` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4bde24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4bde30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 116 | `0x4bde30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 117 | `0x4bde34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 118 | `0x4bde34` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x4bde38` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 120 | `0x4bde38` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 121 | `0x4bde38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4bde38` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4bde3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 124 | `0x4bde3c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x4bde40` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x4bde40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4bde48` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 128 | `0x4bde48` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 129 | `0x4bde4c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 130 | `0x4bde4c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 131 | `0x4bde50` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 132 | `0x4bde50` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 133 | `0x4bde60` | **CALL** | `` | `(ram, 0x323f80, 8), (unique, 0x10000314, 8), (const, 0x14, 4), (VARIA...` | Direct function call |
| 134 | `0x4bde60` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 135 | `0x4bde60` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 136 | `0x4bde60` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4bde60` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4bde60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4bde60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4bde60` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4bde60` | **CAST** | `(unique, 0x10000314, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 142 | `0x4bde60` | **CAST** | `(unique, 0x1000031c, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 143 | `0x4bde64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4bde64` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4bde74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 146 | `0x4bde74` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 147 | `0x4bde74` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| INT_DIV | Unsigned integer division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | ? | — | 189 | 656 | 467 |
| fVar6 | (register, 0x5000, 4) | ? | — | 242 | 350 | 108 |
| vecInitialPosition | (VARIABLE, 0x0, 12) | ? | — | 389 | 418 | 29 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 27 | 730 | 703 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 232 | 757 | 525 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 29 | 733 | 704 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 442 | 742 | 300 |
| pCVar2 | (unique, 0x100002dc, 8) | ? | — | 442 | 801 | 359 |
| pCVar2 | (unique, 0x100002e4, 8) | ? | — | 442 | 802 | 360 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 797 | 801 | 4 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 440 | 753 | 313 |
| pCVar3 | (unique, 0x100002cc, 8) | ? | — | 440 | 799 | 359 |
| pCVar3 | (unique, 0x100002d4, 8) | ? | — | 440 | 800 | 360 |
| pPlane | (register, 0x4000, 8) | ? | — | 726 | 808 | 82 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 443 | 740 | 297 |
| pCVar1 | (unique, 0x100002ec, 8) | ? | — | 443 | 803 | 360 |
| pCVar1 | (unique, 0x100002f4, 8) | ? | — | 443 | 804 | 361 |
| local_40 | (register, 0x5000, 4) | ? | — | 123 | 676 | 553 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 282 | 677 | 395 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 677 | 677 | 0 |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 24 | 728 | 704 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlane | CVehicle * | 1 |
| pTargetEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x4bdd5c | PTRSUB@0x4bdd60, PTRSUB@0x4bdd60, PTRSUB@0x4bdd80 |
| pCVar3 | (unique, 0x3b500, 8) | 0x4bde1c | PTRSUB@0x4bde20, PTRSUB@0x4bde20, PTRSUB@0x4bde24 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bdd40 | PTRSUB@0x4bdd64, PTRSUB@0x4bdd64, PTRSUB@0x4bdd78 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 66

## Decompiler AST

Nodes: 310 | Edges: 309

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bdd08 | — |
| block_1 | BlockNode | B1 | 0x4bdd28 | — |
| block_2 | BlockNode | B2 | 0x4bdd40 | — |
| block_3 | BlockNode | B3 | 0x4bdd40 | — |
| block_4 | BlockNode | B4 | 0x4bdd5c | — |
| block_5 | BlockNode | B5 | 0x4bdd5c | — |
| block_6 | BlockNode | B6 | 0x4bddac | — |
| block_7 | BlockNode | B7 | 0x4bddcc | — |
| block_8 | BlockNode | B8 | 0x4bddd8 | — |
| block_9 | BlockNode | B9 | 0x4bde14 | — |
| block_10 | BlockNode | B10 | 0x4bde1c | — |
| block_11 | BlockNode | B11 | 0x4bde1c | — |
| block_12 | BlockNode | B12 | 0x4bde64 | — |
| stmt_0 | StmtNode | assignment | 0x4bdd08 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bdd24 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x4bdd24 | 2 |
| expr_5 | ExprNode | None (ram, 0x4bde64, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x4bdd28 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bdd28 | 4 |
| expr_9 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bdd28 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4bdd2c | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bdd2c | 7 |
| expr_15 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bdd2c | 8 |
| expr_17 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bdd2c | 9 |
| expr_19 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bdd2c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023c, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4bdd30 | 11 |
| expr_23 | ExprNode | (unique, 0x10000094, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bdd30 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bdd38 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bdd3c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4bdd40 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bdd40 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002ec, 8), (unique, 0x100002f4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4bdd40 | 17 |
| expr_35 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4bdd40 | 18 |
| expr_37 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100002fc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bdd40 | 19 |
| expr_39 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4bdd48 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4bdd48 | 21 |
| expr_43 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4bdd48 | 22 |
| expr_45 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bdd48 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024c, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bdd54 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4bdd58 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x4bdd5c | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bdd5c | 27 |
| expr_55 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002dc, 8), (unique, 0x100002e4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bdd5c | 28 |
| expr_57 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4bdd5c | 29 |
| expr_59 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x10000304, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bdd5c | 30 |
| expr_61 | ExprNode | (unique, 0x10000304, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4bdd60 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000025c, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4bdd60 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4bdd60 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4bdd60 | 34 |
| expr_69 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bdd60 | 35 |
| expr_71 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bdd60 | 36 |
| expr_73 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bdd60 | 37 |
| expr_75 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bdd60 | 38 |
| expr_77 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001bc, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4bdd64 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000026c, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4bdd64 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4bdd64 | 41 |
| expr_83 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4bdd64 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4bdd64 | 43 |
| expr_87 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4bdd64 | 44 |
| expr_89 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4bdd64 | 45 |
| expr_91 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bdd64 | 46 |
| expr_93 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d4, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4bdd74 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | load | 0x4bdd78 | 48 |
| expr_97 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4bdd78 | 49 |
| expr_99 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bdd78 | 50 |
| expr_101 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bdd78 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e4, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4bdd7c | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_106 | StmtNode | load | 0x4bdd80 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4bdd80 | 54 |
| expr_109 | ExprNode | (unique, 0x10000104, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bdd80 | 55 |
| expr_111 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bdd80 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f4, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4bdd98 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4bdd98 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (ram, 0xcdc558, 4), (const, 0x7d0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4bdd98 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 4) (ram, 0xcdc564, 4), (const, 0x7d0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4bdd9c | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x4bdda8 | 61 |
| expr_123 | ExprNode | None (ram, 0x4bde64, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4bddb0 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4bddb8 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4bddb8 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bddbc | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4bddbc | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4bddc0 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4bddc4 | 68 |
| expr_137 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43200000, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x4bddc8 | 69 |
| expr_139 | ExprNode | None (ram, 0x4bde64, 1), (register, 0x100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bddd4 | 70 |
| expr_141 | ExprNode | (unique, 0x2b00, 1) (const, 0x41f00000, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x4bddd4 | 71 |
| expr_143 | ExprNode | None (ram, 0x4bde64, 1), (unique, 0x2b00, 1) | — | — |
| stmt_144 | StmtNode | call | 0x4bdddc | 72 |
| expr_145 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4bdddc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0xe6, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4bdddc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0xe6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4bdddc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0xe6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4bdddc | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4bdddc | 77 |
| expr_155 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xe6, 4) | — | — |
| stmt_156 | StmtNode | load | 0x4bdde0 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4bdde0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4bdde0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000204, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4bdde0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4bdde0 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028c, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | load | 0x4bddf0 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4bddf0 | 84 |
| expr_169 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | load | 0x4bddf8 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4bddf8 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4bddf8 | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4bddf8 | 88 |
| expr_177 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4bde00 | 89 |
| expr_179 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bde04 | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bde04 | 91 |
| expr_183 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4bde08 | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4bde08 | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4bde10 | 94 |
| expr_189 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f4ccccd, 4), (register, 0x5060, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x4bde10 | 95 |
| expr_191 | ExprNode | None (ram, 0x4bde64, 1), (unique, 0x2b00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4bde14 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bde18 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x4bde1c | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bde1c | 99 |
| expr_199 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002cc, 8), (unique, 0x100002d4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4bde1c | 100 |
| expr_201 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4bde1c | 101 |
| expr_203 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x1000030c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4bde1c | 102 |
| expr_205 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | load | 0x4bde20 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000029c, 8) | — | — |
| stmt_208 | StmtNode | load | 0x4bde20 | 104 |
| expr_209 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4bde20 | 105 |
| expr_211 | ExprNode | (unique, 0x10000144, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4bde20 | 106 |
| expr_213 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4bde20 | 107 |
| expr_215 | ExprNode | (unique, 0x10000214, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4bde20 | 108 |
| expr_217 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4bde20 | 109 |
| expr_219 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4bde20 | 110 |
| expr_221 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000021c, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | load | 0x4bde24 | 111 |
| expr_223 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4bde24 | 112 |
| expr_225 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4bde24 | 113 |
| expr_227 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4bde24 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022c, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4bde30 | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4bde30 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4bde34 | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x40800000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4bde34 | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | load | 0x4bde38 | 119 |
| expr_239 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_240 | StmtNode | load | 0x4bde38 | 120 |
| expr_241 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4bde38 | 121 |
| expr_243 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4bde38 | 122 |
| expr_245 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4bde3c | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x40800000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4bde3c | 124 |
| expr_249 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | load | 0x4bde40 | 125 |
| expr_251 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4bde40 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4bde48 | 127 |
| expr_255 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (const, 0x40400000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4bde48 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4bde4c | 129 |
| expr_259 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (const, 0x40400000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4bde4c | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4bde50 | 131 |
| expr_263 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (const, 0x40400000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4bde50 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_266 | StmtNode | call | 0x4bde60 | 133 |
| expr_267 | ExprNode | None (ram, 0x323f80, 8), (unique, 0x10000314, 8), (const, 0x14, 4), (VARIABLE... | — | — |
| stmt_268 | StmtNode | assignment | 0x4bde60 | 134 |
| expr_269 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4bde60 | 135 |
| expr_271 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4bde60 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x185, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4bde60 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x185, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4bde60 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x185, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4bde60 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x185, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4bde60 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x185, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4bde60 | 141 |
| expr_283 | ExprNode | (unique, 0x10000314, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4bde60 | 142 |
| expr_285 | ExprNode | (unique, 0x1000031c, 8) (register, 0x4010, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4bde64 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_288 | StmtNode | assignment | 0x4bde64 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)... | — | — |
| stmt_290 | StmtNode | return | 0x4bde74 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4bde74 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4bde74 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bdd08 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x4bdd24 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4bdd24 | if ((unique, 0x31600, 1)) goto (ram, 0x4bde64, 1) |  | (ram, 0x4bde64, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x4bdd28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x4bdd28 | (unique, 0x10000074, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4bdd28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (const, 0x18, 8) | inferred |
| 6 | 0x4bdd2c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x4bdd2c | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4bdd2c | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4bdd2c | (unique, 0x1000023c, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4bdd2c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023c, 8), (const, 0x18, 8) | inferred |
| 11 | 0x4bdd30 | (unique, 0x10000094, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4bdd30 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4bdd38 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4bdd3c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 15 | 0x4bdd40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4bdd40 | (unique, 0x3b500, 8) = phi((unique, 0x100002ec, 8), (unique, 0x100002f4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002ec, 8), (unique, 0x100002f4, 8) | inferred |
| 17 | 0x4bdd40 | (unique, 0x100002ec, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002ec, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x4bdd40 | (unique, 0x100002f4, 8) = copy((unique, 0x100002fc, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100002fc, 8) | inferred |
| 19 | 0x4bdd40 | (unique, 0x100002fc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002fc, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x4bdd48 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4bdd48 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4bdd48 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4bdd48 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024c, 8), (const, 0x8, 8) | inferred |
| 24 | 0x4bdd54 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4bdd58 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 26 | 0x4bdd5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x4bdd5c | (unique, 0x3b500, 8) = phi((unique, 0x100002dc, 8), (unique, 0x100002e4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002dc, 8), (unique, 0x100002e4, 8) | inferred |
| 28 | 0x4bdd5c | (unique, 0x100002dc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002dc, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x4bdd5c | (unique, 0x100002e4, 8) = copy((unique, 0x10000304, 8)) | (unique, 0x100002e4, 8) | (unique, 0x10000304, 8) | inferred |
| 30 | 0x4bdd5c | (unique, 0x10000304, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000304, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x4bdd60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000025c, 8) | exact |
| 32 | 0x4bdd60 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 33 | 0x4bdd60 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4bdd60 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4bdd60 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4bdd60 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4bdd60 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4bdd60 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001bc, 8), (const, 0x4, 8) | inferred |
| 39 | 0x4bdd64 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000026c, 8) | exact |
| 40 | 0x4bdd64 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 41 | 0x4bdd64 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4bdd64 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4bdd64 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4bdd64 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4bdd64 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4bdd64 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d4, 8), (const, 0x4, 8) | inferred |
| 47 | 0x4bdd74 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x4bdd78 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x4bdd78 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4bdd78 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4bdd78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e4, 8), (const, 0x8, 8) | inferred |
| 52 | 0x4bdd7c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 53 | 0x4bdd80 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x4bdd80 | (unique, 0x10000104, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4bdd80 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4bdd80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f4, 8), (const, 0x8, 8) | inferred |
| 57 | 0x4bdd98 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 58 | 0x4bdd98 | (register, 0x4040, 4) = int_div((ram, 0xcdc558, 4), (const, 0x7d0, 4)) | (register, 0x4040, 4) | (ram, 0xcdc558, 4), (const, 0x7d0, 4) | inferred |
| 59 | 0x4bdd98 | (register, 0x4048, 4) = int_div((ram, 0xcdc564, 4), (const, 0x7d0, 4)) | (register, 0x4048, 4) | (ram, 0xcdc564, 4), (const, 0x7d0, 4) | inferred |
| 60 | 0x4bdd9c | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x4bdda8 | if ((register, 0x108, 1)) goto (ram, 0x4bde64, 1) |  | (ram, 0x4bde64, 1), (register, 0x108, 1) | inferred |
| 62 | 0x4bddb0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x4bddb8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x4bddb8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x4bddbc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x4bddbc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x4bddc0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 68 | 0x4bddc4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43200000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43200000, 4) | inferred |
| 69 | 0x4bddc8 | if ((register, 0x100, 1)) goto (ram, 0x4bde64, 1) |  | (ram, 0x4bde64, 1), (register, 0x100, 1) | inferred |
| 70 | 0x4bddd4 | (unique, 0x2b00, 1) = float_less((const, 0x41f00000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x41f00000, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x4bddd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4bde64, 1) |  | (ram, 0x4bde64, 1), (unique, 0x2b00, 1) | inferred |
| 72 | 0x4bdddc | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 73 | 0x4bdddc | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0xe6, 4) | inferred |
| 74 | 0x4bdddc | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0xe6, 4) | inferred |
| 75 | 0x4bdddc | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0xe6, 4) | inferred |
| 76 | 0x4bdddc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe6, 4) | inferred |
| 77 | 0x4bdddc | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xe6, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xe6, 4) | inferred |
| 78 | 0x4bdde0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x4bdde0 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4bdde0 | (unique, 0x10000204, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4bdde0 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4bdde0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028c, 8), (const, 0x18, 8) | inferred |
| 83 | 0x4bddf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 84 | 0x4bddf0 | (register, 0x4010, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 85 | 0x4bddf8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 86 | 0x4bddf8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 87 | 0x4bddf8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 88 | 0x4bddf8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 89 | 0x4bde00 | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4) | inferred |
| 90 | 0x4bde04 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 91 | 0x4bde04 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x4bde08 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 93 | 0x4bde08 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x4bde10 | (unique, 0x2b00, 1) = float_less((const, 0x3f4ccccd, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x3f4ccccd, 4), (register, 0x5060, 4) | inferred |
| 95 | 0x4bde10 | if ((unique, 0x2b00, 1)) goto (ram, 0x4bde64, 1) |  | (ram, 0x4bde64, 1), (unique, 0x2b00, 1) | inferred |
| 96 | 0x4bde14 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 97 | 0x4bde18 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4bde1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 99 | 0x4bde1c | (unique, 0x3b500, 8) = phi((unique, 0x100002cc, 8), (unique, 0x100002d4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002cc, 8), (unique, 0x100002d4, 8) | inferred |
| 100 | 0x4bde1c | (unique, 0x100002cc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002cc, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x4bde1c | (unique, 0x100002d4, 8) = copy((unique, 0x1000030c, 8)) | (unique, 0x100002d4, 8) | (unique, 0x1000030c, 8) | inferred |
| 102 | 0x4bde1c | (unique, 0x1000030c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000030c, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x4bde20 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000029c, 8) | exact |
| 104 | 0x4bde20 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 105 | 0x4bde20 | (unique, 0x10000144, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4bde20 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4bde20 | (unique, 0x10000214, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4bde20 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4bde20 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4bde20 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000021c, 8), (const, 0x4, 8) | inferred |
| 111 | 0x4bde24 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x4bde24 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4bde24 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4bde24 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022c, 8), (const, 0x8, 8) | inferred |
| 115 | 0x4bde30 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 116 | 0x4bde30 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 117 | 0x4bde34 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x40800000, 4) | inferred |
| 118 | 0x4bde34 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x4bde38 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 120 | 0x4bde38 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 121 | 0x4bde38 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 122 | 0x4bde38 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 123 | 0x4bde3c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 124 | 0x4bde3c | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x4bde40 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x4bde40 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 127 | 0x4bde48 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (const, 0x40400000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (const, 0x40400000, 4) | inferred |
| 128 | 0x4bde48 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 129 | 0x4bde4c | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (const, 0x40400000, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (const, 0x40400000, 4) | inferred |
| 130 | 0x4bde4c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 131 | 0x4bde50 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (const, 0x40400000, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (const, 0x40400000, 4) | inferred |
| 132 | 0x4bde50 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 133 | 0x4bde60 | (ram, 0x323f80, 8)((unique, 0x10000314, 8), (const, 0x14, 4), (VARIABLE, 0x0, 12), (const, 0x3f800000, 4), (unique, 0x1000031c, 8), (register, 0x4008, 8)) |  | (ram, 0x323f80, 8), (unique, 0x10000314, 8), (const, 0x14, 4), (VAR... | inferred |
| 134 | 0x4bde60 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 135 | 0x4bde60 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 136 | 0x4bde60 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x185, 4) | inferred |
| 137 | 0x4bde60 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x185, 4) | inferred |
| 138 | 0x4bde60 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x185, 4) | inferred |
| 139 | 0x4bde60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x185, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x185, 4) | inferred |
| 140 | 0x4bde60 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x185, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x185, 4) | inferred |
| 141 | 0x4bde60 | (unique, 0x10000314, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000314, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x4bde60 | (unique, 0x1000031c, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000031c, 8) | (register, 0x4010, 8) | inferred |
| 143 | 0x4bde64 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 144 | 0x4bde64 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0... | inferred |
| 145 | 0x4bde74 | return  |  | (const, 0x0, 8) | inferred |
| 146 | 0x4bde74 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 147 | 0x4bde74 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4bdd08\n0x4bdd24"]
    BB1["Block 1\n0x4bdd28\n0x4bdd40"]
    BB2["Block 2\n0x4bdd40\n0x4bdd40"]
    BB3["Block 3\n0x4bdd40\n0x4bdd5c"]
    BB4["Block 4\n0x4bdd5c\n0x4bdd5c"]
    BB5["Block 5\n0x4bdd5c\n0x4bdda8"]
    BB6["Block 6\n0x4bddac\n0x4bddc8"]
    BB7["Block 7\n0x4bddcc\n0x4bddd4"]
    BB8["Block 8\n0x4bddd8\n0x4bde10"]
    BB9["Block 9\n0x4bde14\n0x4bde1c"]
    BB10["Block 10\n0x4bde1c\n0x4bde1c"]
    BB11["Block 11\n0x4bde1c\n0x4bde60"]
    BB12["Block 12\n0x4bde64\n0x4bde74"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bdd08 | 0x4bdd24 | 0 | 2 |
| 1 | 0x4bdd28 | 0x4bdd40 | 1 | 2 |
| 2 | 0x4bdd40 | 0x4bdd40 | 1 | 1 |
| 3 | 0x4bdd40 | 0x4bdd5c | 2 | 2 |
| 4 | 0x4bdd5c | 0x4bdd5c | 1 | 1 |
| 5 | 0x4bdd5c | 0x4bdda8 | 2 | 2 |
| 6 | 0x4bddac | 0x4bddc8 | 1 | 2 |
| 7 | 0x4bddcc | 0x4bddd4 | 1 | 2 |
| 8 | 0x4bddd8 | 0x4bde10 | 1 | 2 |
| 9 | 0x4bde14 | 0x4bde1c | 1 | 2 |
| 10 | 0x4bde1c | 0x4bde1c | 1 | 1 |
| 11 | 0x4bde1c | 0x4bde60 | 2 | 1 |
| 12 | 0x4bde64 | 0x4bde74 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4bdd08\n0x4bdd27"]
    BB1["Block 1\n0x4bdd28\n0x4bddab"]
    BB2["Block 2\n0x4bddac\n0x4bddcb"]
    BB3["Block 3\n0x4bddcc\n0x4bddd7"]
    BB4["Block 4\n0x4bddd8\n0x4bde13"]
    BB5["Block 5\n0x4bde14\n0x4bde63"]
    BB6["Block 6\n0x4bde64\n0x4bde77"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bdd08 | 0x4bdd27 | 8 |
| 1 | 0x4bdd28 | 0x4bddab | 33 |
| 2 | 0x4bddac | 0x4bddcb | 8 |
| 3 | 0x4bddcc | 0x4bddd7 | 3 |
| 4 | 0x4bddd8 | 0x4bde13 | 15 |
| 5 | 0x4bde14 | 0x4bde63 | 20 |
| 6 | 0x4bde64 | 0x4bde77 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlane | CVehicle * |
| parameter | pTargetEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x323f80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PossiblyFireHSMissile["PossiblyFireHSMissile"]
    GetAIPlaneToAttackPlayer_caller["GetAIPlaneToAttackPlayer"]
    GetAIPlaneToAttackPlayer_caller --> PossiblyFireHSMissile
    GetAIPlaneToDoDogFight_caller["GetAIPlaneToDoDogFight"]
    GetAIPlaneToDoDogFight_caller --> PossiblyFireHSMissile
    Normalise_callee["Normalise"]
    PossiblyFireHSMissile -->|"call"| Normalise_callee
    AddProjectile_callee["AddProjectile"]
    PossiblyFireHSMissile -->|"call"| AddProjectile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAIPlaneToAttackPlayer` | `CCarCtrl` | `0x4ba72c` |
| `GetAIPlaneToDoDogFight` | `CCarCtrl` | `0x4bb918` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4bdddc` | No | Yes | Normalise |
| `AddProjectile` | `CProjectileInfo` | `0x323f80` | `0x4bde60` | No | Yes | AddProjectile |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871578` | — | — | INDIRECTION | No | Yes |
| `0x8b3520` | — | — | DATA | No | Yes |
| `0x4ba82c` | CCarCtrl::GetAIPlaneToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bbac4` | CCarCtrl::GetAIPlaneToDoDogFight | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

