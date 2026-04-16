# Function: `EvaluateTargetForHeatSeekingMissile`

> **Qualified Name:** `CWeapon::EvaluateTargetForHeatSeekingMissile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808aa8` |
| **Signature** | `float EvaluateTargetForHeatSeekingMissile(CEntity * pPotentialTarget, CVector * vOrigin, CVector * vAimingVector, float fTolerance, bool bPlanesPriority, CEntity * pPreferredExistingTarget)` |
| **Return Type** | `float` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x808aa8` .. `0x808bd7` |

## Function Metadata

**Comment:**

Weapon.cpp:4295
DWARF DIE: 132f437
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x808aa8
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: float EvaluateTargetForHeatSeekingMissile(CEntity * pPotentialTarget, CVector * vOrigin, CVector * vAimingVector, float fTolerance, bool bPlanesPriority, CEntity * pPreferredExistingTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DistToLine @ 0x319cd0 | CCollision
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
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
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 */

/* Weapon.cpp:4295
   DWARF DIE: 132f437
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CWeapon::EvaluateTargetForHeatSeekingMissile
                (CEntity *pPotentialTarget,CVector *vOrigin,CVector *vAimingVector,float fTolerance,
                bool bPlanesPriority,CEntity *pPreferredExistingTarget)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  RwV3d local_60;
  CVector local_50;
  
                    /* Unresolved local var: float Distance@[???]
                       Unresolved local var: CVector TestPos@[???]
                       Unresolved local var: CVector EndOfTestLine@[???]
                       Unresolved local var: float DistanceFromLine@[???]
                       Unresolved local var: float TestVal@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (pPotentialTarget->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar3 = (vOrigin->super_RwV3d).x;
  fVar4 = (vOrigin->super_RwV3d).y;
  fVar5 = (vOrigin->super_RwV3d).z;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  pCVar1 = &(pPotentialTarget->super_CPlaceable).m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_50.super_RwV3d.x = fVar3 + (vAimingVector->super_RwV3d).x * 250.0;
  local_50.super_RwV3d.y = fVar4 + (vAimingVector->super_RwV3d).y * 250.0;
  local_50.super_RwV3d.z = fVar5 + (vAimingVector->super_RwV3d).z * 250.0;
  local_60.z = (pCVar1->m_translate).super_RwV3d.z;
  fVar4 = (pCVar1->m_translate).super_RwV3d.y - fVar4;
  fVar3 = (pCVar1->m_translate).super_RwV3d.x - fVar3;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  local_60.x = (pCVar1->m_translate).super_RwV3d.x;
  local_60.y = (pCVar1->m_translate).super_RwV3d.y;
  fVar5 = (pCVar1->m_translate).super_RwV3d.z - fVar5;
  fVar4 = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5);
  fVar3 = CCollision::DistToLine(vOrigin,&local_50,(CVector *)&local_60);
  if (fVar4 <= fVar3 * fTolerance) {
    fVar3 = -1.0;
  }
  else {
    fVar3 = fVar3 / fVar4 + SQRT(fVar4) * 0.1;
    fVar4 = fVar3;
                    /* Begin: inline int32 GetType(CEntity * this) */
                    /* Begin: lexical_block_6
                       Unresolved local var: CVehicle * pVehicle@[???] */
    if (((bPlanesPriority) && (((byte)pPotentialTarget->m_info & 7) == 2)) &&
       (fVar4 = fVar3 * 0.25, 1 < *(int *)&pPotentialTarget[0x13].super_CPlaceable.m_pMat - 3U)) {
      fVar4 = fVar3;
    }
    fVar3 = fVar4 * 0.25;
    if (pPreferredExistingTarget != pPotentialTarget || pPreferredExistingTarget == (CEntity *)0x0)
    {
      fVar3 = fVar4;
    }
  }
  return fVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x808aa8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x808ac8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x808ac8` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x808ac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x808ad4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 5 | `0x808ad4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x808ad4` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x808ad4` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x808ad4` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x808ad4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000072, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x808ad8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x808ad8` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x808ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x808adc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 14 | `0x808adc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x808adc` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x808adc` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x808adc` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x808adc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000009a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x808ae0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x808ae0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x808ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x808ae8` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x808ae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x808aec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x808af0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x808af4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x808af4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000212, 8), (unique, 0x1000021a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x808af4` | **COPY** | `(unique, 0x10000212, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 29 | `0x808af4` | **COPY** | `(unique, 0x1000021a, 8)` | `(unique, 0x1000023e, 8)` | Direct copy/assignment of a value |
| 30 | `0x808af4` | **CAST** | `(unique, 0x1000023e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 31 | `0x808af8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x437a0000, 4)` | Floating-point multiplication |
| 32 | `0x808af8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 33 | `0x808afc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x437a0000, 4)` | Floating-point multiplication |
| 34 | `0x808afc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x808b00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x437a0000, 4)` | Floating-point multiplication |
| 36 | `0x808b00` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x808b04` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8)` | Load value from memory address |
| 38 | `0x808b04` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 39 | `0x808b04` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x808b04` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x808b04` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x808b04` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x808b04` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x808b04` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000182, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x808b08` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x808b08` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x808b08` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x808b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000192, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x808b14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x808b14` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x808b14` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x808b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x808b18` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 54 | `0x808b1c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 55 | `0x808b20` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 56 | `0x808b28` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x808b28` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x808b28` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x808b28` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x808b28` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x808b28` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x808b28` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 63 | `0x808b28` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8)` | Load value from memory address |
| 64 | `0x808b28` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8)` | Load value from memory address |
| 65 | `0x808b2c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 66 | `0x808b30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 67 | `0x808b30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x808b34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 69 | `0x808b34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x808b38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x808b4c` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 72 | `0x808b54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319cd0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 73 | `0x808b54` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4048, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x808b54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x808b54` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5060, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x808b54` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5080, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x808b54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x50a0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x808b54` | **CAST** | `(unique, 0x10000246, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 79 | `0x808b58` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 80 | `0x808b5c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 81 | `0x808b60` | **CBRANCH** | `` | `(ram, 0x808bbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 82 | `0x808b6c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point division |
| 83 | `0x808b70` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Floating-point square root |
| 84 | `0x808b74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 85 | `0x808b74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 86 | `0x808b78` | **CBRANCH** | `` | `(ram, 0x808ba4, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 87 | `0x808b78` | **COPY** | `(unique, 0x1000022e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 88 | `0x808b7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x808b7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x808b80` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000024e, 1), (const, 0x7, 1)` | Bitwise AND |
| 91 | `0x808b80` | **CAST** | `(unique, 0x1000024e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 92 | `0x808b84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 93 | `0x808b88` | **CBRANCH** | `` | `(ram, 0x808ba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x808b8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8)` | Load value from memory address |
| 95 | `0x808b8c` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x808b8c` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x808b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x808b8c` | **CAST** | `(unique, 0x1000024f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 99 | `0x808b94` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 100 | `0x808b98` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 101 | `0x808b9c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 102 | `0x808ba0` | **CBRANCH** | `` | `(ram, 0x808ba4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 103 | `0x808ba0` | **COPY** | `(unique, 0x10000236, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 104 | `0x808ba0` | **COPY** | `(unique, 0x1000023a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 105 | `0x808ba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 106 | `0x808ba4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000022e, 4), (unique, 0x1000022e, 4), (unique, 0x10000236...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x808bac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 108 | `0x808bb0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 109 | `0x808bb4` | **CBRANCH** | `` | `(ram, 0x808bb8, 1), (unique, 0x1000004f, 1)` | Conditional branch based on boolean condition |
| 110 | `0x808bb4` | **BOOL_OR** | `(unique, 0x1000004f, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 111 | `0x808bb4` | **COPY** | `(unique, 0x10000226, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 112 | `0x808bb4` | **COPY** | `(unique, 0x1000022a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 113 | `0x808bbc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 114 | `0x808bbc` | **COPY** | `(unique, 0x10000222, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 115 | `0x808bc0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000222, 4), (unique, 0x10000226, 4), (unique, 0x1000022a...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x808bd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SQRT | Floating-point square root |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (register, 0x4048, 8) | ? | — | 593 | 674 | 81 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 593 | 593 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 409 | 671 | 262 |
| pCVar1 | (unique, 0x10000212, 8) | ? | — | 409 | 677 | 268 |
| pCVar1 | (unique, 0x1000021a, 8) | ? | — | 409 | 678 | 269 |
| fVar5 | (register, 0x5040, 4) | ? | — | 156 | 163 | 7 |
| fVar5 | (register, 0x5040, 4) | ? | — | 47 | 156 | 109 |
| pPotentialTarget | (register, 0x4000, 8) | ? | — | 287 | 644 | 357 |
| fVar4 | (unique, 0x1000022e, 4) | ? | — | 483 | 682 | 199 |
| fVar4 | (unique, 0x10000236, 4) | ? | — | 483 | 684 | 201 |
| fVar4 | (unique, 0x1000023a, 4) | ? | — | 483 | 685 | 202 |
| fVar4 | (register, 0x5000, 4) | ? | — | 319 | 681 | 362 |
| fVar4 | (register, 0x5020, 4) | ? | — | 137 | 147 | 10 |
| fVar4 | (register, 0x5020, 4) | ? | — | 41 | 137 | 96 |
| fVar4 | (register, 0x5120, 4) | ? | — | 176 | 578 | 402 |
| fVar3 | (unique, 0x10000222, 4) | ? | — | 482 | 679 | 197 |
| fVar3 | (unique, 0x10000226, 4) | ? | — | 482 | 680 | 198 |
| fVar3 | (unique, 0x1000022a, 4) | ? | — | 482 | 681 | 199 |
| fVar3 | (register, 0x5000, 4) | ? | — | 142 | 161 | 19 |
| fVar3 | (register, 0x5000, 4) | ? | — | 35 | 142 | 107 |
| fVar3 | (register, 0x5000, 4) | ? | — | 184 | 211 | 27 |
| fVar3 | (register, 0x5000, 4) | ? | — | 370 | 482 | 112 |
| fVar3 | (register, 0x5000, 4) | ? | — | 222 | 685 | 463 |
| local_50 | (register, 0x5060, 4) | ? | — | 105 | 595 | 490 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 595 | 595 | 0 |
| vAimingVector | (register, 0x4010, 8) | ? | — | 626 | 629 | 3 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 29 | 633 | 604 |
| vOrigin | (register, 0x4008, 8) | ? | — | 184 | 624 | 440 |
| bPlanesPriority | (register, 0x4018, 1) | ? | — | 227 | 227 | 0 |
| fTolerance | (register, 0x5000, 4) | ? | — | 185 | 185 | 0 |
| pPreferredExistingTarget | (register, 0x4020, 8) | ? | — | 287 | 590 | 303 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPotentialTarget | CEntity * | 1 |
| vAimingVector | CVector * | 1 |
| vOrigin | CVector * | 1 |
| bPlanesPriority | bool | 1 |
| fTolerance | float | 1 |
| pPreferredExistingTarget | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar4 | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |
| fTolerance | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x808af4 | PTRSUB@0x808b04, PTRSUB@0x808b04, PTRSUB@0x808b08, PTRSUB@0x808b14, PTRSUB@0x808b28, PT... |
| fVar4 | (register, 0x5000, 4) | 0x808ba4 | FLOAT_MULT@0x808bb0, COPY@0x808bb4 |
| fVar3 | (register, 0x5000, 4) | 0x808bc0 | RETURN@0x808bd4 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 83

## Decompiler AST

Nodes: 246 | Edges: 245

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x808aa8 | — |
| block_1 | BlockNode | B1 | 0x808af4 | — |
| block_2 | BlockNode | B2 | 0x808af4 | — |
| block_3 | BlockNode | B3 | 0x808bbc | — |
| block_4 | BlockNode | B4 | 0x808b64 | — |
| block_5 | BlockNode | B5 | 0x808b7c | — |
| block_6 | BlockNode | B6 | 0x808b8c | — |
| block_7 | BlockNode | B7 | 0x808ba0 | — |
| block_8 | BlockNode | B8 | 0x808ba4 | — |
| block_9 | BlockNode | B9 | 0x808bb4 | — |
| block_10 | BlockNode | B10 | 0x808bc0 | — |
| stmt_0 | StmtNode | assignment | 0x808aa8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x808ac8 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x808ac8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x808ac8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005a, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x808ad4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000142, 8) | — | — |
| stmt_10 | StmtNode | load | 0x808ad4 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x808ad4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x808ad4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000072, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x808ad4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x808ad4 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000072, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x808ad8 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x808ad8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000082, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x808ad8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x808adc | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_28 | StmtNode | load | 0x808adc | 14 |
| expr_29 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x808adc | 15 |
| expr_31 | ExprNode | (unique, 0x10000092, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x808adc | 16 |
| expr_33 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x808adc | 17 |
| expr_35 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x808adc | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000009a, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x808ae0 | 19 |
| expr_39 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x808ae0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x808ae0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000aa, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x808ae8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x808ae8 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ba, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x808aec | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x808af0 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x808af4 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x808af4 | 27 |
| expr_55 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000212, 8), (unique, 0x1000021a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x808af4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000212, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x808af4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x1000023e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x808af4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x808af8 | 31 |
| expr_63 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x437a0000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x808af8 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x808afc | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x437a0000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x808afc | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x808b00 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x437a0000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x808b00 | 36 |
| expr_73 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | load | 0x808b04 | 37 |
| expr_75 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100001c2, 8) | — | — |
| stmt_76 | StmtNode | load | 0x808b04 | 38 |
| expr_77 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x808b04 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x808b04 | 40 |
| expr_81 | ExprNode | (unique, 0x100000da, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x808b04 | 41 |
| expr_83 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x808b04 | 42 |
| expr_85 | ExprNode | (unique, 0x10000182, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x808b04 | 43 |
| expr_87 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x808b04 | 44 |
| expr_89 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000182, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x808b08 | 45 |
| expr_91 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x808b08 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x808b08 | 47 |
| expr_95 | ExprNode | (unique, 0x10000192, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x808b08 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000192, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x808b14 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x808b14 | 50 |
| expr_101 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x808b14 | 51 |
| expr_103 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x808b14 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a2, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x808b18 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x808b1c | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x808b20 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x808b28 | 56 |
| expr_113 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x808b28 | 57 |
| expr_115 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x808b28 | 58 |
| expr_117 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x808b28 | 59 |
| expr_119 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x808b28 | 60 |
| expr_121 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x808b28 | 61 |
| expr_123 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x808b28 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_126 | StmtNode | load | 0x808b28 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x100001f2, 8) | — | — |
| stmt_128 | StmtNode | load | 0x808b28 | 64 |
| expr_129 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x1000020a, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x808b2c | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x808b30 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x808b30 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x808b34 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x808b34 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x808b38 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x808b4c | 71 |
| expr_143 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | call | 0x808b54 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (ram, 0x319cd0, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_146 | StmtNode | assignment | 0x808b54 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x4048, 8), (const, 0xb8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x808b54 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x48f00, 4), (const, 0xb8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x808b54 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5060, 4), (const, 0xb8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x808b54 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5080, 4), (const, 0xb8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x808b54 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x50a0, 4), (const, 0xb8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x808b54 | 78 |
| expr_157 | ExprNode | (unique, 0x10000246, 8) (register, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x808b58 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x808b5c | 80 |
| expr_161 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x808b60 | 81 |
| expr_163 | ExprNode | None (ram, 0x808bbc, 1), (register, 0x100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x808b6c | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x808b70 | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x808b74 | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x808b74 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x808b78 | 86 |
| expr_173 | ExprNode | None (ram, 0x808ba4, 1), (register, 0x4018, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x808b78 | 87 |
| expr_175 | ExprNode | (unique, 0x1000022e, 4) (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | load | 0x808b7c | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x808b7c | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x808b80 | 90 |
| expr_181 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000024e, 1), (const, 0x7, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x808b80 | 91 |
| expr_183 | ExprNode | (unique, 0x1000024e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x808b84 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x808b88 | 93 |
| expr_187 | ExprNode | None (ram, 0x808ba4, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | load | 0x808b8c | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000024f, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x808b8c | 95 |
| expr_191 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x13, 8), (const, 0x60... | — | — |
| stmt_192 | StmtNode | assignment | 0x808b8c | 96 |
| expr_193 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x808b8c | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012a, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x808b8c | 98 |
| expr_197 | ExprNode | (unique, 0x1000024f, 8) (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x808b94 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x808b98 | 100 |
| expr_201 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x808b9c | 101 |
| expr_203 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x808ba0 | 102 |
| expr_205 | ExprNode | None (ram, 0x808ba4, 1), (register, 0x105, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x808ba0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000236, 4) (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x808ba0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000023a, 4) (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x808ba4 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x4020, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x808ba4 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (unique, 0x1000022e, 4), (unique, 0x1000022e, 4), (uniq... | — | — |
| stmt_214 | StmtNode | assignment | 0x808bac | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x808bb0 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x808bb4 | 109 |
| expr_219 | ExprNode | None (ram, 0x808bb8, 1), (unique, 0x1000004f, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x808bb4 | 110 |
| expr_221 | ExprNode | (unique, 0x1000004f, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x808bb4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000226, 4) (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x808bb4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000022a, 4) (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x808bbc | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x808bbc | 114 |
| expr_229 | ExprNode | (unique, 0x10000222, 4) (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x808bc0 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (unique, 0x10000222, 4), (unique, 0x10000226, 4), (uniq... | — | — |
| stmt_232 | StmtNode | return | 0x808bd4 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x808aa8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x808ac8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x808ac8 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x808ac8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005a, 8), (const, 0x18, 8) | inferred |
| 4 | 0x808ad4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 5 | 0x808ad4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x808ad4 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x808ad4 | (unique, 0x10000072, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x808ad4 | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x808ad4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000072, 8), (const, 0x4, 8) | inferred |
| 10 | 0x808ad8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x808ad8 | (unique, 0x10000082, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x808ad8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 13 | 0x808adc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 14 | 0x808adc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x808adc | (unique, 0x10000092, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x808adc | (unique, 0x1000009a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 17 | 0x808adc | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 18 | 0x808adc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000009a, 8), (const, 0x4, 8) | inferred |
| 19 | 0x808ae0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x808ae0 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x808ae0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000aa, 8), (const, 0x8, 8) | inferred |
| 22 | 0x808ae8 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x808ae8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ba, 8), (const, 0x8, 8) | inferred |
| 24 | 0x808aec | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 25 | 0x808af0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 26 | 0x808af4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x808af4 | (unique, 0x3b500, 8) = phi((unique, 0x10000212, 8), (unique, 0x1000021a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000212, 8), (unique, 0x1000021a, 8) | inferred |
| 28 | 0x808af4 | (unique, 0x10000212, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000212, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x808af4 | (unique, 0x1000021a, 8) = copy((unique, 0x1000023e, 8)) | (unique, 0x1000021a, 8) | (unique, 0x1000023e, 8) | inferred |
| 30 | 0x808af4 | (unique, 0x1000023e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000023e, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x808af8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x437a0000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x437a0000, 4) | inferred |
| 32 | 0x808af8 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 33 | 0x808afc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x437a0000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x437a0000, 4) | inferred |
| 34 | 0x808afc | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x808b00 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x437a0000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x437a0000, 4) | inferred |
| 36 | 0x808b00 | (register, 0x50a0, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x808b04 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100001c2, 8) | exact |
| 38 | 0x808b04 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 39 | 0x808b04 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x808b04 | (unique, 0x100000da, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 41 | 0x808b04 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 42 | 0x808b04 | (unique, 0x10000182, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 43 | 0x808b04 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 44 | 0x808b04 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000182, 8), (const, 0x4, 8) | inferred |
| 45 | 0x808b08 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x808b08 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x808b08 | (unique, 0x10000192, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 48 | 0x808b08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000192, 8), (const, 0x8, 8) | inferred |
| 49 | 0x808b14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x808b14 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x808b14 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 52 | 0x808b14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a2, 8), (const, 0x8, 8) | inferred |
| 53 | 0x808b18 | (register, 0x5020, 4) = float_sub((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x808b1c | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x808b20 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x808b28 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x808b28 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 58 | 0x808b28 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 59 | 0x808b28 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x808b28 | (unique, 0x10000202, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 61 | 0x808b28 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x4, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x4, 8) | inferred |
| 62 | 0x808b28 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 63 | 0x808b28 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100001f2, 8) | exact |
| 64 | 0x808b28 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x1000020a, 8) | exact |
| 65 | 0x808b2c | (register, 0x5040, 4) = float_sub((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x808b30 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x808b30 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x808b34 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 69 | 0x808b34 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x808b38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 71 | 0x808b4c | (register, 0x5120, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 72 | 0x808b54 | (register, 0x5000, 4) = (ram, 0x319cd0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x10000246, 8)) | (register, 0x5000, 4) | (ram, 0x319cd0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (u... | inferred |
| 73 | 0x808b54 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x4048, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4048, 8), (const, 0xb8, 4) | inferred |
| 74 | 0x808b54 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x48f00, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (const, 0xb8, 4) | inferred |
| 75 | 0x808b54 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5060, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5060, 4), (const, 0xb8, 4) | inferred |
| 76 | 0x808b54 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5080, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5080, 4), (const, 0xb8, 4) | inferred |
| 77 | 0x808b54 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x50a0, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x50a0, 4), (const, 0xb8, 4) | inferred |
| 78 | 0x808b54 | (unique, 0x10000246, 8) = cast((register, 0x8, 8)) | (unique, 0x10000246, 8) | (register, 0x8, 8) | inferred |
| 79 | 0x808b58 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x808b5c | (register, 0x100, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 81 | 0x808b60 | if ((register, 0x100, 1)) goto (ram, 0x808bbc, 1) |  | (ram, 0x808bbc, 1), (register, 0x100, 1) | inferred |
| 82 | 0x808b6c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 83 | 0x808b70 | (register, 0x5040, 4) = float_sqrt((register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4) | inferred |
| 84 | 0x808b74 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3dcccccd, 4) | inferred |
| 85 | 0x808b74 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 86 | 0x808b78 | if ((register, 0x4018, 1)) goto (ram, 0x808ba4, 1) |  | (ram, 0x808ba4, 1), (register, 0x4018, 1) | inferred |
| 87 | 0x808b78 | (unique, 0x1000022e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000022e, 4) | (register, 0x5000, 4) | inferred |
| 88 | 0x808b7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x808b7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 90 | 0x808b80 | (unique, 0x24300, 1) = int_and((unique, 0x1000024e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000024e, 1), (const, 0x7, 1) | inferred |
| 91 | 0x808b80 | (unique, 0x1000024e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000024e, 1) | (unique, 0x4a100, 1) | inferred |
| 92 | 0x808b84 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 93 | 0x808b88 | if ((register, 0x108, 1)) goto (ram, 0x808ba4, 1) |  | (ram, 0x808ba4, 1), (register, 0x108, 1) | inferred |
| 94 | 0x808b8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000024f, 8) | exact |
| 95 | 0x808b8c | (unique, 0x10000122, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 96 | 0x808b8c | (unique, 0x1000012a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 97 | 0x808b8c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012a, 8), (const, 0x18, 8) | inferred |
| 98 | 0x808b8c | (unique, 0x1000024f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000024f, 8) | (unique, 0xc000, 8) | inferred |
| 99 | 0x808b94 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 100 | 0x808b98 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 101 | 0x808b9c | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 102 | 0x808ba0 | if ((register, 0x105, 1)) goto (ram, 0x808ba4, 1) |  | (ram, 0x808ba4, 1), (register, 0x105, 1) | inferred |
| 103 | 0x808ba0 | (unique, 0x10000236, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000236, 4) | (register, 0x5020, 4) | inferred |
| 104 | 0x808ba0 | (unique, 0x1000023a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000023a, 4) | (register, 0x5000, 4) | inferred |
| 105 | 0x808ba4 | (register, 0x108, 1) = int_notequal((register, 0x4020, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4020, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x808ba4 | (register, 0x5000, 4) = phi((unique, 0x1000022e, 4), (unique, 0x1000022e, 4), (unique, 0x10000236, 4), (unique, 0x1000023a, 4)) | (register, 0x5000, 4) | (unique, 0x1000022e, 4), (unique, 0x1000022e, 4), (unique, 0x100002... | inferred |
| 107 | 0x808bac | (register, 0x108, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 108 | 0x808bb0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 109 | 0x808bb4 | if ((unique, 0x1000004f, 1)) goto (ram, 0x808bb8, 1) |  | (ram, 0x808bb8, 1), (unique, 0x1000004f, 1) | inferred |
| 110 | 0x808bb4 | (unique, 0x1000004f, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000004f, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 111 | 0x808bb4 | (unique, 0x10000226, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000226, 4) | (register, 0x5020, 4) | inferred |
| 112 | 0x808bb4 | (unique, 0x1000022a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000022a, 4) | (register, 0x5000, 4) | inferred |
| 113 | 0x808bbc | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 114 | 0x808bbc | (unique, 0x10000222, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000222, 4) | (register, 0x5000, 4) | inferred |
| 115 | 0x808bc0 | (register, 0x5000, 4) = phi((unique, 0x10000222, 4), (unique, 0x10000226, 4), (unique, 0x1000022a, 4)) | (register, 0x5000, 4) | (unique, 0x10000222, 4), (unique, 0x10000226, 4), (unique, 0x100002... | inferred |
| 116 | 0x808bd4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x808aa8\n0x808af4"]
    BB1["Block 1\n0x808af4\n0x808af4"]
    BB2["Block 2\n0x808af4\n0x808b60"]
    BB3["Block 3\n0x808bbc\n0x808bbc"]
    BB4["Block 4\n0x808b64\n0x808b78"]
    BB5["Block 5\n0x808b7c\n0x808b88"]
    BB6["Block 6\n0x808b8c\n0x808ba0"]
    BB7["Block 7\n0x808ba0\n0x808ba0"]
    BB8["Block 8\n0x808ba4\n0x808bb4"]
    BB9["Block 9\n0x808bb4\n0x808bb4"]
    BB10["Block 10\n0x808bc0\n0x808bd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808aa8 | 0x808af4 | 0 | 2 |
| 1 | 0x808af4 | 0x808af4 | 1 | 1 |
| 2 | 0x808af4 | 0x808b60 | 2 | 2 |
| 3 | 0x808bbc | 0x808bbc | 1 | 1 |
| 4 | 0x808b64 | 0x808b78 | 1 | 2 |
| 5 | 0x808b7c | 0x808b88 | 1 | 2 |
| 6 | 0x808b8c | 0x808ba0 | 1 | 2 |
| 7 | 0x808ba0 | 0x808ba0 | 1 | 1 |
| 8 | 0x808ba4 | 0x808bb4 | 4 | 2 |
| 9 | 0x808bb4 | 0x808bb4 | 1 | 1 |
| 10 | 0x808bc0 | 0x808bd4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x808aa8\n0x808b63"]
    BB1["Block 1\n0x808b64\n0x808b7b"]
    BB2["Block 2\n0x808b7c\n0x808b8b"]
    BB3["Block 3\n0x808b8c\n0x808ba3"]
    BB4["Block 4\n0x808ba4\n0x808bbb"]
    BB5["Block 5\n0x808bbc\n0x808bbf"]
    BB6["Block 6\n0x808bc0\n0x808bd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x808aa8 | 0x808b63 | 47 |
| 1 | 0x808b64 | 0x808b7b | 6 |
| 2 | 0x808b7c | 0x808b8b | 4 |
| 3 | 0x808b8c | 0x808ba3 | 6 |
| 4 | 0x808ba4 | 0x808bbb | 6 |
| 5 | 0x808bbc | 0x808bbf | 1 |
| 6 | 0x808bc0 | 0x808bd7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 2 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPotentialTarget | CEntity * |
| parameter | vAimingVector | CVector * |
| parameter | vOrigin | CVector * |
| parameter | bPlanesPriority | bool |
| parameter | fTolerance | float |
| parameter | pPreferredExistingTarget | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319cd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    EvaluateTargetForHeatSeekingMissile["EvaluateTargetForHeatSeekingMissile"]
    EvaluateTargetForHeatSeekingMissile_caller["EvaluateTargetForHeatSeekingMissile"]
    EvaluateTargetForHeatSeekingMissile_caller --> EvaluateTargetForHeatSeekingMissile
    PickTargetForHeatSeekingMissile_caller["PickTargetForHeatSeekingMissile"]
    PickTargetForHeatSeekingMissile_caller --> EvaluateTargetForHeatSeekingMissile
    DistToLine_callee["DistToLine"]
    EvaluateTargetForHeatSeekingMissile -->|"call"| DistToLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EvaluateTargetForHeatSeekingMissile` | `CWeapon` | `0x32b2e0` |
| `PickTargetForHeatSeekingMissile` | `CWeapon` | `0x806c08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DistToLine` | `CCollision` | `0x319cd0` | `0x808b54` | No | Yes | DistToLine |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946a20` | — | — | DATA | No | Yes |
| `0x32b2ec` | CWeapon::EvaluateTargetForHeatSeekingMissile | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887bf8` | — | — | INDIRECTION | No | Yes |
| `0x910670` | — | — | DATA | No | Yes |
| `0x806d0c` | CWeapon::PickTargetForHeatSeekingMissile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

