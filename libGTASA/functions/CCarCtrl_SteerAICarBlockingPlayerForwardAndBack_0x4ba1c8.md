# Function: `SteerAICarBlockingPlayerForwardAndBack`

> **Qualified Name:** `CCarCtrl::SteerAICarBlockingPlayerForwardAndBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ba1c8` |
| **Signature** | `void SteerAICarBlockingPlayerForwardAndBack(CVehicle * pCar, float * pSteerAngle, float * pGas, float * pBrake, bool * pHandBrake)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 138 |
| **Body Range** | `0x4ba1c8` .. `0x4ba3ef` |

## Function Metadata

**Comment:**

carctrl.cpp:9366
DWARF DIE: 4fe2e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ba1c8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAICarBlockingPlayerForwardAndBack(CVehicle * pCar, float * pSteerAngle, float * pGas, float * pBrake, bool * pHandBrake)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerSpeed @ 0x324050 | (global)
 * CALLEE: FindPlayerEntity @ 0x3297d0 | (global)
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: float * | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: bool * | bool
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:9366
   DWARF DIE: 4fe2e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAICarBlockingPlayerForwardAndBack
               (CVehicle *pCar,float *pSteerAngle,float *pGas,float *pBrake,bool *pHandBrake)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CVector *pCVar3;
  CEntity *this;
  CMatrix *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector CVar10;
  RwV3d local_80;
  RwV3d local_70;
  
                    /* Unresolved local var: CVector Side@[???]
                       Unresolved local var: CVector Front@[???]
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: float Time@[???]
                       Unresolved local var: float SpeedFront@[???]
                       Unresolved local var: float FrontVal@[???]
                       Unresolved local var: float OurSpeedFront@[???]
                       Unresolved local var: float HitPoint@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: CVector PlayerSpeed@[???] */
  *pSteerAngle = 0.0;
  *pHandBrake = false;
  pCVar3 = FindPlayerSpeed(-1);
  fVar7 = (pCVar3->super_RwV3d).x;
  fVar8 = (pCVar3->super_RwV3d).y;
  this = FindPlayerEntity(-1);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar4 = (this->super_CPlaceable).m_pMat;
  if (pCVar4 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
    pCVar4 = (this->super_CPlaceable).m_pMat;
  }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar5 = (pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  local_70.x = pCVar5->xx;
  local_70.y = pCVar5->yx;
  local_70.z = 0.0;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar7 = fVar7 + pCVar4->xy * 0.1;
  fVar8 = fVar8 + pCVar4->yy * 0.1;
  CVector::Normalise((CVector *)&local_70);
  pCVar4 = (pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  local_80.x = pCVar4->xy;
  local_80.y = pCVar4->yy;
  local_80.z = 0.0;
  CVector::Normalise((CVector *)&local_80);
  CVar10 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar6 = fVar8 * local_70.y + local_70.x * fVar7 + local_70.z * 0.0;
  fVar9 = 0.01;
  if (fVar6 != 0.0) {
    fVar9 = fVar6;
  }
  fVar9 = (-((CVar10.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z) * local_70.z) -
          ((CVar10.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y) * local_70.y +
          local_70.x * (CVar10.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x))) / fVar9;
  if (0.0 <= fVar9) {
    CVar10 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar4->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar6 = local_80.y * (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y +
            (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * local_80.x +
            (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z * local_80.z;
    fVar7 = ((CVar10.super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y) * local_80.y +
             local_80.x * (CVar10.super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x) +
             local_80.z * (CVar10.super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z) +
            (fVar8 * local_80.y + local_80.x * fVar7 + local_80.z * 0.0) * fVar9) - fVar6 * fVar9;
    if (fVar7 <= 0.0) {
      if (0.0 < fVar6) {
        *pGas = 0.0;
        fVar7 = (float)NEON_fminnm(fVar7 * -0.1,0x3f800000);
        *pBrake = fVar7;
        if (fVar7 <= 0.95) {
          return;
        }
        *pHandBrake = true;
        return;
      }
      fVar7 = fVar7 * 0.1;
      if (fVar7 <= -1.0) {
        fVar7 = -1.0;
      }
    }
    else {
      fVar7 = (float)NEON_fminnm(fVar7 * 0.1,0x3f800000);
    }
    *pGas = fVar7;
  }
  else {
    *pGas = 0.0;
  }
  *pBrake = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ba1c8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4ba200` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x4ba204` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x4ba208` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4 | `0x4ba20c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8)` | Load value from memory address |
