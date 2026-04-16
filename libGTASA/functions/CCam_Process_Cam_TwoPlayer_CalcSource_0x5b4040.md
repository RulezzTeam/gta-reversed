# Function: `Process_Cam_TwoPlayer_CalcSource`

> **Qualified Name:** `CCam::Process_Cam_TwoPlayer_CalcSource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b4040` |
| **Signature** | `void Process_Cam_TwoPlayer_CalcSource(CCam * this, float Beta, CVector * pSource, CVector * pLookAt, CVector * pTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x5b4040` .. `0x5b420f` |

## Function Metadata

**Comment:**

Camera.cpp:8020
DWARF DIE: 97ed97
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process_Cam_TwoPlayer_CalcSource(CCam * this, float Beta, CVector * pSource, CVector * pLookAt, CVector * pTarget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b4040
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_Cam_TwoPlayer_CalcSource(CCam * this, float Beta, CVector * pSource, CVector * pLookAt, CVector * pTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: CCam * | CCam
 * TYPE: CVector * | CVector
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:8020
   DWARF DIE: 97ed97
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process_Cam_TwoPlayer_CalcSource(CCam * this, float Beta, CVector
   * pSource, CVector * pLookAt, CVector * pTarget) */

void __thiscall
CCam::Process_Cam_TwoPlayer_CalcSource
          (CCam *this,float Beta,CVector *pSource,CVector *pLookAt,CVector *pTarget)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector local_70;
  CVector local_60;
  
                    /* Unresolved local var: CVector CamLookAtHor@[???]
                       Unresolved local var: float PlayersApart@[???]
                       Unresolved local var: float CamDist@[???]
                       Unresolved local var: CVector Vec1To2@[???]
                       Unresolved local var: float Player0Weight@[???] */
                    /* Begin: inline float Cos(float f) */
  fVar5 = cosf(Beta);
  fVar10 = this->Alpha;
                    /* Begin: inline float Cos(float f) */
  fVar6 = cosf(fVar10);
                    /* Begin: inline float Sin(float f) */
  fVar7 = sinf(Beta);
                    /* Begin: inline float Sin(float f) */
  fVar10 = sinf(fVar10);
  (pLookAt->super_RwV3d).x = -(fVar5 * fVar6);
  (pLookAt->super_RwV3d).y = -(fVar6 * fVar7);
  (pLookAt->super_RwV3d).z = fVar10;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_60.super_RwV3d.z = 0.0;
  local_60.super_RwV3d.x = -(fVar5 * fVar6);
  local_60.super_RwV3d.y = -(fVar6 * fVar7);
  CVector::Normalise(&local_60);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
           m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = ((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
           m_pMat;
  pCVar1 = &((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
            m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  pCVar2 = &((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
            m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar4->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_70.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x
  ;
  local_70.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y
  ;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar5 = (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
  fVar5 = SQRT(local_70.super_RwV3d.y * local_70.super_RwV3d.y +
               local_70.super_RwV3d.x * local_70.super_RwV3d.x + fVar5 * fVar5) * 0.67 + 7.0;
  local_70.super_RwV3d.z = 0.0;
  CVector::Normalise(&local_70);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
           m_pMat;
  pCVar1 = &((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
            m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = ((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
           m_pMat;
  pCVar2 = &((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
            m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar3->tx;
  }
  fVar6 = (local_70.super_RwV3d.y * local_60.super_RwV3d.y +
           local_60.super_RwV3d.x * local_70.super_RwV3d.x +
          local_60.super_RwV3d.z * local_70.super_RwV3d.z) * -0.25 + 0.5;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar7 = 1.0 - fVar6;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar10 = fVar7 * (pCVar2->m_translate).super_RwV3d.x + fVar6 * (pCVar1->m_translate).super_RwV3d.x
  ;
  fVar8 = fVar7 * (pCVar2->m_translate).super_RwV3d.y + fVar6 * (pCVar1->m_translate).super_RwV3d.y;
  fVar6 = fVar7 * (pCVar2->m_translate).super_RwV3d.z + (pCVar1->m_translate).super_RwV3d.z * fVar6;
  (pTarget->super_RwV3d).x = fVar10;
  (pTarget->super_RwV3d).y = fVar8;
  (pTarget->super_RwV3d).z = fVar6;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  fVar9 = (pLookAt->super_RwV3d).z;
  fVar7 = (pLookAt->super_RwV3d).y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  (pSource->super_RwV3d).x = fVar10 - (pLookAt->super_RwV3d).x * fVar5;
  (pSource->super_RwV3d).y = fVar8 - fVar7 * fVar5;
  (pSource->super_RwV3d).z = (fVar6 - fVar9 * fVar5) + fVar5 * 0.1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b4040` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5b4070` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 2 | `0x5b4070` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5b4070` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5b4074` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x5b4074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b4080` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 7 | `0x5b4080` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5b4080` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5b408c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 10 | `0x5b408c` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 11 | `0x5b4090` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 12 | `0x5b4090` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5b4090` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5b4094` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 15 | `0x5b4094` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 16 | `0x5b409c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 17 | `0x5b409c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5b409c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5b40a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b40a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8), (register, 0x5140, 4)` | Store value to memory address |
| 21 | `0x5b40a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4)` | Store value to memory address |
| 22 | `0x5b40a4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5b40a4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5b40a4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5b40a4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5b40a4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5b40a4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5b40a4` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b40a4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000082, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5b40a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 31 | `0x5b40a8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5b40a8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5b40a8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5b40a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b40b0` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x5b40b4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 37 | `0x5b40b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100005ba, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5b40b4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100005be, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5b40b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5b40b4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5b40b4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5b40b4` | **COPY** | `(unique, 0x100005ba, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 43 | `0x5b40b4` | **COPY** | `(unique, 0x100005be, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 44 | `0x5b40cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x5b40cc` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5b40cc` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5b40cc` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b40cc` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5b40cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5b40d0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x5b40d0` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5b40d0` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5b40d0` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5b40d0` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x100003ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5b40d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b40d4` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5b40d4` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5b40d4` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5b40d4` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5b40d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5b40d8` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5b40d8` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5b40d8` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5b40d8` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5b40d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5b40dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x5b40e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5b40e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5b40e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005aa, 8), (unique, 0x100005b2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5b40e4` | **COPY** | `(unique, 0x100005aa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 71 | `0x5b40e4` | **COPY** | `(unique, 0x100005b2, 8)` | `(unique, 0x100005c2, 8)` | Direct copy/assignment of a value |
| 72 | `0x5b40e4` | **CAST** | `(unique, 0x100005c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 73 | `0x5b40e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5b40ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x5b40f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5b40f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000059a, 8), (unique, 0x100005a2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5b40f0` | **COPY** | `(unique, 0x1000059a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 78 | `0x5b40f0` | **COPY** | `(unique, 0x100005a2, 8)` | `(unique, 0x100005ca, 8)` | Direct copy/assignment of a value |
| 79 | `0x5b40f0` | **CAST** | `(unique, 0x100005ca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 80 | `0x5b40f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041a, 8)` | Load value from memory address |
| 81 | `0x5b40f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 82 | `0x5b40f4` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5b40f4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5b40f4` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5b40f4` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5b40f4` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5b40f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5b40f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042a, 8)` | Load value from memory address |
| 89 | `0x5b40f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 90 | `0x5b40f8` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5b40f8` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5b40f8` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5b40f8` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5b40f8` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5b40f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5b40fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x5b40fc` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5b40fc` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5b40fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5b4104` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 101 | `0x5b4108` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x5b4108` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5b4108` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5b4108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5b410c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 106 | `0x5b4114` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 107 | `0x5b4118` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 108 | `0x5b4120` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 109 | `0x5b4120` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x5b4124` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 111 | `0x5b4124` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 112 | `0x5b412c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 113 | `0x5b4130` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f2b851f, 4)` | Floating-point multiplication |
| 114 | `0x5b4130` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x40e00000, 4)` | Floating-point addition |
| 115 | `0x5b4134` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x5b4138` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 117 | `0x5b4138` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5b4138` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5040, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5b4138` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5b4138` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5b4138` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5b4138` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5b4138` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5b4138` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5b414c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x5b414c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5b414c` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5b414c` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5b414c` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x1000044a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5b414c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5b4150` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5b4150` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5b4150` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5b4150` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5b4150` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000050a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5b415c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x5b4160` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5b4164` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x5b4164` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000058a, 8), (unique, 0x10000592, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5b4164` | **COPY** | `(unique, 0x1000058a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 141 | `0x5b4164` | **COPY** | `(unique, 0x10000592, 8)` | `(unique, 0x100005d2, 8)` | Direct copy/assignment of a value |
| 142 | `0x5b4164` | **CAST** | `(unique, 0x100005d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 143 | `0x5b4168` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x5b4168` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5b4168` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5b4168` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5b4168` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5b4168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5b416c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 150 | `0x5b4170` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5b4170` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5b4170` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5b4170` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5b4170` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000052a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5b4174` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 156 | `0x5b4174` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x5b4178` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x5b417c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5b4188` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 160 | `0x5b4188` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x5b418c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x5b418c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000057a, 8), (unique, 0x10000582, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5b418c` | **COPY** | `(unique, 0x1000057a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 164 | `0x5b418c` | **COPY** | `(unique, 0x10000582, 8)` | `(unique, 0x100005da, 8)` | Direct copy/assignment of a value |
| 165 | `0x5b418c` | **CAST** | `(unique, 0x100005da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 166 | `0x5b4194` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbe800000, 4)` | Floating-point multiplication |
| 167 | `0x5b4194` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 168 | `0x5b4198` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048a, 8)` | Load value from memory address |
| 169 | `0x5b4198` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 170 | `0x5b4198` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5b4198` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5b4198` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5b4198` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5b4198` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5b4198` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000034a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5b419c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x5b419c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5b419c` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5b419c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5b41a0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 181 | `0x5b41a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a2, 8)` | Load value from memory address |
| 182 | `0x5b41a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 183 | `0x5b41a4` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5b41a4` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5b41a4` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5b41a4` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5b41a4` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5b41a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000372, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5b41a8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x5b41a8` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5b41a8` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x5b41a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000382, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5b41ac` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 194 | `0x5b41b0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 195 | `0x5b41b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 196 | `0x5b41b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 197 | `0x5b41b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 198 | `0x5b41bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 199 | `0x5b41bc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x5b41c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 201 | `0x5b41c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 202 | `0x5b41c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000392, 8), (register, 0x5040, 4)` | Store value to memory address |
| 203 | `0x5b41c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 204 | `0x5b41c4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5b41c4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5b41c4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5b41c4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5b41c4` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5b41c4` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5b41c4` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5b41c4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5b41c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 213 | `0x5b41c8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5b41c8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5b41c8` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5b41c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5b41d0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x5b41d0` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5b41d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5b41d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b2, 8)` | Load value from memory address |
| 221 | `0x5b41d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 222 | `0x5b41d4` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5b41d4` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5b41d4` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5b41d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000222, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5b41dc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 227 | `0x5b41dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 228 | `0x5b41e0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 229 | `0x5b41e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 230 | `0x5b41e4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 231 | `0x5b41e4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 232 | `0x5b41e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 233 | `0x5b41e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 234 | `0x5b41ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8), (register, 0x5020, 4)` | Store value to memory address |
| 235 | `0x5b41ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 236 | `0x5b41ec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5b41ec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5b41ec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5b41ec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5b41ec` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5b41ec` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5b41ec` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5b41ec` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000023a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5b41f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 245 | `0x5b41f0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5b41f0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5b41f0` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5b41f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5b420c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 250 | `0x5b420c` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 251 | `0x5b420c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1235 | 1235 | 0 |
| pSource | (register, 0x4008, 8) | ? | — | 1292 | 1295 | 3 |
| Beta | (register, 0x5000, 4) | ? | — | 42 | 70 | 28 |
| pTarget | (register, 0x4018, 8) | ? | — | 1282 | 1285 | 3 |
| pLookAt | (register, 0x4010, 8) | ? | — | 1237 | 1290 | 53 |
| local_70 | (register, 0x5000, 4) | ? | — | 203 | 1107 | 904 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 344 | 1107 | 763 |
| local_60 | (unique, 0x100005ba, 4) | ? | — | 1124 | 1405 | 281 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1124 | 1125 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 344 | 1125 | 781 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 566 | 1260 | 694 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 564 | 1275 | 711 |
| pCVar2 | (unique, 0x1000057a, 8) | ? | — | 564 | 1397 | 833 |
| pCVar2 | (unique, 0x10000582, 8) | ? | — | 564 | 1398 | 834 |
| pCVar2 | (unique, 0x1000059a, 8) | ? | — | 566 | 1401 | 835 |
| pCVar2 | (unique, 0x100005a2, 8) | ? | — | 566 | 1402 | 836 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 113 | 1250 | 1137 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 289 | 1266 | 977 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 331 | 1271 | 940 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 567 | 1258 | 691 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 565 | 1280 | 715 |
| pCVar1 | (unique, 0x1000058a, 8) | ? | — | 565 | 1399 | 834 |
| pCVar1 | (unique, 0x10000592, 8) | ? | — | 565 | 1400 | 835 |
| pCVar1 | (unique, 0x100005aa, 8) | ? | — | 567 | 1403 | 836 |
| pCVar1 | (unique, 0x100005b2, 8) | ? | — | 567 | 1404 | 837 |
| fVar6 | (register, 0x5000, 4) | ? | — | 56 | 71 | 15 |
| fVar6 | (register, 0x5000, 4) | ? | — | 385 | 446 | 61 |
| fVar6 | (register, 0x5000, 4) | ? | — | 447 | 480 | 33 |
| fVar7 | (register, 0x5000, 4) | ? | — | 70 | 71 | 1 |
| fVar7 | (register, 0x5020, 4) | ? | — | 404 | 437 | 33 |
| fVar7 | (register, 0x5080, 4) | ? | — | 468 | 483 | 15 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 115 | 1251 | 1136 |
| fVar5 | (register, 0x5000, 4) | ? | — | 42 | 63 | 21 |
| fVar5 | (register, 0x5020, 4) | ? | — | 228 | 241 | 13 |
| fVar5 | (register, 0x5100, 4) | ? | — | 254 | 485 | 231 |
| fVar10 | (register, 0x5000, 4) | ? | — | 81 | 94 | 13 |
| fVar10 | (register, 0x5040, 4) | ? | — | 443 | 482 | 39 |
| fVar10 | (register, 0x5120, 4) | ? | — | 44 | 81 | 37 |
| fVar8 | (register, 0x5060, 4) | ? | — | 445 | 484 | 39 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 456 | 479 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |
| pSource | CVector * | 1 |
| Beta | float | 1 |
| pTarget | CVector * | 1 |
| pLookAt | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x5b40f0 | PTRSUB@0x5b40f4, PTRSUB@0x5b40f4, PTRSUB@0x5b4108 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5b418c | PTRSUB@0x5b4198, PTRSUB@0x5b4198, PTRSUB@0x5b419c |
| pCVar1 | (unique, 0x3b500, 8) | 0x5b40e4 | PTRSUB@0x5b40f8, PTRSUB@0x5b40f8, PTRSUB@0x5b40fc |
| pCVar1 | (unique, 0x3b500, 8) | 0x5b4164 | PTRSUB@0x5b41a4, PTRSUB@0x5b41a4, PTRSUB@0x5b41a8 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 113

## Decompiler AST

Nodes: 514 | Edges: 513

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b4040 | — |
| block_1 | BlockNode | B1 | 0x5b40e4 | — |
| block_2 | BlockNode | B2 | 0x5b40e4 | — |
| block_3 | BlockNode | B3 | 0x5b40f0 | — |
| block_4 | BlockNode | B4 | 0x5b40f0 | — |
| block_5 | BlockNode | B5 | 0x5b4164 | — |
| block_6 | BlockNode | B6 | 0x5b4164 | — |
| block_7 | BlockNode | B7 | 0x5b418c | — |
| block_8 | BlockNode | B8 | 0x5b418c | — |
| stmt_0 | StmtNode | assignment | 0x5b4040 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5b4070 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b4070 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x2a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b4070 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x2a, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5b4074 | 4 |
| expr_9 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b4074 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5b4080 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b4080 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b4080 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b408c | 9 |
| expr_19 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b408c | 10 |
| expr_21 | ExprNode | (register, 0x5140, 4) (unique, 0x19a400, 4) | — | — |
| stmt_22 | StmtNode | call | 0x5b4090 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b4090 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b4090 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b4094 | 14 |
| expr_29 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b4094 | 15 |
| expr_31 | ExprNode | (register, 0x5100, 4) (unique, 0x19a400, 4) | — | — |
| stmt_32 | StmtNode | call | 0x5b409c | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b409c | 17 |
| expr_35 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x51, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b409c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x51, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b40a0 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5b40a4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025a, 8), (register, 0x5140, 4) | — | — |
| stmt_42 | StmtNode | store | 0x5b40a4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b40a4 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x5a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b40a4 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x5c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b40a4 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x5a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b40a4 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x5c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b40a4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b40a4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000082, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b40a4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b40a4 | 29 |
| expr_59 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000082, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x5b40a8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b40a8 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x5e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b40a8 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b40a8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000092, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b40a8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b40b0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x5b40b4 | 36 |
| expr_73 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b40b4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x100005ba, 4), (const, 0x67, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b40b4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x100005be, 4), (const, 0x67, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b40b4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x67, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b40b4 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x67, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b40b4 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x67, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b40b4 | 42 |
| expr_85 | ExprNode | (unique, 0x100005ba, 4) (register, 0x5140, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b40b4 | 43 |
| expr_87 | ExprNode | (unique, 0x100005be, 4) (register, 0x5100, 4) | — | — |
| stmt_88 | StmtNode | load | 0x5b40cc | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b40cc | 45 |
| expr_91 | ExprNode | (unique, 0x100000a2, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b40cc | 46 |
| expr_93 | ExprNode | (unique, 0x10000272, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b40cc | 47 |
| expr_95 | ExprNode | (unique, 0x100003da, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b40cc | 48 |
| expr_97 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x100003da, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b40cc | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ba, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | load | 0x5b40d0 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b40d0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b2, 8) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b40d0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000282, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b40d0 | 53 |
| expr_107 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b40d0 | 54 |
| expr_109 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x100003ea, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b40d0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ca, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b40d4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c2, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b40d4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b40d4 | 58 |
| expr_117 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b40d4 | 59 |
| expr_119 | ExprNode | (unique, 0x100004da, 8) (unique, 0x100003fa, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b40d4 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004da, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b40d8 | 61 |
| expr_123 | ExprNode | (unique, 0x100000d2, 8) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b40d8 | 62 |
| expr_125 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b40d8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x100002a2, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b40d8 | 64 |
| expr_129 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x1000040a, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b40d8 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ea, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b40dc | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b40e0 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x5b40e4 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b40e4 | 69 |
| expr_139 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005aa, 8), (unique, 0x100005b2, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b40e4 | 70 |
| expr_141 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b40e4 | 71 |
| expr_143 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x100005c2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b40e4 | 72 |
| expr_145 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b40e8 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b40ec | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x5b40f0 | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b40f0 | 76 |
| expr_153 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000059a, 8), (unique, 0x100005a2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b40f0 | 77 |
| expr_155 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b40f0 | 78 |
| expr_157 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x100005ca, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b40f0 | 79 |
| expr_159 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | load | 0x5b40f4 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000041a, 8) | — | — |
| stmt_162 | StmtNode | load | 0x5b40f4 | 81 |
| expr_163 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b40f4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5b40f4 | 83 |
| expr_167 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b40f4 | 84 |
| expr_169 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b40f4 | 85 |
| expr_171 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b40f4 | 86 |
| expr_173 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b40f4 | 87 |
| expr_175 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002ba, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | load | 0x5b40f8 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000042a, 8) | — | — |
| stmt_178 | StmtNode | load | 0x5b40f8 | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b40f8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b40f8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000112, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b40f8 | 92 |
| expr_185 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b40f8 | 93 |
| expr_187 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b40f8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b40f8 | 95 |
| expr_191 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002d2, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | load | 0x5b40fc | 96 |
| expr_193 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b40fc | 97 |
| expr_195 | ExprNode | (unique, 0x10000122, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b40fc | 98 |
| expr_197 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b40fc | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e2, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b4104 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | load | 0x5b4108 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b4108 | 102 |
| expr_205 | ExprNode | (unique, 0x10000132, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b4108 | 103 |
| expr_207 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b4108 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f2, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b410c | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b4114 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b4118 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5b4120 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b4120 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b4124 | 110 |
| expr_221 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5b4124 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b412c | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b4130 | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f2b851f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b4130 | 114 |
| expr_229 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x40e00000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b4134 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | call | 0x5b4138 | 116 |
| expr_233 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b4138 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0x103, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b4138 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5040, 4), (const, 0x103, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b4138 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x103, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b4138 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x103, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5b4138 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x103, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5b4138 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x103, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b4138 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x103, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b4138 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x103, 4) | — | — |
| stmt_250 | StmtNode | load | 0x5b414c | 125 |
| expr_251 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b414c | 126 |
| expr_253 | ExprNode | (unique, 0x10000142, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b414c | 127 |
| expr_255 | ExprNode | (unique, 0x10000302, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b414c | 128 |
| expr_257 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b414c | 129 |
| expr_259 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x1000044a, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b414c | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004fa, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b4150 | 131 |
| expr_263 | ExprNode | (unique, 0x10000152, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5b4150 | 132 |
| expr_265 | ExprNode | (unique, 0x10000312, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b4150 | 133 |
| expr_267 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5b4150 | 134 |
| expr_269 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x1000045a, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5b4150 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000050a, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5b415c | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5b4160 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x5b4164 | 138 |
| expr_277 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b4164 | 139 |
| expr_279 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000058a, 8), (unique, 0x10000592, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b4164 | 140 |
| expr_281 | ExprNode | (unique, 0x1000058a, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b4164 | 141 |
| expr_283 | ExprNode | (unique, 0x10000592, 8) (unique, 0x100005d2, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b4164 | 142 |
| expr_285 | ExprNode | (unique, 0x100005d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | load | 0x5b4168 | 143 |
| expr_287 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5b4168 | 144 |
| expr_289 | ExprNode | (unique, 0x1000016a, 8) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b4168 | 145 |
| expr_291 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5b4168 | 146 |
| expr_293 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x10000322, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b4168 | 147 |
| expr_295 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x1000046a, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b4168 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000051a, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5b416c | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x5b4170 | 150 |
| expr_301 | ExprNode | (unique, 0x1000017a, 8) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5b4170 | 151 |
| expr_303 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b4170 | 152 |
| expr_305 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b4170 | 153 |
| expr_307 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x1000047a, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5b4170 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000052a, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5b4174 | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x5b4174 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5b4178 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b417c | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b4188 | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x5b4188 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x5b418c | 161 |
| expr_323 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x5b418c | 162 |
| expr_325 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000057a, 8), (unique, 0x10000582, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b418c | 163 |
| expr_327 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5b418c | 164 |
| expr_329 | ExprNode | (unique, 0x10000582, 8) (unique, 0x100005da, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5b418c | 165 |
| expr_331 | ExprNode | (unique, 0x100005da, 8) (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b4194 | 166 |
| expr_333 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xbe800000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b4194 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_336 | StmtNode | load | 0x5b4198 | 168 |
| expr_337 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000048a, 8) | — | — |
| stmt_338 | StmtNode | load | 0x5b4198 | 169 |
| expr_339 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b4198 | 170 |
| expr_341 | ExprNode | (unique, 0x10000192, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5b4198 | 171 |
| expr_343 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5b4198 | 172 |
| expr_345 | ExprNode | (unique, 0x10000342, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5b4198 | 173 |
| expr_347 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5b4198 | 174 |
| expr_349 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5b4198 | 175 |
| expr_351 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000034a, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | load | 0x5b419c | 176 |
| expr_353 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5b419c | 177 |
| expr_355 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5b419c | 178 |
| expr_357 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5b419c | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035a, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5b41a0 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | load | 0x5b41a4 | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100004a2, 8) | — | — |
| stmt_364 | StmtNode | load | 0x5b41a4 | 182 |
| expr_365 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5b41a4 | 183 |
| expr_367 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5b41a4 | 184 |
| expr_369 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5b41a4 | 185 |
| expr_371 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5b41a4 | 186 |
| expr_373 | ExprNode | (unique, 0x10000372, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5b41a4 | 187 |
| expr_375 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x1000036a, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5b41a4 | 188 |
| expr_377 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000372, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | load | 0x5b41a8 | 189 |
| expr_379 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5b41a8 | 190 |
| expr_381 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5b41a8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000382, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5b41a8 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000382, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5b41ac | 193 |
| expr_387 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5b41b0 | 194 |
| expr_389 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5b41b4 | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5b41b8 | 196 |
| expr_393 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5b41b8 | 197 |
| expr_395 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5b41bc | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5b41bc | 199 |
| expr_399 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5b41c0 | 200 |
| expr_401 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5b41c0 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_404 | StmtNode | store | 0x5b41c4 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000392, 8), (register, 0x5040, 4) | — | — |
| stmt_406 | StmtNode | store | 0x5b41c4 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5b41c4 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x1c1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5b41c4 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x1c3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5b41c4 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x1c1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5b41c4 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x1c3, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5b41c4 | 208 |
| expr_417 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5b41c4 | 209 |
| expr_419 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5b41c4 | 210 |
| expr_421 | ExprNode | (unique, 0x10000392, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5b41c4 | 211 |
| expr_423 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001ea, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | store | 0x5b41c8 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5b41c8 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x1c5, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5b41c8 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x1c5, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5b41c8 | 215 |
| expr_431 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5b41c8 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fa, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | load | 0x5b41d0 | 217 |
| expr_435 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5b41d0 | 218 |
| expr_437 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5b41d0 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020a, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | load | 0x5b41d4 | 220 |
| expr_441 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003b2, 8) | — | — |
| stmt_442 | StmtNode | load | 0x5b41d4 | 221 |
| expr_443 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5b41d4 | 222 |
| expr_445 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5b41d4 | 223 |
| expr_447 | ExprNode | (unique, 0x10000222, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5b41d4 | 224 |
| expr_449 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5b41d4 | 225 |
| expr_451 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000222, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5b41dc | 226 |
| expr_453 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (register, 0x5100, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5b41dc | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5b41e0 | 228 |
| expr_457 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5b41e0 | 229 |
| expr_459 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5b41e4 | 230 |
| expr_461 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (register, 0x5100, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5b41e4 | 231 |
| expr_463 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x190f00, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5b41e8 | 232 |
| expr_465 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5b41e8 | 233 |
| expr_467 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_468 | StmtNode | store | 0x5b41ec | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c2, 8), (register, 0x5020, 4) | — | — |
| stmt_470 | StmtNode | store | 0x5b41ec | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5b41ec | 236 |
| expr_473 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x1e8, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5b41ec | 237 |
| expr_475 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x1ea, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5b41ec | 238 |
| expr_477 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x1e8, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5b41ec | 239 |
| expr_479 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x1ea, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x5b41ec | 240 |
| expr_481 | ExprNode | (unique, 0x10000232, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x5b41ec | 241 |
| expr_483 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x5b41ec | 242 |
| expr_485 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x5b41ec | 243 |
| expr_487 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000023a, 8), (const, 0x4, 8) | — | — |
| stmt_488 | StmtNode | store | 0x5b41f0 | 244 |
| expr_489 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b4040 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x5b4070 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x5b4070 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x2a, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x2a, 4) | inferred |
| 3 | 0x5b4070 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x2a, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x2a, 4) | inferred |
| 4 | 0x5b4074 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x5b4074 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 6 | 0x5b4080 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 7 | 0x5b4080 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x38, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x38, 4) | inferred |
| 8 | 0x5b4080 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x38, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x38, 4) | inferred |
| 9 | 0x5b408c | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x5b408c | (register, 0x5140, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5140, 4) | (unique, 0x19a400, 4) | inferred |
| 11 | 0x5b4090 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 12 | 0x5b4090 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x46, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x46, 4) | inferred |
| 13 | 0x5b4090 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x46, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x46, 4) | inferred |
| 14 | 0x5b4094 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x5b4094 | (register, 0x5100, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5100, 4) | (unique, 0x19a400, 4) | inferred |
| 16 | 0x5b409c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 17 | 0x5b409c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x51, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x51, 4) | inferred |
| 18 | 0x5b409c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x51, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x51, 4) | inferred |
| 19 | 0x5b40a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 20 | 0x5b40a4 | *((unique, 0x1000025a, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025a, 8), (register, 0x5140, 4) | exact |
| 21 | 0x5b40a4 | *((unique, 0x282500, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | exact |
| 22 | 0x5b40a4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x5a, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x5a, 4) | inferred |
| 23 | 0x5b40a4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x5c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x5c, 4) | inferred |
| 24 | 0x5b40a4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x5a, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x5a, 4) | inferred |
| 25 | 0x5b40a4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x5c, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x5c, 4) | inferred |
| 26 | 0x5b40a4 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5b40a4 | (unique, 0x10000082, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5b40a4 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5b40a4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000082, 8), (const, 0x4, 8) | inferred |
| 30 | 0x5b40a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 31 | 0x5b40a8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x5e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x5e, 4) | inferred |
| 32 | 0x5b40a8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x5e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x5e, 4) | inferred |
| 33 | 0x5b40a8 | (unique, 0x10000092, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5b40a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 35 | 0x5b40b0 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x5b40b4 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x5b40b4 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x100005ba, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x100005ba, 4), (const, 0x67, 4) | inferred |
| 38 | 0x5b40b4 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x100005be, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x100005be, 4), (const, 0x67, 4) | inferred |
| 39 | 0x5b40b4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x67, 4) | inferred |
| 40 | 0x5b40b4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x67, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x67, 4) | inferred |
| 41 | 0x5b40b4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x67, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x67, 4) | inferred |
| 42 | 0x5b40b4 | (unique, 0x100005ba, 4) = copy((register, 0x5140, 4)) | (unique, 0x100005ba, 4) | (register, 0x5140, 4) | inferred |
| 43 | 0x5b40b4 | (unique, 0x100005be, 4) = copy((register, 0x5100, 4)) | (unique, 0x100005be, 4) | (register, 0x5100, 4) | inferred |
| 44 | 0x5b40cc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x5b40cc | (unique, 0x100000a2, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5b40cc | (unique, 0x10000272, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5b40cc | (unique, 0x100003da, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5b40cc | (unique, 0x100004ba, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5b40cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ba, 8), (const, 0x18, 8) | inferred |
| 50 | 0x5b40d0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x5b40d0 | (unique, 0x100000b2, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5b40d0 | (unique, 0x10000282, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5b40d0 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5b40d0 | (unique, 0x100004ca, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x100003ea, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5b40d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ca, 8), (const, 0x18, 8) | inferred |
| 56 | 0x5b40d4 | (unique, 0x100000c2, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5b40d4 | (unique, 0x10000292, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5b40d4 | (unique, 0x100003fa, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5b40d4 | (unique, 0x100004da, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5b40d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004da, 8), (const, 0x8, 8) | inferred |
| 61 | 0x5b40d8 | (unique, 0x100000d2, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5b40d8 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5b40d8 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5b40d8 | (unique, 0x100004ea, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x0, 8)) | (unique, 0x100004ea, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5b40d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ea, 8), (const, 0x8, 8) | inferred |
| 66 | 0x5b40dc | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5b40e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 68 | 0x5b40e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 69 | 0x5b40e4 | (unique, 0x3b500, 8) = phi((unique, 0x100005aa, 8), (unique, 0x100005b2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005aa, 8), (unique, 0x100005b2, 8) | inferred |
| 70 | 0x5b40e4 | (unique, 0x100005aa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005aa, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x5b40e4 | (unique, 0x100005b2, 8) = copy((unique, 0x100005c2, 8)) | (unique, 0x100005b2, 8) | (unique, 0x100005c2, 8) | inferred |
| 72 | 0x5b40e4 | (unique, 0x100005c2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005c2, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x5b40e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 74 | 0x5b40ec | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5b40f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 76 | 0x5b40f0 | (unique, 0x3b500, 8) = phi((unique, 0x1000059a, 8), (unique, 0x100005a2, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000059a, 8), (unique, 0x100005a2, 8) | inferred |
| 77 | 0x5b40f0 | (unique, 0x1000059a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000059a, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x5b40f0 | (unique, 0x100005a2, 8) = copy((unique, 0x100005ca, 8)) | (unique, 0x100005a2, 8) | (unique, 0x100005ca, 8) | inferred |
| 79 | 0x5b40f0 | (unique, 0x100005ca, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ca, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x5b40f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000041a, 8) | exact |
| 81 | 0x5b40f4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 82 | 0x5b40f4 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5b40f4 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5b40f4 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5b40f4 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5b40f4 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5b40f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002ba, 8), (const, 0x4, 8) | inferred |
| 88 | 0x5b40f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000042a, 8) | exact |
| 89 | 0x5b40f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 90 | 0x5b40f8 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5b40f8 | (unique, 0x10000112, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5b40f8 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5b40f8 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5b40f8 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5b40f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d2, 8), (const, 0x4, 8) | inferred |
| 96 | 0x5b40fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x5b40fc | (unique, 0x10000122, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5b40fc | (unique, 0x100002e2, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5b40fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e2, 8), (const, 0x8, 8) | inferred |
| 100 | 0x5b4104 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x5b4108 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x5b4108 | (unique, 0x10000132, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5b4108 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5b4108 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f2, 8), (const, 0x8, 8) | inferred |
| 105 | 0x5b410c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 106 | 0x5b4114 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 107 | 0x5b4118 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 108 | 0x5b4120 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x5b4120 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x5b4124 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 111 | 0x5b4124 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 112 | 0x5b412c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 113 | 0x5b4130 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f2b851f, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f2b851f, 4) | inferred |
| 114 | 0x5b4130 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x40e00000, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x40e00000, 4) | inferred |
| 115 | 0x5b4134 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 116 | 0x5b4138 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 117 | 0x5b4138 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0x103, 4) | inferred |
| 118 | 0x5b4138 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5040, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5040, 4), (const, 0x103, 4) | inferred |
| 119 | 0x5b4138 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x103, 4) | inferred |
| 120 | 0x5b4138 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x103, 4) | inferred |
| 121 | 0x5b4138 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x103, 4) | inferred |
| 122 | 0x5b4138 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x103, 4) | inferred |
| 123 | 0x5b4138 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x103, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x103, 4) | inferred |
| 124 | 0x5b4138 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x103, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x103, 4) | inferred |
| 125 | 0x5b414c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x5b414c | (unique, 0x10000142, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5b414c | (unique, 0x10000302, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5b414c | (unique, 0x1000044a, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5b414c | (unique, 0x100004fa, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x1000044a, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5b414c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004fa, 8), (const, 0x18, 8) | inferred |
| 131 | 0x5b4150 | (unique, 0x10000152, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5b4150 | (unique, 0x10000312, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5b4150 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5b4150 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x1000045a, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5b4150 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000050a, 8), (const, 0x8, 8) | inferred |
| 136 | 0x5b415c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5b4160 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 138 | 0x5b4164 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 139 | 0x5b4164 | (unique, 0x3b500, 8) = phi((unique, 0x1000058a, 8), (unique, 0x10000592, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000058a, 8), (unique, 0x10000592, 8) | inferred |
| 140 | 0x5b4164 | (unique, 0x1000058a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000058a, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x5b4164 | (unique, 0x10000592, 8) = copy((unique, 0x100005d2, 8)) | (unique, 0x10000592, 8) | (unique, 0x100005d2, 8) | inferred |
| 142 | 0x5b4164 | (unique, 0x100005d2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005d2, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x5b4168 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x5b4168 | (unique, 0x1000016a, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5b4168 | (unique, 0x10000322, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5b4168 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 147 | 0x5b4168 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5b4168 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051a, 8), (const, 0x18, 8) | inferred |
| 149 | 0x5b416c | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 150 | 0x5b4170 | (unique, 0x1000017a, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 151 | 0x5b4170 | (unique, 0x10000332, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 152 | 0x5b4170 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5b4170 | (unique, 0x1000052a, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x1000047a, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5b4170 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000052a, 8), (const, 0x8, 8) | inferred |
| 155 | 0x5b4174 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 156 | 0x5b4174 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x5b4178 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 158 | 0x5b417c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 159 | 0x5b4188 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 160 | 0x5b4188 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x5b418c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 162 | 0x5b418c | (unique, 0x3b500, 8) = phi((unique, 0x1000057a, 8), (unique, 0x10000582, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000057a, 8), (unique, 0x10000582, 8) | inferred |
| 163 | 0x5b418c | (unique, 0x1000057a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000057a, 8) | (unique, 0x23700, 8) | inferred |
| 164 | 0x5b418c | (unique, 0x10000582, 8) = copy((unique, 0x100005da, 8)) | (unique, 0x10000582, 8) | (unique, 0x100005da, 8) | inferred |
| 165 | 0x5b418c | (unique, 0x100005da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005da, 8) | (unique, 0x23700, 8) | inferred |
| 166 | 0x5b4194 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbe800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbe800000, 4) | inferred |
| 167 | 0x5b4194 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 168 | 0x5b4198 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000048a, 8) | exact |
| 169 | 0x5b4198 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 170 | 0x5b4198 | (unique, 0x10000192, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 171 | 0x5b4198 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 172 | 0x5b4198 | (unique, 0x10000342, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 173 | 0x5b4198 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5b4198 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5b4198 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000034a, 8), (const, 0x4, 8) | inferred |
| 176 | 0x5b419c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x5b419c | (unique, 0x100001aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 178 | 0x5b419c | (unique, 0x1000035a, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 179 | 0x5b419c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035a, 8), (const, 0x8, 8) | inferred |
| 180 | 0x5b41a0 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 181 | 0x5b41a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004a2, 8) | exact |
| 182 | 0x5b41a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 183 | 0x5b41a4 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 184 | 0x5b41a4 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5b41a4 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 186 | 0x5b41a4 | (unique, 0x10000372, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 187 | 0x5b41a4 | (unique, 0x100004a2, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 188 | 0x5b41a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000372, 8), (const, 0x4, 8) | inferred |
| 189 | 0x5b41a8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x5b41a8 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 191 | 0x5b41a8 | (unique, 0x10000382, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 192 | 0x5b41a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000382, 8), (const, 0x8, 8) | inferred |
| 193 | 0x5b41ac | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 194 | 0x5b41b0 | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 195 | 0x5b41b4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 196 | 0x5b41b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 197 | 0x5b41b8 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 198 | 0x5b41bc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 199 | 0x5b41bc | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x5b41c0 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 201 | 0x5b41c0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 202 | 0x5b41c4 | *((unique, 0x10000392, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000392, 8), (register, 0x5040, 4) | exact |
| 203 | 0x5b41c4 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 204 | 0x5b41c4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1c1, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1c1, 4) | inferred |
| 205 | 0x5b41c4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1c3, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1c3, 4) | inferred |
| 206 | 0x5b41c4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x1c1, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x1c1, 4) | inferred |
| 207 | 0x5b41c4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x1c3, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x1c3, 4) | inferred |
| 208 | 0x5b41c4 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 209 | 0x5b41c4 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 210 | 0x5b41c4 | (unique, 0x10000392, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 211 | 0x5b41c4 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001ea, 8), (const, 0x4, 8) | inferred |
| 212 | 0x5b41c8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 213 | 0x5b41c8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1c5, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1c5, 4) | inferred |
| 214 | 0x5b41c8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x1c5, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x1c5, 4) | inferred |
| 215 | 0x5b41c8 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 216 | 0x5b41c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fa, 8), (const, 0x8, 8) | inferred |
| 217 | 0x5b41d0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x5b41d0 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5b41d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020a, 8), (const, 0x8, 8) | inferred |
| 220 | 0x5b41d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003b2, 8) | exact |
| 221 | 0x5b41d4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 222 | 0x5b41d4 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5b41d4 | (unique, 0x10000222, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5b41d4 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5b41d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000222, 8), (const, 0x4, 8) | inferred |
| 226 | 0x5b41dc | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5100, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x5100, 4) | inferred |
| 227 | 0x5b41dc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 228 | 0x5b41e0 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5100, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 229 | 0x5b41e0 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 230 | 0x5b41e4 | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (register, 0x5100, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (register, 0x5100, 4) | inferred |
| 231 | 0x5b41e4 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 232 | 0x5b41e8 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3dcccccd, 4) | inferred |
| 233 | 0x5b41e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 234 | 0x5b41ec | *((unique, 0x100003c2, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c2, 8), (register, 0x5020, 4) | exact |
| 235 | 0x5b41ec | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 236 | 0x5b41ec | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1e8, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1e8, 4) | inferred |
| 237 | 0x5b41ec | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1ea, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1ea, 4) | inferred |
| 238 | 0x5b41ec | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x1e8, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x1e8, 4) | inferred |
| 239 | 0x5b41ec | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x1ea, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x1ea, 4) | inferred |
| 240 | 0x5b41ec | (unique, 0x10000232, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 241 | 0x5b41ec | (unique, 0x1000023a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 242 | 0x5b41ec | (unique, 0x100003c2, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 243 | 0x5b41ec | (unique, 0x282500, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000023a, 8), (const, 0x4, 8) | inferred |
| 244 | 0x5b41f0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 245 | 0x5b41f0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1ec, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1ec, 4) | inferred |
| 246 | 0x5b41f0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x1ec, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x1ec, 4) | inferred |
| 247 | 0x5b41f0 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 248 | 0x5b41f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024a, 8), (const, 0x8, 8) | inferred |
| 249 | 0x5b420c | return  |  | (const, 0x0, 8) | inferred |
| 250 | 0x5b420c | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 251 | 0x5b420c | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5b4040\n0x5b40e4"]
    BB1["Block 1\n0x5b40e4\n0x5b40e4"]
    BB2["Block 2\n0x5b40e4\n0x5b40f0"]
    BB3["Block 3\n0x5b40f0\n0x5b40f0"]
    BB4["Block 4\n0x5b40f0\n0x5b4164"]
    BB5["Block 5\n0x5b4164\n0x5b4164"]
    BB6["Block 6\n0x5b4164\n0x5b418c"]
    BB7["Block 7\n0x5b418c\n0x5b418c"]
    BB8["Block 8\n0x5b418c\n0x5b420c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b4040 | 0x5b40e4 | 0 | 2 |
| 1 | 0x5b40e4 | 0x5b40e4 | 1 | 1 |
| 2 | 0x5b40e4 | 0x5b40f0 | 2 | 2 |
| 3 | 0x5b40f0 | 0x5b40f0 | 1 | 1 |
| 4 | 0x5b40f0 | 0x5b4164 | 2 | 2 |
| 5 | 0x5b4164 | 0x5b4164 | 1 | 1 |
| 6 | 0x5b4164 | 0x5b418c | 2 | 2 |
| 7 | 0x5b418c | 0x5b418c | 1 | 1 |
| 8 | 0x5b418c | 0x5b420c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b4040\n0x5b420f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b4040 | 0x5b420f | 116 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |
| parameter | pSource | CVector * |
| parameter | Beta | float |
| parameter | pTarget | CVector * |
| parameter | pLookAt | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x1000025a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x10000392, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003c2, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process_Cam_TwoPlayer_CalcSource["Process_Cam_TwoPlayer_CalcSource"]
    Process_Cam_TwoPlayer_caller["Process_Cam_TwoPlayer"]
    Process_Cam_TwoPlayer_caller --> Process_Cam_TwoPlayer_CalcSource
    cosf_callee["cosf"]
    Process_Cam_TwoPlayer_CalcSource -->|"call"| cosf_callee
    cosf_callee["cosf"]
    Process_Cam_TwoPlayer_CalcSource -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Process_Cam_TwoPlayer_CalcSource -->|"call"| sinf_callee
    sinf_callee["sinf"]
    Process_Cam_TwoPlayer_CalcSource -->|"call"| sinf_callee
    Normalise_callee["Normalise"]
    Process_Cam_TwoPlayer_CalcSource -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Process_Cam_TwoPlayer_CalcSource -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_Cam_TwoPlayer` | `CCam` | `0x5a8b18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5b4070` | No | Yes | cosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5b4080` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5b4090` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5b409c` | No | Yes | sinf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b40b4` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b4138` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877ba0` | — | — | INDIRECTION | No | Yes |
| `0x8ccf48` | — | — | DATA | No | Yes |
| `0x5a8c54` | CCam::Process_Cam_TwoPlayer | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8f0c` | CCam::Process_Cam_TwoPlayer | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a90f4` | CCam::Process_Cam_TwoPlayer | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a919c` | CCam::Process_Cam_TwoPlayer | CCam | UNCONDITIONAL_CALL | Yes | Yes |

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

