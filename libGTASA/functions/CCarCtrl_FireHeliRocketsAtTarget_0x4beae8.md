# Function: `FireHeliRocketsAtTarget`

> **Qualified Name:** `CCarCtrl::FireHeliRocketsAtTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4beae8` |
| **Signature** | `void FireHeliRocketsAtTarget(CAutomobile * pVeh, CEntity * pTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x4beae8` .. `0x4bec7b` |

## Function Metadata

**Comment:**

carctrl.cpp:11645
DWARF DIE: 5031c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4beae8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void FireHeliRocketsAtTarget(CAutomobile * pVeh, CEntity * pTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DistToMathematicalLine @ 0x320dd0 | CCollision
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
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CEntity * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:11645
   DWARF DIE: 5031c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::FireHeliRocketsAtTarget(CAutomobile *pVeh,CEntity *pTarget)

{
  CSimpleTransform *pVecStart;
  CSimpleTransform *pPoint;
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  CMatrix *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  CVector vecInitialPosition;
  CVector local_40;
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
  if ((((pVeh->super_CVehicle).m_SelectedWeapon | 4) == 4) &&
     (CTimer::m_snTimeInMilliseconds / 0xfa != CTimer::m_snPreviousTimeInMilliseconds / 0xfa)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pTarget->super_CPlaceable).m_pMat;
    pCVar1 = &(pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    pVecStart = pCVar1;
    if (pCVar2 != (CMatrix *)0x0) {
      pVecStart = (CSimpleTransform *)&pCVar2->tx;
    }
    pPoint = &(pTarget->super_CPlaceable).m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pPoint = (CSimpleTransform *)&pCVar3->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_40.super_RwV3d.x = (pVecStart->m_translate).super_RwV3d.x;
    local_40.super_RwV3d.y = (pVecStart->m_translate).super_RwV3d.y;
    local_40.super_RwV3d.z = (pVecStart->m_translate).super_RwV3d.z;
    fVar5 = local_40.super_RwV3d.y - (pPoint->m_translate).super_RwV3d.y;
    fVar4 = local_40.super_RwV3d.x - (pPoint->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar6 = local_40.super_RwV3d.z - (pPoint->m_translate).super_RwV3d.z;
    if (SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6) < 80.0) {
                    /* Begin: lexical_block_6
                       Unresolved local var: CVector T@[???]
                       Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_40.super_RwV3d.x = local_40.super_RwV3d.x + pCVar2->xy;
      local_40.super_RwV3d.y = local_40.super_RwV3d.y + pCVar2->yy;
      local_40.super_RwV3d.z = local_40.super_RwV3d.z + pCVar2->zy;
      fVar4 = CCollision::DistToMathematicalLine
                        (&pVecStart->m_translate,&local_40,&pPoint->m_translate);
      if (fVar4 < 7.0) {
                    /* Begin: lexical_block_6_1
                       Unresolved local var: bool bLeftRight@[???]
                       Unresolved local var: CVector Origin@[???]
                       Unresolved local var: CVector Offset@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar2 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        if (pCVar2 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar2->tx;
        }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        fVar6 = pCVar2->xx * 1.5;
        fVar5 = pCVar2->yx * 1.5;
        fVar4 = pCVar2->zx * 1.5;
        if (((ulong)CTimer::m_snTimeInMilliseconds / 0xfa & 1) != 0) {
                    /* Begin: inline CVector operator-(CVector * v) */
          fVar6 = -fVar6;
          fVar5 = -fVar5;
          fVar4 = -fVar4;
        }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        vecInitialPosition.super_RwV3d.x =
             (pCVar1->m_translate).super_RwV3d.x + pCVar2->xy * 4.0 + fVar6;
        vecInitialPosition.super_RwV3d.y =
             (pCVar1->m_translate).super_RwV3d.y + pCVar2->yy * 4.0 + fVar5;
        vecInitialPosition.super_RwV3d.z =
             (pCVar1->m_translate).super_RwV3d.z + pCVar2->zy * 4.0 + fVar4;
        CProjectileInfo::AddProjectile
                  ((CEntity *)pVeh,WEAPONTYPE_ROCKET,vecInitialPosition,1.0,(CVector *)&pCVar2->xy,
                   (CEntity *)0x0);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4beae8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4beb00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x4beb00` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4beb00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006c, 8), (const, 0x6a3, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4beb04` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 5 | `0x4beb08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 6 | `0x4beb0c` | **CBRANCH** | `` | `(ram, 0x4bec68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4beb40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 8 | `0x4beb40` | **INT_DIV** | `(register, 0x4040, 4)` | `(ram, 0xcdc564, 4), (const, 0xfa, 4)` | Unsigned integer division |
| 9 | `0x4beb40` | **INT_DIV** | `(register, 0x4048, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Unsigned integer division |
| 10 | `0x4beb44` | **CBRANCH** | `` | `(ram, 0x4bec68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4beb48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x4beb48` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4beb48` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4beb48` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4beb48` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4beb48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000264, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4beb4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x4beb4c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4beb4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4beb50` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4beb50` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4beb50` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4beb50` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4beb50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000274, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4beb54` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4beb54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4beb58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4beb5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x4beb60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4beb60` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000304, 8), (unique, 0x1000030c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4beb60` | **COPY** | `(unique, 0x10000304, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x4beb60` | **COPY** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000314, 8)` | Direct copy/assignment of a value |
| 33 | `0x4beb60` | **CAST** | `(unique, 0x10000314, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x4beb64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x4beb68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4beb6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4beb6c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002f4, 8), (unique, 0x100002fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4beb6c` | **COPY** | `(unique, 0x100002f4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 39 | `0x4beb6c` | **COPY** | `(unique, 0x100002fc, 8)` | `(unique, 0x1000031c, 8)` | Direct copy/assignment of a value |
| 40 | `0x4beb6c` | **CAST** | `(unique, 0x1000031c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x4beb70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8)` | Load value from memory address |
| 42 | `0x4beb70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 43 | `0x4beb70` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4beb70` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4beb70` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4beb70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4beb70` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x4beb70` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000032c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x4beb74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8)` | Load value from memory address |
| 50 | `0x4beb74` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 51 | `0x4beb74` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4beb74` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4beb74` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4beb74` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4beb74` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x4beb74` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x4beb78` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x4beb78` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4beb78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4beb78` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x4beb7c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x4beb7c` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4beb7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4beb7c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x4beb84` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 66 | `0x4beb88` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 67 | `0x4beb8c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 68 | `0x4beb90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 69 | `0x4beb90` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x4beb98` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 71 | `0x4beb9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 72 | `0x4beb9c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x4beba0` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 74 | `0x4beba4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x42a00000, 4)` | Floating-point less-than |
| 75 | `0x4beba8` | **CBRANCH** | `` | `(ram, 0x4bec68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4bebac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 77 | `0x4bebac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 78 | `0x4bebac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4bebac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4bebb0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x4bebb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4bebb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 83 | `0x4bebbc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 84 | `0x4bebc0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 85 | `0x4bebcc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320dd0, 8), (unique, 0x10000354, 8), (register, 0x8, 8), (uni...` | Direct function call |
| 86 | `0x4bebcc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4bebcc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4bebcc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4bebcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4bebcc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4bebcc` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x4bebcc` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x4bebd4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40e00000, 4)` | Floating-point less-than |
| 94 | `0x4bebd8` | **CBRANCH** | `` | `(ram, 0x4bec68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4bebdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x4bebdc` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4bebdc` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4bebdc` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4bebdc` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4bebdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000284, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4bebe0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdc558, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x4bebec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4bebf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x4bebf4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4bebf4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002e4, 8), (unique, 0x100002ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4bebf4` | **COPY** | `(unique, 0x100002e4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 107 | `0x4bebf4` | **COPY** | `(unique, 0x100002ec, 8)` | `(unique, 0x10000364, 8)` | Direct copy/assignment of a value |
| 108 | `0x4bebf4` | **CAST** | `(unique, 0x10000364, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 109 | `0x4bebfc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 110 | `0x4bebfc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4bec00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8)` | Load value from memory address |
| 112 | `0x4bec00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 113 | `0x4bec00` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4bec00` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4bec00` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4bec00` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4bec00` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4bec00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4bec04` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x4bec04` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4bec04` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4bec04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4bec08` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 124 | `0x4bec08` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 125 | `0x4bec08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4bec08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4bec10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 128 | `0x4bec10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 129 | `0x4bec18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 130 | `0x4bec18` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x4bec1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 132 | `0x4bec1c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 133 | `0x4bec20` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 134 | `0x4bec20` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 135 | `0x4bec20` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4bec20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4bec24` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x4bec24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4bec2c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 140 | `0x4bec30` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 141 | `0x4bec34` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 142 | `0x4bec38` | **INT_DIV** | `(unique, 0x30500, 8)` | `(register, 0x4048, 8), (const, 0xfa, 8)` | Unsigned integer division |
| 143 | `0x4bec38` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 144 | `0x4bec38` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x4bec38` | **CBRANCH** | `` | `(ram, 0x4bec48, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 146 | `0x4bec3c` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point negation (unary minus) |
| 147 | `0x4bec40` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 148 | `0x4bec44` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 149 | `0x4bec48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 150 | `0x4bec48` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4bec48` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4bec48` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4bec4c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 154 | `0x4bec50` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 155 | `0x4bec64` | **CALL** | `` | `(ram, 0x323f80, 8), (unique, 0x1000036c, 8), (const, 0x13, 4), (VARIA...` | Direct function call |
| 156 | `0x4bec64` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 157 | `0x4bec64` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 158 | `0x4bec64` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4bec64` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4bec64` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4bec64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4bec64` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4bec64` | **CAST** | `(unique, 0x1000036c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 164 | `0x4bec64` | **CAST** | `(unique, 0x10000374, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 165 | `0x4bec68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4bec68` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4bec78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 168 | `0x4bec78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 169 | `0x4bec78` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5080, 4) | ? | — | 167 | 177 | 10 |
| fVar5 | (register, 0x5080, 4) | ? | — | 419 | 648 | 229 |
| fVar5 | (register, 0x5080, 4) | ? | — | 384 | 648 | 264 |
| fVar5 | (register, 0x5080, 4) | ? | — | 404 | 648 | 244 |
| fVar4 | (register, 0x5000, 4) | ? | — | 257 | 728 | 471 |
| fVar4 | (register, 0x5060, 4) | ? | — | 172 | 182 | 10 |
| fVar4 | (register, 0x5060, 4) | ? | — | 424 | 628 | 204 |
| fVar4 | (register, 0x5060, 4) | ? | — | 389 | 628 | 239 |
| fVar4 | (register, 0x5060, 4) | ? | — | 409 | 628 | 219 |
| vecInitialPosition | (VARIABLE, 0x0, 12) | ? | — | 438 | 467 | 29 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 73 | 790 | 717 |
| pVeh | (register, 0x4000, 8) | ? | — | 779 | 875 | 96 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 190 | 195 | 5 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 414 | 668 | 254 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 379 | 668 | 289 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 399 | 668 | 269 |
| local_40 | (register, 0x5000, 4) | ? | — | 235 | 732 | 497 |
| local_40 | (register, 0x5000, 4) | ? | — | 131 | 235 | 104 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 732 | 733 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 733 | 733 | 0 |
| pTarget | (register, 0x4008, 8) | ? | — | 783 | 787 | 4 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 71 | 803 | 732 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 278 | 817 | 539 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 849 | 862 | 13 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 490 | 811 | 321 |
| pCVar1 | (unique, 0x100002e4, 8) | ? | — | 490 | 858 | 368 |
| pCVar1 | (unique, 0x100002ec, 8) | ? | — | 490 | 859 | 369 |
| pPoint | (unique, 0x3b500, 8) | ? | — | 492 | 873 | 381 |
| pPoint | (unique, 0x100002f4, 8) | ? | — | 492 | 860 | 368 |
| pPoint | (unique, 0x100002fc, 8) | ? | — | 492 | 861 | 369 |
| pVecStart | (unique, 0x3b500, 8) | ? | — | 493 | 872 | 379 |
| pVecStart | (unique, 0x10000304, 8) | ? | — | 493 | 862 | 369 |
| pVecStart | (unique, 0x1000030c, 8) | ? | — | 493 | 863 | 370 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CAutomobile * | 1 |
| pTarget | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5080, 4) | 0x4bec48 | FLOAT_ADD@0x4bec4c |
| fVar4 | (register, 0x5060, 4) | 0x4bec48 | FLOAT_ADD@0x4bec50 |
| fVar6 | (register, 0x50a0, 4) | 0x4bec48 | FLOAT_ADD@0x4bec48 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bebf4 | PTRSUB@0x4bec00, PTRSUB@0x4bec00, PTRSUB@0x4bec04 |
| pPoint | (unique, 0x3b500, 8) | 0x4beb6c | PTRSUB@0x4beb74, PTRSUB@0x4beb74, PTRSUB@0x4beb7c, PTRSUB@0x4bebcc |
| pVecStart | (unique, 0x3b500, 8) | 0x4beb60 | PTRSUB@0x4beb70, PTRSUB@0x4beb70, PTRSUB@0x4beb78, PTRSUB@0x4bebcc |

### SSA Def-Use Graph

Nodes: 33 | Edges: 96

## Decompiler AST

Nodes: 355 | Edges: 354

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4beae8 | — |
| block_1 | BlockNode | B1 | 0x4beb10 | — |
| block_2 | BlockNode | B2 | 0x4beb48 | — |
| block_3 | BlockNode | B3 | 0x4beb60 | — |
| block_4 | BlockNode | B4 | 0x4beb60 | — |
| block_5 | BlockNode | B5 | 0x4beb6c | — |
| block_6 | BlockNode | B6 | 0x4beb6c | — |
| block_7 | BlockNode | B7 | 0x4bebac | — |
| block_8 | BlockNode | B8 | 0x4bebdc | — |
| block_9 | BlockNode | B9 | 0x4bebf4 | — |
| block_10 | BlockNode | B10 | 0x4bebf4 | — |
| block_11 | BlockNode | B11 | 0x4bec3c | — |
| block_12 | BlockNode | B12 | 0x4bec48 | — |
| block_13 | BlockNode | B13 | 0x4bec68 | — |
| stmt_0 | StmtNode | assignment | 0x4beae8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4beb00 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4beb00 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4beb00 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006c, 8), (const, 0x6a3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4beb04 | 4 |
| expr_9 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4beb08 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0x4, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x4beb0c | 6 |
| expr_13 | ExprNode | None (ram, 0x4bec68, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4beb40 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4beb40 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (ram, 0xcdc564, 4), (const, 0xfa, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4beb40 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (ram, 0xcdc558, 4), (const, 0xfa, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4beb44 | 10 |
| expr_21 | ExprNode | None (ram, 0x4bec68, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x4beb48 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4beb48 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4beb48 | 13 |
| expr_27 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4beb48 | 14 |
| expr_29 | ExprNode | (unique, 0x10000234, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4beb48 | 15 |
| expr_31 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4beb48 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000264, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4beb4c | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4beb4c | 18 |
| expr_37 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4beb4c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4beb50 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4beb50 | 21 |
| expr_43 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4beb50 | 22 |
| expr_45 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4beb50 | 23 |
| expr_47 | ExprNode | (unique, 0x10000274, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4beb50 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000274, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4beb54 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4beb54 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4beb58 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4beb5c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4beb60 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4beb60 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000304, 8), (unique, 0x1000030c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4beb60 | 31 |
| expr_63 | ExprNode | (unique, 0x10000304, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4beb60 | 32 |
| expr_65 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000314, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4beb60 | 33 |
| expr_67 | ExprNode | (unique, 0x10000314, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4beb64 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4beb68 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x4beb6c | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4beb6c | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002f4, 8), (unique, 0x100002fc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4beb6c | 38 |
| expr_77 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4beb6c | 39 |
| expr_79 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x1000031c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4beb6c | 40 |
| expr_81 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4beb70 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001dc, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4beb70 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4beb70 | 43 |
| expr_87 | ExprNode | (unique, 0x10000324, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4beb70 | 44 |
| expr_89 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4beb70 | 45 |
| expr_91 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4beb70 | 46 |
| expr_93 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d4, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4beb70 | 47 |
| expr_95 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000324, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4beb70 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000032c, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | load | 0x4beb74 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001ec, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4beb74 | 50 |
| expr_101 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4beb74 | 51 |
| expr_103 | ExprNode | (unique, 0x10000334, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4beb74 | 52 |
| expr_105 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4beb74 | 53 |
| expr_107 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4beb74 | 54 |
| expr_109 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000ec, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4beb74 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000334, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4beb74 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000033c, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | load | 0x4beb78 | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4beb78 | 58 |
| expr_117 | ExprNode | (unique, 0x10000344, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4beb78 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4beb78 | 60 |
| expr_121 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000344, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | load | 0x4beb7c | 61 |
| expr_123 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4beb7c | 62 |
| expr_125 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4beb7c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4beb7c | 64 |
| expr_129 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x1000034c, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4beb84 | 65 |
| expr_131 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4beb88 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4beb8c | 67 |
| expr_135 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4beb90 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4beb90 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4beb98 | 70 |
| expr_141 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4beb9c | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4beb9c | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4beba0 | 73 |
| expr_147 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4beba4 | 74 |
| expr_149 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x42a00000, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x4beba8 | 75 |
| expr_151 | ExprNode | None (ram, 0x4bec68, 1), (register, 0x100, 1) | — | — |
| stmt_152 | StmtNode | load | 0x4bebac | 76 |
| expr_153 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4bebac | 77 |
| expr_155 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4bebac | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4bebac | 79 |
| expr_159 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_160 | StmtNode | load | 0x4bebb0 | 80 |
| expr_161 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4bebb0 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4bebb8 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4bebbc | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4bebc0 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_170 | StmtNode | call | 0x4bebcc | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (ram, 0x320dd0, 8), (unique, 0x10000354, 8), (register,... | — | — |
| stmt_172 | StmtNode | assignment | 0x4bebcc | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x101, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4bebcc | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x101, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4bebcc | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0x101, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4bebcc | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x101, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bebcc | 90 |
| expr_181 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x101, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bebcc | 91 |
| expr_183 | ExprNode | (unique, 0x10000354, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4bebcc | 92 |
| expr_185 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4bebd4 | 93 |
| expr_187 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40e00000, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x4bebd8 | 94 |
| expr_189 | ExprNode | None (ram, 0x4bec68, 1), (register, 0x100, 1) | — | — |
| stmt_190 | StmtNode | load | 0x4bebdc | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4bebdc | 96 |
| expr_193 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bebdc | 97 |
| expr_195 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4bebdc | 98 |
| expr_197 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bebdc | 99 |
| expr_199 | ExprNode | (unique, 0x10000284, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4bebdc | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000284, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4bebe0 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (ram, 0xcdc558, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4bebec | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4bebf0 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x4bebf4 | 104 |
| expr_209 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4bebf4 | 105 |
| expr_211 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002e4, 8), (unique, 0x100002ec, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4bebf4 | 106 |
| expr_213 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4bebf4 | 107 |
| expr_215 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x10000364, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4bebf4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000364, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | load | 0x4bebfc | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4bebfc | 110 |
| expr_221 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | load | 0x4bec00 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002ac, 8) | — | — |
| stmt_224 | StmtNode | load | 0x4bec00 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4bec00 | 113 |
| expr_227 | ExprNode | (unique, 0x10000154, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4bec00 | 114 |
| expr_229 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4bec00 | 115 |
| expr_231 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4bec00 | 116 |
| expr_233 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4bec00 | 117 |
| expr_235 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4bec00 | 118 |
| expr_237 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002b4, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | load | 0x4bec04 | 119 |
| expr_239 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4bec04 | 120 |
| expr_241 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4bec04 | 121 |
| expr_243 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4bec04 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c4, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | load | 0x4bec08 | 123 |
| expr_247 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_248 | StmtNode | load | 0x4bec08 | 124 |
| expr_249 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4bec08 | 125 |
| expr_251 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4bec08 | 126 |
| expr_253 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4bec10 | 127 |
| expr_255 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4bec10 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4bec18 | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x40800000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4bec18 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4bec1c | 131 |
| expr_263 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x40800000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4bec1c | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_266 | StmtNode | load | 0x4bec20 | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_268 | StmtNode | load | 0x4bec20 | 134 |
| expr_269 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4bec20 | 135 |
| expr_271 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4bec20 | 136 |
| expr_273 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | load | 0x4bec24 | 137 |
| expr_275 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4bec24 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4bec2c | 139 |
| expr_279 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4bec30 | 140 |
| expr_281 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4bec34 | 141 |
| expr_283 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4bec38 | 142 |
| expr_285 | ExprNode | (unique, 0x30500, 8) (register, 0x4048, 8), (const, 0xfa, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4bec38 | 143 |
| expr_287 | ExprNode | (unique, 0x30600, 8) (unique, 0x30500, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4bec38 | 144 |
| expr_289 | ExprNode | (unique, 0x30800, 1) (unique, 0x30600, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x4bec38 | 145 |
| expr_291 | ExprNode | None (ram, 0x4bec48, 1), (unique, 0x30800, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x4bec3c | 146 |
| expr_293 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4bec40 | 147 |
| expr_295 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4bec44 | 148 |
| expr_297 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4bec48 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4bec48 | 150 |
| expr_301 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4bec48 | 151 |
| expr_303 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4bec48 | 152 |
| expr_305 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4bec4c | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4bec50 | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_310 | StmtNode | call | 0x4bec64 | 155 |
| expr_311 | ExprNode | None (ram, 0x323f80, 8), (unique, 0x1000036c, 8), (const, 0x13, 4), (VARIABLE... | — | — |
| stmt_312 | StmtNode | assignment | 0x4bec64 | 156 |
| expr_313 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4bec64 | 157 |
| expr_315 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4bec64 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1b6, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4bec64 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1b6, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4bec64 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1b6, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4bec64 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b6, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4bec64 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x1b6, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4bec64 | 163 |
| expr_327 | ExprNode | (unique, 0x1000036c, 8) (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4bec64 | 164 |
| expr_329 | ExprNode | (unique, 0x10000374, 8) (register, 0x4010, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4bec68 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_332 | StmtNode | assignment | 0x4bec68 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)... | — | — |
| stmt_334 | StmtNode | return | 0x4bec78 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4bec78 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4bec78 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4beae8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x4beb00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x4beb00 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4beb00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x6a3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006c, 8), (const, 0x6a3, 8) | inferred |
| 4 | 0x4beb04 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 5 | 0x4beb08 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x4, 1) | inferred |
| 6 | 0x4beb0c | if ((register, 0x108, 1)) goto (ram, 0x4bec68, 1) |  | (ram, 0x4bec68, 1), (register, 0x108, 1) | inferred |
| 7 | 0x4beb40 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x4beb40 | (register, 0x4040, 4) = int_div((ram, 0xcdc564, 4), (const, 0xfa, 4)) | (register, 0x4040, 4) | (ram, 0xcdc564, 4), (const, 0xfa, 4) | inferred |
| 9 | 0x4beb40 | (register, 0x4048, 4) = int_div((ram, 0xcdc558, 4), (const, 0xfa, 4)) | (register, 0x4048, 4) | (ram, 0xcdc558, 4), (const, 0xfa, 4) | inferred |
| 10 | 0x4beb44 | if ((register, 0x108, 1)) goto (ram, 0x4bec68, 1) |  | (ram, 0x4bec68, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4beb48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x4beb48 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4beb48 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4beb48 | (unique, 0x10000234, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4beb48 | (unique, 0x10000264, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4beb48 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000264, 8), (const, 0x18, 8) | inferred |
| 17 | 0x4beb4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x4beb4c | (unique, 0x1000008c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4beb4c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x18, 8) | inferred |
| 20 | 0x4beb50 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4beb50 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4beb50 | (unique, 0x10000244, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4beb50 | (unique, 0x10000274, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4beb50 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000274, 8), (const, 0x8, 8) | inferred |
| 25 | 0x4beb54 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4beb54 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4beb58 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 28 | 0x4beb5c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4beb60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4beb60 | (unique, 0x3b500, 8) = phi((unique, 0x10000304, 8), (unique, 0x1000030c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000304, 8), (unique, 0x1000030c, 8) | inferred |
| 31 | 0x4beb60 | (unique, 0x10000304, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000304, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x4beb60 | (unique, 0x1000030c, 8) = copy((unique, 0x10000314, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000314, 8) | inferred |
| 33 | 0x4beb60 | (unique, 0x10000314, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000314, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x4beb64 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4beb68 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 36 | 0x4beb6c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x4beb6c | (unique, 0x3b500, 8) = phi((unique, 0x100002f4, 8), (unique, 0x100002fc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002f4, 8), (unique, 0x100002fc, 8) | inferred |
| 38 | 0x4beb6c | (unique, 0x100002f4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002f4, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x4beb6c | (unique, 0x100002fc, 8) = copy((unique, 0x1000031c, 8)) | (unique, 0x100002fc, 8) | (unique, 0x1000031c, 8) | inferred |
| 40 | 0x4beb6c | (unique, 0x1000031c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000031c, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x4beb70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001dc, 8) | exact |
| 42 | 0x4beb70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 43 | 0x4beb70 | (unique, 0x10000324, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4beb70 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4beb70 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4beb70 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d4, 8), (const, 0x4, 8) | inferred |
| 47 | 0x4beb70 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 4)) | (unique, 0x100000cc, 8) | (unique, 0x10000324, 8), (const, 0x0, 4) | inferred |
| 48 | 0x4beb70 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x0, 4)) | (unique, 0x100000d4, 8) | (unique, 0x1000032c, 8), (const, 0x0, 4) | inferred |
| 49 | 0x4beb74 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001ec, 8) | exact |
| 50 | 0x4beb74 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 51 | 0x4beb74 | (unique, 0x10000334, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4beb74 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4beb74 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4beb74 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000ec, 8), (const, 0x4, 8) | inferred |
| 55 | 0x4beb74 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 4)) | (unique, 0x100000e4, 8) | (unique, 0x10000334, 8), (const, 0x0, 4) | inferred |
| 56 | 0x4beb74 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 4)) | (unique, 0x100000ec, 8) | (unique, 0x1000033c, 8), (const, 0x0, 4) | inferred |
| 57 | 0x4beb78 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x4beb78 | (unique, 0x10000344, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4beb78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 60 | 0x4beb78 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 4)) | (unique, 0x100000fc, 8) | (unique, 0x10000344, 8), (const, 0x0, 4) | inferred |
| 61 | 0x4beb7c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x4beb7c | (unique, 0x1000034c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4beb7c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8), (const, 0x8, 8) | inferred |
| 64 | 0x4beb7c | (unique, 0x1000010c, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 4)) | (unique, 0x1000010c, 8) | (unique, 0x1000034c, 8), (const, 0x0, 4) | inferred |
| 65 | 0x4beb84 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 66 | 0x4beb88 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 67 | 0x4beb8c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 68 | 0x4beb90 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x4beb90 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x4beb98 | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 71 | 0x4beb9c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 72 | 0x4beb9c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x4beba0 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 74 | 0x4beba4 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x42a00000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x42a00000, 4) | inferred |
| 75 | 0x4beba8 | if ((register, 0x100, 1)) goto (ram, 0x4bec68, 1) |  | (ram, 0x4bec68, 1), (register, 0x100, 1) | inferred |
| 76 | 0x4bebac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 77 | 0x4bebac | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 78 | 0x4bebac | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 79 | 0x4bebac | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 80 | 0x4bebb0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x4bebb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 82 | 0x4bebb8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 83 | 0x4bebbc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 84 | 0x4bebc0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 85 | 0x4bebcc | (register, 0x5000, 4) = (ram, 0x320dd0, 8)((unique, 0x10000354, 8), (register, 0x8, 8), (unique, 0x1000035c, 8)) | (register, 0x5000, 4) | (ram, 0x320dd0, 8), (unique, 0x10000354, 8), (register, 0x8, 8), (u... | inferred |
| 86 | 0x4bebcc | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x101, 4) | inferred |
| 87 | 0x4bebcc | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x101, 4) | inferred |
| 88 | 0x4bebcc | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x101, 4) | inferred |
| 89 | 0x4bebcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x101, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x101, 4) | inferred |
| 90 | 0x4bebcc | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x101, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x101, 4) | inferred |
| 91 | 0x4bebcc | (unique, 0x10000354, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000354, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 92 | 0x4bebcc | (unique, 0x1000035c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000035c, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 93 | 0x4bebd4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40e00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40e00000, 4) | inferred |
| 94 | 0x4bebd8 | if ((register, 0x100, 1)) goto (ram, 0x4bec68, 1) |  | (ram, 0x4bec68, 1), (register, 0x100, 1) | inferred |
| 95 | 0x4bebdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x4bebdc | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4bebdc | (unique, 0x1000020c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4bebdc | (unique, 0x10000254, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4bebdc | (unique, 0x10000284, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4bebdc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000284, 8), (const, 0x18, 8) | inferred |
| 101 | 0x4bebe0 | (register, 0x4048, 8) = int_zext((ram, 0xcdc558, 4)) | (register, 0x4048, 8) | (ram, 0xcdc558, 4) | inferred |
| 102 | 0x4bebec | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 103 | 0x4bebf0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4bebf4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 105 | 0x4bebf4 | (unique, 0x3b500, 8) = phi((unique, 0x100002e4, 8), (unique, 0x100002ec, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002e4, 8), (unique, 0x100002ec, 8) | inferred |
| 106 | 0x4bebf4 | (unique, 0x100002e4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002e4, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x4bebf4 | (unique, 0x100002ec, 8) = copy((unique, 0x10000364, 8)) | (unique, 0x100002ec, 8) | (unique, 0x10000364, 8) | inferred |
| 108 | 0x4bebf4 | (unique, 0x10000364, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000364, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x4bebfc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 110 | 0x4bebfc | (register, 0x4010, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 111 | 0x4bec00 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002ac, 8) | exact |
| 112 | 0x4bec00 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 113 | 0x4bec00 | (unique, 0x10000154, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4bec00 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 115 | 0x4bec00 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4bec00 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4bec00 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4bec00 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002b4, 8), (const, 0x4, 8) | inferred |
| 119 | 0x4bec04 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x4bec04 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 121 | 0x4bec04 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 122 | 0x4bec04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c4, 8), (const, 0x8, 8) | inferred |
| 123 | 0x4bec08 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 124 | 0x4bec08 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 125 | 0x4bec08 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 126 | 0x4bec08 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 127 | 0x4bec10 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 128 | 0x4bec10 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 129 | 0x4bec18 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x40800000, 4) | inferred |
| 130 | 0x4bec18 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x4bec1c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x40800000, 4) | inferred |
| 132 | 0x4bec1c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 133 | 0x4bec20 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 134 | 0x4bec20 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 135 | 0x4bec20 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4bec20 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 137 | 0x4bec24 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x4bec24 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 139 | 0x4bec2c | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (const, 0x3fc00000, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (const, 0x3fc00000, 4) | inferred |
| 140 | 0x4bec30 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3fc00000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3fc00000, 4) | inferred |
| 141 | 0x4bec34 | (register, 0x5060, 4) = float_mult((register, 0x50c0, 4), (const, 0x3fc00000, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (const, 0x3fc00000, 4) | inferred |
| 142 | 0x4bec38 | (unique, 0x30500, 8) = int_div((register, 0x4048, 8), (const, 0xfa, 8)) | (unique, 0x30500, 8) | (register, 0x4048, 8), (const, 0xfa, 8) | inferred |
| 143 | 0x4bec38 | (unique, 0x30600, 8) = int_and((unique, 0x30500, 8), (const, 0x1, 8)) | (unique, 0x30600, 8) | (unique, 0x30500, 8), (const, 0x1, 8) | inferred |
| 144 | 0x4bec38 | (unique, 0x30800, 1) = int_notequal((unique, 0x30600, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x30600, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4bec38 | if ((unique, 0x30800, 1)) goto (ram, 0x4bec48, 1) |  | (ram, 0x4bec48, 1), (unique, 0x30800, 1) | inferred |
| 146 | 0x4bec3c | (register, 0x50a0, 4) = float_neg((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 147 | 0x4bec40 | (register, 0x5080, 4) = float_neg((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 148 | 0x4bec44 | (register, 0x5060, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 149 | 0x4bec48 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 150 | 0x4bec48 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 151 | 0x4bec48 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 152 | 0x4bec48 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 153 | 0x4bec4c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 154 | 0x4bec50 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 155 | 0x4bec64 | (ram, 0x323f80, 8)((unique, 0x1000036c, 8), (const, 0x13, 4), (VARIABLE, 0x0, 12), (const, 0x3f800000, 4), (unique, 0x10000374, 8), (const, 0x0, 8)) |  | (ram, 0x323f80, 8), (unique, 0x1000036c, 8), (const, 0x13, 4), (VAR... | inferred |
| 156 | 0x4bec64 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 157 | 0x4bec64 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x4bec64 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1b6, 4) | inferred |
| 159 | 0x4bec64 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1b6, 4) | inferred |
| 160 | 0x4bec64 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1b6, 4) | inferred |
| 161 | 0x4bec64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b6, 4) | inferred |
| 162 | 0x4bec64 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x1b6, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x1b6, 4) | inferred |
| 163 | 0x4bec64 | (unique, 0x1000036c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000036c, 8) | (register, 0x4000, 8) | inferred |
| 164 | 0x4bec64 | (unique, 0x10000374, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000374, 8) | (register, 0x4010, 8) | inferred |
| 165 | 0x4bec68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 166 | 0x4bec68 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0... | inferred |
| 167 | 0x4bec78 | return  |  | (const, 0x0, 8) | inferred |
| 168 | 0x4bec78 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 169 | 0x4bec78 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4beae8\n0x4beb0c"]
    BB1["Block 1\n0x4beb10\n0x4beb44"]
    BB2["Block 2\n0x4beb48\n0x4beb60"]
    BB3["Block 3\n0x4beb60\n0x4beb60"]
    BB4["Block 4\n0x4beb60\n0x4beb6c"]
    BB5["Block 5\n0x4beb6c\n0x4beb6c"]
    BB6["Block 6\n0x4beb6c\n0x4beba8"]
    BB7["Block 7\n0x4bebac\n0x4bebd8"]
    BB8["Block 8\n0x4bebdc\n0x4bebf4"]
    BB9["Block 9\n0x4bebf4\n0x4bebf4"]
    BB10["Block 10\n0x4bebf4\n0x4bec38"]
    BB11["Block 11\n0x4bec3c\n0x4bec44"]
    BB12["Block 12\n0x4bec48\n0x4bec64"]
    BB13["Block 13\n0x4bec68\n0x4bec78"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4beae8 | 0x4beb0c | 0 | 2 |
| 1 | 0x4beb10 | 0x4beb44 | 1 | 2 |
| 2 | 0x4beb48 | 0x4beb60 | 1 | 2 |
| 3 | 0x4beb60 | 0x4beb60 | 1 | 1 |
| 4 | 0x4beb60 | 0x4beb6c | 2 | 2 |
| 5 | 0x4beb6c | 0x4beb6c | 1 | 1 |
| 6 | 0x4beb6c | 0x4beba8 | 2 | 2 |
| 7 | 0x4bebac | 0x4bebd8 | 1 | 2 |
| 8 | 0x4bebdc | 0x4bebf4 | 1 | 2 |
| 9 | 0x4bebf4 | 0x4bebf4 | 1 | 1 |
| 10 | 0x4bebf4 | 0x4bec38 | 2 | 2 |
| 11 | 0x4bec3c | 0x4bec44 | 1 | 1 |
| 12 | 0x4bec48 | 0x4bec64 | 2 | 1 |
| 13 | 0x4bec68 | 0x4bec78 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4beae8\n0x4beb0f"]
    BB1["Block 1\n0x4beb10\n0x4beb47"]
    BB2["Block 2\n0x4beb48\n0x4bebab"]
    BB3["Block 3\n0x4bebac\n0x4bebdb"]
    BB4["Block 4\n0x4bebdc\n0x4bec3b"]
    BB5["Block 5\n0x4bec3c\n0x4bec47"]
    BB6["Block 6\n0x4bec48\n0x4bec67"]
    BB7["Block 7\n0x4bec68\n0x4bec7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4beae8 | 0x4beb0f | 10 |
| 1 | 0x4beb10 | 0x4beb47 | 14 |
| 2 | 0x4beb48 | 0x4bebab | 25 |
| 3 | 0x4bebac | 0x4bebdb | 12 |
| 4 | 0x4bebdc | 0x4bec3b | 24 |
| 5 | 0x4bec3c | 0x4bec47 | 3 |
| 6 | 0x4bec48 | 0x4bec67 | 8 |
| 7 | 0x4bec68 | 0x4bec7b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 6 | 7 |
| 7 | 8 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CAutomobile * |
| parameter | pTarget | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320dd0, 8) |
| call_arg | callee: (ram, 0x323f80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FireHeliRocketsAtTarget["FireHeliRocketsAtTarget"]
    GetAIHeliToAttackPlayer_caller["GetAIHeliToAttackPlayer"]
    GetAIHeliToAttackPlayer_caller --> FireHeliRocketsAtTarget
    DistToMathematicalLine_callee["DistToMathematicalLine"]
    FireHeliRocketsAtTarget -->|"call"| DistToMathematicalLine_callee
    AddProjectile_callee["AddProjectile"]
    FireHeliRocketsAtTarget -->|"call"| AddProjectile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAIHeliToAttackPlayer` | `CCarCtrl` | `0x4ba92c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DistToMathematicalLine` | `CCollision` | `0x320dd0` | `0x4bebcc` | No | Yes | DistToMathematicalLine |
| `AddProjectile` | `CProjectileInfo` | `0x323f80` | `0x4bec64` | No | Yes | AddProjectile |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871590` | — | — | INDIRECTION | No | Yes |
| `0x8b35b0` | — | — | DATA | No | Yes |
| `0x4baae0` | CCarCtrl::GetAIHeliToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

