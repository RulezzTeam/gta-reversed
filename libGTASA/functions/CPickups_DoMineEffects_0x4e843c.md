# Function: `DoMineEffects`

> **Qualified Name:** `CPickups::DoMineEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e843c` |
| **Signature** | `void DoMineEffects(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 202 |
| **Body Range** | `0x4e843c` .. `0x4e8763` |

## Function Metadata

**Comment:**

pickups.cpp:2494
DWARF DIE: 5c3dce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e843c
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void DoMineEffects(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: StoreStaticShadow @ 0x31eea0 | CShadows
 * CALLEE: RegisterCorona @ 0x32ba80 | CCoronas
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pickups.cpp:2494
   DWARF DIE: 5c3dce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPickups::DoMineEffects(CEntity *pEntity)

{
  CSimpleTransform *pCVar1;
  UInt8 Red;
  undefined4 uVar2;
  undefined4 uVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  CVector local_50;
  
                    /* Unresolved local var: float DistToPlayer@[???]
                       Unresolved local var: float Brightness@[???]
                       Unresolved local var: CVector Coors@[???]
                       Unresolved local var: float ColourMult@[???]
                       Unresolved local var: float a@[???]
                       Unresolved local var: float ca@[???]
                       Unresolved local var: float sa@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &(pEntity->super_CPlaceable).m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  local_50.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  uVar2 = (pCVar1->m_translate).super_RwV3d.x;
  uVar3 = (pCVar1->m_translate).super_RwV3d.y;
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar7 = (pCVar1->m_translate).super_RwV3d.y;
  uVar8 = (pCVar1->m_translate).super_RwV3d.z;
  fVar5 = (pCVar1->m_translate).super_RwV3d.x - (float)uVar2;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar5 = SQRT(((float)uVar7 - (float)uVar3) * ((float)uVar7 - (float)uVar3) + fVar5 * fVar5 +
               ((float)uVar8 - local_50.super_RwV3d.z) * ((float)uVar8 - local_50.super_RwV3d.z));
  local_50.super_RwV3d.x = (RwReal)uVar2;
  local_50.super_RwV3d.y = (RwReal)uVar3;
  if (fVar5 < 20.0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar6 = sinf((float)(CTimer::m_snTimeInMilliseconds + (int)pEntity & 0x1ff) * 0.012265625);
    Red = (UInt8)(int)((((20.0 - fVar5) * (fVar6 * 0.5 + 0.5)) / 20.0) * 64.0);
    CShadows::StoreStaticShadow
              ((ulong)pEntity & 0xffffffff,'\x02',gpShadowExplosionTex,&local_50,2.0,0.0,0.0,-2.0,0,
               Red,'\0','\0',4.0,1.0,40.0,false,0.0);
    CCoronas::RegisterCorona
              ((ulong)pEntity & 0xffffffff,(CEntity *)0x0,Red,'\0','\0',0xff,&local_50,0.6,60.0,'\t'
               ,'\0','\0','\0','\0',0.0,false,1.5,false,15.0,false,false);
    pCVar4 = (pEntity->super_CPlaceable).m_pMat;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  fVar6 = (float)(CTimer::m_snTimeInMilliseconds & 0x3ff) * 0.0061132815;
                    /* Begin: inline float Cos(float f) */
  fVar5 = cosf(fVar6);
                    /* Begin: inline float Sin(float f) */
  fVar6 = sinf(fVar6);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  if (pCVar4 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar4 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar4->xx = fVar5;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar4 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar4 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar4 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar4->yx = fVar6;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar4 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar4 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar4 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar4->zx = 0.0;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar4 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar4 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar4 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar4->xy = -fVar6;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar4 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar4 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar4 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar4->yy = fVar5;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar4 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar4 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar4 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar4->zy = 0.0;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar4 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar4 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar4 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar4->xz = 0.0;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar4 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar4 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar4 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar4->yz = 0.0;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar4 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar4 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar4 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar4->zz = 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e8458` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4e8458` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e8458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000166, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e845c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4e845c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000176, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4e8468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e846c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4e8470` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4e8470` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000666, 8), (unique, 0x1000066e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4e8470` | **COPY** | `(unique, 0x10000666, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x4e8470` | **COPY** | `(unique, 0x1000066e, 8)` | `(unique, 0x10000686, 8)` | Direct copy/assignment of a value |
