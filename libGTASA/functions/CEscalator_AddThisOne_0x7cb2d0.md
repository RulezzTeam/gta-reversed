# Function: `AddThisOne`

> **Qualified Name:** `CEscalator::AddThisOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cb2d0` |
| **Signature** | `void AddThisOne(CEscalator * this, CVector * ArgPoint1, CVector * ArgPoint2, CVector * ArgPoint3, CVector * ArgPoint4, bool ArgGoingDown, CEntity * pOwner)` |
| **Return Type** | `void` |
| **Namespace** | `CEscalator` |
| **Class** | `CEscalator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x7cb2d0` .. `0x7cb4f3` |

## Function Metadata

**Comment:**

fluff.cpp:3046
DWARF DIE: 122a24d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddThisOne(CEscalator * this, CVector * ArgPoint1, CVector * ArgPoint2, CVector * ArgPoint3, CVector * ArgPoint4, bool ArgGoingDown, CEntity * pOwner)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cb2d0
 * Qualified namespace: CEscalator
 * Class / struct (namespace): CEscalator
 * Signature: void AddThisOne(CEscalator * this, CVector * ArgPoint1, CVector * ArgPoint2, CVector * ArgPoint3, CVector * ArgPoint4, bool ArgGoingDown, CEntity * pOwner)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: float | float
 * TYPE: CEscalator * | CEscalator
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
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
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* fluff.cpp:3046
   DWARF DIE: 122a24d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddThisOne(CEscalator * this, CVector * ArgPoint1, CVector *
   ArgPoint2, CVector * ArgPoint3, CVector * ArgPoint4, bool ArgGoingDown, CEntity * pOwner) */

void __thiscall
CEscalator::AddThisOne
          (CEscalator *this,CVector *ArgPoint1,CVector *ArgPoint2,CVector *ArgPoint3,
          CVector *ArgPoint4,bool ArgGoingDown,CEntity *pOwner)

