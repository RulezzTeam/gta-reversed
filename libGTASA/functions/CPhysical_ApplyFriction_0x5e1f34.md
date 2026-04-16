# Function: `ApplyFriction`

> **Qualified Name:** `CPhysical::ApplyFriction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e1f34` |
| **Signature** | `void ApplyFriction(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x5e1f34` .. `0x5e2103` |

## Function Metadata

**Comment:**

Physical.cpp:866
DWARF DIE: a1aa59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ApplyFriction(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e1f34
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ApplyFriction(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ApplyFriction @ 0x5e1a50 | CPhysical
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: CPhysical * | CPhysical
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:866
   DWARF DIE: a1aa59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ApplyFriction(CPhysical * this) */

void __thiscall CPhysical::ApplyFriction(CPhysical *this)

{
  CSimpleTransform *pCVar1;
  CEntityInfo CVar2;
  CMatrix *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CColPoint local_70;
  
                    /* Unresolved local var: float TEST_BIKE_FRICTION_SPEED_LIMIT@[???]
                       Unresolved local var: float TEST_BIKE_FRICTION_TURN_LIMIT@[???]
                       Unresolved local var: float TEST_BIKE_FRICTION_SPEED_MULT@[???] */
  if (*(char *)&this->m_nPhysicalFlags < '\0') {
                    /* Begin: lexical_block_0
                       Unresolved local var: CColPoint colPoint@[???]
                       Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float GetTimeStep(void) */
    pCVar3 = (this->super_CEntity).super_CPlaceable.m_pMat;
    pCVar1 = &(this->super_CEntity).super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar3->tx;
    }
    local_70.m_vecPosition.super_RwV3d.z =
         (CModelInfo::ms_modelInfoPtrs[(this->super_CEntity).m_nModelIndex]->m_pColModel->
         super_CBoundingBox).m_sphereBound.m_fRadius;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline void SetNormal(CColPoint * this, float x, float y, float z) */
    local_70.m_vecPosition.super_RwV3d.y = local_70.m_vecPosition.super_RwV3d.z * 0.0;
    local_70.m_vecPosition.super_RwV3d.z =
         (pCVar1->m_translate).super_RwV3d.z - local_70.m_vecPosition.super_RwV3d.z;
    local_70.m_vecNormal.super_RwV3d.x = 0.0;
    local_70.m_vecPosition.super_RwV3d.x =
         (pCVar1->m_translate).super_RwV3d.x - local_70.m_vecPosition.super_RwV3d.y;
    local_70.m_vecPosition.super_RwV3d.y =
         (pCVar1->m_translate).super_RwV3d.y - local_70.m_vecPosition.super_RwV3d.y;
    local_70.m_vecNormal.super_RwV3d.y = 0.0;
    local_70.m_vecNormal.super_RwV3d.z = 1.0;
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
    ApplyFriction(this,CTimer::ms_fTimeStep * 0.001,&local_70);
                    /* Begin: inline float Pow(float x, float y) */
    fVar6 = powf(0.98,CTimer::ms_fTimeStep);
    fVar6 = fVar6 * (this->m_vecTurnSpeed).super_RwV3d.z;
    (this->m_vecTurnSpeed).super_RwV3d.z = fVar6;
  }
  else {
    fVar6 = (this->m_vecTurnSpeed).super_RwV3d.z;
  }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  CVar2 = (this->super_CEntity).m_info;
  fVar7 = (this->m_vecMoveFriction).super_RwV3d.x + (this->m_vecMoveSpeed).super_RwV3d.x;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar9 = (this->m_vecMoveFriction).super_RwV3d.y + (this->m_vecMoveSpeed).super_RwV3d.y;
  fVar8 = (this->m_vecMoveFriction).super_RwV3d.z + (this->m_vecMoveSpeed).super_RwV3d.z;
  fVar4 = (this->m_vecTurnFriction).super_RwV3d.x + (this->m_vecTurnSpeed).super_RwV3d.x;
  fVar5 = (this->m_vecTurnFriction).super_RwV3d.y + (this->m_vecTurnSpeed).super_RwV3d.y;
  fVar6 = (this->m_vecTurnFriction).super_RwV3d.z + fVar6;
  *(undefined8 *)&(this->m_vecMoveFriction).super_RwV3d.z = 0;
  (this->m_vecTurnFriction).super_RwV3d.y = 0.0;
  (this->m_vecTurnFriction).super_RwV3d.z = 0.0;
  (this->m_vecMoveFriction).super_RwV3d.x = 0.0;
  (this->m_vecMoveFriction).super_RwV3d.y = 0.0;
  (this->m_vecMoveSpeed).super_RwV3d.x = fVar7;
  (this->m_vecMoveSpeed).super_RwV3d.y = fVar9;
  (this->m_vecMoveSpeed).super_RwV3d.z = fVar8;
  (this->m_vecTurnSpeed).super_RwV3d.x = fVar4;
  (this->m_vecTurnSpeed).super_RwV3d.y = fVar5;
  (this->m_vecTurnSpeed).super_RwV3d.z = fVar6;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if ((((((byte)CVar2 & 7) == 2) && (*(int *)&this[4].field_0xd4 == 9)) &&
      (((byte)CVar2 & 0xf8) == 0x20)) &&
     (((-1 < (int)this->m_nPhysicalFlags &&
       (ABS(((this->super_CEntity).super_CPlaceable.m_pMat)->zz) < 0.707)) &&
      ((fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 < 0.0025000002 &&
       (fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6 < 0.0001)))))) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
    fVar6 = powf(0.5,CTimer::ms_fTimeStep);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    (this->m_vecMoveSpeed).super_RwV3d.x = fVar7 * fVar6;
    (this->m_vecMoveSpeed).super_RwV3d.y = fVar6 * fVar9;
    (this->m_vecMoveSpeed).super_RwV3d.z = fVar6 * fVar8;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e1f34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5e1f50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100005d7, 8)` | Load value from memory address |
| 2 | `0x5e1f50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e1f50` | **CAST** | `(unique, 0x100005d7, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4 | `0x5e1f54` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 5 | `0x5e1f54` | **CBRANCH** | `` | `(ram, 0x5e1f60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5e1f58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x5e1f58` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5e1f58` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5e1f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5e1f5c` | **BRANCH** | `` | `(ram, 0x5e1ffc, 1)` | Unconditional jump to target address |
| 11 | `0x5e1f64` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x5e1f64` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x5e1f64` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5e1f64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000007f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5e1f6c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e1f6c` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e1f6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5e1f78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x5e1f78` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5e1f78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000057, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5e1f7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x5e1f7c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5e1f7c` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5e1f7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5e1f88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x5e1f88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5e1f8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x5e1f90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5e1f94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5e1f94` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005c7, 8), (unique, 0x100005cf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5e1f94` | **COPY** | `(unique, 0x100005c7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x5e1f94` | **COPY** | `(unique, 0x100005cf, 8)` | `(unique, 0x100005df, 8)` | Direct copy/assignment of a value |
| 33 | `0x5e1f94` | **CAST** | `(unique, 0x100005df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x5e1f98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x5e1f98` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5e1f98` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x100002f7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e1f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5e1f9c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 39 | `0x5e1f9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 40 | `0x5e1f9c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5e1f9c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5e1f9c` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5e1f9c` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5e1f9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000307, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5e1f9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000317, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5e1fa4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 47 | `0x5e1fa8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 48 | `0x5e1fac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c7, 8)` | Load value from memory address |
| 49 | `0x5e1fac` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5e1fac` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5e1fac` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5e1fb8` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x5e1fbc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 54 | `0x5e1fc0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 55 | `0x5e1fd4` | **PIECE** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa4, 4)` | Concatenate two values into a larger one |
| 56 | `0x5e1fd4` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x5e1fd4` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 58 | `0x5e1fd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 59 | `0x5e1fdc` | **CALL** | `` | `(ram, 0x5e1a50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 60 | `0x5e1fdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5020, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5e1fdc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5040, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5e1fdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5e1fdc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5e1fdc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5e1fdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5e1fec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f7ae148, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 67 | `0x5e1fec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5e1fec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5e1fec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5e1fec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5e1fec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5e1fec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5e1ff0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x5e1ff0` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5e1ff0` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5e1ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5e1ff4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 78 | `0x5e1ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 79 | `0x5e1ff8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5e1ff8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5e1ff8` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5e1ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5e1ffc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8)` | Load value from memory address |
| 84 | `0x5e1ffc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 85 | `0x5e1ffc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5e1ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5e1ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5e1ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5e1ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5e1ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (stack, 0xffffffffffffffa4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5e1ffc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5e1ffc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5e1ffc` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5e1ffc` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5e1ffc` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5e1ffc` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5e1ffc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000357, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5e2000` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000367, 8)` | Load value from memory address |
| 99 | `0x5e2000` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 100 | `0x5e2000` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5e2000` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5e2000` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5e2000` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5e2000` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5e2000` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000036f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5e2004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x5e2004` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5e2004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000147, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5e2008` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 110 | `0x5e2008` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000387, 8)` | Load value from memory address |
| 111 | `0x5e2008` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5e2008` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5e2008` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5e2008` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5e2008` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5e2008` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000038f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5e200c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 118 | `0x5e200c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039f, 8)` | Load value from memory address |
| 119 | `0x5e200c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5e200c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5e200c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5e200c` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5e200c` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5e200c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5e2010` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 126 | `0x5e2014` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x5e2014` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5e2014` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5e2014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5e2018` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 131 | `0x5e201c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 132 | `0x5e201c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 133 | `0x5e201c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5e201c` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5e201c` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5e201c` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5e201c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5e201c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5e2020` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100005e7, 1), (const, 0x7, 1)` | Bitwise AND |
| 140 | `0x5e2020` | **CAST** | `(unique, 0x100005e7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 141 | `0x5e2024` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 142 | `0x5e2028` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point addition |
| 143 | `0x5e202c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 144 | `0x5e2030` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point addition |
| 145 | `0x5e2034` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 146 | `0x5e2038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e8, 8), (const, 0x0, 8)` | Store value to memory address |
| 147 | `0x5e2038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000577, 8), (const, 0x0, 4)` | Store value to memory address |
| 148 | `0x5e2038` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5e2038` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5e2038` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5e2038` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5e2038` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5e2038` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5e2038` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(unique, 0x10000567, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5e2038` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x1000056f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5e2038` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5e2038` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x1000057f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5e2038` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x10000587, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5e2038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058f, 8), (const, 0x0, 4)` | Store value to memory address |
| 160 | `0x5e2038` | **CAST** | `(unique, 0x100005e8, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 161 | `0x5e203c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a7, 8), (const, 0x0, 4)` | Store value to memory address |
| 162 | `0x5e203c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5e203c` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5e203c` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0x10000597, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5e203c` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x1000059f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5e203c` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5e203c` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x100005af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5e203c` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x100005b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5e203c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005bf, 8), (const, 0x0, 4)` | Store value to memory address |
| 170 | `0x5e2040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000407, 8), (register, 0x5100, 4)` | Store value to memory address |
| 171 | `0x5e2040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4)` | Store value to memory address |
| 172 | `0x5e2040` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5e2040` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5e2040` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5e2040` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5e2040` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5e2040` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5e2040` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5e2040` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000040f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5e2044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4)` | Store value to memory address |
| 181 | `0x5e2044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 182 | `0x5e2044` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5e2044` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5e2044` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5e2044` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5e2044` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5e2044` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5e2044` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5e2044` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000427, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5e2048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 191 | `0x5e2048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 192 | `0x5e2048` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5e2048` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5e2048` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5e2048` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5e2048` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5e2048` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5e2048` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000437, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5e2048` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000447, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5e204c` | **CBRANCH** | `` | `(ram, 0x5e20ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x5e2050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f0, 8)` | Load value from memory address |
| 202 | `0x5e2050` | **PTRADD** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x5e2050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000257, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5e2050` | **CAST** | `(unique, 0x100005f0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 205 | `0x5e2054` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 206 | `0x5e2058` | **CBRANCH** | `` | `(ram, 0x5e20ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x5e205c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100005f8, 1), (const, 0xf8, 1)` | Bitwise AND |
| 208 | `0x5e205c` | **CAST** | `(unique, 0x100005f8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 209 | `0x5e2060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 210 | `0x5e2064` | **CBRANCH** | `` | `(ram, 0x5e20ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x5e2068` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x5e2068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5e206c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100005f9, 4)` | Signed integer less-than (<) |
| 214 | `0x5e206c` | **CBRANCH** | `` | `(ram, 0x5e20ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 215 | `0x5e206c` | **CAST** | `(unique, 0x100005f9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 216 | `0x5e2070` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x5e2070` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5e2070` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5e2070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000457, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5e2074` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x5e2074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5e2080` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 223 | `0x5e2084` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x3f34fdf4, 4)` | Floating-point less-than |
| 224 | `0x5e2088` | **CBRANCH** | `` | `(ram, 0x5e20ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 225 | `0x5e2094` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 226 | `0x5e2098` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 227 | `0x5e2098` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 228 | `0x5e209c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 229 | `0x5e209c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 230 | `0x5e20a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x3b23d70b, 4)` | Floating-point less-than |
| 231 | `0x5e20a4` | **CBRANCH** | `` | `(ram, 0x5e20ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 232 | `0x5e20b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 233 | `0x5e20b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 234 | `0x5e20b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 235 | `0x5e20b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 236 | `0x5e20b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 237 | `0x5e20bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x38d1b717, 4)` | Floating-point less-than |
| 238 | `0x5e20c0` | **CBRANCH** | `` | `(ram, 0x5e20ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 239 | `0x5e20d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f000000, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 240 | `0x5e20d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5e20d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5e20d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5e20d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5e20d4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5e20d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5e20d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 247 | `0x5e20dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 248 | `0x5e20e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 249 | `0x5e20e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000467, 8), (register, 0x5020, 4)` | Store value to memory address |
| 250 | `0x5e20e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 251 | `0x5e20e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5e20e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5e20e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5e20e4` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5e20e4` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5e20e4` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5e20e4` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5e20e4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000046f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5e20e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 260 | `0x5e20e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5e20e8` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5e20e8` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5e20e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5e20ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5e2100` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 266 | `0x5e2100` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 580 | 1129 | 549 |
| pCVar1 | (unique, 0x100005c7, 8) | ? | — | 580 | 1291 | 711 |
| pCVar1 | (unique, 0x100005cf, 8) | ? | — | 580 | 1292 | 712 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 67 | 1298 | 1231 |
| local_70 | (stack, 0xffffffffffffffa4, 8) | ? | — | 1037 | 1037 | 0 |
| local_70 | (stack, 0xffffffffffffffa4, 8) | ? | — | 1033 | 1274 | 241 |
| local_70 | (stack, 0xffffffffffffffa4, 8) | ? | — | 1033 | 1034 | 1 |
| local_70 | (stack, 0xffffffffffffffa4, 8) | ? | — | 1034 | 1037 | 3 |
| local_70 | (stack, 0xffffffffffffffa4, 8) | ? | — | 1035 | 1037 | 2 |
| local_70 | (stack, 0xffffffffffffffa4, 8) | ? | — | 1035 | 1035 | 0 |
| this | (register, 0x4000, 8) | ? | — | 513 | 1287 | 774 |
| fVar9 | (register, 0x5140, 4) | ? | — | 104 | 330 | 226 |
| fVar7 | (register, 0x5100, 4) | ? | — | 93 | 325 | 232 |
| fVar8 | (register, 0x5120, 4) | ? | — | 123 | 335 | 212 |
| fVar5 | (register, 0x5020, 4) | ? | — | 133 | 286 | 153 |
| fVar6 | (register, 0x5000, 4) | ? | — | 528 | 535 | 7 |
| fVar6 | (register, 0x5000, 4) | ? | — | 324 | 335 | 11 |
| fVar6 | (register, 0x5040, 4) | ? | — | 138 | 293 | 155 |
| fVar6 | (register, 0x5040, 4) | ? | — | 138 | 743 | 605 |
| fVar6 | (register, 0x5040, 4) | ? | — | 36 | 743 | 707 |
| fVar6 | (register, 0x5040, 4) | ? | — | 535 | 743 | 208 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 408 | 1124 | 716 |
| fVar4 | (register, 0x5000, 4) | ? | — | 128 | 291 | 163 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5e1f94 | PTRSUB@0x5e1f9c, PTRSUB@0x5e1f9c, PTRSUB@0x5e1fac |
| local_70 | (stack, 0xffffffffffffffa4, 8) | 0x5e1ffc | INDIRECT@0x5e20d4 |
| fVar6 | (register, 0x5040, 4) | 0x5e1ffc | FLOAT_ADD@0x5e2030 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 101

## Decompiler AST

Nodes: 549 | Edges: 548

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e1f34 | — |
| block_1 | BlockNode | B1 | 0x5e1f60 | — |
| block_2 | BlockNode | B2 | 0x5e1f94 | — |
| block_3 | BlockNode | B3 | 0x5e1f94 | — |
| block_4 | BlockNode | B4 | 0x5e1f58 | — |
| block_5 | BlockNode | B5 | 0x5e1ffc | — |
| block_6 | BlockNode | B6 | 0x5e2050 | — |
| block_7 | BlockNode | B7 | 0x5e205c | — |
| block_8 | BlockNode | B8 | 0x5e2068 | — |
| block_9 | BlockNode | B9 | 0x5e2070 | — |
| block_10 | BlockNode | B10 | 0x5e208c | — |
| block_11 | BlockNode | B11 | 0x5e20a8 | — |
| block_12 | BlockNode | B12 | 0x5e20c4 | — |
| block_13 | BlockNode | B13 | 0x5e20ec | — |
| stmt_0 | StmtNode | assignment | 0x5e1f34 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5e1f50 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100005d7, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e1f50 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e1f50 | 3 |
| expr_7 | ExprNode | (unique, 0x100005d7, 8) (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e1f54 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5e1f54 | 5 |
| expr_11 | ExprNode | None (ram, 0x5e1f60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5e1f58 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e1f58 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e1f58 | 8 |
| expr_17 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e1f58 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b7, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5e1f5c | 10 |
| expr_21 | ExprNode | None (ram, 0x5e1ffc, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5e1f64 | 11 |
| expr_23 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e1f64 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e1f64 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e1f64 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000007f, 8), (const, 0x32, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e1f6c | 15 |
| expr_31 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e1f6c | 16 |
| expr_33 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e1f6c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002cf, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5e1f78 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e1f78 | 19 |
| expr_39 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e1f78 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000057, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | load | 0x5e1f7c | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e1f7c | 22 |
| expr_45 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e1f7c | 23 |
| expr_47 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e1f7c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002df, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5e1f88 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e1f88 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e1f8c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e1f90 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x5e1f94 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e1f94 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005c7, 8), (unique, 0x100005cf, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e1f94 | 31 |
| expr_63 | ExprNode | (unique, 0x100005c7, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e1f94 | 32 |
| expr_65 | ExprNode | (unique, 0x100005cf, 8) (unique, 0x100005df, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e1f94 | 33 |
| expr_67 | ExprNode | (unique, 0x100005df, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5e1f98 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e1f98 | 35 |
| expr_71 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e1f98 | 36 |
| expr_73 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x100002f7, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e1f98 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a7, 8), (const, 0xc, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5e1f9c | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_78 | StmtNode | load | 0x5e1f9c | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e1f9c | 40 |
| expr_81 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e1f9c | 41 |
| expr_83 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e1f9c | 42 |
| expr_85 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e1f9c | 43 |
| expr_87 | ExprNode | (unique, 0x10000317, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e1f9c | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000307, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e1f9c | 45 |
| expr_91 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000317, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e1fa4 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e1fa8 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | load | 0x5e1fac | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100004c7, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e1fac | 49 |
| expr_99 | ExprNode | (unique, 0x100000df, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e1fac | 50 |
| expr_101 | ExprNode | (unique, 0x10000327, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e1fac | 51 |
| expr_103 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x10000327, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e1fb8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e1fbc | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e1fc0 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e1fd4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x5e1fd4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e1fd4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e1fd8 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x3a83126f, 4) | — | — |
| stmt_118 | StmtNode | call | 0x5e1fdc | 59 |
| expr_119 | ExprNode | None (ram, 0x5e1a50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_120 | StmtNode | assignment | 0x5e1fdc | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5020, 4), (const, 0x201, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e1fdc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5040, 4), (const, 0x201, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e1fdc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0x201, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e1fdc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x201, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e1fdc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0x201, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e1fdc | 65 |
| expr_131 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x201, 4) | — | — |
| stmt_132 | StmtNode | call | 0x5e1fec | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (const, 0x3f7ae148, 4), (ram, 0xcdc... | — | — |
| stmt_134 | StmtNode | assignment | 0x5e1fec | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x210, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e1fec | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x210, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e1fec | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x210, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e1fec | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x210, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e1fec | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0x210, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e1fec | 72 |
| expr_145 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x210, 4) | — | — |
| stmt_146 | StmtNode | load | 0x5e1ff0 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e1ff0 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e1ff0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e1ff0 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032f, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e1ff4 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | store | 0x5e1ff8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e1ff8 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x21d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e1ff8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e1ff8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e1ff8 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033f, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x5e1ffc | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000034f, 8) | — | — |
| stmt_168 | StmtNode | load | 0x5e1ffc | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e1ffc | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e1ffc | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x5e1ffc | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x5e1ffc | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x5e1ffc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x5e1ffc | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x5e1ffc | 91 |
| expr_183 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e1ffc | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e1ffc | 93 |
| expr_187 | ExprNode | (unique, 0x1000010f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e1ffc | 94 |
| expr_189 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5e1ffc | 95 |
| expr_191 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e1ffc | 96 |
| expr_193 | ExprNode | (unique, 0x10000357, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e1ffc | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000357, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x5e2000 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000367, 8) | — | — |
| stmt_198 | StmtNode | load | 0x5e2000 | 99 |
| expr_199 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e2000 | 100 |
| expr_201 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e2000 | 101 |
| expr_203 | ExprNode | (unique, 0x1000012f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e2000 | 102 |
| expr_205 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e2000 | 103 |
| expr_207 | ExprNode | (unique, 0x10000367, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e2000 | 104 |
| expr_209 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e2000 | 105 |
| expr_211 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000036f, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x5e2004 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e2004 | 107 |
| expr_215 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e2004 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000147, 8), (const, 0x5a, 8) | — | — |
| stmt_218 | StmtNode | load | 0x5e2008 | 109 |
| expr_219 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_220 | StmtNode | load | 0x5e2008 | 110 |
| expr_221 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000387, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5e2008 | 111 |
| expr_223 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e2008 | 112 |
| expr_225 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5e2008 | 113 |
| expr_227 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5e2008 | 114 |
| expr_229 | ExprNode | (unique, 0x10000387, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e2008 | 115 |
| expr_231 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5e2008 | 116 |
| expr_233 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000038f, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | load | 0x5e200c | 117 |
| expr_235 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_236 | StmtNode | load | 0x5e200c | 118 |
| expr_237 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1000039f, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e200c | 119 |
| expr_239 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e200c | 120 |
| expr_241 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e200c | 121 |
| expr_243 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e200c | 122 |
| expr_245 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e200c | 123 |
| expr_247 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e200c | 124 |
| expr_249 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003a7, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e2010 | 125 |
| expr_251 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_252 | StmtNode | load | 0x5e2014 | 126 |
| expr_253 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e2014 | 127 |
| expr_255 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5e2014 | 128 |
| expr_257 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5e2014 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b7, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e2018 | 130 |
| expr_261 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_262 | StmtNode | load | 0x5e201c | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_264 | StmtNode | load | 0x5e201c | 132 |
| expr_265 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5e201c | 133 |
| expr_267 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5e201c | 134 |
| expr_269 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5e201c | 135 |
| expr_271 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5e201c | 136 |
| expr_273 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5e201c | 137 |
| expr_275 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003c7, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5e201c | 138 |
| expr_277 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003d7, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e2020 | 139 |
| expr_279 | ExprNode | (unique, 0x24300, 1) (unique, 0x100005e7, 1), (const, 0x7, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5e2020 | 140 |
| expr_281 | ExprNode | (unique, 0x100005e7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5e2024 | 141 |
| expr_283 | ExprNode | (register, 0x5120, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5e2028 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5e202c | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5e2030 | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e2034 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_292 | StmtNode | store | 0x5e2038 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e8, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | store | 0x5e2038 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000577, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e2038 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5e2038 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5e2038 | 150 |
| expr_301 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5e2038 | 151 |
| expr_303 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5e2038 | 152 |
| expr_305 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003e7, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e2038 | 153 |
| expr_307 | ExprNode | (unique, 0x10000567, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5e2038 | 154 |
| expr_309 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x10000567, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5e2038 | 155 |
| expr_311 | ExprNode | (unique, 0x10000577, 8) (unique, 0x1000056f, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5e2038 | 156 |
| expr_313 | ExprNode | (unique, 0x1000057f, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5e2038 | 157 |
| expr_315 | ExprNode | (unique, 0x10000587, 8) (unique, 0x1000057f, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5e2038 | 158 |
| expr_317 | ExprNode | (unique, 0x1000058f, 8) (unique, 0x10000587, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | store | 0x5e2038 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058f, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5e2038 | 160 |
| expr_321 | ExprNode | (unique, 0x100005e8, 8) (unique, 0xef00, 8) | — | — |
| stmt_322 | StmtNode | store | 0x5e203c | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a7, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5e203c | 162 |
| expr_325 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa3, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5e203c | 163 |
| expr_327 | ExprNode | (unique, 0x10000597, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5e203c | 164 |
| expr_329 | ExprNode | (unique, 0x1000059f, 8) (unique, 0x10000597, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5e203c | 165 |
| expr_331 | ExprNode | (unique, 0x100005a7, 8) (unique, 0x1000059f, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5e203c | 166 |
| expr_333 | ExprNode | (unique, 0x100005af, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5e203c | 167 |
| expr_335 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x100005af, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5e203c | 168 |
| expr_337 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x100005b7, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | store | 0x5e203c | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005bf, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | store | 0x5e2040 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000407, 8), (register, 0x5100, 4) | — | — |
| stmt_342 | StmtNode | store | 0x5e2040 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5e2040 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa5, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5e2040 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa7, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5e2040 | 174 |
| expr_349 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5e2040 | 175 |
| expr_351 | ExprNode | (unique, 0x100001ff, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5e2040 | 176 |
| expr_353 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5e2040 | 177 |
| expr_355 | ExprNode | (unique, 0x10000407, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5e2040 | 178 |
| expr_357 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5e2040 | 179 |
| expr_359 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000040f, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | store | 0x5e2044 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4) | — | — |
| stmt_362 | StmtNode | store | 0x5e2044 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041f, 8), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5e2044 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5e2044 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xab, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5e2044 | 184 |
| expr_369 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5e2044 | 185 |
| expr_371 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5e2044 | 186 |
| expr_373 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5e2044 | 187 |
| expr_375 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5e2044 | 188 |
| expr_377 | ExprNode | (unique, 0x10000427, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5e2044 | 189 |
| expr_379 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000427, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | store | 0x5e2048 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_382 | StmtNode | store | 0x5e2048 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5e2048 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xad, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5e2048 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xaf, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5e2048 | 194 |
| expr_389 | ExprNode | (unique, 0x10000237, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5e2048 | 195 |
| expr_391 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5e2048 | 196 |
| expr_393 | ExprNode | (unique, 0x10000437, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5e2048 | 197 |
| expr_395 | ExprNode | (unique, 0x10000447, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5e2048 | 198 |
| expr_397 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000437, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5e2048 | 199 |
| expr_399 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000447, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x5e204c | 200 |
| expr_401 | ExprNode | None (ram, 0x5e20ec, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | load | 0x5e2050 | 201 |
| expr_403 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005f0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5e2050 | 202 |
| expr_405 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_406 | StmtNode | assignment | 0x5e2050 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000257, 8), (const, 0xd4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5e2050 | 204 |
| expr_409 | ExprNode | (unique, 0x100005f0, 8) (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5e2054 | 205 |
| expr_411 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x5e2058 | 206 |
| expr_413 | ExprNode | None (ram, 0x5e20ec, 1), (register, 0x108, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x5e205c | 207 |
| expr_415 | ExprNode | (unique, 0x24300, 1) (unique, 0x100005f8, 1), (const, 0xf8, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x5e205c | 208 |
| expr_417 | ExprNode | (unique, 0x100005f8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x5e2060 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x20, 1) | — | — |
| stmt_420 | StmtNode | branch | 0x5e2064 | 210 |
| expr_421 | ExprNode | None (ram, 0x5e20ec, 1), (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | load | 0x5e2068 | 211 |
| expr_423 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5e2068 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5e206c | 213 |
| expr_427 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x100005f9, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x5e206c | 214 |
| expr_429 | ExprNode | None (ram, 0x5e20ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x5e206c | 215 |
| expr_431 | ExprNode | (unique, 0x100005f9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_432 | StmtNode | load | 0x5e2070 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5e2070 | 217 |
| expr_435 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5e2070 | 218 |
| expr_437 | ExprNode | (unique, 0x10000457, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5e2070 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000457, 8), (const, 0x18, 8) | — | — |
| stmt_440 | StmtNode | load | 0x5e2074 | 220 |
| expr_441 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5e2074 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5e2080 | 222 |
| expr_445 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5e2084 | 223 |
| expr_447 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x3f34fdf4, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x5e2088 | 224 |
| expr_449 | ExprNode | None (ram, 0x5e20ec, 1), (register, 0x100, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x5e2094 | 225 |
| expr_451 | ExprNode | (register, 0x5080, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5e2098 | 226 |
| expr_453 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5e2098 | 227 |
| expr_455 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5e209c | 228 |
| expr_457 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5e209c | 229 |
| expr_459 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5e20a0 | 230 |
| expr_461 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x3b23d70b, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x5e20a4 | 231 |
| expr_463 | ExprNode | None (ram, 0x5e20ec, 1), (register, 0x100, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x5e20b0 | 232 |
| expr_465 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5e20b4 | 233 |
| expr_467 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5e20b4 | 234 |
| expr_469 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5e20b8 | 235 |
| expr_471 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5e20b8 | 236 |
| expr_473 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5e20bc | 237 |
| expr_475 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_476 | StmtNode | branch | 0x5e20c0 | 238 |
| expr_477 | ExprNode | None (ram, 0x5e20ec, 1), (register, 0x100, 1) | — | — |
| stmt_478 | StmtNode | call | 0x5e20d4 | 239 |
| expr_479 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (const, 0x3f000000, 4), (ram, 0xcdc... | — | — |
| stmt_480 | StmtNode | assignment | 0x5e20d4 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x144, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x5e20d4 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x144, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x5e20d4 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e1f34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x5e1f50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100005d7, 8) | exact |
| 2 | 0x5e1f50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 3 | 0x5e1f50 | (unique, 0x100005d7, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100005d7, 8) | (unique, 0xbc00, 8) | inferred |
| 4 | 0x5e1f54 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x5e1f54 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e1f60, 1) |  | (ram, 0x5e1f60, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x5e1f58 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x5e1f58 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 8 | 0x5e1f58 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5e1f58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b7, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5e1f5c | branch((ram, 0x5e1ffc, 1)) |  | (ram, 0x5e1ffc, 1) | inferred |
| 11 | 0x5e1f64 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x5e1f64 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 13 | 0x5e1f64 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5e1f64 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000007f, 8), (const, 0x32, 8) | inferred |
| 15 | 0x5e1f6c | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5e1f6c | (unique, 0x100002cf, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5e1f6c | (unique, 0x23700, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002cf, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5e1f78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x5e1f78 | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 20 | 0x5e1f78 | (unique, 0xe300, 8) = ptradd((unique, 0x10000057, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000057, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x5e1f7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x5e1f7c | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5e1f7c | (unique, 0x100002df, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5e1f7c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002df, 8), (const, 0x18, 8) | inferred |
| 25 | 0x5e1f88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x5e1f88 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 27 | 0x5e1f8c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5e1f90 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 29 | 0x5e1f94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x5e1f94 | (unique, 0x3b500, 8) = phi((unique, 0x100005c7, 8), (unique, 0x100005cf, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005c7, 8), (unique, 0x100005cf, 8) | inferred |
| 31 | 0x5e1f94 | (unique, 0x100005c7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005c7, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x5e1f94 | (unique, 0x100005cf, 8) = copy((unique, 0x100005df, 8)) | (unique, 0x100005cf, 8) | (unique, 0x100005df, 8) | inferred |
| 33 | 0x5e1f94 | (unique, 0x100005df, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005df, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x5e1f98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x5e1f98 | (unique, 0x100002f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5e1f98 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x18, 8)) | (unique, 0x100004a7, 8) | (unique, 0x100002f7, 8), (const, 0x18, 8) | inferred |
| 37 | 0x5e1f98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a7, 8), (const, 0xc, 8) | inferred |
| 38 | 0x5e1f9c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 39 | 0x5e1f9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 40 | 0x5e1f9c | (unique, 0x100000bf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5e1f9c | (unique, 0x100000cf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5e1f9c | (unique, 0x10000307, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5e1f9c | (unique, 0x10000317, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5e1f9c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000307, 8), (const, 0x4, 8) | inferred |
| 45 | 0x5e1f9c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000317, 8), (const, 0x8, 8) | inferred |
| 46 | 0x5e1fa4 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x5e1fa8 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x5e1fac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004c7, 8) | exact |
| 49 | 0x5e1fac | (unique, 0x100000df, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5e1fac | (unique, 0x10000327, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5e1fac | (unique, 0x100004c7, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5e1fb8 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x5e1fbc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 54 | 0x5e1fc0 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 55 | 0x5e1fd4 | (stack, 0xffffffffffffffa4, 8) = piece((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 56 | 0x5e1fd4 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x5e1fd4 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x3f800000, 4) | inferred |
| 58 | 0x5e1fd8 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3a83126f, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x3a83126f, 4) | inferred |
| 59 | 0x5e1fdc | (ram, 0x5e1a50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x8, 8)) |  | (ram, 0x5e1a50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 60 | 0x5e1fdc | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5020, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5020, 4), (const, 0x201, 4) | inferred |
| 61 | 0x5e1fdc | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5040, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5040, 4), (const, 0x201, 4) | inferred |
| 62 | 0x5e1fdc | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x201, 4) | inferred |
| 63 | 0x5e1fdc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x201, 4) | inferred |
| 64 | 0x5e1fdc | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x201, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x201, 4) | inferred |
| 65 | 0x5e1fdc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x201, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x201, 4) | inferred |
| 66 | 0x5e1fec | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x3f7ae148, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x3f7ae148, 4), (ram, 0xcdc580, 4) | inferred |
| 67 | 0x5e1fec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x210, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x210, 4) | inferred |
| 68 | 0x5e1fec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x210, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x210, 4) | inferred |
| 69 | 0x5e1fec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x210, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x210, 4) | inferred |
| 70 | 0x5e1fec | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x210, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x210, 4) | inferred |
| 71 | 0x5e1fec | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x210, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x210, 4) | inferred |
| 72 | 0x5e1fec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x210, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x210, 4) | inferred |
| 73 | 0x5e1ff0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x5e1ff0 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 75 | 0x5e1ff0 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5e1ff0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032f, 8), (const, 0x8, 8) | inferred |
| 77 | 0x5e1ff4 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x5e1ff8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 79 | 0x5e1ff8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21d, 4) | inferred |
| 80 | 0x5e1ff8 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 81 | 0x5e1ff8 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5e1ff8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033f, 8), (const, 0x8, 8) | inferred |
| 83 | 0x5e1ffc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000034f, 8) | exact |
| 84 | 0x5e1ffc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 85 | 0x5e1ffc | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 86 | 0x5e1ffc | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 87 | 0x5e1ffc | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 88 | 0x5e1ffc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 89 | 0x5e1ffc | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 90 | 0x5e1ffc | (stack, 0xffffffffffffffa4, 8) = phi((stack, 0xffffffffffffffa4, 8), (stack, 0xffffffffffffffa4, 8)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (stack, 0xffffffffffffffa4, 8) | inferred |
| 91 | 0x5e1ffc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 92 | 0x5e1ffc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 93 | 0x5e1ffc | (unique, 0x1000010f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5e1ffc | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 95 | 0x5e1ffc | (unique, 0x1000034f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5e1ffc | (unique, 0x10000357, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5e1ffc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000357, 8), (const, 0x4, 8) | inferred |
| 98 | 0x5e2000 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000367, 8) | exact |
| 99 | 0x5e2000 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 100 | 0x5e2000 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 101 | 0x5e2000 | (unique, 0x1000012f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5e2000 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 103 | 0x5e2000 | (unique, 0x10000367, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5e2000 | (unique, 0x1000036f, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5e2000 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000036f, 8), (const, 0x4, 8) | inferred |
| 106 | 0x5e2004 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x5e2004 | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5e2004 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000147, 8), (const, 0x5a, 8) | inferred |
| 109 | 0x5e2008 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 110 | 0x5e2008 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000387, 8) | exact |
| 111 | 0x5e2008 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 112 | 0x5e2008 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 113 | 0x5e2008 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5e2008 | (unique, 0x10000387, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5e2008 | (unique, 0x1000038f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5e2008 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000038f, 8), (const, 0x8, 8) | inferred |
| 117 | 0x5e200c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 118 | 0x5e200c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1000039f, 8) | exact |
| 119 | 0x5e200c | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 120 | 0x5e200c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 121 | 0x5e200c | (unique, 0x1000018f, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 122 | 0x5e200c | (unique, 0x1000039f, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5e200c | (unique, 0x100003a7, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5e200c | (unique, 0xef00, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003a7, 8), (const, 0x8, 8) | inferred |
| 125 | 0x5e2010 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 126 | 0x5e2014 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x5e2014 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 128 | 0x5e2014 | (unique, 0x100003b7, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5e2014 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b7, 8), (const, 0x4, 8) | inferred |
| 130 | 0x5e2018 | (register, 0x5140, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 131 | 0x5e201c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 132 | 0x5e201c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 133 | 0x5e201c | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 134 | 0x5e201c | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 135 | 0x5e201c | (unique, 0x100003c7, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5e201c | (unique, 0x100003d7, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x100003d7, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5e201c | (unique, 0xef00, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100003c7, 8), (const, 0x4, 8) | inferred |
| 138 | 0x5e201c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003d7, 8), (const, 0x8, 8) | inferred |
| 139 | 0x5e2020 | (unique, 0x24300, 1) = int_and((unique, 0x100005e7, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100005e7, 1), (const, 0x7, 1) | inferred |
| 140 | 0x5e2020 | (unique, 0x100005e7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005e7, 1) | (unique, 0x4a100, 1) | inferred |
| 141 | 0x5e2024 | (register, 0x5120, 4) = float_add((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x5120, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 142 | 0x5e2028 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 143 | 0x5e202c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 144 | 0x5e2030 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 145 | 0x5e2034 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 146 | 0x5e2038 | *((unique, 0x100005e8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100005e8, 8), (const, 0x0, 8) | exact |
| 147 | 0x5e2038 | *((unique, 0x10000577, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000577, 8), (const, 0x0, 4) | exact |
| 148 | 0x5e2038 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9e, 4) | inferred |
| 149 | 0x5e2038 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa0, 4) | inferred |
| 150 | 0x5e2038 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 151 | 0x5e2038 | (unique, 0x100003e7, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 152 | 0x5e2038 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003e7, 8), (const, 0x8, 8) | inferred |
| 153 | 0x5e2038 | (unique, 0x10000567, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000567, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 154 | 0x5e2038 | (unique, 0x1000056f, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x0, 8)) | (unique, 0x1000056f, 8) | (unique, 0x10000567, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5e2038 | (unique, 0x10000577, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0x4, 8)) | (unique, 0x10000577, 8) | (unique, 0x1000056f, 8), (const, 0x4, 8) | inferred |
| 156 | 0x5e2038 | (unique, 0x1000057f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x1000057f, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 157 | 0x5e2038 | (unique, 0x10000587, 8) = ptrsub((unique, 0x1000057f, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (unique, 0x1000057f, 8), (const, 0x0, 8) | inferred |
| 158 | 0x5e2038 | (unique, 0x1000058f, 8) = ptrsub((unique, 0x10000587, 8), (const, 0x8, 8)) | (unique, 0x1000058f, 8) | (unique, 0x10000587, 8), (const, 0x8, 8) | inferred |
| 159 | 0x5e2038 | *((unique, 0x1000058f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058f, 8), (const, 0x0, 4) | exact |
| 160 | 0x5e2038 | (unique, 0x100005e8, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100005e8, 8) | (unique, 0xef00, 8) | inferred |
| 161 | 0x5e203c | *((unique, 0x100005a7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005a7, 8), (const, 0x0, 4) | exact |
| 162 | 0x5e203c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa3, 4) | inferred |
| 163 | 0x5e203c | (unique, 0x10000597, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000597, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 164 | 0x5e203c | (unique, 0x1000059f, 8) = ptrsub((unique, 0x10000597, 8), (const, 0x0, 8)) | (unique, 0x1000059f, 8) | (unique, 0x10000597, 8), (const, 0x0, 8) | inferred |
| 165 | 0x5e203c | (unique, 0x100005a7, 8) = ptrsub((unique, 0x1000059f, 8), (const, 0x0, 8)) | (unique, 0x100005a7, 8) | (unique, 0x1000059f, 8), (const, 0x0, 8) | inferred |
| 166 | 0x5e203c | (unique, 0x100005af, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100005af, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 167 | 0x5e203c | (unique, 0x100005b7, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (unique, 0x100005af, 8), (const, 0x0, 8) | inferred |
| 168 | 0x5e203c | (unique, 0x100005bf, 8) = ptrsub((unique, 0x100005b7, 8), (const, 0x4, 8)) | (unique, 0x100005bf, 8) | (unique, 0x100005b7, 8), (const, 0x4, 8) | inferred |
| 169 | 0x5e203c | *((unique, 0x100005bf, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005bf, 8), (const, 0x0, 4) | exact |
| 170 | 0x5e2040 | *((unique, 0x10000407, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000407, 8), (register, 0x5100, 4) | exact |
| 171 | 0x5e2040 | *((unique, 0x282500, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | exact |
| 172 | 0x5e2040 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa5, 4) | inferred |
| 173 | 0x5e2040 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa7, 4) | inferred |
| 174 | 0x5e2040 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 175 | 0x5e2040 | (unique, 0x100001ff, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 176 | 0x5e2040 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 177 | 0x5e2040 | (unique, 0x10000407, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 178 | 0x5e2040 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 179 | 0x5e2040 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000040f, 8), (const, 0x4, 8) | inferred |
| 180 | 0x5e2044 | *((unique, 0xef00, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4) | exact |
| 181 | 0x5e2044 | *((unique, 0x1000041f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041f, 8), (register, 0x5000, 4) | exact |
| 182 | 0x5e2044 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa9, 4) | inferred |
| 183 | 0x5e2044 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xab, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xab, 4) | inferred |
| 184 | 0x5e2044 | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 185 | 0x5e2044 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 186 | 0x5e2044 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 187 | 0x5e2044 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 188 | 0x5e2044 | (unique, 0x10000427, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5e2044 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000427, 8), (const, 0x8, 8) | inferred |
| 190 | 0x5e2048 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 191 | 0x5e2048 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 192 | 0x5e2048 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xad, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xad, 4) | inferred |
| 193 | 0x5e2048 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xaf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xaf, 4) | inferred |
| 194 | 0x5e2048 | (unique, 0x10000237, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 195 | 0x5e2048 | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 196 | 0x5e2048 | (unique, 0x10000437, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5e2048 | (unique, 0x10000447, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 198 | 0x5e2048 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000437, 8), (const, 0x4, 8) | inferred |
| 199 | 0x5e2048 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000447, 8), (const, 0x8, 8) | inferred |
| 200 | 0x5e204c | if ((register, 0x108, 1)) goto (ram, 0x5e20ec, 1) |  | (ram, 0x5e20ec, 1), (register, 0x108, 1) | inferred |
| 201 | 0x5e2050 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005f0, 8) | exact |
| 202 | 0x5e2050 | (unique, 0x10000257, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 203 | 0x5e2050 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000257, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000257, 8), (const, 0xd4, 8) | inferred |
| 204 | 0x5e2050 | (unique, 0x100005f0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005f0, 8) | (unique, 0xc000, 8) | inferred |
| 205 | 0x5e2054 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 206 | 0x5e2058 | if ((register, 0x108, 1)) goto (ram, 0x5e20ec, 1) |  | (ram, 0x5e20ec, 1), (register, 0x108, 1) | inferred |
| 207 | 0x5e205c | (unique, 0x24300, 1) = int_and((unique, 0x100005f8, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x100005f8, 1), (const, 0xf8, 1) | inferred |
| 208 | 0x5e205c | (unique, 0x100005f8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005f8, 1) | (unique, 0x4a100, 1) | inferred |
| 209 | 0x5e2060 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x20, 1) | inferred |
| 210 | 0x5e2064 | if ((register, 0x108, 1)) goto (ram, 0x5e20ec, 1) |  | (ram, 0x5e20ec, 1), (register, 0x108, 1) | inferred |
| 211 | 0x5e2068 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x5e2068 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 213 | 0x5e206c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100005f9, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100005f9, 4) | inferred |
| 214 | 0x5e206c | if ((unique, 0x30c00, 1)) goto (ram, 0x5e20ec, 1) |  | (ram, 0x5e20ec, 1), (unique, 0x30c00, 1) | inferred |
| 215 | 0x5e206c | (unique, 0x100005f9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005f9, 4) | (unique, 0x48f00, 4) | inferred |
| 216 | 0x5e2070 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x5e2070 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x5e2070 | (unique, 0x10000457, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5e2070 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000457, 8), (const, 0x18, 8) | inferred |
| 220 | 0x5e2074 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x5e2074 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 222 | 0x5e2080 | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 223 | 0x5e2084 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x3f34fdf4, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x3f34fdf4, 4) | inferred |
| 224 | 0x5e2088 | if ((register, 0x100, 1)) goto (ram, 0x5e20ec, 1) |  | (ram, 0x5e20ec, 1), (register, 0x100, 1) | inferred |
| 225 | 0x5e2094 | (register, 0x5080, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5080, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 226 | 0x5e2098 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 227 | 0x5e2098 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 228 | 0x5e209c | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 229 | 0x5e209c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 230 | 0x5e20a0 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x3b23d70b, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x3b23d70b, 4) | inferred |
| 231 | 0x5e20a4 | if ((register, 0x100, 1)) goto (ram, 0x5e20ec, 1) |  | (ram, 0x5e20ec, 1), (register, 0x100, 1) | inferred |
| 232 | 0x5e20b0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 233 | 0x5e20b4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 234 | 0x5e20b4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 235 | 0x5e20b8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 236 | 0x5e20b8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 237 | 0x5e20bc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x38d1b717, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x38d1b717, 4) | inferred |
| 238 | 0x5e20c0 | if ((register, 0x100, 1)) goto (ram, 0x5e20ec, 1) |  | (ram, 0x5e20ec, 1), (register, 0x100, 1) | inferred |
| 239 | 0x5e20d4 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x3f000000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x3f000000, 4), (ram, 0xcdc580, 4) | inferred |
| 240 | 0x5e20d4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x144, 4) | inferred |
| 241 | 0x5e20d4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x144, 4) | inferred |
| 242 | 0x5e20d4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x144, 4) | inferred |
| 243 | 0x5e20d4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x144, 4) | inferred |
| 244 | 0x5e20d4 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x144, 4) | inferred |
| 245 | 0x5e20d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x144, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x144, 4) | inferred |
| 246 | 0x5e20d8 | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 247 | 0x5e20dc | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 248 | 0x5e20e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 249 | 0x5e20e4 | *((unique, 0x10000467, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000467, 8), (register, 0x5020, 4) | exact |
| 250 | 0x5e20e4 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 251 | 0x5e20e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x155, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x155, 4) | inferred |
| 252 | 0x5e20e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x157, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x157, 4) | inferred |
| 253 | 0x5e20e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 254 | 0x5e20e4 | (unique, 0x1000028f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 255 | 0x5e20e4 | (unique, 0x10000297, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 256 | 0x5e20e4 | (unique, 0x10000467, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 257 | 0x5e20e4 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 258 | 0x5e20e4 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000046f, 8), (const, 0x4, 8) | inferred |
| 259 | 0x5e20e8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 260 | 0x5e20e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x159, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x159, 4) | inferred |
| 261 | 0x5e20e8 | (unique, 0x100002a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 262 | 0x5e20e8 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 263 | 0x5e20e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047f, 8), (const, 0x8, 8) | inferred |
| 264 | 0x5e20ec | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 265 | 0x5e2100 | return  |  | (const, 0x0, 8) | inferred |
| 266 | 0x5e2100 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5e1f34\n0x5e1f54"]
    BB1["Block 1\n0x5e1f60\n0x5e1f94"]
    BB2["Block 2\n0x5e1f94\n0x5e1f94"]
    BB3["Block 3\n0x5e1f94\n0x5e1ff8"]
    BB4["Block 4\n0x5e1f58\n0x5e1f5c"]
    BB5["Block 5\n0x5e1ffc\n0x5e204c"]
    BB6["Block 6\n0x5e2050\n0x5e2058"]
    BB7["Block 7\n0x5e205c\n0x5e2064"]
    BB8["Block 8\n0x5e2068\n0x5e206c"]
    BB9["Block 9\n0x5e2070\n0x5e2088"]
    BB10["Block 10\n0x5e208c\n0x5e20a4"]
    BB11["Block 11\n0x5e20a8\n0x5e20c0"]
    BB12["Block 12\n0x5e20c4\n0x5e20e8"]
    BB13["Block 13\n0x5e20ec\n0x5e2100"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e1f34 | 0x5e1f54 | 0 | 2 |
| 1 | 0x5e1f60 | 0x5e1f94 | 1 | 2 |
| 2 | 0x5e1f94 | 0x5e1f94 | 1 | 1 |
| 3 | 0x5e1f94 | 0x5e1ff8 | 2 | 1 |
| 4 | 0x5e1f58 | 0x5e1f5c | 1 | 1 |
| 5 | 0x5e1ffc | 0x5e204c | 2 | 2 |
| 6 | 0x5e2050 | 0x5e2058 | 1 | 2 |
| 7 | 0x5e205c | 0x5e2064 | 1 | 2 |
| 8 | 0x5e2068 | 0x5e206c | 1 | 2 |
| 9 | 0x5e2070 | 0x5e2088 | 1 | 2 |
| 10 | 0x5e208c | 0x5e20a4 | 1 | 2 |
| 11 | 0x5e20a8 | 0x5e20c0 | 1 | 2 |
| 12 | 0x5e20c4 | 0x5e20e8 | 1 | 1 |
| 13 | 0x5e20ec | 0x5e2100 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5e1f34\n0x5e1f57"]
    BB1["Block 1\n0x5e1f58\n0x5e1f5f"]
    BB2["Block 2\n0x5e1f60\n0x5e1ffb"]
    BB3["Block 3\n0x5e1ffc\n0x5e204f"]
    BB4["Block 4\n0x5e2050\n0x5e205b"]
    BB5["Block 5\n0x5e205c\n0x5e2067"]
    BB6["Block 6\n0x5e2068\n0x5e206f"]
    BB7["Block 7\n0x5e2070\n0x5e208b"]
    BB8["Block 8\n0x5e208c\n0x5e20a7"]
    BB9["Block 9\n0x5e20a8\n0x5e20c3"]
    BB10["Block 10\n0x5e20c4\n0x5e20eb"]
    BB11["Block 11\n0x5e20ec\n0x5e2103"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e1f34 | 0x5e1f57 | 9 |
| 1 | 0x5e1f58 | 0x5e1f5f | 2 |
| 2 | 0x5e1f60 | 0x5e1ffb | 39 |
| 3 | 0x5e1ffc | 0x5e204f | 21 |
| 4 | 0x5e2050 | 0x5e205b | 3 |
| 5 | 0x5e205c | 0x5e2067 | 3 |
| 6 | 0x5e2068 | 0x5e206f | 2 |
| 7 | 0x5e2070 | 0x5e208b | 7 |
| 8 | 0x5e208c | 0x5e20a7 | 7 |
| 9 | 0x5e20a8 | 0x5e20c3 | 7 |
| 10 | 0x5e20c4 | 0x5e20eb | 10 |
| 11 | 0x5e20ec | 0x5e2103 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 5 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e1a50, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005e8, 8) |
| global_write | addr: (unique, 0x10000577, 8) |
| global_write | addr: (unique, 0x1000058f, 8) |
| global_write | addr: (unique, 0x100005a7, 8) |
| global_write | addr: (unique, 0x100005bf, 8) |
| global_write | addr: (unique, 0x10000407, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000041f, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0x10000467, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyFriction["ApplyFriction"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ApplyFriction
    ApplyFriction_callee["ApplyFriction"]
    ApplyFriction -->|"call"| ApplyFriction_callee
    powf_callee["powf"]
    ApplyFriction -->|"call"| powf_callee
    powf_callee["powf"]
    ApplyFriction -->|"call"| powf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPhysical` | `0x5e2494` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ApplyFriction` | `CPhysical` | `0x5e1a50` | `0x5e1fdc` | No | No |  |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x5e1fec` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x5e20d4` | No | Yes | powf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878df8` | — | — | INDIRECTION | No | Yes |
| `0x8d18d0` | — | — | DATA | No | Yes |
| `0x5e2518` | CPhysical::ProcessControl | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