| 11 | `0x4e8470` | **CAST** | `(unique, 0x10000686, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x4e8474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x4e8474` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4e8474` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4e8474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4e8484` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4e8484` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4e8484` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100005fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4e8484` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4e8484` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4e8484` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000616, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4e8484` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000606, 8)` | Load value from memory address |
| 23 | `0x4e8484` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000061e, 8)` | Load value from memory address |
| 24 | `0x4e8488` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4e8488` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4e8488` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4e848c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4e8490` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4e8494` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4e8494` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000656, 8), (unique, 0x1000065e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4e8494` | **COPY** | `(unique, 0x10000656, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x4e8494` | **COPY** | `(unique, 0x1000065e, 8)` | `(unique, 0x1000068e, 8)` | Direct copy/assignment of a value |
| 33 | `0x4e8494` | **CAST** | `(unique, 0x1000068e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x4e849c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e6, 8)` | Load value from memory address |
| 35 | `0x4e849c` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4e849c` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x1000048e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4e849c` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x100005ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4e84a4` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4e84a4` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x10000626, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4e84a4` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x1000062e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4e84a4` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4e84a4` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x1000063e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4e84a4` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x10000646, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4e84a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000636, 8)` | Load value from memory address |
| 45 | `0x4e84a4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000064e, 8)` | Load value from memory address |
| 46 | `0x4e84ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000696, 4)` | Floating-point subtraction |
| 47 | `0x4e84ac` | **CAST** | `(unique, 0x10000696, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 48 | `0x4e84b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000069a, 4), (unique, 0x1000069e, 4)` | Floating-point subtraction |
| 49 | `0x4e84b0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100006a2, 4), (unique, 0x48f00, 4)` | Floating-point subtraction |
| 50 | `0x4e84b0` | **CAST** | `(unique, 0x1000069a, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 51 | `0x4e84b0` | **CAST** | `(unique, 0x1000069e, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 52 | `0x4e84b0` | **CAST** | `(unique, 0x100006a2, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 53 | `0x4e84b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 54 | `0x4e84b4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 55 | `0x4e84b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 56 | `0x4e84b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x4e84c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 58 | `0x4e84c4` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 59 | `0x4e84c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| 60 | `0x4e84cc` | **CBRANCH** | `` | `(ram, 0x4e85cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4e84cc` | **COPY** | `(unique, 0x1000067a, 4)` | `(unique, 0x100006a6, 4)` | Direct copy/assignment of a value |
| 62 | `0x4e84cc` | **COPY** | `(unique, 0x10000682, 4)` | `(unique, 0x100006aa, 4)` | Direct copy/assignment of a value |
| 63 | `0x4e84cc` | **CAST** | `(unique, 0x100006a6, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 64 | `0x4e84cc` | **CAST** | `(unique, 0x100006aa, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 65 | `0x4e84e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4098, 4)` | Integer addition |
| 66 | `0x4e84e4` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x4e84e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x1ff, 4)` | Bitwise AND |
| 68 | `0x4e84ec` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x4e84ec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 70 | `0x4e84f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3c48f5c3, 4)` | Floating-point multiplication |
| 71 | `0x4e84f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 72 | `0x4e84f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000067a, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4e84f4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000682, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4e84f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4e84f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4e84f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4e84f4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4e8504` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x41a00000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 79 | `0x4e8508` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 80 | `0x4e8508` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 81 | `0x4e8514` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 82 | `0x4e851c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 83 | `0x4e8520` | **INT_AND** | `(register, 0x40a0, 8)` | `(unique, 0x100006ae, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 84 | `0x4e8520` | **CAST** | `(unique, 0x100006ae, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x4e8524` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 86 | `0x4e8524` | **TRUNC** | `(register, 0x40a8, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 87 | `0x4e853c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4e8564` | **CALL** | `` | `(ram, 0x31eea0, 8), (register, 0x40a0, 8), (const, 0x2, 1), (ram, 0xd...` | Direct function call |
| 89 | `0x4e8564` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x4e8564` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4e8564` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4e8564` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4e8564` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4e8564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4e8564` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4e8584` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4e85c4` | **CALL** | `` | `(ram, 0x32ba80, 8), (register, 0x40a0, 8), (const, 0x0, 8), (register...` | Direct function call |
| 98 | `0x4e85c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4e85c4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4e85c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4e85c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4e85c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4e85c4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4e85c8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x4e85c8` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4e85c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4e85cc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4e85cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000067a, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4e85cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000682, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4e85cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4e85cc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4e85cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4e85cc` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4e85e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 115 | `0x4e85e4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x4e85e4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 117 | `0x4e85e8` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x3bc851ec, 4)` | Floating-point multiplication |
| 118 | `0x4e85f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 119 | `0x4e85f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4e85f0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4e85f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4e85f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4e85f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4e85f0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4e85fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 126 | `0x4e85fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4e85fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4e85fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4e85fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4e85fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4e85fc` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4e8604` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 133 | `0x4e8604` | **CBRANCH** | `` | `(ram, 0x4e8620, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 134 | `0x4e860c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100006b6, 8)` | Direct function call |
| 135 | `0x4e860c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4e860c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4e860c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4e860c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4e860c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4e860c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4e860c` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x4e8610` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x4e8610` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4e8610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4e8614` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4e8614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4e8618` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 148 | `0x4e8618` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4e8618` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4e8618` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4e8618` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4e8618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4e8618` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4e861c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x4e861c` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4e861c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000206, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4e8620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000216, 8), (register, 0x5000, 4)` | Store value to memory address |
| 158 | `0x4e8620` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4e8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4e8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4e8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4e8620` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4e8620` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4e8620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4e8620` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4e8620` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4e8620` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4e8620` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4e8624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x4e8624` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4e8624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4e8628` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 173 | `0x4e8628` | **CBRANCH** | `` | `(ram, 0x4e8644, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 174 | `0x4e8630` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100006be, 8)` | Direct function call |
| 175 | `0x4e8630` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4e8630` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4e8630` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4e8630` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4e8630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4e8630` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4e8630` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x4e8634` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x4e8634` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4e8634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4e8638` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4e8638` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000023e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4e863c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 188 | `0x4e863c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4e863c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4e863c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4e863c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4e863c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4e863c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4e8640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x4e8640` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4e8640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4e8644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 198 | `0x4e8644` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4e8644` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4e8644` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4e8644` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4e8644` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4e8644` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4e8644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4e8644` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x4e8644` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4e8644` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x4e8644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4e8648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x4e8648` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4e8648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000266, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4e864c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 213 | `0x4e864c` | **CBRANCH** | `` | `(ram, 0x4e8668, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x4e8654` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100006c6, 8)` | Direct function call |
| 215 | `0x4e8654` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4e8654` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4e8654` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4e8654` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4e8654` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4e8654` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4e8654` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 222 | `0x4e8658` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x4e8658` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4e8658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000276, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4e865c` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4e865c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000286, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4e8660` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 228 | `0x4e8660` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4e8660` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4e8660` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4e8660` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4e8660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4e8660` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4e8664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x4e8664` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4e8664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000296, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4e8668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 238 | `0x4e8668` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x4e8668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x4e8668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4e8668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x4e8668` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4e8668` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x4e8668` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4e8668` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4e8668` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4e8668` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4e8668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4e866c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x4e866c` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4e866c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ae, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4e8670` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 253 | `0x4e8674` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 254 | `0x4e8674` | **CBRANCH** | `` | `(ram, 0x4e8690, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 255 | `0x4e867c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100006ce, 8)` | Direct function call |
| 256 | `0x4e867c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4e867c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4e867c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4e867c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4e867c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4e867c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4e867c` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 263 | `0x4e8680` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x4e8680` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4e8680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002be, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4e8684` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4e8684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4e8688` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 269 | `0x4e8688` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4e8688` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4e8688` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4e8688` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4e8688` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4e8688` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4e868c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 276 | `0x4e868c` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4e868c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x4e8690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 279 | `0x4e8690` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x4e8690` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x4e8690` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x4e8690` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x4e8690` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x4e8690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x4e8690` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4e8690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4e8694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 291 | `0x4e8694` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x4e8694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4e8698` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 294 | `0x4e8698` | **CBRANCH** | `` | `(ram, 0x4e86b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 295 | `0x4e86a0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100006d6, 8)` | Direct function call |
| 296 | `0x4e86a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4e86a0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4e86a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4e86a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4e86a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4e86a0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4e86a0` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 303 | `0x4e86a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x4e86a4` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4e86a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000306, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4e86a8` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4e86a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000316, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4e86ac` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 309 | `0x4e86ac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4e86ac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4e86ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4e86ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4e86ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4e86ac` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4e86b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x4e86b0` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4e86b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000326, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4e86b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 319 | `0x4e86b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x4e86b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x4e86b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x4e86b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x4e86b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4e86b4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x4e86b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4e86b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x4e86b4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4e86b4` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4e86b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x4e86b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 331 | `0x4e86b8` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x4e86b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x4e86bc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 334 | `0x4e86bc` | **CBRANCH** | `` | `(ram, 0x4e86d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 335 | `0x4e86c4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100006de, 8)` | Direct function call |
| 336 | `0x4e86c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4e86c4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4e86c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4e86c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4e86c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4e86c4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4e86c4` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 343 | `0x4e86c8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 344 | `0x4e86c8` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4e86c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x4e86cc` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x4e86cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000035e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4e86d0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 349 | `0x4e86d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4e86d0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4e86d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4e86d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4e86d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4e86d0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4e86d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 356 | `0x4e86d4` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x4e86d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x4e86d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 359 | `0x4e86d8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x4e86d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x4e86d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x4e86d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x4e86d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4e86d8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x4e86d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4e86d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x4e86d8` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4e86d8` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x4e86d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x4e86dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x4e86dc` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x4e86dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000386, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x4e86e0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 374 | `0x4e86e0` | **CBRANCH** | `` | `(ram, 0x4e86fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 375 | `0x4e86e8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100006e6, 8)` | Direct function call |
| 376 | `0x4e86e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4e86e8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4e86e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4e86e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4e86e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4e86e8` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4e86e8` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 383 | `0x4e86ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 384 | `0x4e86ec` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x4e86ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000396, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x4e86f0` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4e86f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4e86f4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 389 | `0x4e86f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4e86f4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4e86f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4e86f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4e86f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4e86f4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4e86f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 396 | `0x4e86f8` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x4e86f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4e86fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 399 | `0x4e86fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x4e86fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x4e86fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x4e86fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x4e86fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4e86fc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x4e86fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4e86fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x4e86fc` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4e86fc` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x4e86fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x4e8700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 411 | `0x4e8700` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x4e8700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x4e8704` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 414 | `0x4e8704` | **CBRANCH** | `` | `(ram, 0x4e8720, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 415 | `0x4e870c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100006ee, 8)` | Direct function call |
| 416 | `0x4e870c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4e870c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4e870c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4e870c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4e870c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4e870c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4e870c` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 423 | `0x4e8710` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 424 | `0x4e8710` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x4e8710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x4e8714` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4e8714` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4e8718` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 429 | `0x4e8718` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4e8718` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4e8718` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4e8718` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4e8718` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4e8718` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4e871c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 436 | `0x4e871c` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x4e871c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x4e8720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 439 | `0x4e8720` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x4e8720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x4e8720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x4e8720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x4e8720` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4e8720` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x4e8720` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4e8720` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x4e8720` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4e8720` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x4e8720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x4e8724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 451 | `0x4e8724` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x4e8724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000416, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x4e8728` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 454 | `0x4e8728` | **CBRANCH** | `` | `(ram, 0x4e8744, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 455 | `0x4e8730` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100006f6, 8)` | Direct function call |
| 456 | `0x4e8730` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4e8730` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4e8730` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4e8730` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4e8730` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4e8730` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4e8730` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 463 | `0x4e8734` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 464 | `0x4e8734` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x4e8734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000426, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4e8738` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x4e8738` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000436, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x4e873c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 469 | `0x4e873c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4e873c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4e873c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4e873c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4e873c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4e873c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4e8740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 476 | `0x4e8740` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x4e8740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000446, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x4e8744` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x4e8744` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x4e8744` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x4e8744` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x4e8748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 483 | `0x4e8748` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4e8748` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4e8748` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4e8748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x4e8760` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 488 | `0x4e8760` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 489 | `0x4e8760` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 490 | `0x4e8760` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |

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
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | ? | — | 126 | 141 | 15 |
| fVar5 | (register, 0x5000, 4) | ? | — | 420 | 545 | 125 |
| fVar5 | (register, 0x5120, 4) | ? | — | 153 | 3102 | 2949 |
| fVar6 | (register, 0x5000, 4) | ? | — | 206 | 220 | 14 |
| fVar6 | (register, 0x5000, 4) | ? | — | 428 | 499 | 71 |
| fVar6 | (register, 0x5120, 4) | ? | — | 411 | 428 | 17 |
| uVar7 | (register, 0x5040, 4) | ? | — | 4056 | 4069 | 13 |
| uVar8 | (register, 0x5044, 4) | ? | — | 4057 | 4071 | 14 |
| pEntity | (register, 0x4000, 8) | ? | — | 1520 | 4083 | 2563 |
| local_50 | (unique, 0x48f00, 4) | ? | — | 64 | 3519 | 3455 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3487 | 3488 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3488 | 3489 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3489 | 3519 | 30 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3490 | 3519 | 29 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3490 | 3491 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3491 | 3518 | 27 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3492 | 3493 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3493 | 3518 | 25 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3494 | 3518 | 24 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3494 | 3495 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3495 | 3517 | 22 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3496 | 3517 | 21 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3496 | 3497 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3497 | 3516 | 19 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3498 | 3516 | 18 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3498 | 3499 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3499 | 3515 | 16 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3500 | 3515 | 15 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3500 | 3501 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3501 | 3514 | 13 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3502 | 3514 | 12 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3502 | 3503 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3503 | 3513 | 10 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3504 | 3513 | 9 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3504 | 3505 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3505 | 3512 | 7 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3506 | 3512 | 6 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3506 | 3507 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3507 | 3511 | 4 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3508 | 3511 | 3 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3508 | 3509 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3509 | 3509 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 785 | 4043 | 3258 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 784 | 4052 | 3268 |
| pCVar1 | (unique, 0x10000656, 8) | ? | — | 784 | 4058 | 3274 |
| pCVar1 | (unique, 0x1000065e, 8) | ? | — | 784 | 4059 | 3275 |
| pCVar1 | (unique, 0x10000666, 8) | ? | — | 785 | 4060 | 3275 |
| pCVar1 | (unique, 0x1000066e, 8) | ? | — | 785 | 4061 | 3276 |
| Red | (register, 0x4028, 1) | ? | — | 305 | 1275 | 970 |
| uVar2 | (register, 0x4040, 4) | ? | — | 4047 | 4072 | 25 |
| uVar3 | (register, 0x4044, 4) | ? | — | 4048 | 4073 | 25 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1416 | 3925 | 2509 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 453 | 1416 | 963 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 471 | 1416 | 945 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1415 | 3934 | 2519 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 475 | 1415 | 940 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 493 | 1415 | 922 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1414 | 3943 | 2529 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 498 | 1414 | 916 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 521 | 1414 | 893 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1413 | 3952 | 2539 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 525 | 1413 | 888 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 543 | 1413 | 870 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1412 | 3961 | 2549 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 547 | 1412 | 865 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 565 | 1412 | 847 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1411 | 3970 | 2559 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 570 | 1411 | 841 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 588 | 1411 | 823 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1410 | 3979 | 2569 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 593 | 1410 | 817 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 611 | 1410 | 799 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1409 | 3988 | 2579 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 616 | 1409 | 793 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 634 | 1409 | 775 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 1521 | 3916 | 2395 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 432 | 1522 | 1090 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 449 | 1521 | 1072 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 28 | 3898 | 3870 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 389 | 1522 | 1133 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x4e85cc | INDIRECT@0x4e85f0 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x4e8620 | INDIRECT@0x4e8630, MULTIEQUAL@0x4e8644 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x4e8644 | INDIRECT@0x4e8654, MULTIEQUAL@0x4e8668 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x4e8668 | INDIRECT@0x4e867c, MULTIEQUAL@0x4e8690 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x4e8690 | INDIRECT@0x4e86a0, MULTIEQUAL@0x4e86b4 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x4e86b4 | INDIRECT@0x4e86c4, MULTIEQUAL@0x4e86d8 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x4e86d8 | INDIRECT@0x4e86e8, MULTIEQUAL@0x4e86fc |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x4e86fc | INDIRECT@0x4e870c, MULTIEQUAL@0x4e8720 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x4e8720 | INDIRECT@0x4e8730 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4e8470 | PTRSUB@0x4e8474, PTRSUB@0x4e8484, PTRSUB@0x4e8484 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4e8494 | PTRSUB@0x4e849c, PTRSUB@0x4e84a4, PTRSUB@0x4e84a4 |
| pCVar4 | (register, 0x4040, 8) | 0x4e8644 | PTRSUB@0x4e8644 |
| pCVar4 | (register, 0x4040, 8) | 0x4e8668 | PTRSUB@0x4e8668 |
| pCVar4 | (register, 0x4040, 8) | 0x4e8690 | PTRSUB@0x4e8690 |
| pCVar4 | (register, 0x4040, 8) | 0x4e86b4 | PTRSUB@0x4e86b4 |
| pCVar4 | (register, 0x4040, 8) | 0x4e86d8 | PTRSUB@0x4e86d8 |
| pCVar4 | (register, 0x4040, 8) | 0x4e86fc | PTRSUB@0x4e86fc |
| pCVar4 | (register, 0x4040, 8) | 0x4e8720 | PTRSUB@0x4e8720 |
| pCVar4 | (register, 0x4040, 8) | 0x4e8744 | PTRSUB@0x4e8748 |
| pCVar4 | (register, 0x40a0, 8) | 0x4e8620 | PTRSUB@0x4e8620 |
| pCVar4 | (register, 0x40a0, 8) | 0x4e85cc | INT_EQUAL@0x4e8604, MULTIEQUAL@0x4e8620 |

### SSA Def-Use Graph

Nodes: 80 | Edges: 239

## Decompiler AST

Nodes: 1008 | Edges: 1007

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e843c | — |
| block_1 | BlockNode | B1 | 0x4e8470 | — |
| block_2 | BlockNode | B2 | 0x4e8470 | — |
| block_3 | BlockNode | B3 | 0x4e8494 | — |
| block_4 | BlockNode | B4 | 0x4e8494 | — |
| block_5 | BlockNode | B5 | 0x4e84d0 | — |
| block_6 | BlockNode | B6 | 0x4e85cc | — |
| block_7 | BlockNode | B7 | 0x4e8608 | — |
| block_8 | BlockNode | B8 | 0x4e8620 | — |
| block_9 | BlockNode | B9 | 0x4e862c | — |
| block_10 | BlockNode | B10 | 0x4e8644 | — |
| block_11 | BlockNode | B11 | 0x4e8650 | — |
| block_12 | BlockNode | B12 | 0x4e8668 | — |
| block_13 | BlockNode | B13 | 0x4e8678 | — |
| block_14 | BlockNode | B14 | 0x4e8690 | — |
| block_15 | BlockNode | B15 | 0x4e869c | — |
| block_16 | BlockNode | B16 | 0x4e86b4 | — |
| block_17 | BlockNode | B17 | 0x4e86c0 | — |
| block_18 | BlockNode | B18 | 0x4e86d8 | — |
| block_19 | BlockNode | B19 | 0x4e86e4 | — |
| block_20 | BlockNode | B20 | 0x4e86fc | — |
| block_21 | BlockNode | B21 | 0x4e8708 | — |
| block_22 | BlockNode | B22 | 0x4e8720 | — |
| block_23 | BlockNode | B23 | 0x4e872c | — |
| block_24 | BlockNode | B24 | 0x4e8744 | — |
| stmt_0 | StmtNode | load | 0x4e8458 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e8458 | 1 |
| expr_3 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e8458 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000166, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e845c | 3 |
| expr_7 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e845c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000176, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e8468 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e846c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4e8470 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e8470 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000666, 8), (unique, 0x1000066e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e8470 | 9 |
| expr_19 | ExprNode | (unique, 0x10000666, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e8470 | 10 |
| expr_21 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x10000686, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e8470 | 11 |
| expr_23 | ExprNode | (unique, 0x10000686, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4e8474 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e8474 | 13 |
| expr_27 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e8474 | 14 |
| expr_29 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e8474 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000046e, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e8484 | 16 |
| expr_33 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e8484 | 17 |
| expr_35 | ExprNode | (unique, 0x100005fe, 8) (unique, 0x100005f6, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e8484 | 18 |
| expr_37 | ExprNode | (unique, 0x10000606, 8) (unique, 0x100005fe, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e8484 | 19 |
| expr_39 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e8484 | 20 |
| expr_41 | ExprNode | (unique, 0x10000616, 8) (unique, 0x1000060e, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e8484 | 21 |
| expr_43 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x10000616, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4e8484 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000606, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4e8484 | 23 |
| expr_47 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000061e, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e8488 | 24 |
| expr_49 | ExprNode | (unique, 0x1000015e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e8488 | 25 |
| expr_51 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e8488 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a6, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e848c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e8490 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4e8494 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e8494 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000656, 8), (unique, 0x1000065e, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e8494 | 31 |
| expr_63 | ExprNode | (unique, 0x10000656, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e8494 | 32 |
| expr_65 | ExprNode | (unique, 0x1000065e, 8) (unique, 0x1000068e, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e8494 | 33 |
| expr_67 | ExprNode | (unique, 0x1000068e, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4e849c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005e6, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e849c | 35 |
| expr_71 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e849c | 36 |
| expr_73 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x1000048e, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e849c | 37 |
| expr_75 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x100005ce, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e84a4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000626, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e84a4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000062e, 8) (unique, 0x10000626, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e84a4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000636, 8) (unique, 0x1000062e, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e84a4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000063e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e84a4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000646, 8) (unique, 0x1000063e, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e84a4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x10000646, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4e84a4 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000636, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4e84a4 | 45 |
| expr_91 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000064e, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e84ac | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x10000696, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e84ac | 47 |
| expr_95 | ExprNode | (unique, 0x10000696, 4) (register, 0x4040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e84b0 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (unique, 0x1000069a, 4), (unique, 0x1000069e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e84b0 | 49 |
| expr_99 | ExprNode | (register, 0x5024, 4) (unique, 0x100006a2, 4), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e84b0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000069a, 4) (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e84b0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000069e, 4) (register, 0x4044, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e84b0 | 52 |
| expr_105 | ExprNode | (unique, 0x100006a2, 4) (register, 0x5044, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e84b4 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e84b4 | 54 |
| expr_109 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e84b8 | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e84b8 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e84c0 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e84c4 | 58 |
| expr_117 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e84c8 | 59 |
| expr_119 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (const, 0x41a00000, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4e84cc | 60 |
| expr_121 | ExprNode | None (ram, 0x4e85cc, 1), (register, 0x100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e84cc | 61 |
| expr_123 | ExprNode | (unique, 0x1000067a, 4) (unique, 0x100006a6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e84cc | 62 |
| expr_125 | ExprNode | (unique, 0x10000682, 4) (unique, 0x100006aa, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e84cc | 63 |
| expr_127 | ExprNode | (unique, 0x100006a6, 4) (register, 0x4040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e84cc | 64 |
| expr_129 | ExprNode | (unique, 0x100006aa, 4) (register, 0x4044, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e84e4 | 65 |
| expr_131 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (register, 0x4098, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e84e4 | 66 |
| expr_133 | ExprNode | (register, 0x4098, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e84e8 | 67 |
| expr_135 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x1ff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e84ec | 68 |
| expr_137 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e84ec | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e84f0 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3c48f5c3, 4) | — | — |
| stmt_142 | StmtNode | call | 0x4e84f4 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e84f4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x1000067a, 4), (const, 0xce, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e84f4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000682, 4), (const, 0xce, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e84f4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0xce, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e84f4 | 75 |
| expr_151 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xce, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e84f4 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xce, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e84f4 | 77 |
| expr_155 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0xce, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e8504 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (const, 0x41a00000, 4), (register, 0x5120, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e8508 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e8508 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e8514 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e851c | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e8520 | 83 |
| expr_167 | ExprNode | (register, 0x40a0, 8) (unique, 0x100006ae, 8), (const, 0xffffffff, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e8520 | 84 |
| expr_169 | ExprNode | (unique, 0x100006ae, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e8524 | 85 |
| expr_171 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x42800000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e8524 | 86 |
| expr_173 | ExprNode | (register, 0x40a8, 4) (unique, 0x170900, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e853c | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_176 | StmtNode | call | 0x4e8564 | 88 |
| expr_177 | ExprNode | None (ram, 0x31eea0, 8), (register, 0x40a0, 8), (const, 0x2, 1), (ram, 0xdeb1... | — | — |
| stmt_178 | StmtNode | assignment | 0x4e8564 | 89 |
| expr_179 | ExprNode | (register, 0x4028, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e8564 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x131, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e8564 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x131, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e8564 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x131, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e8564 | 93 |
| expr_187 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x131, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e8564 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x131, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e8564 | 95 |
| expr_191 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x131, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e8584 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_194 | StmtNode | call | 0x4e85c4 | 97 |
| expr_195 | ExprNode | None (ram, 0x32ba80, 8), (register, 0x40a0, 8), (const, 0x0, 8), (register, 0... | — | — |
| stmt_196 | StmtNode | assignment | 0x4e85c4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x183, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e85c4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x183, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e85c4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x183, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e85c4 | 101 |
| expr_203 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x183, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e85c4 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x183, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e85c4 | 103 |
| expr_207 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x183, 4) | — | — |
| stmt_208 | StmtNode | load | 0x4e85c8 | 104 |
| expr_209 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e85c8 | 105 |
| expr_211 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e85c8 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d6, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e85cc | 107 |
| expr_215 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e85cc | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x1000067a, 4), (stack, 0xfffffffffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x4e85cc | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000682, 4), (stack, 0xfffffffffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x4e85cc | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x4e85cc | 111 |
| expr_223 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e85cc | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e85cc | 113 |
| expr_227 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e85e0 | 114 |
| expr_229 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc558, 4), (const, 0x3ff, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e85e4 | 115 |
| expr_231 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e85e4 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e85e8 | 117 |
| expr_235 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (const, 0x3bc851ec, 4) | — | — |
| stmt_236 | StmtNode | call | 0x4e85f0 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e85f0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1a4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e85f0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1a4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e85f0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1a4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e85f0 | 122 |
| expr_245 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1a4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e85f0 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e85f0 | 124 |
| expr_249 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x1a4, 4) | — | — |
| stmt_250 | StmtNode | call | 0x4e85fc | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e85fc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1ac, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e85fc | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1ac, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4e85fc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1ac, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e85fc | 129 |
| expr_259 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1ac, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e85fc | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ac, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e85fc | 131 |
| expr_263 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x1ac, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4e8604 | 132 |
| expr_265 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x4e8604 | 133 |
| expr_267 | ExprNode | None (ram, 0x4e8620, 1), (unique, 0x31400, 1) | — | — |
| stmt_268 | StmtNode | call | 0x4e860c | 134 |
| expr_269 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100006b6, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e860c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1b4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e860c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1b4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4e860c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1b4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e860c | 138 |
| expr_277 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1b4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e860c | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4e860c | 140 |
| expr_281 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x1b4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e860c | 141 |
| expr_283 | ExprNode | (unique, 0x100006b6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | load | 0x4e8610 | 142 |
| expr_285 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4e8610 | 143 |
| expr_287 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e8610 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e6, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e8614 | 145 |
| expr_291 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4e8614 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f6, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | call | 0x4e8618 | 147 |
| expr_295 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4e8618 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1bf, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4e8618 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1bf, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4e8618 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1bf, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4e8618 | 151 |
| expr_303 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1bf, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4e8618 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bf, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4e8618 | 153 |
| expr_307 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x1bf, 4) | — | — |
| stmt_308 | StmtNode | load | 0x4e861c | 154 |
| expr_309 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4e861c | 155 |
| expr_311 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4e861c | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000206, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | store | 0x4e8620 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000216, 8), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4e8620 | 158 |
| expr_317 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e8620 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x4e8620 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x4e8620 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x4e8620 | 162 |
| expr_325 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1c3, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e8620 | 163 |
| expr_327 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e8620 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c3, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4e8620 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e8620 | 166 |
| expr_333 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x1c3, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4e8620 | 167 |
| expr_335 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4e8620 | 168 |
| expr_337 | ExprNode | (unique, 0x10000216, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | load | 0x4e8624 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4e8624 | 170 |
| expr_341 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4e8624 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021e, 8), (const, 0x18, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4e8628 | 172 |
| expr_345 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x4e8628 | 173 |
| expr_347 | ExprNode | None (ram, 0x4e8644, 1), (unique, 0x31400, 1) | — | — |
| stmt_348 | StmtNode | call | 0x4e8630 | 174 |
| expr_349 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100006be, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4e8630 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1ca, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4e8630 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1ca, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4e8630 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1ca, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4e8630 | 178 |
| expr_357 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1ca, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4e8630 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ca, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4e8630 | 180 |
| expr_361 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x1ca, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4e8630 | 181 |
| expr_363 | ExprNode | (unique, 0x100006be, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | load | 0x4e8634 | 182 |
| expr_365 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4e8634 | 183 |
| expr_367 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4e8634 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022e, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4e8638 | 185 |
| expr_371 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4e8638 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023e, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | call | 0x4e863c | 187 |
| expr_375 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4e863c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1d5, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4e863c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1d5, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4e863c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1d5, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4e863c | 191 |
| expr_383 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1d5, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4e863c | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d5, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4e863c | 193 |
| expr_387 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x1d5, 4) | — | — |
| stmt_388 | StmtNode | load | 0x4e8640 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4e8640 | 195 |
| expr_391 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4e8640 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024e, 8), (const, 0x18, 8) | — | — |
| stmt_394 | StmtNode | store | 0x4e8644 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4e8644 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4e8644 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x4e8644 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x4e8644 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x4e8644 | 202 |
| expr_405 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1d9, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4e8644 | 203 |
| expr_407 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4e8644 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d9, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4e8644 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4e8644 | 206 |
| expr_413 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x1d9, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4e8644 | 207 |
| expr_415 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4e8644 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | load | 0x4e8648 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4e8648 | 210 |
| expr_421 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4e8648 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000266, 8), (const, 0x18, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4e864c | 212 |
| expr_425 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x4e864c | 213 |
| expr_427 | ExprNode | None (ram, 0x4e8668, 1), (unique, 0x31400, 1) | — | — |
| stmt_428 | StmtNode | call | 0x4e8654 | 214 |
| expr_429 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100006c6, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4e8654 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1e0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4e8654 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1e0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4e8654 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1e0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4e8654 | 218 |
| expr_437 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1e0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4e8654 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4e8654 | 220 |
| expr_441 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x1e0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4e8654 | 221 |
| expr_443 | ExprNode | (unique, 0x100006c6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | load | 0x4e8658 | 222 |
| expr_445 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4e8658 | 223 |
| expr_447 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4e8658 | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000276, 8), (const, 0x18, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4e865c | 225 |
| expr_451 | ExprNode | (unique, 0x10000286, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4e865c | 226 |
| expr_453 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000286, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | call | 0x4e8660 | 227 |
| expr_455 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4e8660 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1eb, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4e8660 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1eb, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4e8660 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1eb, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4e8660 | 231 |
| expr_463 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1eb, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4e8660 | 232 |
| expr_465 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1eb, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4e8660 | 233 |
| expr_467 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x1eb, 4) | — | — |
| stmt_468 | StmtNode | load | 0x4e8664 | 234 |
| expr_469 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x4e8664 | 235 |
| expr_471 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x4e8664 | 236 |
| expr_473 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000296, 8), (const, 0x18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e8458 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4e8458 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4e8458 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000166, 8), (const, 0x18, 8) | inferred |
| 3 | 0x4e845c | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4e845c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000176, 8), (const, 0x8, 8) | inferred |
| 5 | 0x4e8468 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 6 | 0x4e846c | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4e8470 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4e8470 | (unique, 0x3b500, 8) = phi((unique, 0x10000666, 8), (unique, 0x1000066e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000666, 8), (unique, 0x1000066e, 8) | inferred |
| 9 | 0x4e8470 | (unique, 0x10000666, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000666, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x4e8470 | (unique, 0x1000066e, 8) = copy((unique, 0x10000686, 8)) | (unique, 0x1000066e, 8) | (unique, 0x10000686, 8) | inferred |
| 11 | 0x4e8470 | (unique, 0x10000686, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000686, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x4e8474 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x4e8474 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4e8474 | (unique, 0x1000046e, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4e8474 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046e, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4e8484 | (unique, 0x100005f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4e8484 | (unique, 0x100005fe, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (unique, 0x100005f6, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4e8484 | (unique, 0x10000606, 8) = ptrsub((unique, 0x100005fe, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x100005fe, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4e8484 | (unique, 0x1000060e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4e8484 | (unique, 0x10000616, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x1000060e, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4e8484 | (unique, 0x1000061e, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x4, 8)) | (unique, 0x1000061e, 8) | (unique, 0x10000616, 8), (const, 0x4, 8) | inferred |
| 22 | 0x4e8484 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000606, 8) | exact |
| 23 | 0x4e8484 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000061e, 8) | exact |
| 24 | 0x4e8488 | (unique, 0x1000015e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000015e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 25 | 0x4e8488 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4e8488 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a6, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4e848c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4e8490 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 29 | 0x4e8494 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4e8494 | (unique, 0x3b500, 8) = phi((unique, 0x10000656, 8), (unique, 0x1000065e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000656, 8), (unique, 0x1000065e, 8) | inferred |
| 31 | 0x4e8494 | (unique, 0x10000656, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000656, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x4e8494 | (unique, 0x1000065e, 8) = copy((unique, 0x1000068e, 8)) | (unique, 0x1000065e, 8) | (unique, 0x1000068e, 8) | inferred |
| 33 | 0x4e8494 | (unique, 0x1000068e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000068e, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x4e849c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005e6, 8) | exact |
| 35 | 0x4e849c | (unique, 0x1000048e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4e849c | (unique, 0x100005ce, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x1000048e, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4e849c | (unique, 0x100005e6, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x100005ce, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4e84a4 | (unique, 0x10000626, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4e84a4 | (unique, 0x1000062e, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x0, 8)) | (unique, 0x1000062e, 8) | (unique, 0x10000626, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4e84a4 | (unique, 0x10000636, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x4, 8)) | (unique, 0x10000636, 8) | (unique, 0x1000062e, 8), (const, 0x4, 8) | inferred |
| 41 | 0x4e84a4 | (unique, 0x1000063e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000063e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4e84a4 | (unique, 0x10000646, 8) = ptrsub((unique, 0x1000063e, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x1000063e, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4e84a4 | (unique, 0x1000064e, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x8, 8)) | (unique, 0x1000064e, 8) | (unique, 0x10000646, 8), (const, 0x8, 8) | inferred |
| 44 | 0x4e84a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000636, 8) | exact |
| 45 | 0x4e84a4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000064e, 8) | exact |
| 46 | 0x4e84ac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x10000696, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000696, 4) | inferred |
| 47 | 0x4e84ac | (unique, 0x10000696, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000696, 4) | (register, 0x4040, 4) | inferred |
| 48 | 0x4e84b0 | (register, 0x5020, 4) = float_sub((unique, 0x1000069a, 4), (unique, 0x1000069e, 4)) | (register, 0x5020, 4) | (unique, 0x1000069a, 4), (unique, 0x1000069e, 4) | inferred |
| 49 | 0x4e84b0 | (register, 0x5024, 4) = float_sub((unique, 0x100006a2, 4), (unique, 0x48f00, 4)) | (register, 0x5024, 4) | (unique, 0x100006a2, 4), (unique, 0x48f00, 4) | inferred |
| 50 | 0x4e84b0 | (unique, 0x1000069a, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000069a, 4) | (register, 0x5040, 4) | inferred |
| 51 | 0x4e84b0 | (unique, 0x1000069e, 4) = cast((register, 0x4044, 4)) | (unique, 0x1000069e, 4) | (register, 0x4044, 4) | inferred |
| 52 | 0x4e84b0 | (unique, 0x100006a2, 4) = cast((register, 0x5044, 4)) | (unique, 0x100006a2, 4) | (register, 0x5044, 4) | inferred |
| 53 | 0x4e84b4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x4e84b4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 55 | 0x4e84b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x4e84b8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x4e84c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 58 | 0x4e84c4 | (register, 0x5120, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 59 | 0x4e84c8 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (const, 0x41a00000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (const, 0x41a00000, 4) | inferred |
| 60 | 0x4e84cc | if ((register, 0x100, 1)) goto (ram, 0x4e85cc, 1) |  | (ram, 0x4e85cc, 1), (register, 0x100, 1) | inferred |
| 61 | 0x4e84cc | (unique, 0x1000067a, 4) = copy((unique, 0x100006a6, 4)) | (unique, 0x1000067a, 4) | (unique, 0x100006a6, 4) | inferred |
| 62 | 0x4e84cc | (unique, 0x10000682, 4) = copy((unique, 0x100006aa, 4)) | (unique, 0x10000682, 4) | (unique, 0x100006aa, 4) | inferred |
| 63 | 0x4e84cc | (unique, 0x100006a6, 4) = cast((register, 0x4040, 4)) | (unique, 0x100006a6, 4) | (register, 0x4040, 4) | inferred |
| 64 | 0x4e84cc | (unique, 0x100006aa, 4) = cast((register, 0x4044, 4)) | (unique, 0x100006aa, 4) | (register, 0x4044, 4) | inferred |
| 65 | 0x4e84e4 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4098, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4098, 4) | exact |
| 66 | 0x4e84e4 | (register, 0x4098, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 67 | 0x4e84e8 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x1ff, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x1ff, 4) | inferred |
| 68 | 0x4e84ec | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 69 | 0x4e84ec | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 70 | 0x4e84f0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3c48f5c3, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3c48f5c3, 4) | inferred |
| 71 | 0x4e84f4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 72 | 0x4e84f4 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x1000067a, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x1000067a, 4), (const, 0xce, 4) | inferred |
| 73 | 0x4e84f4 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000682, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000682, 4), (const, 0xce, 4) | inferred |
| 74 | 0x4e84f4 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0xce, 4) | inferred |
| 75 | 0x4e84f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xce, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xce, 4) | inferred |
| 76 | 0x4e84f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xce, 4) | inferred |
| 77 | 0x4e84f4 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0xce, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0xce, 4) | inferred |
| 78 | 0x4e8504 | (register, 0x5040, 4) = float_sub((const, 0x41a00000, 4), (register, 0x5120, 4)) | (register, 0x5040, 4) | (const, 0x41a00000, 4), (register, 0x5120, 4) | inferred |
| 79 | 0x4e8508 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 80 | 0x4e8508 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 81 | 0x4e8514 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x4e851c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 83 | 0x4e8520 | (register, 0x40a0, 8) = int_and((unique, 0x100006ae, 8), (const, 0xffffffff, 8)) | (register, 0x40a0, 8) | (unique, 0x100006ae, 8), (const, 0xffffffff, 8) | inferred |
| 84 | 0x4e8520 | (unique, 0x100006ae, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006ae, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x4e8524 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x42800000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x42800000, 4) | inferred |
| 86 | 0x4e8524 | (register, 0x40a8, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40a8, 4) | (unique, 0x170900, 4) | inferred |
| 87 | 0x4e853c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 88 | 0x4e8564 | (ram, 0x31eea0, 8)((register, 0x40a0, 8), (const, 0x2, 1), (ram, 0xdeb1e8, 8), (unique, 0x23700, 8), (const, 0x40000000, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0xc0000000, 4), (const, 0x0, 2), (register, 0x4028, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x40800000, 4), (const, 0x3f800000, 4), (const, 0x42200000, 4), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x31eea0, 8), (register, 0x40a0, 8), (const, 0x2, 1), (ram, 0... | inferred |
| 89 | 0x4e8564 | (register, 0x4028, 1) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x4028, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 90 | 0x4e8564 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x131, 4) | inferred |
| 91 | 0x4e8564 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x131, 4) | inferred |
| 92 | 0x4e8564 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x131, 4) | inferred |
| 93 | 0x4e8564 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x131, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x131, 4) | inferred |
| 94 | 0x4e8564 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x131, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x131, 4) | inferred |
| 95 | 0x4e8564 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x131, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x131, 4) | inferred |
| 96 | 0x4e8584 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 97 | 0x4e85c4 | (ram, 0x32ba80, 8)((register, 0x40a0, 8), (const, 0x0, 8), (register, 0x4028, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1), (unique, 0x23700, 8), (const, 0x3f19999a, 4), (const, 0x42700000, 4), (const, 0x9, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 1), (const, 0x3fc00000, 4), (const, 0x0, 1), (const, 0x41700000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32ba80, 8), (register, 0x40a0, 8), (const, 0x0, 8), (regist... | inferred |
| 98 | 0x4e85c4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x183, 4) | inferred |
| 99 | 0x4e85c4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x183, 4) | inferred |
| 100 | 0x4e85c4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x183, 4) | inferred |
| 101 | 0x4e85c4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x183, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x183, 4) | inferred |
| 102 | 0x4e85c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x183, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x183, 4) | inferred |
| 103 | 0x4e85c4 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x183, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x183, 4) | inferred |
| 104 | 0x4e85c8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x4e85c8 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4e85c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d6, 8), (const, 0x18, 8) | inferred |
| 107 | 0x4e85cc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 108 | 0x4e85cc | (stack, 0xffffffffffffffb0, 4) = phi((unique, 0x1000067a, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x1000067a, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 109 | 0x4e85cc | (stack, 0xffffffffffffffb4, 4) = phi((unique, 0x10000682, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000682, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 110 | 0x4e85cc | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 111 | 0x4e85cc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 112 | 0x4e85cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 113 | 0x4e85cc | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 114 | 0x4e85e0 | (unique, 0x24300, 4) = int_and((ram, 0xcdc558, 4), (const, 0x3ff, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc558, 4), (const, 0x3ff, 4) | inferred |
| 115 | 0x4e85e4 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 116 | 0x4e85e4 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 117 | 0x4e85e8 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (const, 0x3bc851ec, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0x3bc851ec, 4) | inferred |
| 118 | 0x4e85f0 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 119 | 0x4e85f0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1a4, 4) | inferred |
| 120 | 0x4e85f0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1a4, 4) | inferred |
| 121 | 0x4e85f0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1a4, 4) | inferred |
| 122 | 0x4e85f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a4, 4) | inferred |
| 123 | 0x4e85f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a4, 4) | inferred |
| 124 | 0x4e85f0 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1a4, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1a4, 4) | inferred |
| 125 | 0x4e85fc | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 126 | 0x4e85fc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1ac, 4) | inferred |
| 127 | 0x4e85fc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1ac, 4) | inferred |
| 128 | 0x4e85fc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1ac, 4) | inferred |
| 129 | 0x4e85fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ac, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ac, 4) | inferred |
| 130 | 0x4e85fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ac, 4) | inferred |
| 131 | 0x4e85fc | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1ac, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1ac, 4) | inferred |
| 132 | 0x4e8604 | (unique, 0x31400, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4e8604 | if ((unique, 0x31400, 1)) goto (ram, 0x4e8620, 1) |  | (ram, 0x4e8620, 1), (unique, 0x31400, 1) | inferred |
| 134 | 0x4e860c | (ram, 0x325610, 8)((unique, 0x100006b6, 8)) |  | (ram, 0x325610, 8), (unique, 0x100006b6, 8) | inferred |
| 135 | 0x4e860c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1b4, 4) | inferred |
| 136 | 0x4e860c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1b4, 4) | inferred |
| 137 | 0x4e860c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b4, 4) | inferred |
| 138 | 0x4e860c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b4, 4) | inferred |
| 139 | 0x4e860c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b4, 4) | inferred |
| 140 | 0x4e860c | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1b4, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1b4, 4) | inferred |
| 141 | 0x4e860c | (unique, 0x100006b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006b6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 142 | 0x4e8610 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x4e8610 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4e8610 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e6, 8), (const, 0x18, 8) | inferred |
| 145 | 0x4e8614 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4e8614 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f6, 8), (const, 0x8, 8) | inferred |
| 147 | 0x4e8618 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 148 | 0x4e8618 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1bf, 4) | inferred |
| 149 | 0x4e8618 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1bf, 4) | inferred |
| 150 | 0x4e8618 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1bf, 4) | inferred |
| 151 | 0x4e8618 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1bf, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1bf, 4) | inferred |
| 152 | 0x4e8618 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bf, 4) | inferred |
| 153 | 0x4e8618 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1bf, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1bf, 4) | inferred |
| 154 | 0x4e861c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x4e861c | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x4e861c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000206, 8), (const, 0x18, 8) | inferred |
| 157 | 0x4e8620 | *((unique, 0x10000216, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000216, 8), (register, 0x5000, 4) | exact |
| 158 | 0x4e8620 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 159 | 0x4e8620 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 160 | 0x4e8620 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 161 | 0x4e8620 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 162 | 0x4e8620 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1c3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1c3, 4) | inferred |
| 163 | 0x4e8620 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 164 | 0x4e8620 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c3, 4) | inferred |
| 165 | 0x4e8620 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 166 | 0x4e8620 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1c3, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1c3, 4) | inferred |
| 167 | 0x4e8620 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 168 | 0x4e8620 | (unique, 0x10000216, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 169 | 0x4e8624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x4e8624 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x4e8624 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021e, 8), (const, 0x18, 8) | inferred |
| 172 | 0x4e8628 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4e8628 | if ((unique, 0x31400, 1)) goto (ram, 0x4e8644, 1) |  | (ram, 0x4e8644, 1), (unique, 0x31400, 1) | inferred |
| 174 | 0x4e8630 | (ram, 0x325610, 8)((unique, 0x100006be, 8)) |  | (ram, 0x325610, 8), (unique, 0x100006be, 8) | inferred |
| 175 | 0x4e8630 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1ca, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1ca, 4) | inferred |
| 176 | 0x4e8630 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1ca, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1ca, 4) | inferred |
| 177 | 0x4e8630 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1ca, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1ca, 4) | inferred |
| 178 | 0x4e8630 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ca, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ca, 4) | inferred |
| 179 | 0x4e8630 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ca, 4) | inferred |
| 180 | 0x4e8630 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1ca, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1ca, 4) | inferred |
| 181 | 0x4e8630 | (unique, 0x100006be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006be, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 182 | 0x4e8634 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x4e8634 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4e8634 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022e, 8), (const, 0x18, 8) | inferred |
| 185 | 0x4e8638 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4e8638 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023e, 8), (const, 0x8, 8) | inferred |
| 187 | 0x4e863c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 188 | 0x4e863c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1d5, 4) | inferred |
| 189 | 0x4e863c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1d5, 4) | inferred |
| 190 | 0x4e863c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1d5, 4) | inferred |
| 191 | 0x4e863c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d5, 4) | inferred |
| 192 | 0x4e863c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d5, 4) | inferred |
| 193 | 0x4e863c | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1d5, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1d5, 4) | inferred |
| 194 | 0x4e8640 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x4e8640 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4e8640 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024e, 8), (const, 0x18, 8) | inferred |
| 197 | 0x4e8644 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 198 | 0x4e8644 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 199 | 0x4e8644 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 200 | 0x4e8644 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 201 | 0x4e8644 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 202 | 0x4e8644 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d9, 4) | inferred |
| 203 | 0x4e8644 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 204 | 0x4e8644 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d9, 4) | inferred |
| 205 | 0x4e8644 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 206 | 0x4e8644 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1d9, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1d9, 4) | inferred |
| 207 | 0x4e8644 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 208 | 0x4e8644 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 209 | 0x4e8648 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x4e8648 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x4e8648 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000266, 8), (const, 0x18, 8) | inferred |
| 212 | 0x4e864c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 213 | 0x4e864c | if ((unique, 0x31400, 1)) goto (ram, 0x4e8668, 1) |  | (ram, 0x4e8668, 1), (unique, 0x31400, 1) | inferred |
| 214 | 0x4e8654 | (ram, 0x325610, 8)((unique, 0x100006c6, 8)) |  | (ram, 0x325610, 8), (unique, 0x100006c6, 8) | inferred |
| 215 | 0x4e8654 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1e0, 4) | inferred |
| 216 | 0x4e8654 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1e0, 4) | inferred |
| 217 | 0x4e8654 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1e0, 4) | inferred |
| 218 | 0x4e8654 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1e0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1e0, 4) | inferred |
| 219 | 0x4e8654 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e0, 4) | inferred |
| 220 | 0x4e8654 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1e0, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1e0, 4) | inferred |
| 221 | 0x4e8654 | (unique, 0x100006c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006c6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 222 | 0x4e8658 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x4e8658 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x4e8658 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000276, 8), (const, 0x18, 8) | inferred |
| 225 | 0x4e865c | (unique, 0x10000286, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x4e865c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000286, 8), (const, 0x8, 8) | inferred |
| 227 | 0x4e8660 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 228 | 0x4e8660 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1eb, 4) | inferred |
| 229 | 0x4e8660 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1eb, 4) | inferred |
| 230 | 0x4e8660 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1eb, 4) | inferred |
| 231 | 0x4e8660 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1eb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1eb, 4) | inferred |
| 232 | 0x4e8660 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1eb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1eb, 4) | inferred |
| 233 | 0x4e8660 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1eb, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1eb, 4) | inferred |
| 234 | 0x4e8664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x4e8664 | (unique, 0x10000296, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x4e8664 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000296, 8), (const, 0x18, 8) | inferred |
| 237 | 0x4e8668 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 238 | 0x4e8668 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 239 | 0x4e8668 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 240 | 0x4e8668 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 241 | 0x4e8668 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 242 | 0x4e8668 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f0, 4) | inferred |
| 243 | 0x4e8668 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 244 | 0x4e8668 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f0, 4) | inferred |
| 245 | 0x4e8668 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 246 | 0x4e8668 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1f0, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1f0, 4) | inferred |
| 247 | 0x4e8668 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 248 | 0x4e8668 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 249 | 0x4e866c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x4e866c | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x4e866c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ae, 8), (const, 0x18, 8) | inferred |
| 252 | 0x4e8670 | (register, 0x5120, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 253 | 0x4e8674 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 254 | 0x4e8674 | if ((unique, 0x31400, 1)) goto (ram, 0x4e8690, 1) |  | (ram, 0x4e8690, 1), (unique, 0x31400, 1) | inferred |
| 255 | 0x4e867c | (ram, 0x325610, 8)((unique, 0x100006ce, 8)) |  | (ram, 0x325610, 8), (unique, 0x100006ce, 8) | inferred |
| 256 | 0x4e867c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1fc, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1fc, 4) | inferred |
| 257 | 0x4e867c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1fc, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1fc, 4) | inferred |
| 258 | 0x4e867c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1fc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1fc, 4) | inferred |
| 259 | 0x4e867c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1fc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1fc, 4) | inferred |
| 260 | 0x4e867c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fc, 4) | inferred |
| 261 | 0x4e867c | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1fc, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1fc, 4) | inferred |
| 262 | 0x4e867c | (unique, 0x100006ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006ce, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 263 | 0x4e8680 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x4e8680 | (unique, 0x100002be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x4e8680 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002be, 8), (const, 0x18, 8) | inferred |
| 266 | 0x4e8684 | (unique, 0x100002ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x4e8684 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ce, 8), (const, 0x8, 8) | inferred |
| 268 | 0x4e8688 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 269 | 0x4e8688 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x207, 4) | inferred |
| 270 | 0x4e8688 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x207, 4) | inferred |
| 271 | 0x4e8688 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x207, 4) | inferred |
| 272 | 0x4e8688 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x207, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x207, 4) | inferred |
| 273 | 0x4e8688 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x207, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x207, 4) | inferred |
| 274 | 0x4e8688 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x207, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x207, 4) | inferred |
| 275 | 0x4e868c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 276 | 0x4e868c | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x4e868c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002de, 8), (const, 0x18, 8) | inferred |
| 278 | 0x4e8690 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 279 | 0x4e8690 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 280 | 0x4e8690 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 281 | 0x4e8690 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 282 | 0x4e8690 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 283 | 0x4e8690 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x20b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x20b, 4) | inferred |
| 284 | 0x4e8690 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 285 | 0x4e8690 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20b, 4) | inferred |
| 286 | 0x4e8690 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 287 | 0x4e8690 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x20b, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x20b, 4) | inferred |
| 288 | 0x4e8690 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 289 | 0x4e8690 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 290 | 0x4e8694 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 291 | 0x4e8694 | (unique, 0x100002f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 292 | 0x4e8694 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f6, 8), (const, 0x18, 8) | inferred |
| 293 | 0x4e8698 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 294 | 0x4e8698 | if ((unique, 0x31400, 1)) goto (ram, 0x4e86b4, 1) |  | (ram, 0x4e86b4, 1), (unique, 0x31400, 1) | inferred |
| 295 | 0x4e86a0 | (ram, 0x325610, 8)((unique, 0x100006d6, 8)) |  | (ram, 0x325610, 8), (unique, 0x100006d6, 8) | inferred |
| 296 | 0x4e86a0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x212, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x212, 4) | inferred |
| 297 | 0x4e86a0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x212, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x212, 4) | inferred |
| 298 | 0x4e86a0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x212, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x212, 4) | inferred |
| 299 | 0x4e86a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x212, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x212, 4) | inferred |
| 300 | 0x4e86a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x212, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x212, 4) | inferred |
| 301 | 0x4e86a0 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x212, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x212, 4) | inferred |
| 302 | 0x4e86a0 | (unique, 0x100006d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006d6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 303 | 0x4e86a4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x4e86a4 | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x4e86a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000306, 8), (const, 0x18, 8) | inferred |
| 306 | 0x4e86a8 | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4e86a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000316, 8), (const, 0x8, 8) | inferred |
| 308 | 0x4e86ac | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 309 | 0x4e86ac | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x21d, 4) | inferred |
| 310 | 0x4e86ac | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x21d, 4) | inferred |
| 311 | 0x4e86ac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x21d, 4) | inferred |
| 312 | 0x4e86ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x21d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x21d, 4) | inferred |
| 313 | 0x4e86ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21d, 4) | inferred |
| 314 | 0x4e86ac | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x21d, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x21d, 4) | inferred |
| 315 | 0x4e86b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x4e86b0 | (unique, 0x10000326, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x4e86b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000326, 8), (const, 0x18, 8) | inferred |
| 318 | 0x4e86b4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 319 | 0x4e86b4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 320 | 0x4e86b4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 321 | 0x4e86b4 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 322 | 0x4e86b4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 323 | 0x4e86b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x221, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x221, 4) | inferred |
| 324 | 0x4e86b4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 325 | 0x4e86b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x221, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x221, 4) | inferred |
| 326 | 0x4e86b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 327 | 0x4e86b4 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x221, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x221, 4) | inferred |
| 328 | 0x4e86b4 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 329 | 0x4e86b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 330 | 0x4e86b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 331 | 0x4e86b8 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x4e86b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033e, 8), (const, 0x18, 8) | inferred |
| 333 | 0x4e86bc | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 334 | 0x4e86bc | if ((unique, 0x31400, 1)) goto (ram, 0x4e86d8, 1) |  | (ram, 0x4e86d8, 1), (unique, 0x31400, 1) | inferred |
| 335 | 0x4e86c4 | (ram, 0x325610, 8)((unique, 0x100006de, 8)) |  | (ram, 0x325610, 8), (unique, 0x100006de, 8) | inferred |
| 336 | 0x4e86c4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x228, 4) | inferred |
| 337 | 0x4e86c4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x228, 4) | inferred |
| 338 | 0x4e86c4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x228, 4) | inferred |
| 339 | 0x4e86c4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x228, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x228, 4) | inferred |
| 340 | 0x4e86c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x228, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x228, 4) | inferred |
| 341 | 0x4e86c4 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x228, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x228, 4) | inferred |
| 342 | 0x4e86c4 | (unique, 0x100006de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006de, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 343 | 0x4e86c8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 344 | 0x4e86c8 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 345 | 0x4e86c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034e, 8), (const, 0x18, 8) | inferred |
| 346 | 0x4e86cc | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x4e86cc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000035e, 8), (const, 0x8, 8) | inferred |
| 348 | 0x4e86d0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 349 | 0x4e86d0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x233, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x233, 4) | inferred |
| 350 | 0x4e86d0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x233, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x233, 4) | inferred |
| 351 | 0x4e86d0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x233, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x233, 4) | inferred |
| 352 | 0x4e86d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x233, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x233, 4) | inferred |
| 353 | 0x4e86d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x233, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x233, 4) | inferred |
| 354 | 0x4e86d0 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x233, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x233, 4) | inferred |
| 355 | 0x4e86d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 356 | 0x4e86d4 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x4e86d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036e, 8), (const, 0x18, 8) | inferred |
| 358 | 0x4e86d8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 359 | 0x4e86d8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 360 | 0x4e86d8 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 361 | 0x4e86d8 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 362 | 0x4e86d8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 363 | 0x4e86d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x238, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x238, 4) | inferred |
| 364 | 0x4e86d8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 365 | 0x4e86d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x238, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x238, 4) | inferred |
| 366 | 0x4e86d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 367 | 0x4e86d8 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x238, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x238, 4) | inferred |
| 368 | 0x4e86d8 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 369 | 0x4e86d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 370 | 0x4e86dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x4e86dc | (unique, 0x10000386, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 372 | 0x4e86dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000386, 8), (const, 0x18, 8) | inferred |
| 373 | 0x4e86e0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 374 | 0x4e86e0 | if ((unique, 0x31400, 1)) goto (ram, 0x4e86fc, 1) |  | (ram, 0x4e86fc, 1), (unique, 0x31400, 1) | inferred |
| 375 | 0x4e86e8 | (ram, 0x325610, 8)((unique, 0x100006e6, 8)) |  | (ram, 0x325610, 8), (unique, 0x100006e6, 8) | inferred |
| 376 | 0x4e86e8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x23f, 4) | inferred |
| 377 | 0x4e86e8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x23f, 4) | inferred |
| 378 | 0x4e86e8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x23f, 4) | inferred |
| 379 | 0x4e86e8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x23f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x23f, 4) | inferred |
| 380 | 0x4e86e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23f, 4) | inferred |
| 381 | 0x4e86e8 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x23f, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x23f, 4) | inferred |
| 382 | 0x4e86e8 | (unique, 0x100006e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006e6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 383 | 0x4e86ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 384 | 0x4e86ec | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x4e86ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000396, 8), (const, 0x18, 8) | inferred |
| 386 | 0x4e86f0 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 387 | 0x4e86f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003a6, 8), (const, 0x8, 8) | inferred |
| 388 | 0x4e86f4 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 389 | 0x4e86f4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x24a, 4) | inferred |
| 390 | 0x4e86f4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x24a, 4) | inferred |
| 391 | 0x4e86f4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x24a, 4) | inferred |
| 392 | 0x4e86f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x24a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x24a, 4) | inferred |
| 393 | 0x4e86f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24a, 4) | inferred |
| 394 | 0x4e86f4 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x24a, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x24a, 4) | inferred |
| 395 | 0x4e86f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 396 | 0x4e86f8 | (unique, 0x100003b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 397 | 0x4e86f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b6, 8), (const, 0x18, 8) | inferred |
| 398 | 0x4e86fc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 399 | 0x4e86fc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 400 | 0x4e86fc | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 401 | 0x4e86fc | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 402 | 0x4e86fc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 403 | 0x4e86fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x24f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x24f, 4) | inferred |
| 404 | 0x4e86fc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 405 | 0x4e86fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24f, 4) | inferred |
| 406 | 0x4e86fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 407 | 0x4e86fc | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x24f, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x24f, 4) | inferred |
| 408 | 0x4e86fc | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 409 | 0x4e86fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 410 | 0x4e8700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 411 | 0x4e8700 | (unique, 0x100003ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 412 | 0x4e8700 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ce, 8), (const, 0x18, 8) | inferred |
| 413 | 0x4e8704 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 414 | 0x4e8704 | if ((unique, 0x31400, 1)) goto (ram, 0x4e8720, 1) |  | (ram, 0x4e8720, 1), (unique, 0x31400, 1) | inferred |
| 415 | 0x4e870c | (ram, 0x325610, 8)((unique, 0x100006ee, 8)) |  | (ram, 0x325610, 8), (unique, 0x100006ee, 8) | inferred |
| 416 | 0x4e870c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x256, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x256, 4) | inferred |
| 417 | 0x4e870c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x256, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x256, 4) | inferred |
| 418 | 0x4e870c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x256, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x256, 4) | inferred |
| 419 | 0x4e870c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x256, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x256, 4) | inferred |
| 420 | 0x4e870c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x256, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x256, 4) | inferred |
| 421 | 0x4e870c | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x256, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x256, 4) | inferred |
| 422 | 0x4e870c | (unique, 0x100006ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006ee, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 423 | 0x4e8710 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 424 | 0x4e8710 | (unique, 0x100003de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 425 | 0x4e8710 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003de, 8), (const, 0x18, 8) | inferred |
| 426 | 0x4e8714 | (unique, 0x100003ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 427 | 0x4e8714 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ee, 8), (const, 0x8, 8) | inferred |
| 428 | 0x4e8718 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 429 | 0x4e8718 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x261, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x261, 4) | inferred |
| 430 | 0x4e8718 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x261, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x261, 4) | inferred |
| 431 | 0x4e8718 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x261, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x261, 4) | inferred |
| 432 | 0x4e8718 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x261, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x261, 4) | inferred |
| 433 | 0x4e8718 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x261, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x261, 4) | inferred |
| 434 | 0x4e8718 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x261, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x261, 4) | inferred |
| 435 | 0x4e871c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 436 | 0x4e871c | (unique, 0x100003fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 437 | 0x4e871c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fe, 8), (const, 0x18, 8) | inferred |
| 438 | 0x4e8720 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 439 | 0x4e8720 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 440 | 0x4e8720 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 441 | 0x4e8720 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 442 | 0x4e8720 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 443 | 0x4e8720 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x266, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x266, 4) | inferred |
| 444 | 0x4e8720 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 445 | 0x4e8720 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x266, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x266, 4) | inferred |
| 446 | 0x4e8720 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 447 | 0x4e8720 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x266, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x266, 4) | inferred |
| 448 | 0x4e8720 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 449 | 0x4e8720 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 450 | 0x4e8724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 451 | 0x4e8724 | (unique, 0x10000416, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 452 | 0x4e8724 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000416, 8), (const, 0x18, 8) | inferred |
| 453 | 0x4e8728 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 454 | 0x4e8728 | if ((unique, 0x31400, 1)) goto (ram, 0x4e8744, 1) |  | (ram, 0x4e8744, 1), (unique, 0x31400, 1) | inferred |
| 455 | 0x4e8730 | (ram, 0x325610, 8)((unique, 0x100006f6, 8)) |  | (ram, 0x325610, 8), (unique, 0x100006f6, 8) | inferred |
| 456 | 0x4e8730 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x26d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x26d, 4) | inferred |
| 457 | 0x4e8730 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x26d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x26d, 4) | inferred |
| 458 | 0x4e8730 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x26d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x26d, 4) | inferred |
| 459 | 0x4e8730 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x26d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x26d, 4) | inferred |
| 460 | 0x4e8730 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26d, 4) | inferred |
| 461 | 0x4e8730 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x26d, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x26d, 4) | inferred |
| 462 | 0x4e8730 | (unique, 0x100006f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006f6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 463 | 0x4e8734 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 464 | 0x4e8734 | (unique, 0x10000426, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 465 | 0x4e8734 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000426, 8), (const, 0x18, 8) | inferred |
| 466 | 0x4e8738 | (unique, 0x10000436, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 467 | 0x4e8738 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000436, 8), (const, 0x8, 8) | inferred |
| 468 | 0x4e873c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 469 | 0x4e873c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x278, 4) | inferred |
| 470 | 0x4e873c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x278, 4) | inferred |
| 471 | 0x4e873c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x278, 4) | inferred |
| 472 | 0x4e873c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x278, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x278, 4) | inferred |
| 473 | 0x4e873c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x278, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x278, 4) | inferred |
| 474 | 0x4e873c | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x278, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x278, 4) | inferred |
| 475 | 0x4e8740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 476 | 0x4e8740 | (unique, 0x10000446, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 477 | 0x4e8740 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000446, 8), (const, 0x18, 8) | inferred |
| 478 | 0x4e8744 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 479 | 0x4e8744 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 480 | 0x4e8744 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 481 | 0x4e8744 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 482 | 0x4e8748 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 483 | 0x4e8748 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x27f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x27f, 4) | inferred |
| 484 | 0x4e8748 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27f, 4) | inferred |
| 485 | 0x4e8748 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x27f, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x27f, 4) | inferred |
| 486 | 0x4e8748 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 487 | 0x4e8760 | return  |  | (const, 0x0, 8) | inferred |
| 488 | 0x4e8760 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 489 | 0x4e8760 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 490 | 0x4e8760 | (ram, 0xdeb1e8, 8) = copy((ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4e843c\n0x4e8470"]
    BB1["Block 1\n0x4e8470\n0x4e8470"]
    BB2["Block 2\n0x4e8470\n0x4e8494"]
    BB3["Block 3\n0x4e8494\n0x4e8494"]
    BB4["Block 4\n0x4e8494\n0x4e84cc"]
    BB5["Block 5\n0x4e84d0\n0x4e85c8"]
    BB6["Block 6\n0x4e85cc\n0x4e8604"]
    BB7["Block 7\n0x4e8608\n0x4e861c"]
    BB8["Block 8\n0x4e8620\n0x4e8628"]
    BB9["Block 9\n0x4e862c\n0x4e8640"]
    BB10["Block 10\n0x4e8644\n0x4e864c"]
    BB11["Block 11\n0x4e8650\n0x4e8664"]
    BB12["Block 12\n0x4e8668\n0x4e8674"]
    BB13["Block 13\n0x4e8678\n0x4e868c"]
    BB14["Block 14\n0x4e8690\n0x4e8698"]
    BB15["Block 15\n0x4e869c\n0x4e86b0"]
    BB16["Block 16\n0x4e86b4\n0x4e86bc"]
    BB17["Block 17\n0x4e86c0\n0x4e86d4"]
    BB18["Block 18\n0x4e86d8\n0x4e86e0"]
    BB19["Block 19\n0x4e86e4\n0x4e86f8"]
    BB20["Block 20\n0x4e86fc\n0x4e8704"]
    BB21["Block 21\n0x4e8708\n0x4e871c"]
    BB22["Block 22\n0x4e8720\n0x4e8728"]
    BB23["Block 23\n0x4e872c\n0x4e8740"]
    BB24["Block 24\n0x4e8744\n0x4e8760"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e843c | 0x4e8470 | 0 | 2 |
| 1 | 0x4e8470 | 0x4e8470 | 1 | 1 |
| 2 | 0x4e8470 | 0x4e8494 | 2 | 2 |
| 3 | 0x4e8494 | 0x4e8494 | 1 | 1 |
| 4 | 0x4e8494 | 0x4e84cc | 2 | 2 |
| 5 | 0x4e84d0 | 0x4e85c8 | 1 | 1 |
| 6 | 0x4e85cc | 0x4e8604 | 2 | 2 |
| 7 | 0x4e8608 | 0x4e861c | 1 | 1 |
| 8 | 0x4e8620 | 0x4e8628 | 2 | 2 |
| 9 | 0x4e862c | 0x4e8640 | 1 | 1 |
| 10 | 0x4e8644 | 0x4e864c | 2 | 2 |
| 11 | 0x4e8650 | 0x4e8664 | 1 | 1 |
| 12 | 0x4e8668 | 0x4e8674 | 2 | 2 |
| 13 | 0x4e8678 | 0x4e868c | 1 | 1 |
| 14 | 0x4e8690 | 0x4e8698 | 2 | 2 |
| 15 | 0x4e869c | 0x4e86b0 | 1 | 1 |
| 16 | 0x4e86b4 | 0x4e86bc | 2 | 2 |
| 17 | 0x4e86c0 | 0x4e86d4 | 1 | 1 |
| 18 | 0x4e86d8 | 0x4e86e0 | 2 | 2 |
| 19 | 0x4e86e4 | 0x4e86f8 | 1 | 1 |
| 20 | 0x4e86fc | 0x4e8704 | 2 | 2 |
| 21 | 0x4e8708 | 0x4e871c | 1 | 1 |
| 22 | 0x4e8720 | 0x4e8728 | 2 | 2 |
| 23 | 0x4e872c | 0x4e8740 | 1 | 1 |
| 24 | 0x4e8744 | 0x4e8760 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4e843c\n0x4e84cf"]
    BB1["Block 1\n0x4e84d0\n0x4e85cb"]
    BB2["Block 2\n0x4e85cc\n0x4e8607"]
    BB3["Block 3\n0x4e8608\n0x4e861f"]
    BB4["Block 4\n0x4e8620\n0x4e862b"]
    BB5["Block 5\n0x4e862c\n0x4e8643"]
    BB6["Block 6\n0x4e8644\n0x4e864f"]
    BB7["Block 7\n0x4e8650\n0x4e8667"]
    BB8["Block 8\n0x4e8668\n0x4e8677"]
    BB9["Block 9\n0x4e8678\n0x4e868f"]
    BB10["Block 10\n0x4e8690\n0x4e869b"]
    BB11["Block 11\n0x4e869c\n0x4e86b3"]
    BB12["Block 12\n0x4e86b4\n0x4e86bf"]
    BB13["Block 13\n0x4e86c0\n0x4e86d7"]
    BB14["Block 14\n0x4e86d8\n0x4e86e3"]
    BB15["Block 15\n0x4e86e4\n0x4e86fb"]
    BB16["Block 16\n0x4e86fc\n0x4e8707"]
    BB17["Block 17\n0x4e8708\n0x4e871f"]
    BB18["Block 18\n0x4e8720\n0x4e872b"]
    BB19["Block 19\n0x4e872c\n0x4e8743"]
    BB20["Block 20\n0x4e8744\n0x4e8763"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e843c | 0x4e84cf | 37 |
| 1 | 0x4e84d0 | 0x4e85cb | 63 |
| 2 | 0x4e85cc | 0x4e8607 | 15 |
| 3 | 0x4e8608 | 0x4e861f | 6 |
| 4 | 0x4e8620 | 0x4e862b | 3 |
| 5 | 0x4e862c | 0x4e8643 | 6 |
| 6 | 0x4e8644 | 0x4e864f | 3 |
| 7 | 0x4e8650 | 0x4e8667 | 6 |
| 8 | 0x4e8668 | 0x4e8677 | 4 |
| 9 | 0x4e8678 | 0x4e868f | 6 |
| 10 | 0x4e8690 | 0x4e869b | 3 |
| 11 | 0x4e869c | 0x4e86b3 | 6 |
| 12 | 0x4e86b4 | 0x4e86bf | 3 |
| 13 | 0x4e86c0 | 0x4e86d7 | 6 |
| 14 | 0x4e86d8 | 0x4e86e3 | 3 |
| 15 | 0x4e86e4 | 0x4e86fb | 6 |
| 16 | 0x4e86fc | 0x4e8707 | 3 |
| 17 | 0x4e8708 | 0x4e871f | 6 |
| 18 | 0x4e8720 | 0x4e872b | 3 |
| 19 | 0x4e872c | 0x4e8743 | 6 |
| 20 | 0x4e8744 | 0x4e8763 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31eea0, 8) |
| call_arg | callee: (ram, 0x32ba80, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0x10000216, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |

## Call Graph

```mermaid
flowchart LR
    DoMineEffects["DoMineEffects"]
    DoMineEffects_caller["DoMineEffects"]
    DoMineEffects_caller --> DoMineEffects
    sinf_callee["sinf"]
    DoMineEffects -->|"call"| sinf_callee
    StoreStaticShadow_callee["StoreStaticShadow"]
    DoMineEffects -->|"call"| StoreStaticShadow_callee
    RegisterCorona_callee["RegisterCorona"]
    DoMineEffects -->|"call"| RegisterCorona_callee
    cosf_callee["cosf"]
    DoMineEffects -->|"call"| cosf_callee
    sinf_callee["sinf"]
    DoMineEffects -->|"call"| sinf_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoMineEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoMineEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoMineEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoMineEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoMineEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoMineEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoMineEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoMineEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoMineEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoMineEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoMineEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoMineEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoMineEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoMineEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoMineEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoMineEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoMineEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoMineEffects -->|"call"| UpdateMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoMineEffects` | `CPickups` | `0x326e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4e84f4` | No | Yes | sinf |
| `StoreStaticShadow` | `CShadows` | `0x31eea0` | `0x4e8564` | No | Yes | StoreStaticShadow |
| `RegisterCorona` | `CCoronas` | `0x32ba80` | `0x4e85c4` | No | Yes | RegisterCorona |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4e85f0` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4e85fc` | No | Yes | sinf |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e860c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e8618` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e8630` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e863c` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e8654` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e8660` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e867c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e8688` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e86a0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e86ac` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e86c4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e86d0` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e86e8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e86f4` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e870c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e8718` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e8730` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e873c` | No | Yes | UpdateMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9447e8` | — | — | DATA | No | Yes |
| `0x326e7c` | CPickups::DoMineEffects | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x872630` | — | — | INDIRECTION | No | Yes |
| `0x8b79c0` | — | — | DATA | No | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

