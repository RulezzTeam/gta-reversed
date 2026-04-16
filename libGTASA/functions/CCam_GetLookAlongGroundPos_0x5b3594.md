# Function: `GetLookAlongGroundPos`

> **Qualified Name:** `CCam::GetLookAlongGroundPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b3594` |
| **Signature** | `bool GetLookAlongGroundPos(CCam * this, CEntity * pTargetEntity, CPed * pCopPed, CVector * vecTarget, CVector * vecSource)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x5b3594` .. `0x5b36b3` |

## Function Metadata

**Comment:**

Camera.cpp:16108
DWARF DIE: 97e28b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetLookAlongGroundPos(CCam * this, CEntity * pTargetEntity, CPed * pCopPed, CVector * vecTarget, CVector * vecSource)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b3594
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool GetLookAlongGroundPos(CCam * this, CEntity * pTargetEntity, CPed * pCopPed, CVector * vecTarget, CVector * vecSource)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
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
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: CCam * | CCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16108
   DWARF DIE: 97e28b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetLookAlongGroundPos(CCam * this, CEntity * pTargetEntity, CPed *
   pCopPed, CVector * vecTarget, CVector * vecSource) */

bool __thiscall
CCam::GetLookAlongGroundPos
          (CCam *this,CEntity *pTargetEntity,CPed *pCopPed,CVector *vecTarget,CVector *vecSource)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CMatrix *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CVector CVar8;
  CVector local_50;
  CVector local_40;
  
                    /* Unresolved local var: float fTempMagnitude@[???]
                       Unresolved local var: CVector CopToPlayer@[???]
                       Unresolved local var: bool bGroundFound@[???]
                       Unresolved local var: float fGroundZ@[???]
                       Unresolved local var: CVector CopPosition@[???] */
  bVar2 = false;
  if ((pTargetEntity != (CEntity *)0x0) && (pCopPed != (CPed *)0x0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pCopPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar1 = &(pCopPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar3->tx;
    }
    local_40.super_RwV3d.z = 0.0;
    local_40.super_RwV3d.x = (vecTarget->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x;
    local_40.super_RwV3d.y = (vecTarget->super_RwV3d).y - (pCVar1->m_translate).super_RwV3d.y;
    CVector::Normalise(&local_40);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar6 = (vecTarget->super_RwV3d).y;
    fVar7 = (vecTarget->super_RwV3d).z;
    fVar5 = local_40.super_RwV3d.y * ARRESTDIST_ALONG_GROUND;
    fVar4 = local_40.super_RwV3d.z * ARRESTDIST_ALONG_GROUND;
    (vecSource->super_RwV3d).x =
         (vecTarget->super_RwV3d).x + local_40.super_RwV3d.x * ARRESTDIST_ALONG_GROUND;
    (vecSource->super_RwV3d).y = fVar6 + fVar5;
    (vecSource->super_RwV3d).z = fVar7 + fVar4;
    fVar5 = ARRESTDIST_SIDE_GROUND;
    local_50.super_RwV3d.x = 0.0;
    local_50.super_RwV3d.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_50.super_RwV3d.z = 1.0;
    CVar8 = CrossProduct(&local_40,&local_50);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar4 = (vecSource->super_RwV3d).x + CVar8.super_RwV3d.x * fVar5;
    fVar6 = (vecSource->super_RwV3d).y + CVar8.super_RwV3d.y * fVar5;
    (vecSource->super_RwV3d).x = fVar4;
    (vecSource->super_RwV3d).y = fVar6;
    (vecSource->super_RwV3d).z = (vecSource->super_RwV3d).z + CVar8.super_RwV3d.z * fVar5;
    fVar5 = (vecTarget->super_RwV3d).z + 5.0;
    (vecSource->super_RwV3d).z = fVar5;
    local_50.super_RwV3d._0_8_ = local_50.super_RwV3d._0_8_ & 0xffffffffffffff00;
    fVar5 = CWorld::FindGroundZFor3DCoord(fVar4,fVar6,fVar5,(bool *)&local_50,(CEntity **)0x0);
    if (local_50.super_RwV3d.x._0_1_ != '\0') {
      (vecSource->super_RwV3d).z = fVar5 + ARRESTDIST_ABOVE_GROUND;
    }
    bVar2 = true;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b3594` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5b3594` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b35b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x5b35b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x5b35b4` | **CBRANCH** | `` | `(ram, 0x5b36a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5b35b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x5b35b8` | **CBRANCH** | `` | `(ram, 0x5b36a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5b35bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x5b35bc` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5b35bc` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b35bc` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b35bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b35c0` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b35c0` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b35c0` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b35c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000025f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5b35c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001af, 8)` | Load value from memory address |
| 17 | `0x5b35c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x5b35c4` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5b35c4` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b35c4` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5b35c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000007f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b35c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5b35cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b35d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x5b35d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5b35d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000293, 8), (unique, 0x1000029b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5b35d4` | **COPY** | `(unique, 0x10000293, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x5b35d4` | **COPY** | `(unique, 0x1000029b, 8)` | `(unique, 0x100002a3, 8)` | Direct copy/assignment of a value |
| 29 | `0x5b35d4` | **CAST** | `(unique, 0x100002a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x5b35d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8)` | Load value from memory address |
| 31 | `0x5b35d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x5b35d8` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5b35d8` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5b35d8` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b35d8` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5b35d8` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5b35d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5b35dc` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x5b35e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 40 | `0x5b35e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 41 | `0x5b35ec` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 42 | `0x5b35ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5b35ec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5b35ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5b35ec` | **INDIRECT** | `(ram, 0x985894, 4)` | `(ram, 0x985894, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5b35ec` | **INDIRECT** | `(ram, 0x985898, 4)` | `(ram, 0x985898, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5b35ec` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5b3600` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8)` | Load value from memory address |
| 49 | `0x5b3600` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 50 | `0x5b3600` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5b3600` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5b3600` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5b3600` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5b3608` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x5b3608` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b3608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5b3610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5b3614` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc0, 4), (ram, 0x985894, 4)` | Floating-point multiplication |
| 59 | `0x5b3614` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x5b3618` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc4, 4), (ram, 0x985894, 4)` | Floating-point multiplication |
| 61 | `0x5b3618` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x5b361c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc8, 4), (ram, 0x985894, 4)` | Floating-point multiplication |
| 63 | `0x5b361c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x5b3620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8), (register, 0x5000, 4)` | Store value to memory address |
| 65 | `0x5b3620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 66 | `0x5b3620` | **INDIRECT** | `(ram, 0x985894, 4)` | `(ram, 0x985894, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5b3620` | **INDIRECT** | `(ram, 0x985894, 4)` | `(ram, 0x985894, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5b3620` | **INDIRECT** | `(ram, 0x985898, 4)` | `(ram, 0x985898, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5b3620` | **INDIRECT** | `(ram, 0x985898, 4)` | `(ram, 0x985898, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5b3620` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5b3620` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5b3620` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5b3620` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5b3620` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5b3620` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5b3624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 77 | `0x5b3624` | **INDIRECT** | `(ram, 0x985894, 4)` | `(ram, 0x985894, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5b3624` | **INDIRECT** | `(ram, 0x985898, 4)` | `(ram, 0x985898, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5b3624` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5b3624` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5b3624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5b3624` | **COPY** | `(unique, 0x1000028f, 4)` | `(ram, 0x985898, 4)` | Direct copy/assignment of a value |
| 83 | `0x5b3630` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 84 | `0x5b3630` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x5b3630` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x5b363c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 87 | `0x5b3640` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 88 | `0x5b3640` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x5b3640` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x5b3640` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x5b3640` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5b3640` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5b3640` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5b3640` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5b3640` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5b3640` | **INDIRECT** | `(ram, 0x985894, 4)` | `(ram, 0x985894, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5b3640` | **INDIRECT** | `(ram, 0x985898, 4)` | `(ram, 0x985898, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5b3640` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5b3644` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000207, 8)` | Load value from memory address |
| 100 | `0x5b3644` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 101 | `0x5b3644` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5b3644` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5b3644` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5b3644` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000117, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5b3648` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x5b3648` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5b3648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000127, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5b3654` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000028f, 4)` | Floating-point multiplication |
| 109 | `0x5b3654` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x5b3658` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (unique, 0x1000028f, 4)` | Floating-point multiplication |
| 111 | `0x5b3658` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 112 | `0x5b365c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (unique, 0x1000028f, 4)` | Floating-point multiplication |
| 113 | `0x5b365c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 114 | `0x5b3660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 115 | `0x5b3660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 116 | `0x5b3660` | **INDIRECT** | `(ram, 0x985894, 4)` | `(ram, 0x985894, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5b3660` | **INDIRECT** | `(ram, 0x985894, 4)` | `(ram, 0x985894, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5b3660` | **INDIRECT** | `(ram, 0x985898, 4)` | `(ram, 0x985898, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5b3660` | **INDIRECT** | `(ram, 0x985898, 4)` | `(ram, 0x985898, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5b3660` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5b3660` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5b3660` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5b3660` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5b3660` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5b3660` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000013f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5b3664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 127 | `0x5b3664` | **INDIRECT** | `(ram, 0x985894, 4)` | `(ram, 0x985894, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5b3664` | **INDIRECT** | `(ram, 0x985898, 4)` | `(ram, 0x985898, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5b3664` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5b3664` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5b3664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5b3668` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x5b3668` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5b3668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5b3670` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 136 | `0x5b3674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 137 | `0x5b3674` | **INDIRECT** | `(ram, 0x985894, 4)` | `(ram, 0x985894, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5b3674` | **INDIRECT** | `(ram, 0x985898, 4)` | `(ram, 0x985898, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5b3674` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5b3674` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5b3674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5b3678` | **INT_AND** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xffffffffffffff00, 8)` | Bitwise AND |
| 143 | `0x5b367c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 144 | `0x5b367c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5b367c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5b367c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5b367c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5b367c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5b367c` | **INDIRECT** | `(ram, 0x985894, 4)` | `(ram, 0x985894, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5b367c` | **INDIRECT** | `(ram, 0x985898, 4)` | `(ram, 0x985898, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5b367c` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5b367c` | **CAST** | `(unique, 0x100002ab, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 153 | `0x5b3680` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x5b3684` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 155 | `0x5b3684` | **CBRANCH** | `` | `(ram, 0x5b369c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 156 | `0x5b3694` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98589c, 4)` | Floating-point addition |
| 157 | `0x5b3698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 158 | `0x5b3698` | **INDIRECT** | `(ram, 0x985894, 4)` | `(ram, 0x985894, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5b3698` | **INDIRECT** | `(ram, 0x985898, 4)` | `(ram, 0x985898, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5b3698` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5b3698` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5b3698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5b369c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 164 | `0x5b369c` | **MULTIEQUAL** | `(ram, 0x985894, 4)` | `(ram, 0x985894, 4), (ram, 0x985894, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5b369c` | **MULTIEQUAL** | `(ram, 0x985898, 4)` | `(ram, 0x985898, 4), (ram, 0x985898, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5b369c` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5b36a0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5b36a0` | **MULTIEQUAL** | `(ram, 0x985894, 4)` | `(ram, 0x985894, 4), (ram, 0x985894, 4), (ram, 0x985894, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5b36a0` | **MULTIEQUAL** | `(ram, 0x985898, 4)` | `(ram, 0x985898, 4), (ram, 0x985898, 4), (ram, 0x985898, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5b36a0` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x98589c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5b36b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 172 | `0x5b36b0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 173 | `0x5b36b0` | **COPY** | `(ram, 0x985894, 4)` | `(ram, 0x985894, 4)` | Direct copy/assignment of a value |
| 174 | `0x5b36b0` | **COPY** | `(ram, 0x985898, 4)` | `(ram, 0x985898, 4)` | Direct copy/assignment of a value |
| 175 | `0x5b36b0` | **COPY** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_40 | (register, 0x5000, 4) | ? | — | 94 | 597 | 503 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 163 | 598 | 435 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 598 | 599 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 599 | 599 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 590 | 754 | 164 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 588 | 590 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 588 | 591 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 586 | 591 | 5 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 193 | 307 | 114 |
| fVar4 | (unique, 0x176400, 4) | ? | — | 167 | 168 | 1 |
| fVar4 | (register, 0x5000, 4) | ? | — | 215 | 249 | 34 |
| fVar5 | (unique, 0x176400, 4) | ? | — | 165 | 166 | 1 |
| fVar5 | (unique, 0x1000028f, 4) | ? | — | 214 | 757 | 543 |
| fVar5 | (register, 0x5000, 4) | ? | — | 249 | 264 | 15 |
| fVar5 | (register, 0x5040, 4) | ? | — | 237 | 249 | 12 |
| fVar6 | (register, 0x5020, 4) | ? | — | 217 | 249 | 32 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 138 | 166 | 28 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 150 | 168 | 18 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 327 | 693 | 366 |
| pCVar1 | (unique, 0x10000293, 8) | ? | — | 327 | 758 | 431 |
| pCVar1 | (unique, 0x1000029b, 8) | ? | — | 327 | 759 | 432 |
| bVar2 | (register, 0x4000, 1) | ? | — | 372 | 638 | 266 |
| bVar2 | (register, 0x4000, 1) | ? | — | 636 | 638 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 637 | 638 | 1 |
| pCopPed | (register, 0x4010, 8) | ? | — | 28 | 685 | 657 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 31 | 691 | 660 |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 26 | 26 | 0 |
| vecSource | (register, 0x4020, 8) | ? | — | 701 | 720 | 19 |
| vecTarget | (register, 0x4018, 8) | ? | — | 687 | 716 | 29 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCopPed | CPed * | 1 |
| pTargetEntity | CEntity * | 1 |
| vecSource | CVector * | 1 |
| vecTarget | CVector * | 1 |
| this | CCam * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5b35d4 | PTRSUB@0x5b35d8, PTRSUB@0x5b35d8 |
| bVar2 | (register, 0x4000, 1) | 0x5b36a0 | COPY@0x5b36b0 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 81

## Decompiler AST

Nodes: 361 | Edges: 360

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b3594 | — |
| block_1 | BlockNode | B1 | 0x5b35b8 | — |
| block_2 | BlockNode | B2 | 0x5b35bc | — |
| block_3 | BlockNode | B3 | 0x5b35d4 | — |
| block_4 | BlockNode | B4 | 0x5b35d4 | — |
| block_5 | BlockNode | B5 | 0x5b3688 | — |
| block_6 | BlockNode | B6 | 0x5b369c | — |
| block_7 | BlockNode | B7 | 0x5b36a0 | — |
| stmt_0 | StmtNode | assignment | 0x5b3594 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b3594 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b35b0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b35b4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5b35b4 | 4 |
| expr_9 | ExprNode | None (ram, 0x5b36a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b35b8 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5b35b8 | 6 |
| expr_13 | ExprNode | None (ram, 0x5b36a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5b35bc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b35bc | 8 |
| expr_17 | ExprNode | (unique, 0x10000057, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b35bc | 9 |
| expr_19 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b35bc | 10 |
| expr_21 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b35bc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024f, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b35c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000067, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b35c0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b35c0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b35c0 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025f, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5b35c4 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001af, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5b35c4 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b35c4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000077, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b35c4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b35c4 | 20 |
| expr_41 | ExprNode | (unique, 0x100001af, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b35c4 | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000007f, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b35c8 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b35cc | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b35d0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5b35d4 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b35d4 | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000293, 8), (unique, 0x1000029b, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b35d4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000293, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b35d4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x100002a3, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b35d4 | 29 |
| expr_59 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5b35d8 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000026f, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5b35d8 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b35d8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b35d8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b35d8 | 34 |
| expr_69 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b35d8 | 35 |
| expr_71 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b35d8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b35d8 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001c7, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b35dc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b35e0 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b35e4 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | call | 0x5b35ec | 41 |
| expr_83 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b35ec | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x6d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b35ec | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x6d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b35ec | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b35ec | 45 |
| expr_91 | ExprNode | (ram, 0x985894, 4) (ram, 0x985894, 4), (const, 0x6d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b35ec | 46 |
| expr_93 | ExprNode | (ram, 0x985898, 4) (ram, 0x985898, 4), (const, 0x6d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b35ec | 47 |
| expr_95 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4), (const, 0x6d, 4) | — | — |
| stmt_96 | StmtNode | load | 0x5b3600 | 48 |
| expr_97 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100001d7, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5b3600 | 49 |
| expr_99 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b3600 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b3600 | 51 |
| expr_103 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b3600 | 52 |
| expr_105 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b3600 | 53 |
| expr_107 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000bf, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x5b3608 | 54 |
| expr_109 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b3608 | 55 |
| expr_111 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b3608 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cf, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b3610 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b3614 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc0, 4), (ram, 0x985894, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b3614 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b3618 | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc4, 4), (ram, 0x985894, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b3618 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b361c | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc8, 4), (ram, 0x985894, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b361c | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | store | 0x5b3620 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ef, 8), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | store | 0x5b3620 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b3620 | 66 |
| expr_133 | ExprNode | (ram, 0x985894, 4) (ram, 0x985894, 4), (const, 0xaa, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b3620 | 67 |
| expr_135 | ExprNode | (ram, 0x985894, 4) (ram, 0x985894, 4), (const, 0xac, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b3620 | 68 |
| expr_137 | ExprNode | (ram, 0x985898, 4) (ram, 0x985898, 4), (const, 0xaa, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b3620 | 69 |
| expr_139 | ExprNode | (ram, 0x985898, 4) (ram, 0x985898, 4), (const, 0xac, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b3620 | 70 |
| expr_141 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4), (const, 0xaa, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b3620 | 71 |
| expr_143 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4), (const, 0xac, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b3620 | 72 |
| expr_145 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b3620 | 73 |
| expr_147 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b3620 | 74 |
| expr_149 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b3620 | 75 |
| expr_151 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000ef, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | store | 0x5b3624 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b3624 | 77 |
| expr_155 | ExprNode | (ram, 0x985894, 4) (ram, 0x985894, 4), (const, 0xae, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b3624 | 78 |
| expr_157 | ExprNode | (ram, 0x985898, 4) (ram, 0x985898, 4), (const, 0xae, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b3624 | 79 |
| expr_159 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4), (const, 0xae, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b3624 | 80 |
| expr_161 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b3624 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ff, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b3624 | 82 |
| expr_165 | ExprNode | (unique, 0x1000028f, 4) (ram, 0x985898, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5b3630 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x5b3630 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b3630 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b363c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_174 | StmtNode | call | 0x5b3640 | 87 |
| expr_175 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b3640 | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b3640 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b3640 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b3640 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xc1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b3640 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b3640 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b3640 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xc1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b3640 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b3640 | 96 |
| expr_193 | ExprNode | (ram, 0x985894, 4) (ram, 0x985894, 4), (const, 0xc1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b3640 | 97 |
| expr_195 | ExprNode | (ram, 0x985898, 4) (ram, 0x985898, 4), (const, 0xc1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b3640 | 98 |
| expr_197 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4), (const, 0xc1, 4) | — | — |
| stmt_198 | StmtNode | load | 0x5b3644 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000207, 8) | — | — |
| stmt_200 | StmtNode | load | 0x5b3644 | 100 |
| expr_201 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b3644 | 101 |
| expr_203 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b3644 | 102 |
| expr_205 | ExprNode | (unique, 0x10000117, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b3644 | 103 |
| expr_207 | ExprNode | (unique, 0x10000207, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b3644 | 104 |
| expr_209 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000117, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | load | 0x5b3648 | 105 |
| expr_211 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b3648 | 106 |
| expr_213 | ExprNode | (unique, 0x10000127, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b3648 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000127, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5b3654 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x1000028f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b3654 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b3658 | 110 |
| expr_221 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (unique, 0x1000028f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5b3658 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b365c | 112 |
| expr_225 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (unique, 0x1000028f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b365c | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_228 | StmtNode | store | 0x5b3660 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021f, 8), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | store | 0x5b3660 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5b3660 | 116 |
| expr_233 | ExprNode | (ram, 0x985894, 4) (ram, 0x985894, 4), (const, 0xdd, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b3660 | 117 |
| expr_235 | ExprNode | (ram, 0x985894, 4) (ram, 0x985894, 4), (const, 0xdf, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b3660 | 118 |
| expr_237 | ExprNode | (ram, 0x985898, 4) (ram, 0x985898, 4), (const, 0xdd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b3660 | 119 |
| expr_239 | ExprNode | (ram, 0x985898, 4) (ram, 0x985898, 4), (const, 0xdf, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b3660 | 120 |
| expr_241 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4), (const, 0xdd, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5b3660 | 121 |
| expr_243 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4), (const, 0xdf, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5b3660 | 122 |
| expr_245 | ExprNode | (unique, 0x10000137, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b3660 | 123 |
| expr_247 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b3660 | 124 |
| expr_249 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b3660 | 125 |
| expr_251 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000013f, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | store | 0x5b3664 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b3664 | 127 |
| expr_255 | ExprNode | (ram, 0x985894, 4) (ram, 0x985894, 4), (const, 0xe1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b3664 | 128 |
| expr_257 | ExprNode | (ram, 0x985898, 4) (ram, 0x985898, 4), (const, 0xe1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b3664 | 129 |
| expr_259 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4), (const, 0xe1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b3664 | 130 |
| expr_261 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b3664 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014f, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | load | 0x5b3668 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b3668 | 133 |
| expr_267 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5b3668 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015f, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5b3670 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40a00000, 4) | — | — |
| stmt_272 | StmtNode | store | 0x5b3674 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5b3674 | 137 |
| expr_275 | ExprNode | (ram, 0x985894, 4) (ram, 0x985894, 4), (const, 0xf3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b3674 | 138 |
| expr_277 | ExprNode | (ram, 0x985898, 4) (ram, 0x985898, 4), (const, 0xf3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b3674 | 139 |
| expr_279 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4), (const, 0xf3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b3674 | 140 |
| expr_281 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b3674 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016f, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b3678 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xffff... | — | — |
| stmt_286 | StmtNode | call | 0x5b367c | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_288 | StmtNode | assignment | 0x5b367c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xf9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b367c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5b367c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xf9, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b367c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xf9, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b367c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xf9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5b367c | 149 |
| expr_299 | ExprNode | (ram, 0x985894, 4) (ram, 0x985894, 4), (const, 0xf9, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b367c | 150 |
| expr_301 | ExprNode | (ram, 0x985898, 4) (ram, 0x985898, 4), (const, 0xf9, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5b367c | 151 |
| expr_303 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4), (const, 0xf9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b367c | 152 |
| expr_305 | ExprNode | (unique, 0x100002ab, 8) (register, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b3680 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5b3684 | 154 |
| expr_309 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x5b3684 | 155 |
| expr_311 | ExprNode | None (ram, 0x5b369c, 1), (unique, 0x31500, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5b3694 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x98589c, 4) | — | — |
| stmt_314 | StmtNode | store | 0x5b3698 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b3698 | 158 |
| expr_317 | ExprNode | (ram, 0x985894, 4) (ram, 0x985894, 4), (const, 0x10e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b3698 | 159 |
| expr_319 | ExprNode | (ram, 0x985898, 4) (ram, 0x985898, 4), (const, 0x10e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b3698 | 160 |
| expr_321 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4), (const, 0x10e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b3698 | 161 |
| expr_323 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5b3698 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017f, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b369c | 163 |
| expr_327 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x5b369c | 164 |
| expr_329 | ExprNode | (ram, 0x985894, 4) (ram, 0x985894, 4), (ram, 0x985894, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5b369c | 165 |
| expr_331 | ExprNode | (ram, 0x985898, 4) (ram, 0x985898, 4), (ram, 0x985898, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b369c | 166 |
| expr_333 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4), (ram, 0x98589c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b36a0 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_336 | StmtNode | assignment | 0x5b36a0 | 168 |
| expr_337 | ExprNode | (ram, 0x985894, 4) (ram, 0x985894, 4), (ram, 0x985894, 4), (ram, 0x985894, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5b36a0 | 169 |
| expr_339 | ExprNode | (ram, 0x985898, 4) (ram, 0x985898, 4), (ram, 0x985898, 4), (ram, 0x985898, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b36a0 | 170 |
| expr_341 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x98589c, 4) | — | — |
| stmt_342 | StmtNode | return | 0x5b36b0 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5b36b0 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x5b36b0 | 173 |
| expr_347 | ExprNode | (ram, 0x985894, 4) (ram, 0x985894, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5b36b0 | 174 |
| expr_349 | ExprNode | (ram, 0x985898, 4) (ram, 0x985898, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5b36b0 | 175 |
| expr_351 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b3594 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x5b3594 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x5b35b0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x5b35b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5b35b4 | if ((unique, 0x31600, 1)) goto (ram, 0x5b36a0, 1) |  | (ram, 0x5b36a0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5b35b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5b35b8 | if ((unique, 0x31600, 1)) goto (ram, 0x5b36a0, 1) |  | (ram, 0x5b36a0, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x5b35bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x5b35bc | (unique, 0x10000057, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5b35bc | (unique, 0x1000018f, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5b35bc | (unique, 0x1000024f, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5b35bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024f, 8), (const, 0x18, 8) | inferred |
| 12 | 0x5b35c0 | (unique, 0x10000067, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5b35c0 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5b35c0 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5b35c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025f, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5b35c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001af, 8) | exact |
| 17 | 0x5b35c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x5b35c4 | (unique, 0x10000077, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5b35c4 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5b35c4 | (unique, 0x100001af, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5b35c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000007f, 8), (const, 0x4, 8) | inferred |
| 22 | 0x5b35c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 23 | 0x5b35cc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 24 | 0x5b35d0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5b35d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x5b35d4 | (unique, 0x3b500, 8) = phi((unique, 0x10000293, 8), (unique, 0x1000029b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000293, 8), (unique, 0x1000029b, 8) | inferred |
| 27 | 0x5b35d4 | (unique, 0x10000293, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000293, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x5b35d4 | (unique, 0x1000029b, 8) = copy((unique, 0x100002a3, 8)) | (unique, 0x1000029b, 8) | (unique, 0x100002a3, 8) | inferred |
| 29 | 0x5b35d4 | (unique, 0x100002a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a3, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x5b35d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000026f, 8) | exact |
| 31 | 0x5b35d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x5b35d8 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5b35d8 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5b35d8 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5b35d8 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5b35d8 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5b35d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001c7, 8), (const, 0x4, 8) | inferred |
| 38 | 0x5b35dc | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x5b35e0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x5b35e4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 41 | 0x5b35ec | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x5b35ec | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x6d, 4) | inferred |
| 43 | 0x5b35ec | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x6d, 4) | inferred |
| 44 | 0x5b35ec | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4) | inferred |
| 45 | 0x5b35ec | (ram, 0x985894, 4) = indirect((ram, 0x985894, 4), (const, 0x6d, 4)) | (ram, 0x985894, 4) | (ram, 0x985894, 4), (const, 0x6d, 4) | inferred |
| 46 | 0x5b35ec | (ram, 0x985898, 4) = indirect((ram, 0x985898, 4), (const, 0x6d, 4)) | (ram, 0x985898, 4) | (ram, 0x985898, 4), (const, 0x6d, 4) | inferred |
| 47 | 0x5b35ec | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0x6d, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0x6d, 4) | inferred |
| 48 | 0x5b3600 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100001d7, 8) | exact |
| 49 | 0x5b3600 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 50 | 0x5b3600 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5b3600 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5b3600 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5b3600 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000bf, 8), (const, 0x4, 8) | inferred |
| 54 | 0x5b3608 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x5b3608 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5b3608 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cf, 8), (const, 0x8, 8) | inferred |
| 57 | 0x5b3610 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 58 | 0x5b3614 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (ram, 0x985894, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc0, 4), (ram, 0x985894, 4) | inferred |
| 59 | 0x5b3614 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x5b3618 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (ram, 0x985894, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc4, 4), (ram, 0x985894, 4) | inferred |
| 61 | 0x5b3618 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x5b361c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (ram, 0x985894, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc8, 4), (ram, 0x985894, 4) | inferred |
| 63 | 0x5b361c | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x5b3620 | *((unique, 0x100001ef, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ef, 8), (register, 0x5000, 4) | exact |
| 65 | 0x5b3620 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 66 | 0x5b3620 | (ram, 0x985894, 4) = indirect((ram, 0x985894, 4), (const, 0xaa, 4)) | (ram, 0x985894, 4) | (ram, 0x985894, 4), (const, 0xaa, 4) | inferred |
| 67 | 0x5b3620 | (ram, 0x985894, 4) = indirect((ram, 0x985894, 4), (const, 0xac, 4)) | (ram, 0x985894, 4) | (ram, 0x985894, 4), (const, 0xac, 4) | inferred |
| 68 | 0x5b3620 | (ram, 0x985898, 4) = indirect((ram, 0x985898, 4), (const, 0xaa, 4)) | (ram, 0x985898, 4) | (ram, 0x985898, 4), (const, 0xaa, 4) | inferred |
| 69 | 0x5b3620 | (ram, 0x985898, 4) = indirect((ram, 0x985898, 4), (const, 0xac, 4)) | (ram, 0x985898, 4) | (ram, 0x985898, 4), (const, 0xac, 4) | inferred |
| 70 | 0x5b3620 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0xaa, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0xaa, 4) | inferred |
| 71 | 0x5b3620 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0xac, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0xac, 4) | inferred |
| 72 | 0x5b3620 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5b3620 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5b3620 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5b3620 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000ef, 8), (const, 0x4, 8) | inferred |
| 76 | 0x5b3624 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 77 | 0x5b3624 | (ram, 0x985894, 4) = indirect((ram, 0x985894, 4), (const, 0xae, 4)) | (ram, 0x985894, 4) | (ram, 0x985894, 4), (const, 0xae, 4) | inferred |
| 78 | 0x5b3624 | (ram, 0x985898, 4) = indirect((ram, 0x985898, 4), (const, 0xae, 4)) | (ram, 0x985898, 4) | (ram, 0x985898, 4), (const, 0xae, 4) | inferred |
| 79 | 0x5b3624 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0xae, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0xae, 4) | inferred |
| 80 | 0x5b3624 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5b3624 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ff, 8), (const, 0x8, 8) | inferred |
| 82 | 0x5b3624 | (unique, 0x1000028f, 4) = copy((ram, 0x985898, 4)) | (unique, 0x1000028f, 4) | (ram, 0x985898, 4) | inferred |
| 83 | 0x5b3630 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 84 | 0x5b3630 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x5b3630 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x5b363c | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x3f800000, 4) | inferred |
| 87 | 0x5b3640 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 88 | 0x5b3640 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 89 | 0x5b3640 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 90 | 0x5b3640 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 91 | 0x5b3640 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc1, 4) | inferred |
| 92 | 0x5b3640 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc1, 4) | inferred |
| 93 | 0x5b3640 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc1, 4) | inferred |
| 94 | 0x5b3640 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xc1, 4) | inferred |
| 95 | 0x5b3640 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc1, 4) | inferred |
| 96 | 0x5b3640 | (ram, 0x985894, 4) = indirect((ram, 0x985894, 4), (const, 0xc1, 4)) | (ram, 0x985894, 4) | (ram, 0x985894, 4), (const, 0xc1, 4) | inferred |
| 97 | 0x5b3640 | (ram, 0x985898, 4) = indirect((ram, 0x985898, 4), (const, 0xc1, 4)) | (ram, 0x985898, 4) | (ram, 0x985898, 4), (const, 0xc1, 4) | inferred |
| 98 | 0x5b3640 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0xc1, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0xc1, 4) | inferred |
| 99 | 0x5b3644 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000207, 8) | exact |
| 100 | 0x5b3644 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 101 | 0x5b3644 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5b3644 | (unique, 0x10000117, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5b3644 | (unique, 0x10000207, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5b3644 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000117, 8), (const, 0x4, 8) | inferred |
| 105 | 0x5b3648 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x5b3648 | (unique, 0x10000127, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5b3648 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000127, 8), (const, 0x8, 8) | inferred |
| 108 | 0x5b3654 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x1000028f, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x1000028f, 4) | inferred |
| 109 | 0x5b3654 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x5b3658 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (unique, 0x1000028f, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (unique, 0x1000028f, 4) | inferred |
| 111 | 0x5b3658 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 112 | 0x5b365c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (unique, 0x1000028f, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (unique, 0x1000028f, 4) | inferred |
| 113 | 0x5b365c | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 114 | 0x5b3660 | *((unique, 0x1000021f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021f, 8), (register, 0x5000, 4) | exact |
| 115 | 0x5b3660 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 116 | 0x5b3660 | (ram, 0x985894, 4) = indirect((ram, 0x985894, 4), (const, 0xdd, 4)) | (ram, 0x985894, 4) | (ram, 0x985894, 4), (const, 0xdd, 4) | inferred |
| 117 | 0x5b3660 | (ram, 0x985894, 4) = indirect((ram, 0x985894, 4), (const, 0xdf, 4)) | (ram, 0x985894, 4) | (ram, 0x985894, 4), (const, 0xdf, 4) | inferred |
| 118 | 0x5b3660 | (ram, 0x985898, 4) = indirect((ram, 0x985898, 4), (const, 0xdd, 4)) | (ram, 0x985898, 4) | (ram, 0x985898, 4), (const, 0xdd, 4) | inferred |
| 119 | 0x5b3660 | (ram, 0x985898, 4) = indirect((ram, 0x985898, 4), (const, 0xdf, 4)) | (ram, 0x985898, 4) | (ram, 0x985898, 4), (const, 0xdf, 4) | inferred |
| 120 | 0x5b3660 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0xdd, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0xdd, 4) | inferred |
| 121 | 0x5b3660 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0xdf, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0xdf, 4) | inferred |
| 122 | 0x5b3660 | (unique, 0x10000137, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5b3660 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5b3660 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5b3660 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000013f, 8), (const, 0x4, 8) | inferred |
| 126 | 0x5b3664 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 127 | 0x5b3664 | (ram, 0x985894, 4) = indirect((ram, 0x985894, 4), (const, 0xe1, 4)) | (ram, 0x985894, 4) | (ram, 0x985894, 4), (const, 0xe1, 4) | inferred |
| 128 | 0x5b3664 | (ram, 0x985898, 4) = indirect((ram, 0x985898, 4), (const, 0xe1, 4)) | (ram, 0x985898, 4) | (ram, 0x985898, 4), (const, 0xe1, 4) | inferred |
| 129 | 0x5b3664 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0xe1, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0xe1, 4) | inferred |
| 130 | 0x5b3664 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5b3664 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014f, 8), (const, 0x8, 8) | inferred |
| 132 | 0x5b3668 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x5b3668 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5b3668 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015f, 8), (const, 0x8, 8) | inferred |
| 135 | 0x5b3670 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x40a00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40a00000, 4) | inferred |
| 136 | 0x5b3674 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 137 | 0x5b3674 | (ram, 0x985894, 4) = indirect((ram, 0x985894, 4), (const, 0xf3, 4)) | (ram, 0x985894, 4) | (ram, 0x985894, 4), (const, 0xf3, 4) | inferred |
| 138 | 0x5b3674 | (ram, 0x985898, 4) = indirect((ram, 0x985898, 4), (const, 0xf3, 4)) | (ram, 0x985898, 4) | (ram, 0x985898, 4), (const, 0xf3, 4) | inferred |
| 139 | 0x5b3674 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0xf3, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0xf3, 4) | inferred |
| 140 | 0x5b3674 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5b3674 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016f, 8), (const, 0x8, 8) | inferred |
| 142 | 0x5b3678 | (stack, 0xffffffffffffffb0, 8) = int_and((stack, 0xffffffffffffffb0, 8), (const, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 143 | 0x5b367c | (register, 0x5000, 4) = (ram, 0x31eda0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x100002ab, 8), (const, 0x0, 8)) | (register, 0x5000, 4) | (ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 144 | 0x5b367c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf9, 4) | inferred |
| 145 | 0x5b367c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4) | inferred |
| 146 | 0x5b367c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xf9, 4) | inferred |
| 147 | 0x5b367c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xf9, 4) | inferred |
| 148 | 0x5b367c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf9, 4) | inferred |
| 149 | 0x5b367c | (ram, 0x985894, 4) = indirect((ram, 0x985894, 4), (const, 0xf9, 4)) | (ram, 0x985894, 4) | (ram, 0x985894, 4), (const, 0xf9, 4) | inferred |
| 150 | 0x5b367c | (ram, 0x985898, 4) = indirect((ram, 0x985898, 4), (const, 0xf9, 4)) | (ram, 0x985898, 4) | (ram, 0x985898, 4), (const, 0xf9, 4) | inferred |
| 151 | 0x5b367c | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0xf9, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0xf9, 4) | inferred |
| 152 | 0x5b367c | (unique, 0x100002ab, 8) = cast((register, 0x8, 8)) | (unique, 0x100002ab, 8) | (register, 0x8, 8) | inferred |
| 153 | 0x5b3680 | (stack, 0xffffffffffffffb0, 1) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5b3684 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffb0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x0, 1) | inferred |
| 155 | 0x5b3684 | if ((unique, 0x31500, 1)) goto (ram, 0x5b369c, 1) |  | (ram, 0x5b369c, 1), (unique, 0x31500, 1) | inferred |
| 156 | 0x5b3694 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0x98589c, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98589c, 4) | inferred |
| 157 | 0x5b3698 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 158 | 0x5b3698 | (ram, 0x985894, 4) = indirect((ram, 0x985894, 4), (const, 0x10e, 4)) | (ram, 0x985894, 4) | (ram, 0x985894, 4), (const, 0x10e, 4) | inferred |
| 159 | 0x5b3698 | (ram, 0x985898, 4) = indirect((ram, 0x985898, 4), (const, 0x10e, 4)) | (ram, 0x985898, 4) | (ram, 0x985898, 4), (const, 0x10e, 4) | inferred |
| 160 | 0x5b3698 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0x10e, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0x10e, 4) | inferred |
| 161 | 0x5b3698 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 162 | 0x5b3698 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017f, 8), (const, 0x8, 8) | inferred |
| 163 | 0x5b369c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 164 | 0x5b369c | (ram, 0x985894, 4) = phi((ram, 0x985894, 4), (ram, 0x985894, 4)) | (ram, 0x985894, 4) | (ram, 0x985894, 4), (ram, 0x985894, 4) | inferred |
| 165 | 0x5b369c | (ram, 0x985898, 4) = phi((ram, 0x985898, 4), (ram, 0x985898, 4)) | (ram, 0x985898, 4) | (ram, 0x985898, 4), (ram, 0x985898, 4) | inferred |
| 166 | 0x5b369c | (ram, 0x98589c, 4) = phi((ram, 0x98589c, 4), (ram, 0x98589c, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (ram, 0x98589c, 4) | inferred |
| 167 | 0x5b36a0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 168 | 0x5b36a0 | (ram, 0x985894, 4) = phi((ram, 0x985894, 4), (ram, 0x985894, 4), (ram, 0x985894, 4)) | (ram, 0x985894, 4) | (ram, 0x985894, 4), (ram, 0x985894, 4), (ram, 0x985894, 4) | inferred |
| 169 | 0x5b36a0 | (ram, 0x985898, 4) = phi((ram, 0x985898, 4), (ram, 0x985898, 4), (ram, 0x985898, 4)) | (ram, 0x985898, 4) | (ram, 0x985898, 4), (ram, 0x985898, 4), (ram, 0x985898, 4) | inferred |
| 170 | 0x5b36a0 | (ram, 0x98589c, 4) = phi((ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x98589c, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x98589c, 4) | inferred |
| 171 | 0x5b36b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 172 | 0x5b36b0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 173 | 0x5b36b0 | (ram, 0x985894, 4) = copy((ram, 0x985894, 4)) | (ram, 0x985894, 4) | (ram, 0x985894, 4) | inferred |
| 174 | 0x5b36b0 | (ram, 0x985898, 4) = copy((ram, 0x985898, 4)) | (ram, 0x985898, 4) | (ram, 0x985898, 4) | inferred |
| 175 | 0x5b36b0 | (ram, 0x98589c, 4) = copy((ram, 0x98589c, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5b3594\n0x5b35b4"]
    BB1["Block 1\n0x5b35b8\n0x5b35b8"]
    BB2["Block 2\n0x5b35bc\n0x5b35d4"]
    BB3["Block 3\n0x5b35d4\n0x5b35d4"]
    BB4["Block 4\n0x5b35d4\n0x5b3684"]
    BB5["Block 5\n0x5b3688\n0x5b3698"]
    BB6["Block 6\n0x5b369c\n0x5b369c"]
    BB7["Block 7\n0x5b36a0\n0x5b36b0"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b3594 | 0x5b35b4 | 0 | 2 |
| 1 | 0x5b35b8 | 0x5b35b8 | 1 | 2 |
| 2 | 0x5b35bc | 0x5b35d4 | 1 | 2 |
| 3 | 0x5b35d4 | 0x5b35d4 | 1 | 1 |
| 4 | 0x5b35d4 | 0x5b3684 | 2 | 2 |
| 5 | 0x5b3688 | 0x5b3698 | 1 | 1 |
| 6 | 0x5b369c | 0x5b369c | 2 | 1 |
| 7 | 0x5b36a0 | 0x5b36b0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5b3594\n0x5b35b7"]
    BB1["Block 1\n0x5b35b8\n0x5b35bb"]
    BB2["Block 2\n0x5b35bc\n0x5b3687"]
    BB3["Block 3\n0x5b3688\n0x5b369b"]
    BB4["Block 4\n0x5b369c\n0x5b369f"]
    BB5["Block 5\n0x5b36a0\n0x5b36b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b3594 | 0x5b35b7 | 9 |
| 1 | 0x5b35b8 | 0x5b35bb | 1 |
| 2 | 0x5b35bc | 0x5b3687 | 51 |
| 3 | 0x5b3688 | 0x5b369b | 5 |
| 4 | 0x5b369c | 0x5b369f | 1 |
| 5 | 0x5b36a0 | 0x5b36b3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCopPed | CPed * |
| parameter | pTargetEntity | CEntity * |
| parameter | vecSource | CVector * |
| parameter | vecTarget | CVector * |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x100001ef, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x1000021f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLookAlongGroundPos["GetLookAlongGroundPos"]
    ProcessArrestCamOne_caller["ProcessArrestCamOne"]
    ProcessArrestCamOne_caller --> GetLookAlongGroundPos
    Normalise_callee["Normalise"]
    GetLookAlongGroundPos -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    GetLookAlongGroundPos -->|"call"| CrossProduct_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    GetLookAlongGroundPos -->|"call"| FindGroundZFor3DCoord_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessArrestCamOne` | `CCam` | `0x5ab160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b35ec` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5b3640` | No | Yes | CrossProduct |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x5b367c` | No | Yes | FindGroundZFor3DCoord |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877b88` | — | — | INDIRECTION | No | Yes |
| `0x8cceb8` | — | — | DATA | No | Yes |
| `0x5ab5ac` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

