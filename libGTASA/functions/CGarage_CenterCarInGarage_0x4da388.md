# Function: `CenterCarInGarage`

> **Qualified Name:** `CGarage::CenterCarInGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da388` |
| **Signature** | `void CenterCarInGarage(CGarage * this, CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x4da388` .. `0x4da4c7` |

## Function Metadata

**Comment:**

garages.cpp:5067
DWARF DIE: 589ac7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CenterCarInGarage(CGarage * this, CVehicle * pVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4da388
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: void CenterCarInGarage(CGarage * this, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: IsAnyOtherCarTouchingGarage @ 0x4d8d78 | CGarage
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsAnyOtherPedTouchingGarage @ 0x4d9128 | CGarage
 * CALLEE: IsEntityEntirelyInside3D @ 0x4d7438 | CGarage
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float * | float
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CGarage * | CGarage
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:5067
   DWARF DIE: 589ac7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CenterCarInGarage(CGarage * this, CVehicle * pVehicle) */

void __thiscall CGarage::CenterCarInGarage(CGarage *this,CVehicle *pVehicle)

{
  float *pfVar1;
  CSimpleTransform *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  CVehicle *pException;
  CPlayerPed *pException_00;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: float Dist@[???]
                       Unresolved local var: CVector CenterPoint@[???]
                       Unresolved local var: CVector Diff@[???]
                       Unresolved local var: CVector OldCoors@[???] */
  pException = FindPlayerVehicle(-1,false);
  bVar6 = IsAnyOtherCarTouchingGarage(this,pException);
  if (!bVar6) {
    pException_00 = FindPlayerPed(-1);
    bVar6 = IsAnyOtherPedTouchingGarage(this,&pException_00->super_CPed);
    if (!bVar6) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pfVar1 = &pCVar7->tx;
      pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)pfVar1;
      }
      fVar3 = (pCVar2->m_translate).super_RwV3d.x;
      fVar4 = (pCVar2->m_translate).super_RwV3d.y;
      fVar10 = (this->MinX + this->MaxX) * 0.5;
      fVar8 = (this->MinY + this->MaxY) * 0.5;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar11 = fVar10 - fVar3;
      fVar9 = fVar8 - fVar4;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar5 = (pCVar2->m_translate).super_RwV3d.z;
      fVar12 = SQRT(fVar9 * fVar9 + fVar11 * fVar11 + 0.0);
      if (0.4 <= fVar12) {
        fVar12 = 0.4 / fVar12;
        *pfVar1 = *pfVar1 + fVar12 * fVar11;
        pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar7->ty = pCVar7->ty + fVar12 * fVar9;
      }
      else {
        *pfVar1 = fVar10;
        ((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar8;
      }
      bVar6 = IsEntityEntirelyInside3D(this,(CEntity *)pVehicle,0.3);
      if (!bVar6) {
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
        pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar7 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
          (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
          super_RwV3d.x = fVar3;
          (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
          super_RwV3d.y = fVar4;
          (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
          super_RwV3d.z = fVar5;
        }
        else {
          pCVar7->tx = fVar3;
          ((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar4;
          ((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar5;
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4da3ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x4da3b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d8d78, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x4da3bc` | **CBRANCH** | `` | `(ram, 0x4da4b4, 1), (unique, 0x10000038, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4da3bc` | **BOOL_NEGATE** | `(unique, 0x10000038, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4 | `0x4da3c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x4da3d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d9128, 8), (register, 0x4000, 8), (unique, 0x100003cf, 8)` | Direct function call |
| 6 | `0x4da3d0` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x4da3d4` | **CBRANCH** | `` | `(ram, 0x4da4b4, 1), (unique, 0x10000039, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4da3d4` | **BOOL_NEGATE** | `(unique, 0x10000039, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 9 | `0x4da3d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4da3d8` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4da3d8` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4da3d8` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4da3d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4da3e0` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4da3e0` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4da3e0` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4da3e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000025f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4da3e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4da3ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x4da3f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 21 | `0x4da3f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x4da3f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4da3f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4da3f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x4da3f4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x4da3f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4da3f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4da3f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4da3f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003bf, 8), (unique, 0x100003c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4da3f8` | **COPY** | `(unique, 0x100003bf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 31 | `0x4da3f8` | **COPY** | `(unique, 0x100003c7, 8)` | `(unique, 0x100003d7, 8)` | Direct copy/assignment of a value |
| 32 | `0x4da3f8` | **CAST** | `(unique, 0x100003d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x4da3fc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8)` | Load value from memory address |
| 34 | `0x4da3fc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 35 | `0x4da3fc` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4da3fc` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4da3fc` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4da3fc` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4da3fc` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4da3fc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100001a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4da404` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 42 | `0x4da408` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 43 | `0x4da40c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 44 | `0x4da410` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 45 | `0x4da418` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (unique, 0x47c00, 4)` | Floating-point subtraction |
| 46 | `0x4da420` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x48000, 4)` | Floating-point subtraction |
| 47 | `0x4da424` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 48 | `0x4da42c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 49 | `0x4da42c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x4da430` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x4da430` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4da430` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4da430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4da434` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point addition |
| 55 | `0x4da438` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 56 | `0x4da43c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3ecccccd, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 57 | `0x4da440` | **CBRANCH** | `` | `(ram, 0x4da454, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4da444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5060, 4)` | Store value to memory address |
| 59 | `0x4da448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x4da448` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4da448` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4da448` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4da448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000287, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4da44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 65 | `0x4da44c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4da450` | **BRANCH** | `` | `(ram, 0x4da474, 1)` | Unconditional jump to target address |
| 67 | `0x4da454` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 68 | `0x4da458` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3ecccccd, 4), (register, 0x50a0, 4)` | Floating-point division |
| 69 | `0x4da45c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 70 | `0x4da45c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x4da460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5020, 4)` | Store value to memory address |
| 72 | `0x4da464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x4da464` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4da464` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4da464` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4da464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000297, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4da468` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x4da468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4da46c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 80 | `0x4da46c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x4da470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 82 | `0x4da470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4da484` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7438, 8), (register, 0x4000, 8), (unique, 0x100003df, 8), (...` | Direct function call |
| 84 | `0x4da484` | **CAST** | `(unique, 0x100003df, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 85 | `0x4da488` | **CBRANCH** | `` | `(ram, 0x4da4b4, 1), (unique, 0x1000003e, 1)` | Conditional branch based on boolean condition |
| 86 | `0x4da488` | **BOOL_NEGATE** | `(unique, 0x1000003e, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 87 | `0x4da48c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x4da48c` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4da48c` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4da48c` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4da48c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4da490` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 93 | `0x4da490` | **CBRANCH** | `` | `(ram, 0x4da4ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4da494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 95 | `0x4da494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4da498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x4da498` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4da498` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4da498` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4da498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4da49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 102 | `0x4da49c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4da4a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x4da4a0` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4da4a0` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4da4a0` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4da4a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4da4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 109 | `0x4da4a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4da4a8` | **BRANCH** | `` | `(ram, 0x4da4b4, 1)` | Unconditional jump to target address |
| 111 | `0x4da4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d7, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 112 | `0x4da4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 113 | `0x4da4ac` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4da4ac` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4da4ac` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4da4ac` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4da4ac` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4da4ac` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4da4ac` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4da4ac` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4da4ac` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4da4ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4da4ac` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x100002ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4da4ac` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x1000034f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4da4ac` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4da4ac` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000038f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4da4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 128 | `0x4da4b0` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4da4b0` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4da4b0` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4da4b0` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x100002ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4da4b0` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4da4b0` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4da4b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4da4c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 340 | 761 | 421 |
| pCVar2 | (unique, 0x100003bf, 8) | ? | — | 340 | 861 | 521 |
| pCVar2 | (unique, 0x100003c7, 8) | ? | — | 340 | 862 | 522 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 211 | 864 | 653 |
| fVar4 | (unique, 0x48000, 4) | ? | — | 121 | 276 | 155 |
| fVar3 | (unique, 0x47c00, 4) | ? | — | 118 | 274 | 156 |
| bVar6 | (register, 0x4000, 1) | ? | — | 38 | 742 | 704 |
| bVar6 | (register, 0x4000, 1) | ? | — | 50 | 743 | 693 |
| bVar6 | (register, 0x4000, 1) | ? | — | 227 | 748 | 521 |
| fVar5 | (unique, 0x48f00, 4) | ? | — | 184 | 278 | 94 |
| pException_00 | (register, 0x4000, 8) | ? | — | 46 | 863 | 817 |
| pException | (register, 0x4000, 8) | ? | — | 34 | 38 | 4 |
| this | (register, 0x4000, 8) | ? | — | 38 | 757 | 719 |
| fVar8 | (register, 0x5020, 4) | ? | — | 145 | 215 | 70 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 295 | 772 | 477 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 234 | 775 | 541 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 57 | 753 | 696 |
| fVar10 | (register, 0x5060, 4) | ? | — | 140 | 211 | 71 |
| fVar9 | (register, 0x5040, 4) | ? | — | 165 | 302 | 137 |
| fVar12 | (register, 0x5000, 4) | ? | — | 285 | 302 | 17 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 191 | 697 | 506 |
| fVar11 | (register, 0x5080, 4) | ? | — | 155 | 290 | 135 |
| pVehicle | (register, 0x4008, 8) | ? | — | 749 | 865 | 116 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x4da3f8 | PTRSUB@0x4da3fc, PTRSUB@0x4da3fc, PTRSUB@0x4da430 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 81

## Decompiler AST

Nodes: 285 | Edges: 284

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4da388 | — |
| block_1 | BlockNode | B1 | 0x4da3c0 | — |
| block_2 | BlockNode | B2 | 0x4da3d8 | — |
| block_3 | BlockNode | B3 | 0x4da3f8 | — |
| block_4 | BlockNode | B4 | 0x4da3f8 | — |
| block_5 | BlockNode | B5 | 0x4da454 | — |
| block_6 | BlockNode | B6 | 0x4da444 | — |
| block_7 | BlockNode | B7 | 0x4da474 | — |
| block_8 | BlockNode | B8 | 0x4da48c | — |
| block_9 | BlockNode | B9 | 0x4da4ac | — |
| block_10 | BlockNode | B10 | 0x4da494 | — |
| block_11 | BlockNode | B11 | 0x4da4b4 | — |
| stmt_0 | StmtNode | call | 0x4da3ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_2 | StmtNode | call | 0x4da3b8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x4d8d78, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_4 | StmtNode | branch | 0x4da3bc | 2 |
| expr_5 | ExprNode | None (ram, 0x4da4b4, 1), (unique, 0x10000038, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4da3bc | 3 |
| expr_7 | ExprNode | (unique, 0x10000038, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4da3c4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | call | 0x4da3d0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x4d9128, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x4da3d0 | 6 |
| expr_13 | ExprNode | (unique, 0x100003cf, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4da3d4 | 7 |
| expr_15 | ExprNode | None (ram, 0x4da4b4, 1), (unique, 0x10000039, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4da3d4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000039, 1) (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4da3d8 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4da3d8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4da3d8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4da3d8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4da3d8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024f, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4da3e0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4da3e0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4da3e0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4da3e0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025f, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4da3e8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4da3ec | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4da3f0 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4da3f0 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4da3f0 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4da3f0 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4da3f4 | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4da3f4 | 25 |
| expr_51 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4da3f4 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4da3f4 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4da3f8 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4da3f8 | 29 |
| expr_59 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003bf, 8), (unique, 0x100003c7, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4da3f8 | 30 |
| expr_61 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4da3f8 | 31 |
| expr_63 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x100003d7, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4da3f8 | 32 |
| expr_65 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4da3fc | 33 |
| expr_67 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000026f, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4da3fc | 34 |
| expr_69 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4da3fc | 35 |
| expr_71 | ExprNode | (unique, 0x10000087, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4da3fc | 36 |
| expr_73 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4da3fc | 37 |
| expr_75 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4da3fc | 38 |
| expr_77 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4da3fc | 39 |
| expr_79 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4da3fc | 40 |
| expr_81 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001a7, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4da404 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4da408 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4da40c | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4da410 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4da418 | 45 |
| expr_91 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (unique, 0x47c00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4da420 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x48000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4da424 | 47 |
| expr_95 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4da42c | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4da42c | 49 |
| expr_99 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | load | 0x4da430 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4da430 | 51 |
| expr_103 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4da430 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4da430 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b7, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4da434 | 54 |
| expr_109 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4da438 | 55 |
| expr_111 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4da43c | 56 |
| expr_113 | ExprNode | (register, 0x100, 1) (const, 0x3ecccccd, 4), (register, 0x50a0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4da440 | 57 |
| expr_115 | ExprNode | None (ram, 0x4da454, 1), (register, 0x100, 1) | — | — |
| stmt_116 | StmtNode | store | 0x4da444 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | load | 0x4da448 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4da448 | 60 |
| expr_121 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4da448 | 61 |
| expr_123 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4da448 | 62 |
| expr_125 | ExprNode | (unique, 0x10000287, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4da448 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000287, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | store | 0x4da44c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4da44c | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x4da450 | 66 |
| expr_133 | ExprNode | None (ram, 0x4da474, 1) | — | — |
| stmt_134 | StmtNode | load | 0x4da454 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4da458 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x3ecccccd, 4), (register, 0x50a0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4da45c | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4da45c | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | store | 0x4da460 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | load | 0x4da464 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4da464 | 73 |
| expr_147 | ExprNode | (unique, 0x100000df, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4da464 | 74 |
| expr_149 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4da464 | 75 |
| expr_151 | ExprNode | (unique, 0x10000297, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4da464 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000297, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4da468 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4da468 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4da46c | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4da46c | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | store | 0x4da470 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4da470 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_166 | StmtNode | call | 0x4da484 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (ram, 0x4d7438, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_168 | StmtNode | assignment | 0x4da484 | 84 |
| expr_169 | ExprNode | (unique, 0x100003df, 8) (register, 0x4008, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x4da488 | 85 |
| expr_171 | ExprNode | None (ram, 0x4da4b4, 1), (unique, 0x1000003e, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4da488 | 86 |
| expr_173 | ExprNode | (unique, 0x1000003e, 1) (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | load | 0x4da48c | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4da48c | 88 |
| expr_177 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4da48c | 89 |
| expr_179 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4da48c | 90 |
| expr_181 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4da48c | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a7, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4da490 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x4da490 | 93 |
| expr_187 | ExprNode | None (ram, 0x4da4ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | store | 0x4da494 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4da494 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4da498 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4da498 | 97 |
| expr_195 | ExprNode | (unique, 0x10000117, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4da498 | 98 |
| expr_197 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4da498 | 99 |
| expr_199 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4da498 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b7, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | store | 0x4da49c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4da49c | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_206 | StmtNode | load | 0x4da4a0 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4da4a0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4da4a0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000207, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4da4a0 | 106 |
| expr_213 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4da4a0 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c7, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | store | 0x4da4a4 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4da4a4 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x4da4a8 | 110 |
| expr_221 | ExprNode | None (ram, 0x4da4b4, 1) | — | — |
| stmt_222 | StmtNode | store | 0x4da4ac | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d7, 8), (unique, 0x47c00, 4) | — | — |
| stmt_224 | StmtNode | store | 0x4da4ac | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4da4ac | 113 |
| expr_227 | ExprNode | (unique, 0x10000147, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4da4ac | 114 |
| expr_229 | ExprNode | (unique, 0x10000157, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4da4ac | 115 |
| expr_231 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4da4ac | 116 |
| expr_233 | ExprNode | (unique, 0x10000217, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4da4ac | 117 |
| expr_235 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4da4ac | 118 |
| expr_237 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4da4ac | 119 |
| expr_239 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4da4ac | 120 |
| expr_241 | ExprNode | (unique, 0x100002df, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4da4ac | 121 |
| expr_243 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4da4ac | 122 |
| expr_245 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002df, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4da4ac | 123 |
| expr_247 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x100002ef, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4da4ac | 124 |
| expr_249 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x1000034f, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4da4ac | 125 |
| expr_251 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x1000036f, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4da4ac | 126 |
| expr_253 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000038f, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | store | 0x4da4b0 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4da4b0 | 128 |
| expr_257 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4da4b0 | 129 |
| expr_259 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4da4b0 | 130 |
| expr_261 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4da4b0 | 131 |
| expr_263 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x100002ff, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4da4b0 | 132 |
| expr_265 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x1000035f, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4da4b0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x1000037f, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4da4b0 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039f, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | return | 0x4da4c4 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4da3ac | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x4da3b8 | (register, 0x4000, 1) = (ram, 0x4d8d78, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x4d8d78, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x4da3bc | if ((unique, 0x10000038, 1)) goto (ram, 0x4da4b4, 1) |  | (ram, 0x4da4b4, 1), (unique, 0x10000038, 1) | inferred |
| 3 | 0x4da3bc | (unique, 0x10000038, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000038, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x4da3c4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 5 | 0x4da3d0 | (register, 0x4000, 1) = (ram, 0x4d9128, 8)((register, 0x4000, 8), (unique, 0x100003cf, 8)) | (register, 0x4000, 1) | (ram, 0x4d9128, 8), (register, 0x4000, 8), (unique, 0x100003cf, 8) | inferred |
| 6 | 0x4da3d0 | (unique, 0x100003cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003cf, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x4da3d4 | if ((unique, 0x10000039, 1)) goto (ram, 0x4da4b4, 1) |  | (ram, 0x4da4b4, 1), (unique, 0x10000039, 1) | inferred |
| 8 | 0x4da3d4 | (unique, 0x10000039, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000039, 1) | (register, 0x4000, 1) | inferred |
| 9 | 0x4da3d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4da3d8 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4da3d8 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4da3d8 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4da3d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024f, 8), (const, 0x18, 8) | inferred |
| 14 | 0x4da3e0 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4da3e0 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4da3e0 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4da3e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025f, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4da3e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 19 | 0x4da3ec | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4da3f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 21 | 0x4da3f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x4da3f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x4da3f0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 24 | 0x4da3f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x4da3f4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x4da3f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 27 | 0x4da3f4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 28 | 0x4da3f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4da3f8 | (unique, 0x3b500, 8) = phi((unique, 0x100003bf, 8), (unique, 0x100003c7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003bf, 8), (unique, 0x100003c7, 8) | inferred |
| 30 | 0x4da3f8 | (unique, 0x100003bf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003bf, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x4da3f8 | (unique, 0x100003c7, 8) = copy((unique, 0x100003d7, 8)) | (unique, 0x100003c7, 8) | (unique, 0x100003d7, 8) | inferred |
| 32 | 0x4da3f8 | (unique, 0x100003d7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003d7, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x4da3fc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000026f, 8) | exact |
| 34 | 0x4da3fc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 35 | 0x4da3fc | (unique, 0x10000087, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4da3fc | (unique, 0x1000008f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4da3fc | (unique, 0x1000019f, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4da3fc | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4da3fc | (unique, 0x1000026f, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4da3fc | (unique, 0x47f00, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001a7, 8), (const, 0x4, 8) | inferred |
| 41 | 0x4da404 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x4da408 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 43 | 0x4da40c | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 44 | 0x4da410 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 45 | 0x4da418 | (register, 0x5080, 4) = float_sub((register, 0x5060, 4), (unique, 0x47c00, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (unique, 0x47c00, 4) | inferred |
| 46 | 0x4da420 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (unique, 0x48000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x48000, 4) | inferred |
| 47 | 0x4da424 | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 48 | 0x4da42c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 49 | 0x4da42c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x4da430 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x4da430 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4da430 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4da430 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b7, 8), (const, 0x8, 8) | inferred |
| 54 | 0x4da434 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 55 | 0x4da438 | (register, 0x50a0, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 56 | 0x4da43c | (register, 0x100, 1) = float_lessequal((const, 0x3ecccccd, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x3ecccccd, 4), (register, 0x50a0, 4) | inferred |
| 57 | 0x4da440 | if ((register, 0x100, 1)) goto (ram, 0x4da454, 1) |  | (ram, 0x4da454, 1), (register, 0x100, 1) | inferred |
| 58 | 0x4da444 | *((unique, 0x23700, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5060, 4) | exact |
| 59 | 0x4da448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x4da448 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4da448 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4da448 | (unique, 0x10000287, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4da448 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000287, 8), (const, 0x18, 8) | inferred |
| 64 | 0x4da44c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 65 | 0x4da44c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 66 | 0x4da450 | branch((ram, 0x4da474, 1)) |  | (ram, 0x4da474, 1) | inferred |
| 67 | 0x4da454 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 68 | 0x4da458 | (register, 0x5000, 4) = float_div((const, 0x3ecccccd, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (const, 0x3ecccccd, 4), (register, 0x50a0, 4) | inferred |
| 69 | 0x4da45c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 70 | 0x4da45c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x4da460 | *((unique, 0x23700, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5020, 4) | exact |
| 72 | 0x4da464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x4da464 | (unique, 0x100000df, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4da464 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4da464 | (unique, 0x10000297, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4da464 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000297, 8), (const, 0x18, 8) | inferred |
| 77 | 0x4da468 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x4da468 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 79 | 0x4da46c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 80 | 0x4da46c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x4da470 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 82 | 0x4da470 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 83 | 0x4da484 | (register, 0x4000, 1) = (ram, 0x4d7438, 8)((register, 0x4000, 8), (unique, 0x100003df, 8), (const, 0x3e99999a, 4)) | (register, 0x4000, 1) | (ram, 0x4d7438, 8), (register, 0x4000, 8), (unique, 0x100003df, 8),... | inferred |
| 84 | 0x4da484 | (unique, 0x100003df, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003df, 8) | (register, 0x4008, 8) | inferred |
| 85 | 0x4da488 | if ((unique, 0x1000003e, 1)) goto (ram, 0x4da4b4, 1) |  | (ram, 0x4da4b4, 1), (unique, 0x1000003e, 1) | inferred |
| 86 | 0x4da488 | (unique, 0x1000003e, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000003e, 1) | (register, 0x4000, 1) | inferred |
| 87 | 0x4da48c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x4da48c | (unique, 0x100000ff, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4da48c | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4da48c | (unique, 0x100002a7, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4da48c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a7, 8), (const, 0x18, 8) | inferred |
| 92 | 0x4da490 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4da490 | if ((unique, 0x31600, 1)) goto (ram, 0x4da4ac, 1) |  | (ram, 0x4da4ac, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x4da494 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 95 | 0x4da494 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 96 | 0x4da498 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x4da498 | (unique, 0x10000117, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4da498 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4da498 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4da498 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b7, 8), (const, 0x18, 8) | inferred |
| 101 | 0x4da49c | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 102 | 0x4da49c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 103 | 0x4da4a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x4da4a0 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4da4a0 | (unique, 0x10000207, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4da4a0 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4da4a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c7, 8), (const, 0x18, 8) | inferred |
| 108 | 0x4da4a4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 109 | 0x4da4a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 110 | 0x4da4a8 | branch((ram, 0x4da4b4, 1)) |  | (ram, 0x4da4b4, 1) | inferred |
| 111 | 0x4da4ac | *((unique, 0x100002d7, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d7, 8), (unique, 0x47c00, 4) | exact |
| 112 | 0x4da4ac | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 113 | 0x4da4ac | (unique, 0x10000147, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4da4ac | (unique, 0x10000157, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 115 | 0x4da4ac | (unique, 0x1000015f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4da4ac | (unique, 0x10000217, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4da4ac | (unique, 0x1000021f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4da4ac | (unique, 0x1000022f, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4da4ac | (unique, 0x100002d7, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4da4ac | (unique, 0x100002df, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 121 | 0x4da4ac | (unique, 0x100002ef, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 122 | 0x4da4ac | (unique, 0xef00, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002df, 8), (const, 0x8, 8) | inferred |
| 123 | 0x4da4ac | (unique, 0x1000034f, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x8, 8)) | (unique, 0x1000034f, 8) | (unique, 0x100002ef, 8), (const, 0x8, 8) | inferred |
| 124 | 0x4da4ac | (unique, 0x1000036f, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0x1000034f, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4da4ac | (unique, 0x1000038f, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0x1000036f, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4da4ac | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000038f, 8), (const, 0x4, 8) | inferred |
| 127 | 0x4da4b0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 128 | 0x4da4b0 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 129 | 0x4da4b0 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4da4b0 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4da4b0 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x8, 8)) | (unique, 0x1000035f, 8) | (unique, 0x100002ff, 8), (const, 0x8, 8) | inferred |
| 132 | 0x4da4b0 | (unique, 0x1000037f, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x1000035f, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4da4b0 | (unique, 0x1000039f, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0x1000037f, 8), (const, 0x0, 8) | inferred |
| 134 | 0x4da4b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039f, 8), (const, 0x8, 8) | inferred |
| 135 | 0x4da4c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4da388\n0x4da3bc"]
    BB1["Block 1\n0x4da3c0\n0x4da3d4"]
    BB2["Block 2\n0x4da3d8\n0x4da3f8"]
    BB3["Block 3\n0x4da3f8\n0x4da3f8"]
    BB4["Block 4\n0x4da3f8\n0x4da440"]
    BB5["Block 5\n0x4da454\n0x4da470"]
    BB6["Block 6\n0x4da444\n0x4da450"]
    BB7["Block 7\n0x4da474\n0x4da488"]
    BB8["Block 8\n0x4da48c\n0x4da490"]
    BB9["Block 9\n0x4da4ac\n0x4da4b0"]
    BB10["Block 10\n0x4da494\n0x4da4a8"]
    BB11["Block 11\n0x4da4b4\n0x4da4c4"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da388 | 0x4da3bc | 0 | 2 |
| 1 | 0x4da3c0 | 0x4da3d4 | 1 | 2 |
| 2 | 0x4da3d8 | 0x4da3f8 | 1 | 2 |
| 3 | 0x4da3f8 | 0x4da3f8 | 1 | 1 |
| 4 | 0x4da3f8 | 0x4da440 | 2 | 2 |
| 5 | 0x4da454 | 0x4da470 | 1 | 1 |
| 6 | 0x4da444 | 0x4da450 | 1 | 1 |
| 7 | 0x4da474 | 0x4da488 | 2 | 2 |
| 8 | 0x4da48c | 0x4da490 | 1 | 2 |
| 9 | 0x4da4ac | 0x4da4b0 | 1 | 1 |
| 10 | 0x4da494 | 0x4da4a8 | 1 | 1 |
| 11 | 0x4da4b4 | 0x4da4c4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4da388\n0x4da3bf"]
    BB1["Block 1\n0x4da3c0\n0x4da3d7"]
    BB2["Block 2\n0x4da3d8\n0x4da443"]
    BB3["Block 3\n0x4da444\n0x4da453"]
    BB4["Block 4\n0x4da454\n0x4da473"]
    BB5["Block 5\n0x4da474\n0x4da48b"]
    BB6["Block 6\n0x4da48c\n0x4da493"]
    BB7["Block 7\n0x4da494\n0x4da4ab"]
    BB8["Block 8\n0x4da4ac\n0x4da4b3"]
    BB9["Block 9\n0x4da4b4\n0x4da4c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4da388 | 0x4da3bf | 14 |
| 1 | 0x4da3c0 | 0x4da3d7 | 6 |
| 2 | 0x4da3d8 | 0x4da443 | 27 |
| 3 | 0x4da444 | 0x4da453 | 4 |
| 4 | 0x4da454 | 0x4da473 | 8 |
| 5 | 0x4da474 | 0x4da48b | 6 |
| 6 | 0x4da48c | 0x4da493 | 2 |
| 7 | 0x4da494 | 0x4da4ab | 6 |
| 8 | 0x4da4ac | 0x4da4b3 | 2 |
| 9 | 0x4da4b4 | 0x4da4c7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGarage * |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x4d8d78, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x4d9128, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4d7438, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002d7, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CenterCarInGarage["CenterCarInGarage"]
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    CenterCarInGarage -->|"call"| FindPlayerVehicle_callee
    IsAnyOtherCarTouchingGarage_callee["IsAnyOtherCarTouchingGarage"]
    CenterCarInGarage -->|"call"| IsAnyOtherCarTouchingGarage_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CenterCarInGarage -->|"call"| FindPlayerPed_callee
    IsAnyOtherPedTouchingGarage_callee["IsAnyOtherPedTouchingGarage"]
    CenterCarInGarage -->|"call"| IsAnyOtherPedTouchingGarage_callee
    IsEntityEntirelyInside3D_callee["IsEntityEntirelyInside3D"]
    CenterCarInGarage -->|"call"| IsEntityEntirelyInside3D_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4da3ac` | No | Yes | FindPlayerVehicle |
| `IsAnyOtherCarTouchingGarage` | `CGarage` | `0x4d8d78` | `0x4da3b8` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4da3c4` | No | Yes | FindPlayerPed |
| `IsAnyOtherPedTouchingGarage` | `CGarage` | `0x4d9128` | `0x4da3d0` | No | No |  |
| `IsEntityEntirelyInside3D` | `CGarage` | `0x4d7438` | `0x4da484` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8720d0` | — | — | INDIRECTION | No | Yes |
| `0x8b63a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CGarage::CenterCarInGarage | CGarage | WRITE | Yes | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```