| 5 | `0x4ba20c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x4ba20c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4ba20c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ba20c` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4ba20c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4ba214` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 11 | `0x4ba21c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x4ba21c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4ba21c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4ba220` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x4ba220` | **CBRANCH** | `` | `(ram, 0x4ba23c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4ba228` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000042f, 8)` | Direct function call |
| 17 | `0x4ba228` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x4ba22c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x4ba22c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4ba22c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4ba230` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4ba230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4ba234` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 24 | `0x4ba238` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x4ba238` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4ba238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4ba23c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x4ba23c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4ba23c` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4ba23c` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4ba23c` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4ba23c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4ba248` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 34 | `0x4ba248` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 35 | `0x4ba248` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4ba248` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4ba24c` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4ba24c` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4ba24c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 40 | `0x4ba24c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e7, 8)` | Load value from memory address |
| 41 | `0x4ba24c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ef, 8)` | Load value from memory address |
| 42 | `0x4ba250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4ba254` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x4ba258` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 45 | `0x4ba258` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 46 | `0x4ba25c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 47 | `0x4ba25c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x4ba264` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000437, 8)` | Direct function call |
| 49 | `0x4ba264` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4ba264` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4ba264` | **CAST** | `(unique, 0x10000437, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x4ba268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x4ba268` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4ba268` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4ba268` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4ba268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4ba270` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4ba270` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4ba270` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 60 | `0x4ba270` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f7, 8)` | Load value from memory address |
| 61 | `0x4ba270` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ff, 8)` | Load value from memory address |
| 62 | `0x4ba274` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x4ba27c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x1000043f, 8)` | Direct function call |
| 64 | `0x4ba27c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4ba27c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4ba27c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4ba27c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4ba27c` | **CAST** | `(unique, 0x1000043f, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 69 | `0x4ba284` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 70 | `0x4ba284` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x4ba284` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x4ba284` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x4ba284` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4ba284` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4ba284` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4ba284` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4ba288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x4ba288` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4ba288` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4ba288` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4ba288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4ba28c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4ba28c` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4ba28c` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4ba28c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4ba294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4ba298` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x4ba29c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4ba29c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000417, 8), (unique, 0x1000041f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x4ba29c` | **COPY** | `(unique, 0x10000417, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 91 | `0x4ba29c` | **COPY** | `(unique, 0x1000041f, 8)` | `(unique, 0x10000447, 8)` | Direct copy/assignment of a value |
| 92 | `0x4ba29c` | **CAST** | `(unique, 0x10000447, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 93 | `0x4ba2a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8)` | Load value from memory address |
| 94 | `0x4ba2a0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 95 | `0x4ba2a0` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4ba2a0` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4ba2a0` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4ba2a0` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4ba2a0` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4ba2a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000286, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4ba2a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 102 | `0x4ba2ac` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x4ba2ac` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x4ba2b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 105 | `0x4ba2b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 106 | `0x4ba2bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 107 | `0x4ba2bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x4ba2c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x4ba2c0` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4ba2c0` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4ba2c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000296, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4ba2c4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 113 | `0x4ba2c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 114 | `0x4ba2c8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x4ba2cc` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 116 | `0x4ba2d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 117 | `0x4ba2d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 118 | `0x4ba2d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x4ba2d8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 120 | `0x4ba2dc` | **CBRANCH** | `` | `(ram, 0x4ba2e0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 121 | `0x4ba2dc` | **COPY** | `(unique, 0x10000427, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 122 | `0x4ba2dc` | **COPY** | `(unique, 0x1000042b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 123 | `0x4ba2e0` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 124 | `0x4ba2e0` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 125 | `0x4ba2e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 126 | `0x4ba2e0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000427, 4), (unique, 0x1000042b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4ba2e4` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 128 | `0x4ba2e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 129 | `0x4ba2ec` | **CBRANCH** | `` | `(ram, 0x4ba2f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 130 | `0x4ba2f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 131 | `0x4ba2f4` | **BRANCH** | `` | `(ram, 0x4ba3c8, 1)` | Unconditional jump to target address |
| 132 | `0x4ba2fc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 133 | `0x4ba2fc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x4ba2fc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x4ba2fc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x4ba2fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4ba2fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4ba2fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4ba2fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4ba300` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x4ba300` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4ba300` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4ba300` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4ba300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000366, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4ba304` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x4ba304` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x4ba308` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b6, 8)` | Load value from memory address |
| 148 | `0x4ba308` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 149 | `0x4ba308` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4ba308` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4ba308` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4ba308` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4ba308` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001a6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4ba308` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x100001be, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4ba308` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4ba308` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000376, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4ba310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4ba314` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 159 | `0x4ba318` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 160 | `0x4ba31c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x4ba31c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000407, 8), (unique, 0x1000040f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4ba31c` | **COPY** | `(unique, 0x10000407, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 163 | `0x4ba31c` | **COPY** | `(unique, 0x1000040f, 8)` | `(unique, 0x1000044f, 8)` | Direct copy/assignment of a value |
| 164 | `0x4ba31c` | **CAST** | `(unique, 0x1000044f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 165 | `0x4ba320` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 166 | `0x4ba320` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 167 | `0x4ba324` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000386, 8)` | Load value from memory address |
| 168 | `0x4ba324` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 169 | `0x4ba324` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4ba324` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4ba324` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4ba324` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4ba324` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4ba324` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4ba328` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x4ba328` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4ba328` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4ba328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4ba32c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 180 | `0x4ba330` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 181 | `0x4ba330` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 182 | `0x4ba334` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 183 | `0x4ba338` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 184 | `0x4ba33c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x4ba33c` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4ba33c` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100001fe, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4ba33c` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4ba33c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4ba340` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 190 | `0x4ba344` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 191 | `0x4ba348` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 192 | `0x4ba348` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 193 | `0x4ba34c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 194 | `0x4ba34c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 195 | `0x4ba350` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 196 | `0x4ba350` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 197 | `0x4ba354` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 198 | `0x4ba354` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 199 | `0x4ba358` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 200 | `0x4ba358` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 201 | `0x4ba35c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 202 | `0x4ba35c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 203 | `0x4ba364` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 204 | `0x4ba364` | **CBRANCH** | `` | `(ram, 0x4ba378, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 205 | `0x4ba368` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 206 | `0x4ba370` | **CALLOTHER** | `(unique, 0x1000045b, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 207 | `0x4ba370` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| 208 | `0x4ba374` | **BRANCH** | `` | `(ram, 0x4ba3c4, 1)` | Unconditional jump to target address |
| 209 | `0x4ba37c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 210 | `0x4ba37c` | **CBRANCH** | `` | `(ram, 0x4ba3b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 211 | `0x4ba390` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 212 | `0x4ba394` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 213 | `0x4ba39c` | **CALLOTHER** | `(unique, 0x10000457, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 214 | `0x4ba39c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| 215 | `0x4ba3a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 216 | `0x4ba3a8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f733333, 4)` | Floating-point less-than-or-equal |
| 217 | `0x4ba3a8` | **CBRANCH** | `` | `(ram, 0x4ba3cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x4ba3b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1)` | Store value to memory address |
| 219 | `0x4ba3b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 220 | `0x4ba3c0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 221 | `0x4ba3c0` | **CBRANCH** | `` | `(ram, 0x4ba3c4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x4ba3c0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 223 | `0x4ba3c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 224 | `0x4ba3c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4ba3c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 226 | `0x4ba3ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 227 | `0x4ba3ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 228 | `0x4ba3ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_80 | (register, 0x4040, 8) | ? | — | 1799 | 2100 | 301 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1799 | 1800 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1800 | 1801 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1792 | 1801 | 9 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2086 | 2105 | 19 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 677 | 2027 | 1350 |
| pCVar2 | (unique, 0x10000407, 8) | ? | — | 677 | 2103 | 1426 |
| pCVar2 | (unique, 0x1000040f, 8) | ? | — | 677 | 2104 | 1427 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 680 | 2014 | 1334 |
| pCVar1 | (unique, 0x10000417, 8) | ? | — | 680 | 2105 | 1425 |
| pCVar1 | (unique, 0x1000041f, 8) | ? | — | 680 | 2106 | 1426 |
| local_70 | (register, 0x4040, 8) | ? | — | 1822 | 2095 | 273 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1822 | 1823 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1823 | 1824 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1816 | 1825 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1825 | 1825 | 0 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 89 | 2094 | 2005 |
| pSteerAngle | (register, 0x4008, 8) | ? | — | 45 | 45 | 0 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 884 | 2001 | 1117 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 69 | 884 | 815 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 87 | 884 | 797 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 130 | 2099 | 1969 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 145 | 2010 | 1865 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 371 | 2023 | 1652 |
| pCar | (register, 0x4000, 8) | ? | — | 1998 | 2029 | 31 |
| pBrake | (register, 0x4018, 8) | ? | — | 312 | 580 | 268 |
| this | (register, 0x4000, 8) | ? | — | 66 | 2109 | 2043 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 51 | 1988 | 1937 |
| pGas | (register, 0x4010, 8) | ? | — | 308 | 555 | 247 |
| fVar9 | (unique, 0x10000427, 4) | ? | — | 1040 | 2107 | 1067 |
| fVar9 | (unique, 0x1000042b, 4) | ? | — | 1040 | 2108 | 1068 |
| fVar9 | (register, 0x5040, 4) | ? | — | 286 | 1040 | 754 |
| fVar9 | (register, 0x5160, 4) | ? | — | 286 | 1757 | 1471 |
| fVar8 | (register, 0x5140, 4) | ? | — | 124 | 448 | 324 |
| fVar8 | (register, 0x5140, 4) | ? | — | 59 | 124 | 65 |
| pHandBrake | (register, 0x4020, 8) | ? | — | 49 | 587 | 538 |
| fVar7 | (register, 0x5000, 4) | ? | — | 522 | 918 | 396 |
| fVar7 | (register, 0x5000, 4) | ? | — | 918 | 2115 | 1197 |
| fVar7 | (register, 0x5000, 4) | ? | — | 589 | 918 | 329 |
| fVar7 | (register, 0x5000, 4) | ? | — | 606 | 918 | 312 |
| fVar7 | (register, 0x5000, 4) | ? | — | 492 | 589 | 97 |
| fVar7 | (register, 0x5000, 4) | ? | — | 580 | 2114 | 1534 |
| fVar7 | (register, 0x5120, 4) | ? | — | 122 | 453 | 331 |
| fVar7 | (register, 0x5120, 4) | ? | — | 53 | 122 | 69 |
| fVar6 | (register, 0x5020, 4) | ? | — | 488 | 537 | 49 |
| fVar6 | (register, 0x5040, 4) | ? | — | 253 | 2108 | 1855 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 143 | 630 | 487 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 369 | 634 | 265 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSteerAngle | float * | 1 |
| pCar | CVehicle * | 1 |
| pBrake | float * | 1 |
| pGas | float * | 1 |
| pHandBrake | bool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x4ba31c | PTRSUB@0x4ba324, PTRSUB@0x4ba324, PTRSUB@0x4ba328 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4ba29c | PTRSUB@0x4ba2a0, PTRSUB@0x4ba2a0, PTRSUB@0x4ba2c0 |
| pCVar4 | (register, 0x4040, 8) | 0x4ba23c | PTRSUB@0x4ba248, PTRSUB@0x4ba248 |
| fVar9 | (register, 0x5040, 4) | 0x4ba2e0 | FLOAT_DIV@0x4ba2e4 |
| fVar7 | (register, 0x5000, 4) | 0x4ba3c4 | STORE@0x4ba3c4 |

### SSA Def-Use Graph

Nodes: 48 | Edges: 135

## Decompiler AST

Nodes: 479 | Edges: 478

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ba1c8 | — |
| block_1 | BlockNode | B1 | 0x4ba224 | — |
| block_2 | BlockNode | B2 | 0x4ba23c | — |
| block_3 | BlockNode | B3 | 0x4ba29c | — |
| block_4 | BlockNode | B4 | 0x4ba29c | — |
| block_5 | BlockNode | B5 | 0x4ba2dc | — |
| block_6 | BlockNode | B6 | 0x4ba2e0 | — |
| block_7 | BlockNode | B7 | 0x4ba2f8 | — |
| block_8 | BlockNode | B8 | 0x4ba31c | — |
| block_9 | BlockNode | B9 | 0x4ba31c | — |
| block_10 | BlockNode | B10 | 0x4ba378 | — |
| block_11 | BlockNode | B11 | 0x4ba380 | — |
| block_12 | BlockNode | B12 | 0x4ba3ac | — |
| block_13 | BlockNode | B13 | 0x4ba3cc | — |
| block_14 | BlockNode | B14 | 0x4ba3b8 | — |
| block_15 | BlockNode | B15 | 0x4ba3c0 | — |
| block_16 | BlockNode | B16 | 0x4ba368 | — |
| block_17 | BlockNode | B17 | 0x4ba3c4 | — |
| block_18 | BlockNode | B18 | 0x4ba2f0 | — |
| block_19 | BlockNode | B19 | 0x4ba3c8 | — |
| stmt_0 | StmtNode | assignment | 0x4ba1c8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | store | 0x4ba200 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x4ba204 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | call | 0x4ba208 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x324050, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4ba20c | 4 |
| expr_9 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1000020e, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4ba20c | 5 |
| expr_11 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ba20c | 6 |
| expr_13 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ba20c | 7 |
| expr_15 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ba20c | 8 |
| expr_17 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ba20c | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b6, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4ba214 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x3297d0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | load | 0x4ba21c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ba21c | 12 |
| expr_25 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ba21c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c6, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ba220 | 14 |
| expr_29 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4ba220 | 15 |
| expr_31 | ExprNode | None (ram, 0x4ba23c, 1), (unique, 0x31400, 1) | — | — |
| stmt_32 | StmtNode | call | 0x4ba228 | 16 |
| expr_33 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000042f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ba228 | 17 |
| expr_35 | ExprNode | (unique, 0x1000042f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x4ba22c | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ba22c | 19 |
| expr_39 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ba22c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d6, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ba230 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ba230 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x4ba234 | 23 |
| expr_47 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4ba238 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ba238 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ba238 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f6, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4ba23c | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ba23c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ba23c | 29 |
| expr_59 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ba23c | 30 |
| expr_61 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ba23c | 31 |
| expr_63 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ba23c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030e, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4ba248 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4ba248 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ba248 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ba248 | 36 |
| expr_73 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ba24c | 37 |
| expr_75 | ExprNode | (unique, 0x100003e7, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ba24c | 38 |
| expr_77 | ExprNode | (unique, 0x100003ef, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ba24c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_80 | StmtNode | load | 0x4ba24c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100003e7, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4ba24c | 41 |
| expr_83 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100003ef, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ba250 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ba254 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ba258 | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ba258 | 45 |
| expr_91 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ba25c | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ba25c | 47 |
| expr_95 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | call | 0x4ba264 | 48 |
| expr_97 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x10000437, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ba264 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4040, 8), (const, 0x80, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ba264 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x80, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ba264 | 51 |
| expr_103 | ExprNode | (unique, 0x10000437, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4ba268 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ba268 | 53 |
| expr_107 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ba268 | 54 |
| expr_109 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ba268 | 55 |
| expr_111 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x1000024e, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ba268 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031e, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ba270 | 57 |
| expr_115 | ExprNode | (unique, 0x100003f7, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ba270 | 58 |
| expr_117 | ExprNode | (unique, 0x100003ff, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ba270 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_120 | StmtNode | load | 0x4ba270 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100003f7, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4ba270 | 61 |
| expr_123 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100003ff, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ba274 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | call | 0x4ba27c | 63 |
| expr_127 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x1000043f, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ba27c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4040, 8), (const, 0x8c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ba27c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ba27c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x8c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ba27c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ba27c | 68 |
| expr_137 | ExprNode | (unique, 0x1000043f, 8) (register, 0x8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x4ba284 | 69 |
| expr_139 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ba284 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ba284 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ba284 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ba284 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x8f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ba284 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ba284 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x8f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ba284 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8f, 4) | — | — |
| stmt_154 | StmtNode | load | 0x4ba288 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ba288 | 78 |
| expr_157 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ba288 | 79 |
| expr_159 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ba288 | 80 |
| expr_161 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ba288 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032e, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ba28c | 82 |
| expr_165 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ba28c | 83 |
| expr_167 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ba28c | 84 |
| expr_169 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ba28c | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033e, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ba294 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ba298 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x4ba29c | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ba29c | 89 |
| expr_179 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000417, 8), (unique, 0x1000041f, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ba29c | 90 |
| expr_181 | ExprNode | (unique, 0x10000417, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ba29c | 91 |
| expr_183 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x10000447, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ba29c | 92 |
| expr_185 | ExprNode | (unique, 0x10000447, 8) (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4ba2a0 | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000034e, 8) | — | — |
| stmt_188 | StmtNode | load | 0x4ba2a0 | 94 |
| expr_189 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ba2a0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ba2a0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000176, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ba2a0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ba2a0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ba2a0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ba2a0 | 100 |
| expr_201 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000286, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ba2a8 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ba2ac | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ba2ac | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ba2b0 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ba2b8 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ba2bc | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff90, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ba2bc | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | load | 0x4ba2c0 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ba2c0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000186, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ba2c0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000296, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ba2c0 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000296, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ba2c4 | 112 |
| expr_225 | ExprNode | (register, 0x5060, 4) (register, 0x5140, 4), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ba2c8 | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff90, 4), (register, 0x5120, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ba2c8 | 114 |
| expr_229 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ba2cc | 115 |
| expr_231 | ExprNode | (register, 0x50a0, 4) (const, 0x3c23d70a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ba2d0 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4ba2d4 | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff98, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ba2d4 | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4ba2d8 | 119 |
| expr_239 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x4ba2dc | 120 |
| expr_241 | ExprNode | None (ram, 0x4ba2e0, 1), (register, 0x101, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4ba2dc | 121 |
| expr_243 | ExprNode | (unique, 0x10000427, 4) (register, 0x50a0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ba2dc | 122 |
| expr_245 | ExprNode | (unique, 0x1000042b, 4) (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4ba2e0 | 123 |
| expr_247 | ExprNode | (unique, 0x199400, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ba2e0 | 124 |
| expr_249 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4ba2e0 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ba2e0 | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (unique, 0x10000427, 4), (unique, 0x1000042b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4ba2e4 | 127 |
| expr_255 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4ba2e8 | 128 |
| expr_257 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5160, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x4ba2ec | 129 |
| expr_259 | ExprNode | None (ram, 0x4ba2f8, 1), (register, 0x100, 1) | — | — |
| stmt_260 | StmtNode | store | 0x4ba2f0 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x4ba2f4 | 131 |
| expr_263 | ExprNode | None (ram, 0x4ba3c8, 1) | — | — |
| stmt_264 | StmtNode | call | 0x4ba2fc | 132 |
| expr_265 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4ba2fc | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4ba2fc | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ba2fc | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4ba2fc | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x171, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4ba2fc | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x171, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4ba2fc | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x171, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4ba2fc | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x171, 4) | — | — |
| stmt_280 | StmtNode | load | 0x4ba300 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4ba300 | 141 |
| expr_283 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ba300 | 142 |
| expr_285 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4ba300 | 143 |
| expr_287 | ExprNode | (unique, 0x10000366, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4ba300 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000366, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4ba304 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4ba304 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | load | 0x4ba308 | 147 |
| expr_295 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100002b6, 8) | — | — |
| stmt_296 | StmtNode | load | 0x4ba308 | 148 |
| expr_297 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4ba308 | 149 |
| expr_299 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4ba308 | 150 |
| expr_301 | ExprNode | (unique, 0x100001b6, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4ba308 | 151 |
| expr_303 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4ba308 | 152 |
| expr_305 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4ba308 | 153 |
| expr_307 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a6, 8), (const, 0x68, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4ba308 | 154 |
| expr_309 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100001be, 8), (const, 0x68, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4ba308 | 155 |
| expr_311 | ExprNode | (unique, 0x10000376, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4ba308 | 156 |
| expr_313 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000376, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4ba310 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4ba314 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4ba318 | 159 |
| expr_319 | ExprNode | (register, 0x50e0, 4) (stack, 0xffffffffffffff84, 4), (register, 0x50e0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x4ba31c | 160 |
| expr_321 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4ba31c | 161 |
| expr_323 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000407, 8), (unique, 0x1000040f, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4ba31c | 162 |
| expr_325 | ExprNode | (unique, 0x10000407, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4ba31c | 163 |
| expr_327 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x1000044f, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4ba31c | 164 |
| expr_329 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4ba320 | 165 |
| expr_331 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4ba320 | 166 |
| expr_333 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_334 | StmtNode | load | 0x4ba324 | 167 |
| expr_335 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000386, 8) | — | — |
| stmt_336 | StmtNode | load | 0x4ba324 | 168 |
| expr_337 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4ba324 | 169 |
| expr_339 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4ba324 | 170 |
| expr_341 | ExprNode | (unique, 0x100001de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4ba324 | 171 |
| expr_343 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4ba324 | 172 |
| expr_345 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4ba324 | 173 |
| expr_347 | ExprNode | (unique, 0x10000386, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4ba324 | 174 |
| expr_349 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002de, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | load | 0x4ba328 | 175 |
| expr_351 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4ba328 | 176 |
| expr_353 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4ba328 | 177 |
| expr_355 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4ba328 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ee, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4ba32c | 179 |
| expr_359 | ExprNode | (register, 0x5200, 4) (register, 0x5140, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4ba330 | 180 |
| expr_361 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5120, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4ba330 | 181 |
| expr_363 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4ba334 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4ba338 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5220, 4) | — | — |
| stmt_368 | StmtNode | load | 0x4ba33c | 184 |
| expr_369 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4ba33c | 185 |
| expr_371 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4ba33c | 186 |
| expr_373 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100001fe, 8), (const, 0x68, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4ba33c | 187 |
| expr_375 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x100002fe, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4ba33c | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039e, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4ba340 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4ba344 | 190 |
| expr_381 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5240, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4ba348 | 191 |
| expr_383 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4ba348 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4ba34c | 193 |
| expr_387 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff88, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4ba34c | 194 |
| expr_389 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4ba350 | 195 |
| expr_391 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5040, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4ba350 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4ba354 | 197 |
| expr_395 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4ba354 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4ba358 | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5160, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4ba358 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4ba35c | 201 |
| expr_403 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (register, 0x5160, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4ba35c | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4ba364 | 203 |
| expr_407 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x4ba364 | 204 |
| expr_409 | ExprNode | None (ram, 0x4ba378, 1), (unique, 0x2b00, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x4ba368 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_412 | StmtNode | call | 0x4ba370 | 206 |
| expr_413 | ExprNode | (unique, 0x1000045b, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_414 | StmtNode | assignment | 0x4ba370 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (unique, 0x1000045b, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x4ba374 | 208 |
| expr_417 | ExprNode | None (ram, 0x4ba3c4, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x4ba37c | 209 |
| expr_419 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x4ba37c | 210 |
| expr_421 | ExprNode | None (ram, 0x4ba3b8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_422 | StmtNode | store | 0x4ba390 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4ba394 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_426 | StmtNode | call | 0x4ba39c | 213 |
| expr_427 | ExprNode | (unique, 0x10000457, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_428 | StmtNode | assignment | 0x4ba39c | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (unique, 0x10000457, 4) | — | — |
| stmt_430 | StmtNode | store | 0x4ba3a4 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4ba3a8 | 216 |
| expr_433 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f733333, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x4ba3a8 | 217 |
| expr_435 | ExprNode | None (ram, 0x4ba3cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_436 | StmtNode | store | 0x4ba3b0 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x4ba3b8 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4ba3c0 | 220 |
| expr_441 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x4ba3c0 | 221 |
| expr_443 | ExprNode | None (ram, 0x4ba3c4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x4ba3c0 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_446 | StmtNode | store | 0x4ba3c4 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4ba3c4 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_450 | StmtNode | store | 0x4ba3c8 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | return | 0x4ba3ec | 226 |
| expr_453 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | return | 0x4ba3ec | 227 |
| expr_455 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | return | 0x4ba3ec | 228 |
| expr_457 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ba1c8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x4ba200 | *((register, 0x4008, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | exact |
| 2 | 0x4ba204 | *((register, 0x4020, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1) | exact |
| 3 | 0x4ba208 | (register, 0x4000, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 4 | 0x4ba20c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1000020e, 8) | exact |
| 5 | 0x4ba20c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x4ba20c | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4ba20c | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4ba20c | (unique, 0x1000020e, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4ba20c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b6, 8), (const, 0x4, 8) | inferred |
| 10 | 0x4ba214 | (register, 0x4000, 8) = (ram, 0x3297d0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x3297d0, 8), (const, 0xffffffff, 4) | inferred |
| 11 | 0x4ba21c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x4ba21c | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4ba21c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c6, 8), (const, 0x18, 8) | inferred |
| 14 | 0x4ba220 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4ba220 | if ((unique, 0x31400, 1)) goto (ram, 0x4ba23c, 1) |  | (ram, 0x4ba23c, 1), (unique, 0x31400, 1) | inferred |
| 16 | 0x4ba228 | (ram, 0x325610, 8)((unique, 0x1000042f, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000042f, 8) | inferred |
| 17 | 0x4ba228 | (unique, 0x1000042f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000042f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x4ba22c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x4ba22c | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4ba22c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d6, 8), (const, 0x18, 8) | inferred |
| 21 | 0x4ba230 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4ba230 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 23 | 0x4ba234 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x4ba238 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x4ba238 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4ba238 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f6, 8), (const, 0x18, 8) | inferred |
| 27 | 0x4ba23c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x4ba23c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 29 | 0x4ba23c | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4ba23c | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4ba23c | (unique, 0x1000030e, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4ba23c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030e, 8), (const, 0x18, 8) | inferred |
| 33 | 0x4ba248 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 34 | 0x4ba248 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 35 | 0x4ba248 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 36 | 0x4ba248 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 37 | 0x4ba24c | (unique, 0x100003e7, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4ba24c | (unique, 0x100003ef, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100003ef, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 39 | 0x4ba24c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 40 | 0x4ba24c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100003e7, 8) | exact |
| 41 | 0x4ba24c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100003ef, 8) | exact |
| 42 | 0x4ba250 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 43 | 0x4ba254 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x4ba258 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 45 | 0x4ba258 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 46 | 0x4ba25c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 47 | 0x4ba25c | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x4ba264 | (ram, 0x32b8a0, 8)((unique, 0x10000437, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000437, 8) | inferred |
| 49 | 0x4ba264 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4040, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4040, 8), (const, 0x80, 4) | inferred |
| 50 | 0x4ba264 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x80, 4) | inferred |
| 51 | 0x4ba264 | (unique, 0x10000437, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000437, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x4ba268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x4ba268 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4ba268 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4ba268 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4ba268 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031e, 8), (const, 0x18, 8) | inferred |
| 57 | 0x4ba270 | (unique, 0x100003f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100003f7, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 58 | 0x4ba270 | (unique, 0x100003ff, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100003ff, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 59 | 0x4ba270 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 60 | 0x4ba270 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100003f7, 8) | exact |
| 61 | 0x4ba270 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100003ff, 8) | exact |
| 62 | 0x4ba274 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x4ba27c | (ram, 0x32b8a0, 8)((unique, 0x1000043f, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x1000043f, 8) | inferred |
| 64 | 0x4ba27c | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4040, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (const, 0x8c, 4) | inferred |
| 65 | 0x4ba27c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8c, 4) | inferred |
| 66 | 0x4ba27c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8c, 4) | inferred |
| 67 | 0x4ba27c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8c, 4) | inferred |
| 68 | 0x4ba27c | (unique, 0x1000043f, 8) = cast((register, 0x8, 8)) | (unique, 0x1000043f, 8) | (register, 0x8, 8) | inferred |
| 69 | 0x4ba284 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 70 | 0x4ba284 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 71 | 0x4ba284 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 72 | 0x4ba284 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 73 | 0x4ba284 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x8f, 4) | inferred |
| 74 | 0x4ba284 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8f, 4) | inferred |
| 75 | 0x4ba284 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8f, 4) | inferred |
| 76 | 0x4ba284 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8f, 4) | inferred |
| 77 | 0x4ba288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x4ba288 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4ba288 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4ba288 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4ba288 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032e, 8), (const, 0x18, 8) | inferred |
| 82 | 0x4ba28c | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4ba28c | (unique, 0x1000026e, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4ba28c | (unique, 0x1000033e, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4ba28c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033e, 8), (const, 0x8, 8) | inferred |
| 86 | 0x4ba294 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 87 | 0x4ba298 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4ba29c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 89 | 0x4ba29c | (unique, 0x3b500, 8) = phi((unique, 0x10000417, 8), (unique, 0x1000041f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000417, 8), (unique, 0x1000041f, 8) | inferred |
| 90 | 0x4ba29c | (unique, 0x10000417, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000417, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x4ba29c | (unique, 0x1000041f, 8) = copy((unique, 0x10000447, 8)) | (unique, 0x1000041f, 8) | (unique, 0x10000447, 8) | inferred |
| 92 | 0x4ba29c | (unique, 0x10000447, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000447, 8) | (unique, 0x23700, 8) | inferred |
| 93 | 0x4ba2a0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000034e, 8) | exact |
| 94 | 0x4ba2a0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 95 | 0x4ba2a0 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4ba2a0 | (unique, 0x10000176, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4ba2a0 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4ba2a0 | (unique, 0x10000286, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4ba2a0 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4ba2a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000286, 8), (const, 0x4, 8) | inferred |
| 101 | 0x4ba2a8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 102 | 0x4ba2ac | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4ba2ac | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | inferred |
| 104 | 0x4ba2b0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 105 | 0x4ba2b8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 106 | 0x4ba2bc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff90, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x4ba2bc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x4ba2c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x4ba2c0 | (unique, 0x10000186, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4ba2c0 | (unique, 0x10000296, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4ba2c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000296, 8), (const, 0x8, 8) | inferred |
| 112 | 0x4ba2c4 | (register, 0x5060, 4) = float_mult((register, 0x5140, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 113 | 0x4ba2c8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff90, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x5120, 4) | inferred |
| 114 | 0x4ba2c8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x4ba2cc | (register, 0x50a0, 4) = copy((const, 0x3c23d70a, 4)) | (register, 0x50a0, 4) | (const, 0x3c23d70a, 4) | inferred |
| 116 | 0x4ba2d0 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x4ba2d4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff98, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x0, 4) | inferred |
| 118 | 0x4ba2d4 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x4ba2d8 | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 120 | 0x4ba2dc | if ((register, 0x101, 1)) goto (ram, 0x4ba2e0, 1) |  | (ram, 0x4ba2e0, 1), (register, 0x101, 1) | inferred |
| 121 | 0x4ba2dc | (unique, 0x10000427, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000427, 4) | (register, 0x50a0, 4) | inferred |
| 122 | 0x4ba2dc | (unique, 0x1000042b, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000042b, 4) | (register, 0x5040, 4) | inferred |
| 123 | 0x4ba2e0 | (unique, 0x199400, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x199400, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 124 | 0x4ba2e0 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 125 | 0x4ba2e0 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x4ba2e0 | (register, 0x5040, 4) = phi((unique, 0x10000427, 4), (unique, 0x1000042b, 4)) | (register, 0x5040, 4) | (unique, 0x10000427, 4), (unique, 0x1000042b, 4) | inferred |
| 127 | 0x4ba2e4 | (register, 0x5160, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 128 | 0x4ba2e8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5160, 4) | inferred |
| 129 | 0x4ba2ec | if ((register, 0x100, 1)) goto (ram, 0x4ba2f8, 1) |  | (ram, 0x4ba2f8, 1), (register, 0x100, 1) | inferred |
| 130 | 0x4ba2f0 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 131 | 0x4ba2f4 | branch((ram, 0x4ba3c8, 1)) |  | (ram, 0x4ba3c8, 1) | inferred |
| 132 | 0x4ba2fc | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 133 | 0x4ba2fc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 134 | 0x4ba2fc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 135 | 0x4ba2fc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 136 | 0x4ba2fc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x171, 4) | inferred |
| 137 | 0x4ba2fc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x171, 4) | inferred |
| 138 | 0x4ba2fc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x171, 4) | inferred |
| 139 | 0x4ba2fc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x171, 4) | inferred |
| 140 | 0x4ba300 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x4ba300 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4ba300 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4ba300 | (unique, 0x10000366, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4ba300 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000366, 8), (const, 0x18, 8) | inferred |
| 145 | 0x4ba304 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4ba304 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 147 | 0x4ba308 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100002b6, 8) | exact |
| 148 | 0x4ba308 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 149 | 0x4ba308 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4ba308 | (unique, 0x100001b6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4ba308 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4ba308 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4ba308 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a6, 8), (const, 0x68, 8) | inferred |
| 154 | 0x4ba308 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x68, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100001be, 8), (const, 0x68, 8) | inferred |
| 155 | 0x4ba308 | (unique, 0x10000376, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 156 | 0x4ba308 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000376, 8), (const, 0x4, 8) | inferred |
| 157 | 0x4ba310 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 158 | 0x4ba314 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 159 | 0x4ba318 | (register, 0x50e0, 4) = float_mult((stack, 0xffffffffffffff84, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x50e0, 4) | inferred |
| 160 | 0x4ba31c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 161 | 0x4ba31c | (unique, 0x3b500, 8) = phi((unique, 0x10000407, 8), (unique, 0x1000040f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000407, 8), (unique, 0x1000040f, 8) | inferred |
| 162 | 0x4ba31c | (unique, 0x10000407, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000407, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x4ba31c | (unique, 0x1000040f, 8) = copy((unique, 0x1000044f, 8)) | (unique, 0x1000040f, 8) | (unique, 0x1000044f, 8) | inferred |
| 164 | 0x4ba31c | (unique, 0x1000044f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000044f, 8) | (unique, 0x23700, 8) | inferred |
| 165 | 0x4ba320 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 166 | 0x4ba320 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 167 | 0x4ba324 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000386, 8) | exact |
| 168 | 0x4ba324 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 169 | 0x4ba324 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4ba324 | (unique, 0x100001de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 171 | 0x4ba324 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4ba324 | (unique, 0x100002de, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4ba324 | (unique, 0x10000386, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4ba324 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002de, 8), (const, 0x4, 8) | inferred |
| 175 | 0x4ba328 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x4ba328 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4ba328 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4ba328 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ee, 8), (const, 0x8, 8) | inferred |
| 179 | 0x4ba32c | (register, 0x5200, 4) = float_mult((register, 0x5140, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5200, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 180 | 0x4ba330 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5120, 4) | inferred |
| 181 | 0x4ba330 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 182 | 0x4ba334 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 183 | 0x4ba338 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5220, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5220, 4) | inferred |
| 184 | 0x4ba33c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x4ba33c | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4ba33c | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x68, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100001fe, 8), (const, 0x68, 8) | inferred |
| 187 | 0x4ba33c | (unique, 0x1000039e, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 188 | 0x4ba33c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039e, 8), (const, 0x8, 8) | inferred |
| 189 | 0x4ba340 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 190 | 0x4ba344 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5240, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5240, 4) | inferred |
| 191 | 0x4ba348 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | inferred |
| 192 | 0x4ba348 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 193 | 0x4ba34c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff88, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x0, 4) | inferred |
| 194 | 0x4ba34c | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 195 | 0x4ba350 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff88, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5040, 4) | inferred |
| 196 | 0x4ba350 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 197 | 0x4ba354 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 198 | 0x4ba354 | (register, 0x5020, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 199 | 0x4ba358 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5160, 4) | inferred |
| 200 | 0x4ba358 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 201 | 0x4ba35c | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5160, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 202 | 0x4ba35c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 203 | 0x4ba364 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 204 | 0x4ba364 | if ((unique, 0x2b00, 1)) goto (ram, 0x4ba378, 1) |  | (ram, 0x4ba378, 1), (unique, 0x2b00, 1) | inferred |
| 205 | 0x4ba368 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 206 | 0x4ba370 | (unique, 0x1000045b, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000045b, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 207 | 0x4ba370 | (register, 0x5000, 4) = cast((unique, 0x1000045b, 4)) | (register, 0x5000, 4) | (unique, 0x1000045b, 4) | inferred |
| 208 | 0x4ba374 | branch((ram, 0x4ba3c4, 1)) |  | (ram, 0x4ba3c4, 1) | inferred |
| 209 | 0x4ba37c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 210 | 0x4ba37c | if ((unique, 0x2b00, 1)) goto (ram, 0x4ba3b8, 1) |  | (ram, 0x4ba3b8, 1), (unique, 0x2b00, 1) | inferred |
| 211 | 0x4ba390 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 212 | 0x4ba394 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbdcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbdcccccd, 4) | inferred |
| 213 | 0x4ba39c | (unique, 0x10000457, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000457, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 214 | 0x4ba39c | (register, 0x5000, 4) = cast((unique, 0x10000457, 4)) | (register, 0x5000, 4) | (unique, 0x10000457, 4) | inferred |
| 215 | 0x4ba3a4 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 216 | 0x4ba3a8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f733333, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f733333, 4) | inferred |
| 217 | 0x4ba3a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4ba3cc, 1) |  | (ram, 0x4ba3cc, 1), (unique, 0x2b00, 1) | inferred |
| 218 | 0x4ba3b0 | *((register, 0x4020, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | exact |
| 219 | 0x4ba3b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 220 | 0x4ba3c0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbf800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 221 | 0x4ba3c0 | if ((unique, 0x177b00, 1)) goto (ram, 0x4ba3c4, 1) |  | (ram, 0x4ba3c4, 1), (unique, 0x177b00, 1) | inferred |
| 222 | 0x4ba3c0 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 223 | 0x4ba3c4 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 224 | 0x4ba3c4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 225 | 0x4ba3c8 | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 226 | 0x4ba3ec | return  |  | (const, 0x0, 8) | inferred |
| 227 | 0x4ba3ec | return  |  | (const, 0x0, 8) | inferred |
| 228 | 0x4ba3ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4ba1c8\n0x4ba220"]
    BB1["Block 1\n0x4ba224\n0x4ba238"]
    BB2["Block 2\n0x4ba23c\n0x4ba29c"]
    BB3["Block 3\n0x4ba29c\n0x4ba29c"]
    BB4["Block 4\n0x4ba29c\n0x4ba2dc"]
    BB5["Block 5\n0x4ba2dc\n0x4ba2dc"]
    BB6["Block 6\n0x4ba2e0\n0x4ba2ec"]
    BB7["Block 7\n0x4ba2f8\n0x4ba31c"]
    BB8["Block 8\n0x4ba31c\n0x4ba31c"]
    BB9["Block 9\n0x4ba31c\n0x4ba364"]
    BB10["Block 10\n0x4ba378\n0x4ba37c"]
    BB11["Block 11\n0x4ba380\n0x4ba3a8"]
    BB12["Block 12\n0x4ba3ac\n0x4ba3ec"]
    BB13["Block 13\n0x4ba3cc\n0x4ba3ec"]
    BB14["Block 14\n0x4ba3b8\n0x4ba3c0"]
    BB15["Block 15\n0x4ba3c0\n0x4ba3c0"]
    BB16["Block 16\n0x4ba368\n0x4ba374"]
    BB17["Block 17\n0x4ba3c4\n0x4ba3c4"]
    BB18["Block 18\n0x4ba2f0\n0x4ba2f4"]
    BB19["Block 19\n0x4ba3c8\n0x4ba3ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ba1c8 | 0x4ba220 | 0 | 2 |
| 1 | 0x4ba224 | 0x4ba238 | 1 | 1 |
| 2 | 0x4ba23c | 0x4ba29c | 2 | 2 |
| 3 | 0x4ba29c | 0x4ba29c | 1 | 1 |
| 4 | 0x4ba29c | 0x4ba2dc | 2 | 2 |
| 5 | 0x4ba2dc | 0x4ba2dc | 1 | 1 |
| 6 | 0x4ba2e0 | 0x4ba2ec | 2 | 2 |
| 7 | 0x4ba2f8 | 0x4ba31c | 1 | 2 |
| 8 | 0x4ba31c | 0x4ba31c | 1 | 1 |
| 9 | 0x4ba31c | 0x4ba364 | 2 | 2 |
| 10 | 0x4ba378 | 0x4ba37c | 1 | 2 |
| 11 | 0x4ba380 | 0x4ba3a8 | 1 | 2 |
| 12 | 0x4ba3ac | 0x4ba3ec | 1 | 0 |
| 13 | 0x4ba3cc | 0x4ba3ec | 1 | 0 |
| 14 | 0x4ba3b8 | 0x4ba3c0 | 1 | 2 |
| 15 | 0x4ba3c0 | 0x4ba3c0 | 1 | 1 |
| 16 | 0x4ba368 | 0x4ba374 | 1 | 1 |
| 17 | 0x4ba3c4 | 0x4ba3c4 | 3 | 1 |
| 18 | 0x4ba2f0 | 0x4ba2f4 | 1 | 1 |
| 19 | 0x4ba3c8 | 0x4ba3ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4ba1c8\n0x4ba223"]
    BB1["Block 1\n0x4ba224\n0x4ba23b"]
    BB2["Block 2\n0x4ba23c\n0x4ba2ef"]
    BB3["Block 3\n0x4ba2f0\n0x4ba2f7"]
    BB4["Block 4\n0x4ba2f8\n0x4ba367"]
    BB5["Block 5\n0x4ba368\n0x4ba377"]
    BB6["Block 6\n0x4ba378\n0x4ba37f"]
    BB7["Block 7\n0x4ba380\n0x4ba3ab"]
    BB8["Block 8\n0x4ba3ac\n0x4ba3b7"]
    BB9["Block 9\n0x4ba3b8\n0x4ba3c3"]
    BB10["Block 10\n0x4ba3c4\n0x4ba3c7"]
    BB11["Block 11\n0x4ba3c8\n0x4ba3cb"]
    BB12["Block 12\n0x4ba3cc\n0x4ba3ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ba1c8 | 0x4ba223 | 23 |
| 1 | 0x4ba224 | 0x4ba23b | 6 |
| 2 | 0x4ba23c | 0x4ba2ef | 45 |
| 3 | 0x4ba2f0 | 0x4ba2f7 | 2 |
| 4 | 0x4ba2f8 | 0x4ba367 | 28 |
| 5 | 0x4ba368 | 0x4ba377 | 4 |
| 6 | 0x4ba378 | 0x4ba37f | 2 |
| 7 | 0x4ba380 | 0x4ba3ab | 11 |
| 8 | 0x4ba3ac | 0x4ba3b7 | 3 |
| 9 | 0x4ba3b8 | 0x4ba3c3 | 3 |
| 10 | 0x4ba3c4 | 0x4ba3c7 | 1 |
| 11 | 0x4ba3c8 | 0x4ba3cb | 1 |
| 12 | 0x4ba3cc | 0x4ba3ef | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 14 | 15 |
| 9 | 16 |
| 9 | 17 |
| 6 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSteerAngle | float * |
| parameter | pCar | CVehicle * |
| parameter | pBrake | float * |
| parameter | pGas | float * |
| parameter | pHandBrake | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (ram, 0x324050, 8) |
| call_arg | callee: (ram, 0x3297d0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SteerAICarBlockingPlayerForwardAndBack["SteerAICarBlockingPlayerForwardAndBack"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> SteerAICarBlockingPlayerForwardAndBack
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    SteerAICarBlockingPlayerForwardAndBack -->|"call"| FindPlayerSpeed_callee
    FindPlayerEntity_callee["FindPlayerEntity"]
    SteerAICarBlockingPlayerForwardAndBack -->|"call"| FindPlayerEntity_callee
    AllocateMatrix_callee["AllocateMatrix"]
    SteerAICarBlockingPlayerForwardAndBack -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    SteerAICarBlockingPlayerForwardAndBack -->|"call"| UpdateMatrix_callee
    Normalise_callee["Normalise"]
    SteerAICarBlockingPlayerForwardAndBack -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    SteerAICarBlockingPlayerForwardAndBack -->|"call"| Normalise_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAICarBlockingPlayerForwardAndBack -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAICarBlockingPlayerForwardAndBack -->|"call"| FindPlayerCoors_callee
    None_callee[""]
    SteerAICarBlockingPlayerForwardAndBack -->|"call"| None_callee
    None_callee[""]
    SteerAICarBlockingPlayerForwardAndBack -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x4ba208` | No | Yes | FindPlayerSpeed |
| `FindPlayerEntity` | `—` | `0x3297d0` | `0x4ba214` | No | Yes | FindPlayerEntity |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4ba228` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4ba234` | No | Yes | UpdateMatrix |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4ba264` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4ba27c` | No | Yes | Normalise |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4ba284` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4ba2fc` | No | Yes | FindPlayerCoors |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4ba370` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4ba39c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871498` | — | — | INDIRECTION | No | Yes |
| `0x8b3080` | — | — | DATA | No | Yes |
| `0x4b6e24` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