{
  RwReal RVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  CVector local_40;
  
                    /* Unresolved local var: float ZShift@[???]
                       Unresolved local var: float LengthA@[???]
                       Unresolved local var: float LengthB@[???]
                       Unresolved local var: float LengthC@[???]
                       Unresolved local var: CVector Forward@[???] */
  this->bUsed = true;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  (this->Point1).super_RwV3d.z = (ArgPoint1->super_RwV3d).z;
  RVar1 = (ArgPoint1->super_RwV3d).y;
  (this->Point1).super_RwV3d.x = (ArgPoint1->super_RwV3d).x;
  (this->Point1).super_RwV3d.y = RVar1;
  (this->Point2).super_RwV3d.z = (ArgPoint2->super_RwV3d).z;
  RVar1 = (ArgPoint2->super_RwV3d).y;
  (this->Point2).super_RwV3d.x = (ArgPoint2->super_RwV3d).x;
  (this->Point2).super_RwV3d.y = RVar1;
  (this->Point3).super_RwV3d.z = (ArgPoint3->super_RwV3d).z;
  RVar1 = (ArgPoint3->super_RwV3d).y;
  (this->Point3).super_RwV3d.x = (ArgPoint3->super_RwV3d).x;
  (this->Point3).super_RwV3d.y = RVar1;
  (this->Point4).super_RwV3d.z = (ArgPoint4->super_RwV3d).z;
  RVar1 = (ArgPoint4->super_RwV3d).y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar2 = (this->Point1).super_RwV3d.x;
  fVar3 = (this->Point1).super_RwV3d.y;
  (this->Point4).super_RwV3d.x = (ArgPoint4->super_RwV3d).x;
  (this->Point4).super_RwV3d.y = RVar1;
  fVar4 = (this->Point2).super_RwV3d.x;
  fVar5 = (this->Point2).super_RwV3d.y;
  fVar8 = (this->Point3).super_RwV3d.x;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar10 = (this->Point3).super_RwV3d.y;
  fVar3 = fVar3 - fVar5;
  fVar2 = fVar2 - fVar4;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar4 = fVar4 - fVar8;
  fVar5 = fVar5 - fVar10;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar10 = fVar10 - (this->Point4).super_RwV3d.y;
  fVar8 = fVar8 - (this->Point4).super_RwV3d.x;
  fVar11 = (CModelInfo::ms_modelInfoPtrs[MI_ESCALATORSTEP]->m_pColModel->super_CBoundingBox).
           m_boxBound.m_vecMax.super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar6 = (this->Point1).super_RwV3d.z - fVar11;
  fVar7 = (this->Point2).super_RwV3d.z - fVar11;
  fVar9 = (this->Point3).super_RwV3d.z - fVar11;
  fVar11 = (this->Point4).super_RwV3d.z - fVar11;
  (this->Point1).super_RwV3d.z = fVar6;
  fVar6 = fVar6 - fVar7;
  (this->Point2).super_RwV3d.z = fVar7;
  (this->Point3).super_RwV3d.z = fVar9;
  (this->Point4).super_RwV3d.z = fVar11;
  fVar11 = fVar9 - fVar11;
  this->NumNormalStepsNeeded =
       (int)(SQRT(fVar5 * fVar5 + fVar4 * fVar4 + (fVar7 - fVar9) * (fVar7 - fVar9)) / 0.4 + 1.0);
  this->NumBiggerStepsNeeded1 = (int)(SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar6 * fVar6) / 3.2) + 1
  ;
  this->NumBiggerStepsNeeded2 =
       (int)(SQRT(fVar10 * fVar10 + fVar8 * fVar8 + fVar11 * fVar11) / 3.2) + 1;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_40.super_RwV3d.z = 0.0;
  local_40.super_RwV3d.x = (ArgPoint1->super_RwV3d).x - (ArgPoint2->super_RwV3d).x;
  local_40.super_RwV3d.y = (ArgPoint1->super_RwV3d).y - (ArgPoint2->super_RwV3d).y;
  CVector::Normalise(&local_40);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar2 = (this->Point1).super_RwV3d.x;
  fVar3 = (this->Point1).super_RwV3d.y;
  fVar4 = (this->Point4).super_RwV3d.x;
  fVar5 = (this->Point4).super_RwV3d.y;
  fVar10 = (this->Point1).super_RwV3d.z;
  fVar8 = (this->Point4).super_RwV3d.z;
  (this->StepMatrix).xz = 0.0;
  (this->StepMatrix).yz = 0.0;
  (this->StepMatrix).zz = 1.0;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar5 = (fVar3 + fVar5) * 0.5;
  fVar4 = (fVar2 + fVar4) * 0.5;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar3 = fVar3 - fVar5;
  fVar8 = (fVar10 + fVar8) * 0.5;
  fVar2 = fVar2 - fVar4;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  (this->StepMatrix).xy = local_40.super_RwV3d.x;
  (this->StepMatrix).yy = local_40.super_RwV3d.y;
  fVar10 = fVar10 - fVar8;
  (this->StepMatrix).yx = -local_40.super_RwV3d.x;
  (this->StepMatrix).zx = 0.0;
  (this->StepMatrix).ty = 0.0;
  (this->StepMatrix).tz = 0.0;
  (this->StepMatrix).tx = 0.0;
  this->bGoingDown = ArgGoingDown;
  (this->SpriteCenter).super_RwV3d.x = fVar4;
  (this->SpriteCenter).super_RwV3d.y = fVar5;
  (this->SpriteCenter).super_RwV3d.z = fVar8;
  (this->StepMatrix).zy = 0.0;
  (this->StepMatrix).xx = local_40.super_RwV3d.y;
  this->pOwnerEntity = pOwner;
  this->SpriteSize = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar10 * fVar10);
  CEntity::RegisterReference(pOwner,&this->pOwnerEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cb2d0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7cb2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2 | `0x7cb2ec` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7cb2ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7cb2f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x7cb2f0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7cb2f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7cb300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 8 | `0x7cb300` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7cb300` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7cb300` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7cb300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7cb304` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7cb304` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x100006ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7cb304` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7cb304` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0x100006da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7cb304` | **LOAD** | `(unique, 0x100006ea, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d2, 8)` | Load value from memory address |
| 17 | `0x7cb304` | **LOAD** | `(unique, 0x100006ee, 4)` | `(const, 0x1b1, 4), (unique, 0x100006e2, 8)` | Load value from memory address |
| 18 | `0x7cb310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000702, 8), (unique, 0x100006ea, 4)` | Store value to memory address |
| 19 | `0x7cb310` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7cb310` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7cb310` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x100006f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7cb310` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x100006fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7cb310` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7cb310` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x1000070a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7cb310` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x10000712, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7cb310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071a, 8), (unique, 0x100006ee, 4)` | Store value to memory address |
| 27 | `0x7cb314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x7cb314` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7cb314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7cb318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 31 | `0x7cb318` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7cb318` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7cb318` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7cb318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7cb31c` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7cb31c` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(unique, 0x10000722, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7cb31c` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7cb31c` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(unique, 0x10000732, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7cb31c` | **LOAD** | `(unique, 0x10000742, 4)` | `(const, 0x1b1, 4), (unique, 0x1000072a, 8)` | Load value from memory address |
| 40 | `0x7cb31c` | **LOAD** | `(unique, 0x10000746, 4)` | `(const, 0x1b1, 4), (unique, 0x1000073a, 8)` | Load value from memory address |
| 41 | `0x7cb320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075a, 8), (unique, 0x10000742, 4)` | Store value to memory address |
| 42 | `0x7cb320` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7cb320` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7cb320` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(unique, 0x1000074a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7cb320` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0x10000752, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7cb320` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7cb320` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x10000762, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7cb320` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0x1000076a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7cb320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000772, 8), (unique, 0x10000746, 4)` | Store value to memory address |
| 50 | `0x7cb324` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x7cb324` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7cb324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7cb328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 54 | `0x7cb328` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7cb328` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7cb328` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7cb328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7cb32c` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7cb32c` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x1000077a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7cb32c` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7cb32c` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(unique, 0x1000078a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7cb32c` | **LOAD** | `(unique, 0x1000079a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000782, 8)` | Load value from memory address |
| 63 | `0x7cb32c` | **LOAD** | `(unique, 0x1000079e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000792, 8)` | Load value from memory address |
| 64 | `0x7cb330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b2, 8), (unique, 0x1000079a, 4)` | Store value to memory address |
| 65 | `0x7cb330` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7cb330` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7cb330` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x100007a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7cb330` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(unique, 0x100007aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7cb330` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7cb330` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100007ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7cb330` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(unique, 0x100007c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7cb330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ca, 8), (unique, 0x1000079e, 4)` | Store value to memory address |
| 73 | `0x7cb334` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x7cb334` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7cb334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7cb338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 77 | `0x7cb338` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7cb338` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7cb338` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7cb338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7cb33c` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7cb33c` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(unique, 0x100007d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7cb33c` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7cb33c` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(unique, 0x100007e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7cb33c` | **LOAD** | `(unique, 0x100007f2, 4)` | `(const, 0x1b1, 4), (unique, 0x100007da, 8)` | Load value from memory address |
| 86 | `0x7cb33c` | **LOAD** | `(unique, 0x100007f6, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ea, 8)` | Load value from memory address |
| 87 | `0x7cb348` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f2, 8)` | Load value from memory address |
| 88 | `0x7cb348` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 89 | `0x7cb348` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7cb348` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7cb348` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7cb348` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7cb348` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7cb348` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000402, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7cb34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080a, 8), (unique, 0x100007f2, 4)` | Store value to memory address |
| 96 | `0x7cb34c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7cb34c` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7cb34c` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(unique, 0x100007fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7cb34c` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(unique, 0x10000802, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7cb34c` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7cb34c` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0x10000812, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7cb34c` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(unique, 0x1000081a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7cb34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000822, 8), (unique, 0x100007f6, 4)` | Store value to memory address |
| 104 | `0x7cb350` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000412, 8)` | Load value from memory address |
| 105 | `0x7cb350` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 106 | `0x7cb350` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7cb350` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7cb350` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7cb350` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7cb350` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7cb350` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000041a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7cb354` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x986290, 2)` | Zero-extend integer to a larger bit-width |
| 113 | `0x7cb358` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 114 | `0x7cb358` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042a, 8)` | Load value from memory address |
| 115 | `0x7cb358` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7cb358` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7cb358` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7cb358` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7cb358` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7cb358` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000432, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7cb35c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x7cb35c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7cb35c` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7cb35c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000442, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7cb360` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 126 | `0x7cb364` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 127 | `0x7cb368` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 128 | `0x7cb36c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 129 | `0x7cb36c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7cb36c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001a, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7cb370` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 132 | `0x7cb370` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 133 | `0x7cb374` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 134 | `0x7cb378` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 135 | `0x7cb37c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 136 | `0x7cb380` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 137 | `0x7cb380` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 138 | `0x7cb384` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000452, 8)` | Load value from memory address |
| 139 | `0x7cb384` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 140 | `0x7cb384` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7cb384` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7cb384` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7cb384` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7cb384` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7cb384` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000045a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7cb388` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x7cb388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7cb38c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x7cb38c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7cb38c` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7cb38c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000472, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7cb394` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 153 | `0x7cb398` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 154 | `0x7cb39c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x7cb39c` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7cb39c` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7cb39c` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x1000062a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7cb39c` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x100006a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7cb39c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7cb3a0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 161 | `0x7cb3a4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x7cb3a4` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7cb3a4` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7cb3a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000492, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7cb3a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 166 | `0x7cb3a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 167 | `0x7cb3ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x7cb3ac` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7cb3ac` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7cb3ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7cb3b0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 172 | `0x7cb3b4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 173 | `0x7cb3b8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 174 | `0x7cb3bc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 175 | `0x7cb3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 176 | `0x7cb3c4` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7cb3c4` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7cb3c4` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7cb3c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7cb3c8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 181 | `0x7cb3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 182 | `0x7cb3cc` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7cb3cc` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7cb3cc` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7cb3cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7cb3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 187 | `0x7cb3d0` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7cb3d0` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7cb3d0` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7cb3d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7cb3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 192 | `0x7cb3d4` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7cb3d4` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7cb3d4` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7cb3d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7cb3d8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 197 | `0x7cb3dc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 198 | `0x7cb3e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 199 | `0x7cb3e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x7cb3ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 201 | `0x7cb3ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 202 | `0x7cb3f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 203 | `0x7cb3f0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 204 | `0x7cb3f4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 205 | `0x7cb3f8` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 206 | `0x7cb3fc` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 207 | `0x7cb404` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3ecccccd, 4)` | Floating-point division |
| 208 | `0x7cb408` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x404ccccd, 4)` | Floating-point division |
| 209 | `0x7cb40c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x404ccccd, 4)` | Floating-point division |
| 210 | `0x7cb410` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 211 | `0x7cb414` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 212 | `0x7cb418` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 213 | `0x7cb41c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 214 | `0x7cb420` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 215 | `0x7cb424` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 216 | `0x7cb428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 4)` | Store value to memory address |
| 217 | `0x7cb428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 218 | `0x7cb428` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7cb428` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7cb428` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7cb428` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7cb42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 223 | `0x7cb42c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7cb42c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7cb430` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f2, 8)` | Load value from memory address |
| 226 | `0x7cb430` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 227 | `0x7cb430` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7cb430` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7cb430` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7cb430` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000022a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7cb434` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000502, 8)` | Load value from memory address |
| 232 | `0x7cb434` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 233 | `0x7cb434` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7cb434` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7cb434` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7cb434` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000242, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7cb438` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 238 | `0x7cb43c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 239 | `0x7cb440` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 240 | `0x7cb448` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 241 | `0x7cb448` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7cb448` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7cb448` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7cb448` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7cb44c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066a, 8)` | Load value from memory address |
| 246 | `0x7cb44c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 247 | `0x7cb44c` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7cb44c` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7cb44c` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7cb44c` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7cb44c` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000512, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7cb44c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000051a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7cb450` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052a, 8)` | Load value from memory address |
| 254 | `0x7cb450` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 255 | `0x7cb450` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7cb450` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7cb450` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7cb450` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7cb450` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7cb450` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000532, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7cb458` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x7cb458` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7cb458` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7cb458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000542, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7cb45c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x7cb45c` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7cb45c` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7cb45c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000552, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7cb460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000832, 8), (const, 0x0, 4)` | Store value to memory address |
| 270 | `0x7cb460` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7cb460` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7cb460` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(unique, 0x1000082a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7cb460` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7cb460` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(unique, 0x1000083a, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7cb460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000842, 8), (const, 0x0, 4)` | Store value to memory address |
| 276 | `0x7cb464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 277 | `0x7cb464` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7cb464` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7cb464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ba, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7cb470` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 281 | `0x7cb474` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 282 | `0x7cb478` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 283 | `0x7cb47c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 284 | `0x7cb480` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 285 | `0x7cb484` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 286 | `0x7cb488` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 287 | `0x7cb48c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 288 | `0x7cb490` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 289 | `0x7cb494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffc0, 4)` | Store value to memory address |
| 290 | `0x7cb494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffc4, 4)` | Store value to memory address |
| 291 | `0x7cb494` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7cb494` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7cb494` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7cb494` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7cb494` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002ca, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7cb494` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002da, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7cb498` | **FLOAT_NEG** | `(unique, 0x3f800, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Floating-point negation (unary minus) |
| 298 | `0x7cb49c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 299 | `0x7cb4a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 300 | `0x7cb4a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 301 | `0x7cb4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3f800, 4)` | Store value to memory address |
| 302 | `0x7cb4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 303 | `0x7cb4a4` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7cb4a4` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7cb4a4` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7cb4a4` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7cb4a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7cb4a4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7cb4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000852, 8), (const, 0x0, 4)` | Store value to memory address |
| 310 | `0x7cb4a8` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7cb4a8` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7cb4a8` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(unique, 0x1000084a, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7cb4a8` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7cb4a8` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(unique, 0x1000085a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7cb4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000862, 8), (const, 0x0, 4)` | Store value to memory address |
| 316 | `0x7cb4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 317 | `0x7cb4ac` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7cb4ac` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7cb4ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7cb4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 321 | `0x7cb4b0` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7cb4b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7cb4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a2, 8), (register, 0x5040, 4)` | Store value to memory address |
| 324 | `0x7cb4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 325 | `0x7cb4b4` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7cb4b4` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7cb4b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x7cb4b4` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7cb4b4` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7cb4b4` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7cb4b4` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7cb4b4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7cb4b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 334 | `0x7cb4b8` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7cb4b8` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7cb4b8` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7cb4b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7cb4bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 339 | `0x7cb4bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 340 | `0x7cb4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 341 | `0x7cb4c0` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7cb4c0` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x7cb4c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000362, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7cb4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 345 | `0x7cb4c4` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7cb4c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x7cb4c4` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7cb4c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4030, 8)` | Store value to memory address |
| 349 | `0x7cb4c8` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7cb4c8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7cb4cc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 352 | `0x7cb4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 353 | `0x7cb4d8` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7cb4d8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x7cb4dc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4030, 8), (register, 0x40a0, 8)` | Direct function call |
| 356 | `0x7cb4dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7cb4dc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7cb4dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7cb4dc` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7cb4f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 361 | `0x7cb4f0` | **COPY** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x50c0, 4) | ? | — | 225 | 254 | 29 |
| fVar10 | (register, 0x5040, 4) | ? | — | 180 | 196 | 16 |
| fVar10 | (register, 0x5080, 4) | ? | — | 498 | 528 | 30 |
| fVar10 | (register, 0x5080, 4) | ? | — | 416 | 498 | 82 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 115 | 180 | 65 |
| fVar11 | (register, 0x5060, 4) | ? | — | 254 | 275 | 21 |
| fVar11 | (register, 0x5060, 4) | ? | — | 230 | 254 | 24 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 191 | 230 | 39 |
| fVar5 | (register, 0x5040, 4) | ? | — | 147 | 152 | 5 |
| fVar5 | (register, 0x5060, 4) | ? | — | 94 | 147 | 53 |
| fVar5 | (register, 0x5060, 4) | ? | — | 407 | 445 | 38 |
| fVar5 | (register, 0x5060, 4) | ? | — | 455 | 525 | 70 |
| this | (register, 0x4000, 8) | ? | — | 806 | 1077 | 271 |
| fVar6 | (register, 0x5080, 4) | ? | — | 238 | 265 | 27 |
| fVar6 | (register, 0x5080, 4) | ? | — | 215 | 238 | 23 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 220 | 249 | 29 |
| fVar8 | (register, 0x5060, 4) | ? | — | 185 | 207 | 22 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 422 | 460 | 38 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 475 | 527 | 52 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 109 | 185 | 76 |
| ArgPoint2 | (register, 0x4010, 8) | ? | — | 813 | 1033 | 220 |
| ArgPoint1 | (register, 0x4008, 8) | ? | — | 807 | 1020 | 213 |
| ArgPoint4 | (register, 0x4020, 8) | ? | — | 827 | 1059 | 232 |
| ArgPoint3 | (register, 0x4018, 8) | ? | — | 820 | 1046 | 226 |
| pOwner | (register, 0x4030, 8) | ? | — | 537 | 548 | 11 |
| ArgGoingDown | (register, 0x4028, 1) | ? | — | 521 | 521 | 0 |
| local_40 | (register, 0x5000, 4) | ? | — | 372 | 753 | 381 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 493 | 754 | 261 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 754 | 754 | 0 |
| RVar1 | (unique, 0x100006ee, 4) | ? | — | 1023 | 1030 | 7 |
| RVar1 | (unique, 0x10000746, 4) | ? | — | 1036 | 1043 | 7 |
| RVar1 | (unique, 0x1000079e, 4) | ? | — | 1049 | 1056 | 7 |
| RVar1 | (unique, 0x100007f6, 4) | ? | — | 1062 | 1069 | 7 |
| fVar2 | (register, 0x5000, 4) | ? | — | 125 | 140 | 15 |
| fVar2 | (register, 0x5000, 4) | ? | — | 73 | 125 | 52 |
| fVar2 | (register, 0x5000, 4) | ? | — | 480 | 503 | 23 |
| fVar2 | (register, 0x5000, 4) | ? | — | 389 | 480 | 91 |
| fVar3 | (register, 0x5020, 4) | ? | — | 120 | 130 | 10 |
| fVar3 | (register, 0x5020, 4) | ? | — | 79 | 120 | 41 |
| fVar3 | (register, 0x5020, 4) | ? | — | 470 | 485 | 15 |
| fVar3 | (register, 0x5020, 4) | ? | — | 395 | 470 | 75 |
| fVar4 | (register, 0x5020, 4) | ? | — | 142 | 157 | 15 |
| fVar4 | (register, 0x5040, 4) | ? | — | 88 | 142 | 54 |
| fVar4 | (register, 0x5040, 4) | ? | — | 401 | 450 | 49 |
| fVar4 | (register, 0x5040, 4) | ? | — | 465 | 523 | 58 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEscalator * | 1 |
| ArgPoint2 | CVector * | 1 |
| ArgPoint1 | CVector * | 1 |
| ArgPoint4 | CVector * | 1 |
| ArgPoint3 | CVector * | 1 |
| pOwner | CEntity * | 1 |
| ArgGoingDown | bool | 1 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 182

## Decompiler AST

Nodes: 726 | Edges: 725

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cb2d0 | — |
| stmt_0 | StmtNode | assignment | 0x7cb2d0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x7cb2ec | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cb2ec | 2 |
| expr_5 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cb2ec | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7cb2f0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cb2f0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cb2f0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x7cb300 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cb300 | 8 |
| expr_17 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cb300 | 9 |
| expr_19 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cb300 | 10 |
| expr_21 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cb300 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039a, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cb304 | 12 |
| expr_25 | ExprNode | (unique, 0x100006ca, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cb304 | 13 |
| expr_27 | ExprNode | (unique, 0x100006d2, 8) (unique, 0x100006ca, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cb304 | 14 |
| expr_29 | ExprNode | (unique, 0x100006da, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cb304 | 15 |
| expr_31 | ExprNode | (unique, 0x100006e2, 8) (unique, 0x100006da, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7cb304 | 16 |
| expr_33 | ExprNode | (unique, 0x100006ea, 4) (const, 0x1b1, 4), (unique, 0x100006d2, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7cb304 | 17 |
| expr_35 | ExprNode | (unique, 0x100006ee, 4) (const, 0x1b1, 4), (unique, 0x100006e2, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7cb310 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000702, 8), (unique, 0x100006ea, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cb310 | 19 |
| expr_39 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x29, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7cb310 | 20 |
| expr_41 | ExprNode | (unique, 0x100006f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cb310 | 21 |
| expr_43 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x100006f2, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cb310 | 22 |
| expr_45 | ExprNode | (unique, 0x10000702, 8) (unique, 0x100006fa, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7cb310 | 23 |
| expr_47 | ExprNode | (unique, 0x1000070a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7cb310 | 24 |
| expr_49 | ExprNode | (unique, 0x10000712, 8) (unique, 0x1000070a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cb310 | 25 |
| expr_51 | ExprNode | (unique, 0x1000071a, 8) (unique, 0x10000712, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x7cb310 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000071a, 8), (unique, 0x100006ee, 4) | — | — |
| stmt_54 | StmtNode | load | 0x7cb314 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7cb314 | 28 |
| expr_57 | ExprNode | (unique, 0x10000062, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7cb314 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7cb318 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7cb318 | 31 |
| expr_63 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x2e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7cb318 | 32 |
| expr_65 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7cb318 | 33 |
| expr_67 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7cb318 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ba, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7cb31c | 35 |
| expr_71 | ExprNode | (unique, 0x10000722, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7cb31c | 36 |
| expr_73 | ExprNode | (unique, 0x1000072a, 8) (unique, 0x10000722, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7cb31c | 37 |
| expr_75 | ExprNode | (unique, 0x10000732, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7cb31c | 38 |
| expr_77 | ExprNode | (unique, 0x1000073a, 8) (unique, 0x10000732, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7cb31c | 39 |
| expr_79 | ExprNode | (unique, 0x10000742, 4) (const, 0x1b1, 4), (unique, 0x1000072a, 8) | — | — |
| stmt_80 | StmtNode | load | 0x7cb31c | 40 |
| expr_81 | ExprNode | (unique, 0x10000746, 4) (const, 0x1b1, 4), (unique, 0x1000073a, 8) | — | — |
| stmt_82 | StmtNode | store | 0x7cb320 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000075a, 8), (unique, 0x10000742, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7cb320 | 42 |
| expr_85 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x33, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7cb320 | 43 |
| expr_87 | ExprNode | (unique, 0x1000074a, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7cb320 | 44 |
| expr_89 | ExprNode | (unique, 0x10000752, 8) (unique, 0x1000074a, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7cb320 | 45 |
| expr_91 | ExprNode | (unique, 0x1000075a, 8) (unique, 0x10000752, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7cb320 | 46 |
| expr_93 | ExprNode | (unique, 0x10000762, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7cb320 | 47 |
| expr_95 | ExprNode | (unique, 0x1000076a, 8) (unique, 0x10000762, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7cb320 | 48 |
| expr_97 | ExprNode | (unique, 0x10000772, 8) (unique, 0x1000076a, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | store | 0x7cb320 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000772, 8), (unique, 0x10000746, 4) | — | — |
| stmt_100 | StmtNode | load | 0x7cb324 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7cb324 | 51 |
| expr_103 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7cb324 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x7cb328 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7cb328 | 54 |
| expr_109 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x38, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7cb328 | 55 |
| expr_111 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7cb328 | 56 |
| expr_113 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7cb328 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d2, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7cb32c | 58 |
| expr_117 | ExprNode | (unique, 0x1000077a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7cb32c | 59 |
| expr_119 | ExprNode | (unique, 0x10000782, 8) (unique, 0x1000077a, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7cb32c | 60 |
| expr_121 | ExprNode | (unique, 0x1000078a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7cb32c | 61 |
| expr_123 | ExprNode | (unique, 0x10000792, 8) (unique, 0x1000078a, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7cb32c | 62 |
| expr_125 | ExprNode | (unique, 0x1000079a, 4) (const, 0x1b1, 4), (unique, 0x10000782, 8) | — | — |
| stmt_126 | StmtNode | load | 0x7cb32c | 63 |
| expr_127 | ExprNode | (unique, 0x1000079e, 4) (const, 0x1b1, 4), (unique, 0x10000792, 8) | — | — |
| stmt_128 | StmtNode | store | 0x7cb330 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007b2, 8), (unique, 0x1000079a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7cb330 | 65 |
| expr_131 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x3c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7cb330 | 66 |
| expr_133 | ExprNode | (unique, 0x100007a2, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7cb330 | 67 |
| expr_135 | ExprNode | (unique, 0x100007aa, 8) (unique, 0x100007a2, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7cb330 | 68 |
| expr_137 | ExprNode | (unique, 0x100007b2, 8) (unique, 0x100007aa, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7cb330 | 69 |
| expr_139 | ExprNode | (unique, 0x100007ba, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7cb330 | 70 |
| expr_141 | ExprNode | (unique, 0x100007c2, 8) (unique, 0x100007ba, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7cb330 | 71 |
| expr_143 | ExprNode | (unique, 0x100007ca, 8) (unique, 0x100007c2, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | store | 0x7cb330 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ca, 8), (unique, 0x1000079e, 4) | — | — |
| stmt_146 | StmtNode | load | 0x7cb334 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7cb334 | 74 |
| expr_149 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7cb334 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d2, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | store | 0x7cb338 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7cb338 | 77 |
| expr_155 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x41, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7cb338 | 78 |
| expr_157 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7cb338 | 79 |
| expr_159 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7cb338 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ea, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7cb33c | 81 |
| expr_163 | ExprNode | (unique, 0x100007d2, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7cb33c | 82 |
| expr_165 | ExprNode | (unique, 0x100007da, 8) (unique, 0x100007d2, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7cb33c | 83 |
| expr_167 | ExprNode | (unique, 0x100007e2, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7cb33c | 84 |
| expr_169 | ExprNode | (unique, 0x100007ea, 8) (unique, 0x100007e2, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | load | 0x7cb33c | 85 |
| expr_171 | ExprNode | (unique, 0x100007f2, 4) (const, 0x1b1, 4), (unique, 0x100007da, 8) | — | — |
| stmt_172 | StmtNode | load | 0x7cb33c | 86 |
| expr_173 | ExprNode | (unique, 0x100007f6, 4) (const, 0x1b1, 4), (unique, 0x100007ea, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7cb348 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005f2, 8) | — | — |
| stmt_176 | StmtNode | load | 0x7cb348 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7cb348 | 89 |
| expr_179 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7cb348 | 90 |
| expr_181 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7cb348 | 91 |
| expr_183 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7cb348 | 92 |
| expr_185 | ExprNode | (unique, 0x10000402, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7cb348 | 93 |
| expr_187 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x100003fa, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7cb348 | 94 |
| expr_189 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000402, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | store | 0x7cb34c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000080a, 8), (unique, 0x100007f2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7cb34c | 96 |
| expr_193 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x56, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7cb34c | 97 |
| expr_195 | ExprNode | (unique, 0x100007fa, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7cb34c | 98 |
| expr_197 | ExprNode | (unique, 0x10000802, 8) (unique, 0x100007fa, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7cb34c | 99 |
| expr_199 | ExprNode | (unique, 0x1000080a, 8) (unique, 0x10000802, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7cb34c | 100 |
| expr_201 | ExprNode | (unique, 0x10000812, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7cb34c | 101 |
| expr_203 | ExprNode | (unique, 0x1000081a, 8) (unique, 0x10000812, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7cb34c | 102 |
| expr_205 | ExprNode | (unique, 0x10000822, 8) (unique, 0x1000081a, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | store | 0x7cb34c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000822, 8), (unique, 0x100007f6, 4) | — | — |
| stmt_208 | StmtNode | load | 0x7cb350 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000412, 8) | — | — |
| stmt_210 | StmtNode | load | 0x7cb350 | 105 |
| expr_211 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7cb350 | 106 |
| expr_213 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7cb350 | 107 |
| expr_215 | ExprNode | (unique, 0x1000012a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7cb350 | 108 |
| expr_217 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7cb350 | 109 |
| expr_219 | ExprNode | (unique, 0x10000412, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7cb350 | 110 |
| expr_221 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7cb350 | 111 |
| expr_223 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000041a, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7cb354 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (ram, 0x986290, 2) | — | — |
| stmt_226 | StmtNode | load | 0x7cb358 | 113 |
| expr_227 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_228 | StmtNode | load | 0x7cb358 | 114 |
| expr_229 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000042a, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7cb358 | 115 |
| expr_231 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7cb358 | 116 |
| expr_233 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7cb358 | 117 |
| expr_235 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7cb358 | 118 |
| expr_237 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7cb358 | 119 |
| expr_239 | ExprNode | (unique, 0x10000432, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7cb358 | 120 |
| expr_241 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000432, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | load | 0x7cb35c | 121 |
| expr_243 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7cb35c | 122 |
| expr_245 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7cb35c | 123 |
| expr_247 | ExprNode | (unique, 0x10000442, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7cb35c | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000442, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7cb360 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7cb364 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7cb368 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | load | 0x7cb36c | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7cb36c | 129 |
| expr_259 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7cb36c | 130 |
| expr_261 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001a, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_262 | StmtNode | assignment | 0x7cb370 | 131 |
| expr_263 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7cb370 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7cb374 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7cb378 | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7cb37c | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7cb380 | 136 |
| expr_273 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7cb380 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_276 | StmtNode | load | 0x7cb384 | 138 |
| expr_277 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000452, 8) | — | — |
| stmt_278 | StmtNode | load | 0x7cb384 | 139 |
| expr_279 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7cb384 | 140 |
| expr_281 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7cb384 | 141 |
| expr_283 | ExprNode | (unique, 0x10000182, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7cb384 | 142 |
| expr_285 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7cb384 | 143 |
| expr_287 | ExprNode | (unique, 0x10000452, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7cb384 | 144 |
| expr_289 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7cb384 | 145 |
| expr_291 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000045a, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | load | 0x7cb388 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7cb388 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_296 | StmtNode | load | 0x7cb38c | 148 |
| expr_297 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7cb38c | 149 |
| expr_299 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7cb38c | 150 |
| expr_301 | ExprNode | (unique, 0x10000472, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7cb38c | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000472, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7cb394 | 152 |
| expr_305 | ExprNode | (register, 0x5040, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7cb398 | 153 |
| expr_307 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_308 | StmtNode | load | 0x7cb39c | 154 |
| expr_309 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7cb39c | 155 |
| expr_311 | ExprNode | (unique, 0x10000482, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7cb39c | 156 |
| expr_313 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x10000482, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7cb39c | 157 |
| expr_315 | ExprNode | (unique, 0x100006a2, 8) (unique, 0x1000062a, 8), (const, 0xc, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7cb39c | 158 |
| expr_317 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x100006a2, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7cb39c | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006b2, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7cb3a0 | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_322 | StmtNode | load | 0x7cb3a4 | 161 |
| expr_323 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7cb3a4 | 162 |
| expr_325 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7cb3a4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000492, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7cb3a4 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000492, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7cb3a8 | 165 |
| expr_331 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7cb3a8 | 166 |
| expr_333 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_334 | StmtNode | load | 0x7cb3ac | 167 |
| expr_335 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7cb3ac | 168 |
| expr_337 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7cb3ac | 169 |
| expr_339 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7cb3ac | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a2, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7cb3b0 | 171 |
| expr_343 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7cb3b4 | 172 |
| expr_345 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7cb3b8 | 173 |
| expr_347 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7cb3bc | 174 |
| expr_349 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_350 | StmtNode | store | 0x7cb3c4 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7cb3c4 | 176 |
| expr_353 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0xed, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7cb3c4 | 177 |
| expr_355 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7cb3c4 | 178 |
| expr_357 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7cb3c4 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b2, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7cb3c8 | 180 |
| expr_361 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_362 | StmtNode | store | 0x7cb3cc | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7cb3cc | 182 |
| expr_365 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0xf4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7cb3cc | 183 |
| expr_367 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7cb3cc | 184 |
| expr_369 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7cb3cc | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c2, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | store | 0x7cb3d0 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7cb3d0 | 187 |
| expr_375 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0xf6, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7cb3d0 | 188 |
| expr_377 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7cb3d0 | 189 |
| expr_379 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7cb3d0 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d2, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | store | 0x7cb3d4 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7cb3d4 | 192 |
| expr_385 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0xf8, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7cb3d4 | 193 |
| expr_387 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7cb3d4 | 194 |
| expr_389 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7cb3d4 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e2, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7cb3d8 | 196 |
| expr_393 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7cb3dc | 197 |
| expr_395 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7cb3e4 | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7cb3e4 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7cb3ec | 200 |
| expr_401 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7cb3ec | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7cb3f0 | 202 |
| expr_405 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7cb3f0 | 203 |
| expr_407 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7cb3f4 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7cb3f8 | 205 |
| expr_411 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7cb3fc | 206 |
| expr_413 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7cb404 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7cb408 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x404ccccd, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7cb40c | 209 |
| expr_419 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x404ccccd, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7cb410 | 210 |
| expr_421 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7cb414 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7cb418 | 212 |
| expr_425 | ExprNode | (register, 0x4048, 4) (register, 0x5040, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7cb41c | 213 |
| expr_427 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7cb420 | 214 |
| expr_429 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7cb424 | 215 |
| expr_431 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_432 | StmtNode | store | 0x7cb428 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 4) | — | — |
| stmt_434 | StmtNode | store | 0x7cb428 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7cb428 | 218 |
| expr_437 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x154, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7cb428 | 219 |
| expr_439 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x156, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7cb428 | 220 |
| expr_441 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7cb428 | 221 |
| expr_443 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_444 | StmtNode | store | 0x7cb42c | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7cb42c | 223 |
| expr_447 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x158, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7cb42c | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_450 | StmtNode | load | 0x7cb430 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004f2, 8) | — | — |
| stmt_452 | StmtNode | load | 0x7cb430 | 226 |
| expr_453 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7cb430 | 227 |
| expr_455 | ExprNode | (unique, 0x10000222, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7cb430 | 228 |
| expr_457 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7cb430 | 229 |
| expr_459 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7cb430 | 230 |
| expr_461 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000022a, 8), (const, 0x4, 8) | — | — |
| stmt_462 | StmtNode | load | 0x7cb434 | 231 |
| expr_463 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000502, 8) | — | — |
| stmt_464 | StmtNode | load | 0x7cb434 | 232 |
| expr_465 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7cb434 | 233 |
| expr_467 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7cb434 | 234 |
| expr_469 | ExprNode | (unique, 0x10000242, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7cb434 | 235 |
| expr_471 | ExprNode | (unique, 0x10000502, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7cb434 | 236 |
| expr_473 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000242, 8), (const, 0x4, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7cb438 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7cb43c | 238 |
| expr_477 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7cb440 | 239 |
| expr_479 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_480 | StmtNode | call | 0x7cb448 | 240 |
| expr_481 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x7cb448 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x183, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7cb448 | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x183, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7cb448 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x183, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7cb448 | 244 |
| expr_489 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x183, 4) | — | — |
| stmt_490 | StmtNode | load | 0x7cb44c | 245 |
| expr_491 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000066a, 8) | — | — |
| stmt_492 | StmtNode | load | 0x7cb44c | 246 |
| expr_493 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x7cb44c | 247 |
| expr_495 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x7cb44c | 248 |
| expr_497 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cb2d0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x7cb2ec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 2 | 0x7cb2ec | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x1a, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x1a, 4) | inferred |
| 3 | 0x7cb2ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 4 | 0x7cb2f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x7cb2f0 | (unique, 0x10000032, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7cb2f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7cb300 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 8 | 0x7cb300 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x22, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x22, 4) | inferred |
| 9 | 0x7cb300 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7cb300 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7cb300 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039a, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7cb304 | (unique, 0x100006ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006ca, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7cb304 | (unique, 0x100006d2, 8) = ptrsub((unique, 0x100006ca, 8), (const, 0x0, 8)) | (unique, 0x100006d2, 8) | (unique, 0x100006ca, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7cb304 | (unique, 0x100006da, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006da, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7cb304 | (unique, 0x100006e2, 8) = ptrsub((unique, 0x100006da, 8), (const, 0x4, 8)) | (unique, 0x100006e2, 8) | (unique, 0x100006da, 8), (const, 0x4, 8) | inferred |
| 16 | 0x7cb304 | (unique, 0x100006ea, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006ea, 4) | (const, 0x1b1, 4), (unique, 0x100006d2, 8) | exact |
| 17 | 0x7cb304 | (unique, 0x100006ee, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006ee, 4) | (const, 0x1b1, 4), (unique, 0x100006e2, 8) | exact |
| 18 | 0x7cb310 | *((unique, 0x10000702, 8)) = (unique, 0x100006ea, 4) |  | (const, 0x1b1, 4), (unique, 0x10000702, 8), (unique, 0x100006ea, 4) | exact |
| 19 | 0x7cb310 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x29, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x29, 4) | inferred |
| 20 | 0x7cb310 | (unique, 0x100006f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7cb310 | (unique, 0x100006fa, 8) = ptrsub((unique, 0x100006f2, 8), (const, 0x0, 8)) | (unique, 0x100006fa, 8) | (unique, 0x100006f2, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7cb310 | (unique, 0x10000702, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0x100006fa, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7cb310 | (unique, 0x1000070a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000070a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7cb310 | (unique, 0x10000712, 8) = ptrsub((unique, 0x1000070a, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (unique, 0x1000070a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7cb310 | (unique, 0x1000071a, 8) = ptrsub((unique, 0x10000712, 8), (const, 0x4, 8)) | (unique, 0x1000071a, 8) | (unique, 0x10000712, 8), (const, 0x4, 8) | inferred |
| 26 | 0x7cb310 | *((unique, 0x1000071a, 8)) = (unique, 0x100006ee, 4) |  | (const, 0x1b1, 4), (unique, 0x1000071a, 8), (unique, 0x100006ee, 4) | exact |
| 27 | 0x7cb314 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x7cb314 | (unique, 0x10000062, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7cb314 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8), (const, 0x8, 8) | inferred |
| 30 | 0x7cb318 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 31 | 0x7cb318 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x2e, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x2e, 4) | inferred |
| 32 | 0x7cb318 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 33 | 0x7cb318 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7cb318 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ba, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7cb31c | (unique, 0x10000722, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000722, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7cb31c | (unique, 0x1000072a, 8) = ptrsub((unique, 0x10000722, 8), (const, 0x0, 8)) | (unique, 0x1000072a, 8) | (unique, 0x10000722, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7cb31c | (unique, 0x10000732, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000732, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7cb31c | (unique, 0x1000073a, 8) = ptrsub((unique, 0x10000732, 8), (const, 0x4, 8)) | (unique, 0x1000073a, 8) | (unique, 0x10000732, 8), (const, 0x4, 8) | inferred |
| 39 | 0x7cb31c | (unique, 0x10000742, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000742, 4) | (const, 0x1b1, 4), (unique, 0x1000072a, 8) | exact |
| 40 | 0x7cb31c | (unique, 0x10000746, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000746, 4) | (const, 0x1b1, 4), (unique, 0x1000073a, 8) | exact |
| 41 | 0x7cb320 | *((unique, 0x1000075a, 8)) = (unique, 0x10000742, 4) |  | (const, 0x1b1, 4), (unique, 0x1000075a, 8), (unique, 0x10000742, 4) | exact |
| 42 | 0x7cb320 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x33, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x33, 4) | inferred |
| 43 | 0x7cb320 | (unique, 0x1000074a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000074a, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 44 | 0x7cb320 | (unique, 0x10000752, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x0, 8)) | (unique, 0x10000752, 8) | (unique, 0x1000074a, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7cb320 | (unique, 0x1000075a, 8) = ptrsub((unique, 0x10000752, 8), (const, 0x0, 8)) | (unique, 0x1000075a, 8) | (unique, 0x10000752, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7cb320 | (unique, 0x10000762, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000762, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 47 | 0x7cb320 | (unique, 0x1000076a, 8) = ptrsub((unique, 0x10000762, 8), (const, 0x0, 8)) | (unique, 0x1000076a, 8) | (unique, 0x10000762, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7cb320 | (unique, 0x10000772, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x4, 8)) | (unique, 0x10000772, 8) | (unique, 0x1000076a, 8), (const, 0x4, 8) | inferred |
| 49 | 0x7cb320 | *((unique, 0x10000772, 8)) = (unique, 0x10000746, 4) |  | (const, 0x1b1, 4), (unique, 0x10000772, 8), (unique, 0x10000746, 4) | exact |
| 50 | 0x7cb324 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x7cb324 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7cb324 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 53 | 0x7cb328 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 54 | 0x7cb328 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x38, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x38, 4) | inferred |
| 55 | 0x7cb328 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 56 | 0x7cb328 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7cb328 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d2, 8), (const, 0x8, 8) | inferred |
| 58 | 0x7cb32c | (unique, 0x1000077a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000077a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7cb32c | (unique, 0x10000782, 8) = ptrsub((unique, 0x1000077a, 8), (const, 0x0, 8)) | (unique, 0x10000782, 8) | (unique, 0x1000077a, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7cb32c | (unique, 0x1000078a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000078a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7cb32c | (unique, 0x10000792, 8) = ptrsub((unique, 0x1000078a, 8), (const, 0x4, 8)) | (unique, 0x10000792, 8) | (unique, 0x1000078a, 8), (const, 0x4, 8) | inferred |
| 62 | 0x7cb32c | (unique, 0x1000079a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000079a, 4) | (const, 0x1b1, 4), (unique, 0x10000782, 8) | exact |
| 63 | 0x7cb32c | (unique, 0x1000079e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000079e, 4) | (const, 0x1b1, 4), (unique, 0x10000792, 8) | exact |
| 64 | 0x7cb330 | *((unique, 0x100007b2, 8)) = (unique, 0x1000079a, 4) |  | (const, 0x1b1, 4), (unique, 0x100007b2, 8), (unique, 0x1000079a, 4) | exact |
| 65 | 0x7cb330 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x3c, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x3c, 4) | inferred |
| 66 | 0x7cb330 | (unique, 0x100007a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100007a2, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 67 | 0x7cb330 | (unique, 0x100007aa, 8) = ptrsub((unique, 0x100007a2, 8), (const, 0x0, 8)) | (unique, 0x100007aa, 8) | (unique, 0x100007a2, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7cb330 | (unique, 0x100007b2, 8) = ptrsub((unique, 0x100007aa, 8), (const, 0x0, 8)) | (unique, 0x100007b2, 8) | (unique, 0x100007aa, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7cb330 | (unique, 0x100007ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100007ba, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 70 | 0x7cb330 | (unique, 0x100007c2, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x0, 8)) | (unique, 0x100007c2, 8) | (unique, 0x100007ba, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7cb330 | (unique, 0x100007ca, 8) = ptrsub((unique, 0x100007c2, 8), (const, 0x4, 8)) | (unique, 0x100007ca, 8) | (unique, 0x100007c2, 8), (const, 0x4, 8) | inferred |
| 72 | 0x7cb330 | *((unique, 0x100007ca, 8)) = (unique, 0x1000079e, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ca, 8), (unique, 0x1000079e, 4) | exact |
| 73 | 0x7cb334 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x7cb334 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7cb334 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d2, 8), (const, 0x8, 8) | inferred |
| 76 | 0x7cb338 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 77 | 0x7cb338 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x41, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x41, 4) | inferred |
| 78 | 0x7cb338 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 79 | 0x7cb338 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7cb338 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ea, 8), (const, 0x8, 8) | inferred |
| 81 | 0x7cb33c | (unique, 0x100007d2, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100007d2, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7cb33c | (unique, 0x100007da, 8) = ptrsub((unique, 0x100007d2, 8), (const, 0x0, 8)) | (unique, 0x100007da, 8) | (unique, 0x100007d2, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7cb33c | (unique, 0x100007e2, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100007e2, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7cb33c | (unique, 0x100007ea, 8) = ptrsub((unique, 0x100007e2, 8), (const, 0x4, 8)) | (unique, 0x100007ea, 8) | (unique, 0x100007e2, 8), (const, 0x4, 8) | inferred |
| 85 | 0x7cb33c | (unique, 0x100007f2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007f2, 4) | (const, 0x1b1, 4), (unique, 0x100007da, 8) | exact |
| 86 | 0x7cb33c | (unique, 0x100007f6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007f6, 4) | (const, 0x1b1, 4), (unique, 0x100007ea, 8) | exact |
| 87 | 0x7cb348 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005f2, 8) | exact |
| 88 | 0x7cb348 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 89 | 0x7cb348 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7cb348 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7cb348 | (unique, 0x100003fa, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7cb348 | (unique, 0x10000402, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7cb348 | (unique, 0x100005f2, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x100005f2, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7cb348 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000402, 8), (const, 0x4, 8) | inferred |
| 95 | 0x7cb34c | *((unique, 0x1000080a, 8)) = (unique, 0x100007f2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000080a, 8), (unique, 0x100007f2, 4) | exact |
| 96 | 0x7cb34c | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x56, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x56, 4) | inferred |
| 97 | 0x7cb34c | (unique, 0x100007fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100007fa, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 98 | 0x7cb34c | (unique, 0x10000802, 8) = ptrsub((unique, 0x100007fa, 8), (const, 0x0, 8)) | (unique, 0x10000802, 8) | (unique, 0x100007fa, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7cb34c | (unique, 0x1000080a, 8) = ptrsub((unique, 0x10000802, 8), (const, 0x0, 8)) | (unique, 0x1000080a, 8) | (unique, 0x10000802, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7cb34c | (unique, 0x10000812, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000812, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 101 | 0x7cb34c | (unique, 0x1000081a, 8) = ptrsub((unique, 0x10000812, 8), (const, 0x0, 8)) | (unique, 0x1000081a, 8) | (unique, 0x10000812, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7cb34c | (unique, 0x10000822, 8) = ptrsub((unique, 0x1000081a, 8), (const, 0x4, 8)) | (unique, 0x10000822, 8) | (unique, 0x1000081a, 8), (const, 0x4, 8) | inferred |
| 103 | 0x7cb34c | *((unique, 0x10000822, 8)) = (unique, 0x100007f6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000822, 8), (unique, 0x100007f6, 4) | exact |
| 104 | 0x7cb350 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000412, 8) | exact |
| 105 | 0x7cb350 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 106 | 0x7cb350 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 107 | 0x7cb350 | (unique, 0x1000012a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7cb350 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 109 | 0x7cb350 | (unique, 0x10000412, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7cb350 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7cb350 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000041a, 8), (const, 0x4, 8) | inferred |
| 112 | 0x7cb354 | (register, 0x4048, 8) = int_zext((ram, 0x986290, 2)) | (register, 0x4048, 8) | (ram, 0x986290, 2) | inferred |
| 113 | 0x7cb358 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 114 | 0x7cb358 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000042a, 8) | exact |
| 115 | 0x7cb358 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 116 | 0x7cb358 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 117 | 0x7cb358 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7cb358 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7cb358 | (unique, 0x10000432, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7cb358 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000432, 8), (const, 0x8, 8) | inferred |
| 121 | 0x7cb35c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x7cb35c | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 123 | 0x7cb35c | (unique, 0x10000442, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7cb35c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000442, 8), (const, 0x4, 8) | inferred |
| 125 | 0x7cb360 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 126 | 0x7cb364 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 127 | 0x7cb368 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 128 | 0x7cb36c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 129 | 0x7cb36c | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 130 | 0x7cb36c | (unique, 0xe300, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001a, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 131 | 0x7cb370 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x7cb370 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 133 | 0x7cb374 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 134 | 0x7cb378 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 135 | 0x7cb37c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 136 | 0x7cb380 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x7cb380 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 138 | 0x7cb384 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000452, 8) | exact |
| 139 | 0x7cb384 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 140 | 0x7cb384 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 141 | 0x7cb384 | (unique, 0x10000182, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7cb384 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 143 | 0x7cb384 | (unique, 0x10000452, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7cb384 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7cb384 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000045a, 8), (const, 0x4, 8) | inferred |
| 146 | 0x7cb388 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x7cb388 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 148 | 0x7cb38c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x7cb38c | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7cb38c | (unique, 0x10000472, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7cb38c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000472, 8), (const, 0x8, 8) | inferred |
| 152 | 0x7cb394 | (register, 0x5040, 4) = float_sub((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 153 | 0x7cb398 | (register, 0x5060, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 154 | 0x7cb39c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x7cb39c | (unique, 0x10000482, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7cb39c | (unique, 0x1000062a, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 8)) | (unique, 0x1000062a, 8) | (unique, 0x10000482, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7cb39c | (unique, 0x100006a2, 8) = ptrsub((unique, 0x1000062a, 8), (const, 0xc, 8)) | (unique, 0x100006a2, 8) | (unique, 0x1000062a, 8), (const, 0xc, 8) | inferred |
| 158 | 0x7cb39c | (unique, 0x100006b2, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0x100006a2, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7cb39c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006b2, 8), (const, 0x8, 8) | inferred |
| 160 | 0x7cb3a0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 161 | 0x7cb3a4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x7cb3a4 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 163 | 0x7cb3a4 | (unique, 0x10000492, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7cb3a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000492, 8), (const, 0x8, 8) | inferred |
| 165 | 0x7cb3a8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 166 | 0x7cb3a8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 167 | 0x7cb3ac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x7cb3ac | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 169 | 0x7cb3ac | (unique, 0x100004a2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 170 | 0x7cb3ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a2, 8), (const, 0x8, 8) | inferred |
| 171 | 0x7cb3b0 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 172 | 0x7cb3b4 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 173 | 0x7cb3b8 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 174 | 0x7cb3bc | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 175 | 0x7cb3c4 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 176 | 0x7cb3c4 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0xed, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0xed, 4) | inferred |
| 177 | 0x7cb3c4 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7cb3c4 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7cb3c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b2, 8), (const, 0x8, 8) | inferred |
| 180 | 0x7cb3c8 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 181 | 0x7cb3cc | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 182 | 0x7cb3cc | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0xf4, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0xf4, 4) | inferred |
| 183 | 0x7cb3cc | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 184 | 0x7cb3cc | (unique, 0x100004c2, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7cb3cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c2, 8), (const, 0x8, 8) | inferred |
| 186 | 0x7cb3d0 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 187 | 0x7cb3d0 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0xf6, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0xf6, 4) | inferred |
| 188 | 0x7cb3d0 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 189 | 0x7cb3d0 | (unique, 0x100004d2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7cb3d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d2, 8), (const, 0x8, 8) | inferred |
| 191 | 0x7cb3d4 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 192 | 0x7cb3d4 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0xf8, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0xf8, 4) | inferred |
| 193 | 0x7cb3d4 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 194 | 0x7cb3d4 | (unique, 0x100004e2, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7cb3d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e2, 8), (const, 0x8, 8) | inferred |
| 196 | 0x7cb3d8 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 197 | 0x7cb3dc | (register, 0x5060, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 198 | 0x7cb3e4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 199 | 0x7cb3e4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x7cb3ec | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 201 | 0x7cb3ec | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 202 | 0x7cb3f0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 203 | 0x7cb3f0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 204 | 0x7cb3f4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 205 | 0x7cb3f8 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 206 | 0x7cb3fc | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 207 | 0x7cb404 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x3ecccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3ecccccd, 4) | inferred |
| 208 | 0x7cb408 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x404ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x404ccccd, 4) | inferred |
| 209 | 0x7cb40c | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x404ccccd, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x404ccccd, 4) | inferred |
| 210 | 0x7cb410 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 211 | 0x7cb414 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 212 | 0x7cb418 | (register, 0x4048, 4) = trunc((register, 0x5040, 4)) | (register, 0x4048, 4) | (register, 0x5040, 4) | inferred |
| 213 | 0x7cb41c | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 214 | 0x7cb420 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 215 | 0x7cb424 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 216 | 0x7cb428 | *((unique, 0xef00, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 4) | exact |
| 217 | 0x7cb428 | *((unique, 0x73e00, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4) | exact |
| 218 | 0x7cb428 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x154, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x154, 4) | inferred |
| 219 | 0x7cb428 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x156, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x156, 4) | inferred |
| 220 | 0x7cb428 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 221 | 0x7cb428 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 222 | 0x7cb42c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 223 | 0x7cb42c | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x158, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x158, 4) | inferred |
| 224 | 0x7cb42c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 225 | 0x7cb430 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004f2, 8) | exact |
| 226 | 0x7cb430 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 227 | 0x7cb430 | (unique, 0x10000222, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7cb430 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 229 | 0x7cb430 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 230 | 0x7cb430 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000022a, 8), (const, 0x4, 8) | inferred |
| 231 | 0x7cb434 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000502, 8) | exact |
| 232 | 0x7cb434 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 233 | 0x7cb434 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7cb434 | (unique, 0x10000242, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7cb434 | (unique, 0x10000502, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7cb434 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000242, 8), (const, 0x4, 8) | inferred |
| 237 | 0x7cb438 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 238 | 0x7cb43c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 239 | 0x7cb440 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 240 | 0x7cb448 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 241 | 0x7cb448 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x183, 4) | inferred |
| 242 | 0x7cb448 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x183, 4) | inferred |
| 243 | 0x7cb448 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x183, 4) | inferred |
| 244 | 0x7cb448 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x183, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x183, 4) | inferred |
| 245 | 0x7cb44c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000066a, 8) | exact |
| 246 | 0x7cb44c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 247 | 0x7cb44c | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x7cb44c | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x7cb44c | (unique, 0x10000512, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 250 | 0x7cb44c | (unique, 0x1000051a, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 251 | 0x7cb44c | (unique, 0x1000066a, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x0, 8)) | (unique, 0x1000066a, 8) | (unique, 0x10000512, 8), (const, 0x0, 8) | inferred |
| 252 | 0x7cb44c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000051a, 8), (const, 0x4, 8) | inferred |
| 253 | 0x7cb450 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000052a, 8) | exact |
| 254 | 0x7cb450 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 255 | 0x7cb450 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 256 | 0x7cb450 | (unique, 0x10000272, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 257 | 0x7cb450 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 258 | 0x7cb450 | (unique, 0x1000052a, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 259 | 0x7cb450 | (unique, 0x10000532, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 260 | 0x7cb450 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000532, 8), (const, 0x4, 8) | inferred |
| 261 | 0x7cb458 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x7cb458 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x7cb458 | (unique, 0x10000542, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 264 | 0x7cb458 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000542, 8), (const, 0x8, 8) | inferred |
| 265 | 0x7cb45c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 266 | 0x7cb45c | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 267 | 0x7cb45c | (unique, 0x10000552, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 268 | 0x7cb45c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000552, 8), (const, 0x8, 8) | inferred |
| 269 | 0x7cb460 | *((unique, 0x10000832, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000832, 8), (const, 0x0, 4) | exact |
| 270 | 0x7cb460 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x1ad, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x1ad, 4) | inferred |
| 271 | 0x7cb460 | (unique, 0x1000082a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000082a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 272 | 0x7cb460 | (unique, 0x10000832, 8) = ptrsub((unique, 0x1000082a, 8), (const, 0x20, 8)) | (unique, 0x10000832, 8) | (unique, 0x1000082a, 8), (const, 0x20, 8) | inferred |
| 273 | 0x7cb460 | (unique, 0x1000083a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000083a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 274 | 0x7cb460 | (unique, 0x10000842, 8) = ptrsub((unique, 0x1000083a, 8), (const, 0x24, 8)) | (unique, 0x10000842, 8) | (unique, 0x1000083a, 8), (const, 0x24, 8) | inferred |
| 275 | 0x7cb460 | *((unique, 0x10000842, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000842, 8), (const, 0x0, 4) | exact |
| 276 | 0x7cb464 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 277 | 0x7cb464 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x1af, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x1af, 4) | inferred |
| 278 | 0x7cb464 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 279 | 0x7cb464 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ba, 8), (const, 0x28, 8) | inferred |
| 280 | 0x7cb470 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 281 | 0x7cb474 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 282 | 0x7cb478 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 283 | 0x7cb47c | (register, 0x50a0, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 284 | 0x7cb480 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 285 | 0x7cb484 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 286 | 0x7cb488 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 287 | 0x7cb48c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 288 | 0x7cb490 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 289 | 0x7cb494 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffffc0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffc0, 4) | exact |
| 290 | 0x7cb494 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffc4, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffc4... | exact |
| 291 | 0x7cb494 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x1ed, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x1ed, 4) | inferred |
| 292 | 0x7cb494 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x1ef, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x1ef, 4) | inferred |
| 293 | 0x7cb494 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 294 | 0x7cb494 | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 295 | 0x7cb494 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100002ca, 8), (const, 0x10, 8) | inferred |
| 296 | 0x7cb494 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x14, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002da, 8), (const, 0x14, 8) | inferred |
| 297 | 0x7cb498 | (unique, 0x3f800, 4) = float_neg((stack, 0xffffffffffffffc0, 4)) | (unique, 0x3f800, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 298 | 0x7cb49c | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 299 | 0x7cb4a0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 300 | 0x7cb4a0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 301 | 0x7cb4a4 | *((unique, 0xef00, 8)) = (unique, 0x3f800, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3f800, 4) | exact |
| 302 | 0x7cb4a4 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 303 | 0x7cb4a4 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x1fd, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x1fd, 4) | inferred |
| 304 | 0x7cb4a4 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x1ff, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x1ff, 4) | inferred |
| 305 | 0x7cb4a4 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 306 | 0x7cb4a4 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 307 | 0x7cb4a4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002ea, 8), (const, 0x4, 8) | inferred |
| 308 | 0x7cb4a4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002fa, 8), (const, 0x8, 8) | inferred |
| 309 | 0x7cb4a8 | *((unique, 0x10000852, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000852, 8), (const, 0x0, 4) | exact |
| 310 | 0x7cb4a8 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x203, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x203, 4) | inferred |
| 311 | 0x7cb4a8 | (unique, 0x1000084a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000084a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 312 | 0x7cb4a8 | (unique, 0x10000852, 8) = ptrsub((unique, 0x1000084a, 8), (const, 0x34, 8)) | (unique, 0x10000852, 8) | (unique, 0x1000084a, 8), (const, 0x34, 8) | inferred |
| 313 | 0x7cb4a8 | (unique, 0x1000085a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000085a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 314 | 0x7cb4a8 | (unique, 0x10000862, 8) = ptrsub((unique, 0x1000085a, 8), (const, 0x38, 8)) | (unique, 0x10000862, 8) | (unique, 0x1000085a, 8), (const, 0x38, 8) | inferred |
| 315 | 0x7cb4a8 | *((unique, 0x10000862, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000862, 8), (const, 0x0, 4) | exact |
| 316 | 0x7cb4ac | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 317 | 0x7cb4ac | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x206, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x206, 4) | inferred |
| 318 | 0x7cb4ac | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 319 | 0x7cb4ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031a, 8), (const, 0x30, 8) | inferred |
| 320 | 0x7cb4b0 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 321 | 0x7cb4b0 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x209, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x209, 4) | inferred |
| 322 | 0x7cb4b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x82, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x82, 8) | inferred |
| 323 | 0x7cb4b4 | *((unique, 0x100005a2, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100005a2, 8), (register, 0x5040, 4) | exact |
| 324 | 0x7cb4b4 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 325 | 0x7cb4b4 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x20b, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x20b, 4) | inferred |
| 326 | 0x7cb4b4 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x20d, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x20d, 4) | inferred |
| 327 | 0x7cb4b4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 328 | 0x7cb4b4 | (unique, 0x1000033a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 329 | 0x7cb4b4 | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 330 | 0x7cb4b4 | (unique, 0x100005a2, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 331 | 0x7cb4b4 | (unique, 0x100005aa, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x100005aa, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 332 | 0x7cb4b4 | (unique, 0x282500, 8) = ptrsub((unique, 0x100005aa, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100005aa, 8), (const, 0x4, 8) | inferred |
| 333 | 0x7cb4b8 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 334 | 0x7cb4b8 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x20f, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x20f, 4) | inferred |
| 335 | 0x7cb4b8 | (unique, 0x10000352, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 336 | 0x7cb4b8 | (unique, 0x100005ba, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x100005ba, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 337 | 0x7cb4b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ba, 8), (const, 0x8, 8) | inferred |
| 338 | 0x7cb4bc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 339 | 0x7cb4bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 340 | 0x7cb4c0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 341 | 0x7cb4c0 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x214, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x214, 4) | inferred |
| 342 | 0x7cb4c0 | (unique, 0x10000362, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000362, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 343 | 0x7cb4c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000362, 8), (const, 0x18, 8) | inferred |
| 344 | 0x7cb4c4 | *((unique, 0x1000037a, 8)) = (stack, 0xffffffffffffffc4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037a, 8), (stack, 0xfffffffffffff... | exact |
| 345 | 0x7cb4c4 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x216, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x216, 4) | inferred |
| 346 | 0x7cb4c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 347 | 0x7cb4c4 | (unique, 0x1000037a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 348 | 0x7cb4c8 | *((register, 0x40a0, 8)) = (register, 0x4030, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4030, 8) | exact |
| 349 | 0x7cb4c8 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x219, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x219, 4) | inferred |
| 350 | 0x7cb4c8 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 351 | 0x7cb4cc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 352 | 0x7cb4d8 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 353 | 0x7cb4d8 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x222, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x222, 4) | inferred |
| 354 | 0x7cb4d8 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 355 | 0x7cb4dc | (ram, 0x325aa0, 8)((register, 0x4030, 8), (register, 0x40a0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4030, 8), (register, 0x40a0, 8) | inferred |
| 356 | 0x7cb4dc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x224, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x224, 4) | inferred |
| 357 | 0x7cb4dc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x224, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x224, 4) | inferred |
| 358 | 0x7cb4dc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x224, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x224, 4) | inferred |
| 359 | 0x7cb4dc | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x224, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x224, 4) | inferred |
| 360 | 0x7cb4f0 | return  |  | (const, 0x0, 8) | inferred |
| 361 | 0x7cb4f0 | (ram, 0x986290, 2) = copy((ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cb2d0\n0x7cb4f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cb2d0 | 0x7cb4f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cb2d0\n0x7cb4f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cb2d0 | 0x7cb4f3 | 137 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEscalator * |
| parameter | ArgPoint2 | CVector * |
| parameter | ArgPoint1 | CVector * |
| parameter | ArgPoint4 | CVector * |
| parameter | ArgPoint3 | CVector * |
| parameter | pOwner | CEntity * |
| parameter | ArgGoingDown | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000702, 8) |
| global_write | addr: (unique, 0x1000071a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000075a, 8) |
| global_write | addr: (unique, 0x10000772, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007b2, 8) |
| global_write | addr: (unique, 0x100007ca, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000080a, 8) |
| global_write | addr: (unique, 0x10000822, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x10000832, 8) |
| global_write | addr: (unique, 0x10000842, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000852, 8) |
| global_write | addr: (unique, 0x10000862, 8) |

## Call Graph

```mermaid
flowchart LR
    AddThisOne["AddThisOne"]
    AddOne_caller["AddOne"]
    AddOne_caller --> AddThisOne
    Normalise_callee["Normalise"]
    AddThisOne -->|"call"| Normalise_callee
    RegisterReference_callee["RegisterReference"]
    AddThisOne -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddOne` | `CEscalators` | `0x7cb278` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7cb448` | No | Yes | Normalise |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7cb4dc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886348` | — | — | INDIRECTION | No | Yes |
| `0x909bf0` | — | — | DATA | No | Yes |
| `0x7cb2cc` | CEscalators::AddOne | CEscalators | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CEscalator`

```mermaid
classDiagram
    class CEscalator {
        CVector Point1
        CVector Point2
        CVector Point3
        CVector Point4
        CMatrix StepMatrix
        SwitchOff()
        Update()
        AddThisOne()
    }
    note "No inheritance relations found"
```

