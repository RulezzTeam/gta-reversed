# Function: `ProcessBuoyancy`

> **Qualified Name:** `cBuoyancy::ProcessBuoyancy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x791c98` |
| **Signature** | `bool ProcessBuoyancy(cBuoyancy * this, CPhysical * pPhysical, float fBouyConst, CVector * pCentreOfBuoyancy, CVector * pBuoyancyForce)` |
| **Return Type** | `bool` |
| **Namespace** | `cBuoyancy` |
| **Class** | `cBuoyancy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 155 |
| **Body Range** | `0x791c98` .. `0x791f03` |

## Function Metadata

**Comment:**

Floater.cpp:52
DWARF DIE: 1133374
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessBuoyancy(cBuoyancy * this, CPhysical * pPhysical, float fBouyConst, CVector * pCentreOfBuoyancy, CVector * pBuoyancyForce)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x791c98
 * Qualified namespace: cBuoyancy
 * Class / struct (namespace): cBuoyancy
 * Signature: bool ProcessBuoyancy(cBuoyancy * this, CPhysical * pPhysical, float fBouyConst, CVector * pCentreOfBuoyancy, CVector * pBuoyancyForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: PreCalcSetup @ 0x791f04 | cBuoyancy
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: SimpleCalcBuoyancy @ 0x792734 | cBuoyancy
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: AddSplashParticles @ 0x7922ac | cBuoyancy
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: cBuoyancy * | cBuoyancy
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
 * TYPE: bool | bool
 * TYPE: CPhysical * | CPhysical
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Floater.cpp:52
   DWARF DIE: 1133374
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessBuoyancy(cBuoyancy * this, CPhysical * pPhysical, float
   fBouyConst, CVector * pCentreOfBuoyancy, CVector * pBuoyancyForce) */

bool __thiscall
cBuoyancy::ProcessBuoyancy
          (cBuoyancy *this,CPhysical *pPhysical,float fBouyConst,CVector *pCentreOfBuoyancy,
          CVector *pBuoyancyForce)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  undefined1[12] auVar3 [12];
  undefined1[12] auVar4 [12];
  bool bVar5;
  cBuoyancy *this_00;
  cBuoyancy *extraout_x0;
  byte bVar6;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  RwReal RVar10;
  float fVar11;
  float fVar12;
  CVector CVar13;
  
                    /* Unresolved local var: CVector vec@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
  pCVar2 = &(pPhysical->super_CEntity).super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
  bVar5 = CWaterLevel::GetWaterLevel
                    ((pCVar1->m_translate).super_RwV3d.x,(pCVar1->m_translate).super_RwV3d.y,
                     (pCVar1->m_translate).super_RwV3d.z,&this->fWaterLevel,
                     (bool)(SUB41(pPhysical->m_nPhysicalFlags,3) >> 3 & 1),(CVector *)0x0);
  if (!bVar5) {
    return false;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: float fForce@[???] */
  CMatrix::operator=(&this->mat,(pPhysical->super_CEntity).super_CPlaceable.m_pMat);
  PreCalcSetup(this,pPhysical,fBouyConst);
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((byte)(pPhysical->super_CEntity).m_info & 7) == 3) {
                    /* Begin: lexical_block_1_2 - Disjoint
                       Unresolved local var: CColModel * pedCol@[???] */
    this_00 = (cBuoyancy *)CEntity::GetColModel(&pPhysical->super_CEntity);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    fVar11 = (pCVar1->m_translate).super_RwV3d.z;
    this->bBuoyancyCalcValid = true;
    fVar8 = this->fWaterLevel;
    fVar11 = ((fVar8 - fVar11) + 1.0) / 1.9;
    this->VolumeUnderWater = fVar11;
    if (fVar11 <= 1.0) {
      if (fVar11 < 0.0) {
        fVar11 = 0.0;
        this->VolumeUnderWater = 0.0;
        this->bBuoyancyCalcValid = false;
      }
    }
    else {
      this->VolumeUnderWater = 1.0;
      fVar11 = 1.0;
    }
    (this->CentreOfBuoyancy).super_RwV3d.x = 0.0;
    (this->CentreOfBuoyancy).super_RwV3d.y = 0.0;
    (this->CentreOfBuoyancy).super_RwV3d.z = 0.0;
    if ((0.0 < fVar11) && (fVar11 < 1.0)) {
                    /* Begin: lexical_block_1_2_1
                       Unresolved local var: CVector pos2@[???]
                       Unresolved local var: CVector pos1@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar7->tx;
      }
      fVar8 = fVar8 - (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
      if (pCVar7 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
        fVar9 = (pPhysical->super_CEntity).super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
        fVar11 = sinf(fVar9);
        fVar11 = -fVar11;
                    /* Begin: inline float Cos(float f) */
        fVar9 = cosf(fVar9);
        fVar12 = 0.0;
        this_00 = extraout_x0;
      }
      else {
        fVar11 = pCVar7->xy;
        fVar9 = pCVar7->yy;
        fVar12 = pCVar7->zy;
      }
                    /* Begin: inline CVector operator-(CVector * v) */
      CVar13.super_RwV3d.y = -fVar9;
      CVar13.super_RwV3d.x = -fVar11;
      CVar13.super_RwV3d.z = -fVar12;
      auVar4._4_8_ = 0;
      auVar4._0_4_ = fVar8;
      auVar3._4_8_ = 0;
      auVar3._0_4_ = fVar8;
      AddSplashParticles(this_00,pPhysical,(CVector)(auVar4 << 0x40),(CVector)(auVar3 << 0x40),
                         CVar13,'\x01');
    }
    bVar6 = 0;
    if (this->bBuoyancyCalcValid == false) goto LAB_00791ed0;
  }
  else {
    SimpleCalcBuoyancy(this,pPhysical);
                    /* Begin: inline bool CalcBuoyancyForce(cBuoyancy * this, CPhysical * pPhysical,
                       CVector * pCentreOfBuoyancy, CVector * pBuoyancyForce) */
    if (this->bBuoyancyCalcValid == false) {
      bVar6 = 0;
      goto LAB_00791ed0;
    }
  }
                    /* Begin: lexical_block_1_3_0
                       Unresolved local var: float fDrag@[???] */
  CVar13 = Multiply3x3(&this->mat,&this->CentreOfBuoyancy);
  (pCentreOfBuoyancy->super_RwV3d).x = CVar13.super_RwV3d.x;
  (pCentreOfBuoyancy->super_RwV3d).y = CVar13.super_RwV3d.y;
  (pCentreOfBuoyancy->super_RwV3d).z = CVar13.super_RwV3d.z;
  (pBuoyancyForce->super_RwV3d).x = 0.0;
  (pBuoyancyForce->super_RwV3d).y = 0.0;
                    /* Begin: inline float GetTimeStep(void) */
  fVar11 = this->VolumeUnderWater * this->BuoyancyConstant * CTimer::ms_fTimeStep;
  (pBuoyancyForce->super_RwV3d).z = fVar11;
  fVar8 = (pPhysical->m_vecMoveSpeed).super_RwV3d.z * pPhysical->m_fMass;
  if (fVar11 * 4.0 < fVar8) {
    RVar10 = fVar11 - fVar8;
                    /* Begin: inline float Max(float v1, float v2) */
    if (RVar10 <= 0.0) {
      RVar10 = 0.0;
    }
    (pBuoyancyForce->super_RwV3d).z = RVar10;
  }
  bVar6 = 1;
LAB_00791ed0:
  return (bool)(bVar6 | this->bIsBoat != false);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x791cc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x791cc0` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x791cc0` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x791cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x791cc4` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x791cc4` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x791cc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000032c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x791cc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x791cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x791cd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x791cd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x791cd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x791cd8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000506, 8), (unique, 0x1000050e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x791cd8` | **COPY** | `(unique, 0x10000506, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x791cd8` | **COPY** | `(unique, 0x1000050e, 8)` | `(unique, 0x10000522, 8)` | Direct copy/assignment of a value |
| 15 | `0x791cd8` | **CAST** | `(unique, 0x10000522, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x791cdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042c, 8)` | Load value from memory address |
| 17 | `0x791cdc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x791cdc` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x791cdc` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x791cdc` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x791cdc` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x791cdc` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x791cdc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000344, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x791ce0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x791ce0` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x791ce0` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x791ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000354, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x791cec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x791cf0` | **INT_AND** | `(register, 0x4008, 1)` | `(unique, 0x100000f6, 1), (const, 0x1, 1)` | Bitwise AND |
| 30 | `0x791cfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 31 | `0x791cfc` | **INT_RIGHT** | `(unique, 0x100000f6, 1)` | `(unique, 0x100000f8, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x791cfc` | **SUBPIECE** | `(unique, 0x100000f8, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x791cfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x791cfc` | **CAST** | `(unique, 0x1000052a, 1)` | `(register, 0x4008, 1)` | Type cast without changing bit representation |
| 35 | `0x791d00` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 36 | `0x791d00` | **CBRANCH** | `` | `(ram, 0x791d94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x791d04` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x791d04` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x791d04` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x791d04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000364, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x791d08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x791d10` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 43 | `0x791d10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x791d20` | **CALL** | `` | `(ram, 0x791f04, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 45 | `0x791d20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x791d24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x791d24` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x791d24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b4, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x791d28` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000052b, 1), (const, 0x7, 1)` | Bitwise AND |
| 50 | `0x791d28` | **CAST** | `(unique, 0x1000052b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 51 | `0x791d2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 52 | `0x791d30` | **CBRANCH** | `` | `(ram, 0x791d9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x791d38` | **CALL** | `(unique, 0x10000534, 8)` | `(ram, 0x324040, 8), (unique, 0x1000052c, 8)` | Direct function call |
| 54 | `0x791d38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x791d38` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x791d38` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000534, 8)` | Type cast without changing bit representation |
| 57 | `0x791d3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x791d3c` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x791d3c` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x791d3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x791d48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x791d4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x791d50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x791d50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004f6, 8), (unique, 0x100004fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x791d50` | **COPY** | `(unique, 0x100004f6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 66 | `0x791d50` | **COPY** | `(unique, 0x100004fe, 8)` | `(unique, 0x1000053c, 8)` | Direct copy/assignment of a value |
| 67 | `0x791d50` | **CAST** | `(unique, 0x1000053c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x791d54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x791d54` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x791d54` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x791d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x791d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x1, 1)` | Store value to memory address |
| 73 | `0x791d58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x791d58` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x791d5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 76 | `0x791d5c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x791d68` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 78 | `0x791d6c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 79 | `0x791d70` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 80 | `0x791d74` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3ff33333, 4)` | Floating-point division |
| 81 | `0x791d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 82 | `0x791d7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x791d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x791d80` | **CBRANCH** | `` | `(ram, 0x791db8, 1), (unique, 0x10000115, 1)` | Conditional branch based on boolean condition |
| 85 | `0x791d80` | **FLOAT_LESSEQUAL** | `(unique, 0x10000115, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 86 | `0x791d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 87 | `0x791d88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x791d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x791d90` | **BRANCH** | `` | `(ram, 0x791dcc, 1)` | Unconditional jump to target address |
| 90 | `0x791d90` | **COPY** | `(unique, 0x1000051e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 91 | `0x791da4` | **CALL** | `` | `(ram, 0x792734, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 92 | `0x791da4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x791da8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x791dac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 95 | `0x791db0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 96 | `0x791db0` | **CBRANCH** | `` | `(ram, 0x791e68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x791db4` | **BRANCH** | `` | `(ram, 0x791ed0, 1)` | Unconditional jump to target address |
| 98 | `0x791db4` | **COPY** | `(unique, 0x1000013a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 99 | `0x791db8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 100 | `0x791dbc` | **CBRANCH** | `` | `(ram, 0x791dcc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 101 | `0x791dc0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 102 | `0x791dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x791dc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x791dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x791dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x791dc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x791dc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x791dcc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000051e, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x791dcc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x791dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039c, 8), (const, 0x0, 4)` | Store value to memory address |
| 111 | `0x791dd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x791dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x791dd0` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x791dd0` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x791dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a6, 8), (const, 0x0, 4)` | Store value to memory address |
| 116 | `0x791dd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x791dd4` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x791dd4` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000496, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x791dd4` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x1000049e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x791dd4` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x791dd4` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x100004ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x791dd4` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x100004b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x791dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004be, 8), (const, 0x0, 4)` | Store value to memory address |
| 124 | `0x791dd8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 125 | `0x791dd8` | **CBRANCH** | `` | `(ram, 0x791e60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x791ddc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 127 | `0x791de0` | **CBRANCH** | `` | `(ram, 0x791e60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 128 | `0x791de4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x791de4` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x791de4` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x791de4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x791de8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x791dec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x791df0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x791df0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004e6, 8), (unique, 0x100004ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x791df0` | **COPY** | `(unique, 0x100004e6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 137 | `0x791df0` | **COPY** | `(unique, 0x100004ee, 8)` | `(unique, 0x10000544, 8)` | Direct copy/assignment of a value |
| 138 | `0x791df0` | **CAST** | `(unique, 0x10000544, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 139 | `0x791df4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x791df4` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x791df4` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x791df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x791df8` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 144 | `0x791dfc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 145 | `0x791dfc` | **CBRANCH** | `` | `(ram, 0x791e0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x791e00` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 147 | `0x791e00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 148 | `0x791e00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x791e00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x791e04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x791e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x791e08` | **BRANCH** | `` | `(ram, 0x791e28, 1)` | Unconditional jump to target address |
| 153 | `0x791e0c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x791e0c` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x791e0c` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x791e0c` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x100003d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x791e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000474, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x791e14` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 159 | `0x791e14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x791e18` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 161 | `0x791e20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 162 | `0x791e20` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x791e20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x791e24` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 165 | `0x791e24` | **COPY** | `(unique, 0x10000516, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 166 | `0x791e28` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 167 | `0x791e28` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000516, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x791e28` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x791e28` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x791e28` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x791e28` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x791e2c` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 173 | `0x791e30` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 174 | `0x791e5c` | **CALL** | `` | `(ram, 0x7922ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 175 | `0x791e5c` | **INT_LEFT** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000109, 12), (const, 0x40, 4)` | Left bit shift |
| 176 | `0x791e5c` | **INT_LEFT** | `(VARIABLE, 0x10, 12)` | `(unique, 0x100000f9, 12), (const, 0x40, 4)` | Left bit shift |
| 177 | `0x791e5c` | **PIECE** | `(unique, 0x100000f9, 12)` | `(unique, 0x100000fd, 8), (unique, 0x100000f9, 4)` | Concatenate two values into a larger one |
| 178 | `0x791e5c` | **PIECE** | `(unique, 0x10000109, 12)` | `(unique, 0x1000010d, 8), (unique, 0x10000109, 4)` | Concatenate two values into a larger one |
| 179 | `0x791e5c` | **PIECE** | `(unique, 0x10000116, 8)` | `(unique, 0x1000011a, 4), (unique, 0x10000116, 4)` | Concatenate two values into a larger one |
| 180 | `0x791e5c` | **PIECE** | `(unique, 0x10000116, 12)` | `(unique, 0x1000011e, 4), (unique, 0x10000116, 8)` | Concatenate two values into a larger one |
| 181 | `0x791e5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x791e5c` | **COPY** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 183 | `0x791e5c` | **COPY** | `(unique, 0x100000f9, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 184 | `0x791e5c` | **COPY** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 185 | `0x791e5c` | **COPY** | `(unique, 0x10000109, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 186 | `0x791e5c` | **COPY** | `(unique, 0x1000011e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 187 | `0x791e5c` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 188 | `0x791e5c` | **COPY** | `(unique, 0x10000116, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 189 | `0x791e5c` | **CAST** | `(unique, 0x1000054c, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 190 | `0x791e5c` | **CAST** | `(unique, 0x10000558, 12)` | `(VARIABLE, 0x10, 12)` | Type cast without changing bit representation |
| 191 | `0x791e60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 192 | `0x791e60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x791e64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 194 | `0x791e64` | **CBRANCH** | `` | `(ram, 0x791ed0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 195 | `0x791e64` | **COPY** | `(unique, 0x1000013b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 196 | `0x791e68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x791e68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x791e70` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 199 | `0x791e70` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x791e70` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x791e70` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x791e70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x791e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 204 | `0x791e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 205 | `0x791e74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x791e74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x791e74` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x791e74` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x791e74` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x1000029c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x791e74` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x791e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 212 | `0x791e78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x791e78` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x791e78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x791e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ce, 8), (const, 0x0, 4)` | Store value to memory address |
| 216 | `0x791e7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x791e7c` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x791e7c` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x100004c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x791e7c` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x791e7c` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x100004d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x791e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004de, 8), (const, 0x0, 4)` | Store value to memory address |
| 222 | `0x791e88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x791e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x791e8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x791e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x791e94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 227 | `0x791e98` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 228 | `0x791e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 229 | `0x791e9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x791e9c` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x791e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x791ea0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x791ea0` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x791ea0` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x791ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000404, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x791ea4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x791ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x791ea8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 239 | `0x791eb0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 240 | `0x791eb8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 241 | `0x791eb8` | **CBRANCH** | `` | `(ram, 0x791ecc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x791ebc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 243 | `0x791ec4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 244 | `0x791ec4` | **CBRANCH** | `` | `(ram, 0x791ec8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 245 | `0x791ec4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 246 | `0x791ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 247 | `0x791ec8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x791ec8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x791ec8` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x791ec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000304, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x791ecc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 252 | `0x791ecc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x791ed0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 254 | `0x791ed0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x1000013b, 1), (register, 0x4040, 1), (unique, 0x1000013a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x791ed0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x791ed0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x791ed4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 258 | `0x791edc` | **INT_OR** | `(unique, 0x5a100, 1)` | `(register, 0x4040, 1), (register, 0x108, 1)` | Bitwise OR |
| 259 | `0x791ee0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 260 | `0x791f00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 261 | `0x791f00` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000564, 1)` | Direct copy/assignment of a value |
| 262 | `0x791f00` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 263 | `0x791f00` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 264 | `0x791f00` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 265 | `0x791f00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 266 | `0x791f00` | **CAST** | `(unique, 0x10000564, 1)` | `(unique, 0x5a100, 1)` | Type cast without changing bit representation |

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
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |
| FLOAT_MULT | Floating-point multiplication |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5000, 4) | ? | — | 195 | 319 | 124 |
| fVar8 | (register, 0x5020, 4) | ? | — | 469 | 499 | 30 |
| fVar8 | (register, 0x5100, 4) | ? | — | 319 | 2355 | 2036 |
| fVar9 | (register, 0x5000, 4) | ? | — | 350 | 1892 | 1542 |
| fVar9 | (register, 0x5000, 4) | ? | — | 333 | 1892 | 1559 |
| fVar9 | (register, 0x5000, 4) | ? | — | 612 | 1892 | 1280 |
| fVar9 | (register, 0x5120, 4) | ? | — | 593 | 612 | 19 |
| bVar6 | (unique, 0x1000013a, 1) | ? | — | 2179 | 2199 | 20 |
| bVar6 | (unique, 0x1000013b, 1) | ? | — | 2179 | 2200 | 21 |
| bVar6 | (register, 0x4040, 1) | ? | — | 2179 | 2180 | 1 |
| bVar6 | (register, 0x4040, 1) | ? | — | 2179 | 2184 | 5 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 42 | 2236 | 2194 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 161 | 2250 | 2089 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 291 | 2271 | 1980 |
| fVar12 | (register, 0x5020, 4) | ? | — | 355 | 1275 | 920 |
| fVar12 | (register, 0x5020, 4) | ? | — | 339 | 1275 | 936 |
| fVar12 | (register, 0x5020, 4) | ? | — | 614 | 1275 | 661 |
| RVar10 | (register, 0x5000, 4) | ? | — | 523 | 1941 | 1418 |
| RVar10 | (register, 0x5000, 4) | ? | — | 499 | 1941 | 1442 |
| RVar10 | (register, 0x5000, 4) | ? | — | 1941 | 1942 | 1 |
| fVar11 | (unique, 0x1000051e, 4) | ? | — | 1851 | 2371 | 520 |
| fVar11 | (register, 0x5000, 4) | ? | — | 602 | 603 | 1 |
| fVar11 | (register, 0x5000, 4) | ? | — | 450 | 499 | 49 |
| fVar11 | (register, 0x5020, 4) | ? | — | 186 | 207 | 21 |
| fVar11 | (register, 0x5040, 4) | ? | — | 274 | 1882 | 1608 |
| fVar11 | (register, 0x5040, 4) | ? | — | 222 | 1960 | 1738 |
| fVar11 | (register, 0x5040, 4) | ? | — | 1851 | 1852 | 1 |
| fVar11 | (register, 0x5140, 4) | ? | — | 345 | 1896 | 1551 |
| fVar11 | (register, 0x5140, 4) | ? | — | 327 | 1896 | 1569 |
| fVar11 | (register, 0x5140, 4) | ? | — | 603 | 1896 | 1293 |
| auVar3 | (unique, 0x100000f9, 12) | ? | — | 696 | 1954 | 1258 |
| auVar4 | (unique, 0x10000109, 12) | ? | — | 690 | 1959 | 1269 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 832 | 2240 | 1408 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 830 | 2251 | 1421 |
| pCVar1 | (unique, 0x100004f6, 8) | ? | — | 830 | 2366 | 1536 |
| pCVar1 | (unique, 0x100004fe, 8) | ? | — | 830 | 2367 | 1537 |
| pCVar1 | (unique, 0x10000506, 8) | ? | — | 832 | 2368 | 1536 |
| pCVar1 | (unique, 0x1000050e, 8) | ? | — | 832 | 2369 | 1537 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2324 | 2368 | 44 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 826 | 2267 | 1441 |
| pCVar2 | (unique, 0x100004e6, 8) | ? | — | 826 | 2364 | 1538 |
| pCVar2 | (unique, 0x100004ee, 8) | ? | — | 826 | 2365 | 1539 |
| this_00 | (unique, 0x10000516, 8) | ? | — | 1028 | 2370 | 1342 |
| this_00 | (register, 0x4000, 8) | ? | — | 399 | 1028 | 629 |
| this_00 | (register, 0x4000, 8) | ? | — | 1028 | 2376 | 1348 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 1024 | 2370 | 1346 |
| CVar13 | (unique, 0x10000116, 12) | ? | — | 399 | 1962 | 1563 |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 414 | 689 | 275 |
| bVar5 | (register, 0x4000, 1) | ? | — | 115 | 118 | 3 |
| pPhysical | (register, 0x4008, 8) | ? | — | 139 | 2375 | 2236 |
| pCentreOfBuoyancy | (register, 0x4010, 8) | ? | — | 2275 | 2278 | 3 |
| fBouyConst | (register, 0x5000, 4) | ? | — | 139 | 139 | 0 |
| this | (register, 0x4000, 8) | ? | — | 139 | 2348 | 2209 |
| pBuoyancyForce | (register, 0x4018, 8) | ? | — | 2283 | 2361 | 78 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPhysical | CPhysical * | 1 |
| pCentreOfBuoyancy | CVector * | 1 |
| fBouyConst | float | 1 |
| this | cBuoyancy * | 1 |
| pBuoyancyForce | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5000, 4) | 0x791e28 | FLOAT_NEG@0x791e2c |
| bVar6 | (register, 0x4040, 1) | 0x791ed0 | INT_OR@0x791edc |
| fVar12 | (register, 0x5020, 4) | 0x791e28 | FLOAT_NEG@0x791e30 |
| RVar10 | (register, 0x5000, 4) | 0x791ec8 | STORE@0x791ec8 |
| fVar11 | (register, 0x5040, 4) | 0x791dcc | FLOAT_LESS@0x791dd8, FLOAT_LESS@0x791ddc |
| fVar11 | (register, 0x5140, 4) | 0x791e28 | FLOAT_NEG@0x791e28 |
| pCVar1 | (unique, 0x3b500, 8) | 0x791cd8 | PTRSUB@0x791cdc, PTRSUB@0x791cdc, PTRSUB@0x791ce0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x791d50 | PTRSUB@0x791d54 |
| pCVar2 | (unique, 0x3b500, 8) | 0x791df0 | PTRSUB@0x791df4 |
| this_00 | (register, 0x4000, 8) | 0x791e28 | CALL@0x791e5c |

### SSA Def-Use Graph

Nodes: 54 | Edges: 162

## Decompiler AST

Nodes: 563 | Edges: 562

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x791c98 | — |
| block_1 | BlockNode | B1 | 0x791cd8 | — |
| block_2 | BlockNode | B2 | 0x791cd8 | — |
| block_3 | BlockNode | B3 | 0x791d94 | — |
| block_4 | BlockNode | B4 | 0x791d04 | — |
| block_5 | BlockNode | B5 | 0x791d9c | — |
| block_6 | BlockNode | B6 | 0x791db4 | — |
| block_7 | BlockNode | B7 | 0x791d34 | — |
| block_8 | BlockNode | B8 | 0x791d50 | — |
| block_9 | BlockNode | B9 | 0x791d50 | — |
| block_10 | BlockNode | B10 | 0x791db8 | — |
| block_11 | BlockNode | B11 | 0x791dc0 | — |
| block_12 | BlockNode | B12 | 0x791d84 | — |
| block_13 | BlockNode | B13 | 0x791dcc | — |
| block_14 | BlockNode | B14 | 0x791ddc | — |
| block_15 | BlockNode | B15 | 0x791de4 | — |
| block_16 | BlockNode | B16 | 0x791df0 | — |
| block_17 | BlockNode | B17 | 0x791df0 | — |
| block_18 | BlockNode | B18 | 0x791e0c | — |
| block_19 | BlockNode | B19 | 0x791e00 | — |
| block_20 | BlockNode | B20 | 0x791e28 | — |
| block_21 | BlockNode | B21 | 0x791e60 | — |
| block_22 | BlockNode | B22 | 0x791e68 | — |
| block_23 | BlockNode | B23 | 0x791ebc | — |
| block_24 | BlockNode | B24 | 0x791ec4 | — |
| block_25 | BlockNode | B25 | 0x791ec8 | — |
| block_26 | BlockNode | B26 | 0x791ecc | — |
| block_27 | BlockNode | B27 | 0x791ed0 | — |
| stmt_0 | StmtNode | load | 0x791cc0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x791cc0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x791cc0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x791cc0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031c, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x791cc4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x791cc4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x791cc4 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000032c, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x791cc8 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x791cc8 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x791cd0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x791cd4 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x791cd8 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x791cd8 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000506, 8), (unique, 0x1000050e, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x791cd8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000506, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x791cd8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x10000522, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x791cd8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000522, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x791cdc | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000042c, 8) | — | — |
| stmt_34 | StmtNode | load | 0x791cdc | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x791cdc | 18 |
| expr_37 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x791cdc | 19 |
| expr_39 | ExprNode | (unique, 0x10000174, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x791cdc | 20 |
| expr_41 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x791cdc | 21 |
| expr_43 | ExprNode | (unique, 0x10000344, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x791cdc | 22 |
| expr_45 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x1000033c, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x791cdc | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000344, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x791ce0 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x791ce0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000184, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x791ce0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000354, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x791ce0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000354, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x791cec | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x791cf0 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 1) (unique, 0x100000f6, 1), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | call | 0x791cfc | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x791cfc | 31 |
| expr_63 | ExprNode | (unique, 0x100000f6, 1) (unique, 0x100000f8, 1), (const, 0x3, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x791cfc | 32 |
| expr_65 | ExprNode | (unique, 0x100000f8, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x791cfc | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x73, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x791cfc | 34 |
| expr_69 | ExprNode | (unique, 0x1000052a, 1) (register, 0x4008, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x791d00 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x791d00 | 36 |
| expr_73 | ExprNode | None (ram, 0x791d94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | load | 0x791d04 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x791d04 | 38 |
| expr_77 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x791d04 | 39 |
| expr_79 | ExprNode | (unique, 0x10000364, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x791d04 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000364, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x791d08 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | call | 0x791d10 | 42 |
| expr_85 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x791d10 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x84, 4) | — | — |
| stmt_88 | StmtNode | call | 0x791d20 | 44 |
| expr_89 | ExprNode | None (ram, 0x791f04, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_90 | StmtNode | assignment | 0x791d20 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8b, 4) | — | — |
| stmt_92 | StmtNode | load | 0x791d24 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x791d24 | 47 |
| expr_95 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x791d24 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b4, 8), (const, 0x5a, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x791d28 | 49 |
| expr_99 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000052b, 1), (const, 0x7, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x791d28 | 50 |
| expr_101 | ExprNode | (unique, 0x1000052b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x791d2c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x791d30 | 52 |
| expr_105 | ExprNode | None (ram, 0x791d9c, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | call | 0x791d38 | 53 |
| expr_107 | ExprNode | (unique, 0x10000534, 8) (ram, 0x324040, 8), (unique, 0x1000052c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x791d38 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x791d38 | 55 |
| expr_111 | ExprNode | (unique, 0x1000052c, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x791d38 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (unique, 0x10000534, 8) | — | — |
| stmt_114 | StmtNode | load | 0x791d3c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x791d3c | 58 |
| expr_117 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x791d3c | 59 |
| expr_119 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x791d3c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037c, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x791d48 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x791d4c | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x791d50 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x791d50 | 64 |
| expr_129 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004f6, 8), (unique, 0x100004fe, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x791d50 | 65 |
| expr_131 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x791d50 | 66 |
| expr_133 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x1000053c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x791d50 | 67 |
| expr_135 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | load | 0x791d54 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x791d54 | 69 |
| expr_139 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x791d54 | 70 |
| expr_141 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x791d54 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038c, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | store | 0x791d58 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x791d58 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x791d58 | 74 |
| expr_149 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_150 | StmtNode | load | 0x791d5c | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x791d5c | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x791d68 | 77 |
| expr_155 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x791d6c | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x791d70 | 79 |
| expr_159 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3f800000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x791d74 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3ff33333, 4) | — | — |
| stmt_162 | StmtNode | store | 0x791d7c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x791d7c | 82 |
| expr_165 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x791d7c | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x791d80 | 84 |
| expr_169 | ExprNode | None (ram, 0x791db8, 1), (unique, 0x10000115, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x791d80 | 85 |
| expr_171 | ExprNode | (unique, 0x10000115, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_172 | StmtNode | store | 0x791d88 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x791d88 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x791d88 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x791d90 | 89 |
| expr_179 | ExprNode | None (ram, 0x791dcc, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x791d90 | 90 |
| expr_181 | ExprNode | (unique, 0x1000051e, 4) (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | call | 0x791da4 | 91 |
| expr_183 | ExprNode | None (ram, 0x792734, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x791da4 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x28a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x791da8 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_188 | StmtNode | load | 0x791dac | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x791db0 | 95 |
| expr_191 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x791db0 | 96 |
| expr_193 | ExprNode | None (ram, 0x791e68, 1), (unique, 0x31300, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x791db4 | 97 |
| expr_195 | ExprNode | None (ram, 0x791ed0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x791db4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000013a, 1) (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x791db8 | 99 |
| expr_199 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x791dbc | 100 |
| expr_201 | ExprNode | None (ram, 0x791dcc, 1), (register, 0x100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x791dc0 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | store | 0x791dc4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x791dc4 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x282, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x791dc4 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_210 | StmtNode | store | 0x791dc8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x791dc8 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x286, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x791dc8 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x791dcc | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (unique, 0x1000051e, 4), (register, 0x5040, 4), (regist... | — | — |
| stmt_218 | StmtNode | assignment | 0x791dcc | 109 |
| expr_219 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_220 | StmtNode | store | 0x791dd0 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039c, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x791dd0 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x791dd0 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x791dd0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000022c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x791dd0 | 114 |
| expr_229 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | store | 0x791dd4 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a6, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x791dd4 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x110, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x791dd4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000496, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x791dd4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x10000496, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x791dd4 | 119 |
| expr_239 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x1000049e, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x791dd4 | 120 |
| expr_241 | ExprNode | (unique, 0x100004ae, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x791dd4 | 121 |
| expr_243 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x100004ae, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x791dd4 | 122 |
| expr_245 | ExprNode | (unique, 0x100004be, 8) (unique, 0x100004b6, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | store | 0x791dd4 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004be, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x791dd8 | 124 |
| expr_249 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x791dd8 | 125 |
| expr_251 | ExprNode | None (ram, 0x791e60, 1), (unique, 0x2b00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x791ddc | 126 |
| expr_253 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x791de0 | 127 |
| expr_255 | ExprNode | None (ram, 0x791e60, 1), (register, 0x100, 1) | — | — |
| stmt_256 | StmtNode | load | 0x791de4 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x791de4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000244, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x791de4 | 130 |
| expr_261 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x791de4 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b4, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x791de8 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x791dec | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x791df0 | 134 |
| expr_269 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x791df0 | 135 |
| expr_271 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004e6, 8), (unique, 0x100004ee, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x791df0 | 136 |
| expr_273 | ExprNode | (unique, 0x100004e6, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x791df0 | 137 |
| expr_275 | ExprNode | (unique, 0x100004ee, 8) (unique, 0x10000544, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x791df0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000544, 8) (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | load | 0x791df4 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x791df4 | 140 |
| expr_281 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x791df4 | 141 |
| expr_283 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x791df4 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c4, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x791df8 | 143 |
| expr_287 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x791dfc | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x791dfc | 145 |
| expr_291 | ExprNode | None (ram, 0x791e0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | load | 0x791e00 | 146 |
| expr_293 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_294 | StmtNode | load | 0x791e00 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x791e00 | 148 |
| expr_297 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x791e00 | 149 |
| expr_299 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_300 | StmtNode | load | 0x791e04 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x791e04 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x791e08 | 152 |
| expr_305 | ExprNode | None (ram, 0x791e28, 1) | — | — |
| stmt_306 | StmtNode | load | 0x791e0c | 153 |
| expr_307 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x791e0c | 154 |
| expr_309 | ExprNode | (unique, 0x10000284, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x791e0c | 155 |
| expr_311 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x791e0c | 156 |
| expr_313 | ExprNode | (unique, 0x10000474, 8) (unique, 0x100003d4, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x791e0c | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000474, 8), (const, 0xc, 8) | — | — |
| stmt_316 | StmtNode | call | 0x791e14 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x791e14 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x25a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x791e18 | 160 |
| expr_321 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | call | 0x791e20 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x791e20 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x264, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x791e20 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x264, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x791e24 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x791e24 | 165 |
| expr_331 | ExprNode | (unique, 0x10000516, 8) (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x791e28 | 166 |
| expr_333 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x791e28 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x10000516, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x791e28 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x791e28 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x791e28 | 170 |
| expr_341 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x791e28 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x791e2c | 172 |
| expr_345 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x791e30 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | call | 0x791e5c | 174 |
| expr_349 | ExprNode | None (ram, 0x7922ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_350 | StmtNode | assignment | 0x791e5c | 175 |
| expr_351 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000109, 12), (const, 0x40, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x791e5c | 176 |
| expr_353 | ExprNode | (VARIABLE, 0x10, 12) (unique, 0x100000f9, 12), (const, 0x40, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x791e5c | 177 |
| expr_355 | ExprNode | (unique, 0x100000f9, 12) (unique, 0x100000fd, 8), (unique, 0x100000f9, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x791e5c | 178 |
| expr_357 | ExprNode | (unique, 0x10000109, 12) (unique, 0x1000010d, 8), (unique, 0x10000109, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x791e5c | 179 |
| expr_359 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000011a, 4), (unique, 0x10000116, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x791e5c | 180 |
| expr_361 | ExprNode | (unique, 0x10000116, 12) (unique, 0x1000011e, 4), (unique, 0x10000116, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x791e5c | 181 |
| expr_363 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x18f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x791e5c | 182 |
| expr_365 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x791e5c | 183 |
| expr_367 | ExprNode | (unique, 0x100000f9, 4) (register, 0x5100, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x791e5c | 184 |
| expr_369 | ExprNode | (unique, 0x1000010d, 8) (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x791e5c | 185 |
| expr_371 | ExprNode | (unique, 0x10000109, 4) (register, 0x5100, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x791e5c | 186 |
| expr_373 | ExprNode | (unique, 0x1000011e, 4) (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x791e5c | 187 |
| expr_375 | ExprNode | (unique, 0x1000011a, 4) (register, 0x50a0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x791e5c | 188 |
| expr_377 | ExprNode | (unique, 0x10000116, 4) (register, 0x5040, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x791e5c | 189 |
| expr_379 | ExprNode | (unique, 0x1000054c, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_380 | StmtNode | assignment | 0x791e5c | 190 |
| expr_381 | ExprNode | (unique, 0x10000558, 12) (VARIABLE, 0x10, 12) | — | — |
| stmt_382 | StmtNode | load | 0x791e60 | 191 |
| expr_383 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x791e60 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x791e64 | 193 |
| expr_387 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x791e64 | 194 |
| expr_389 | ExprNode | None (ram, 0x791ed0, 1), (unique, 0x31500, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x791e64 | 195 |
| expr_391 | ExprNode | (unique, 0x1000013b, 1) (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x791e68 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x791e68 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_396 | StmtNode | call | 0x791e70 | 198 |
| expr_397 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_398 | StmtNode | assignment | 0x791e70 | 199 |
| expr_399 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x791e70 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x791e70 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x791e70 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x19e, 4) | — | — |
| stmt_406 | StmtNode | store | 0x791e74 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e4, 8), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | store | 0x791e74 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x791e74 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x791e74 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a2, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x791e74 | 207 |
| expr_415 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x791e74 | 208 |
| expr_417 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x791e74 | 209 |
| expr_419 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x1000029c, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x791e74 | 210 |
| expr_421 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002a4, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | store | 0x791e78 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x791e78 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a4, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x791e78 | 213 |
| expr_427 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x791e78 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b4, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | store | 0x791e7c | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ce, 8), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x791e7c | 216 |
| expr_433 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a7, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x791e7c | 217 |
| expr_435 | ExprNode | (unique, 0x100004c6, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x791e7c | 218 |
| expr_437 | ExprNode | (unique, 0x100004ce, 8) (unique, 0x100004c6, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x791e7c | 219 |
| expr_439 | ExprNode | (unique, 0x100004d6, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x791e7c | 220 |
| expr_441 | ExprNode | (unique, 0x100004de, 8) (unique, 0x100004d6, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | store | 0x791e7c | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004de, 8), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | load | 0x791e88 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x791e88 | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_448 | StmtNode | load | 0x791e8c | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x791e8c | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x791e94 | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x791e98 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_456 | StmtNode | store | 0x791e9c | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x791e9c | 229 |
| expr_459 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1c8, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x791e9c | 230 |
| expr_461 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x791e9c | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002dc, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | load | 0x791ea0 | 232 |
| expr_465 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x791ea0 | 233 |
| expr_467 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x791ea0 | 234 |
| expr_469 | ExprNode | (unique, 0x10000404, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x791ea0 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x791cc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x791cc0 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x791cc0 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x791cc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031c, 8), (const, 0x18, 8) | inferred |
| 4 | 0x791cc4 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x791cc4 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x791cc4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000032c, 8), (const, 0x8, 8) | inferred |
| 7 | 0x791cc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x791cc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 9 | 0x791cd0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x791cd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 11 | 0x791cd8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x791cd8 | (unique, 0x3b500, 8) = phi((unique, 0x10000506, 8), (unique, 0x1000050e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000506, 8), (unique, 0x1000050e, 8) | inferred |
| 13 | 0x791cd8 | (unique, 0x10000506, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000506, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x791cd8 | (unique, 0x1000050e, 8) = copy((unique, 0x10000522, 8)) | (unique, 0x1000050e, 8) | (unique, 0x10000522, 8) | inferred |
| 15 | 0x791cd8 | (unique, 0x10000522, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000522, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x791cdc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000042c, 8) | exact |
| 17 | 0x791cdc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x791cdc | (unique, 0x1000016c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x791cdc | (unique, 0x10000174, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x791cdc | (unique, 0x1000033c, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 21 | 0x791cdc | (unique, 0x10000344, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 22 | 0x791cdc | (unique, 0x1000042c, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 23 | 0x791cdc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000344, 8), (const, 0x4, 8) | inferred |
| 24 | 0x791ce0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x791ce0 | (unique, 0x10000184, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x791ce0 | (unique, 0x10000354, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 27 | 0x791ce0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000354, 8), (const, 0x8, 8) | inferred |
| 28 | 0x791cec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 29 | 0x791cf0 | (register, 0x4008, 1) = int_and((unique, 0x100000f6, 1), (const, 0x1, 1)) | (register, 0x4008, 1) | (unique, 0x100000f6, 1), (const, 0x1, 1) | inferred |
| 30 | 0x791cfc | (register, 0x4000, 1) = (ram, 0x31ba60, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (unique, 0x1000052a, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 31 | 0x791cfc | (unique, 0x100000f6, 1) = int_right((unique, 0x100000f8, 1), (const, 0x3, 4)) | (unique, 0x100000f6, 1) | (unique, 0x100000f8, 1), (const, 0x3, 4) | inferred |
| 32 | 0x791cfc | (unique, 0x100000f8, 1) = subpiece((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x100000f8, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 33 | 0x791cfc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x73, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x73, 4) | inferred |
| 34 | 0x791cfc | (unique, 0x1000052a, 1) = cast((register, 0x4008, 1)) | (unique, 0x1000052a, 1) | (register, 0x4008, 1) | inferred |
| 35 | 0x791d00 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 36 | 0x791d00 | if ((unique, 0x30c00, 1)) goto (ram, 0x791d94, 1) |  | (ram, 0x791d94, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x791d04 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x791d04 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x791d04 | (unique, 0x10000364, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 40 | 0x791d04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000364, 8), (const, 0x18, 8) | inferred |
| 41 | 0x791d08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 42 | 0x791d10 | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 43 | 0x791d10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x84, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x84, 4) | inferred |
| 44 | 0x791d20 | (ram, 0x791f04, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x791f04, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 45 | 0x791d20 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8b, 4) | inferred |
| 46 | 0x791d24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x791d24 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x791d24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b4, 8), (const, 0x5a, 8) | inferred |
| 49 | 0x791d28 | (unique, 0x24300, 1) = int_and((unique, 0x1000052b, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000052b, 1), (const, 0x7, 1) | inferred |
| 50 | 0x791d28 | (unique, 0x1000052b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000052b, 1) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x791d2c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 52 | 0x791d30 | if ((register, 0x108, 1)) goto (ram, 0x791d9c, 1) |  | (ram, 0x791d9c, 1), (register, 0x108, 1) | inferred |
| 53 | 0x791d38 | (unique, 0x10000534, 8) = (ram, 0x324040, 8)((unique, 0x1000052c, 8)) | (unique, 0x10000534, 8) | (ram, 0x324040, 8), (unique, 0x1000052c, 8) | inferred |
| 54 | 0x791d38 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9f, 4) | inferred |
| 55 | 0x791d38 | (unique, 0x1000052c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000052c, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 56 | 0x791d38 | (register, 0x4000, 8) = cast((unique, 0x10000534, 8)) | (register, 0x4000, 8) | (unique, 0x10000534, 8) | inferred |
| 57 | 0x791d3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x791d3c | (unique, 0x100001c4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 59 | 0x791d3c | (unique, 0x1000037c, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 60 | 0x791d3c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037c, 8), (const, 0x18, 8) | inferred |
| 61 | 0x791d48 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x791d4c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 63 | 0x791d50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 64 | 0x791d50 | (unique, 0x3b500, 8) = phi((unique, 0x100004f6, 8), (unique, 0x100004fe, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004f6, 8), (unique, 0x100004fe, 8) | inferred |
| 65 | 0x791d50 | (unique, 0x100004f6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004f6, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x791d50 | (unique, 0x100004fe, 8) = copy((unique, 0x1000053c, 8)) | (unique, 0x100004fe, 8) | (unique, 0x1000053c, 8) | inferred |
| 67 | 0x791d50 | (unique, 0x1000053c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000053c, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x791d54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x791d54 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 70 | 0x791d54 | (unique, 0x1000038c, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 71 | 0x791d54 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038c, 8), (const, 0x8, 8) | inferred |
| 72 | 0x791d58 | *((register, 0x40c0, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x1, 1) | exact |
| 73 | 0x791d58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc1, 4) | inferred |
| 74 | 0x791d58 | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 75 | 0x791d5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 76 | 0x791d5c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 77 | 0x791d68 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x791d6c | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 79 | 0x791d70 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 80 | 0x791d74 | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (const, 0x3ff33333, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3ff33333, 4) | inferred |
| 81 | 0x791d7c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 82 | 0x791d7c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf0, 4) | inferred |
| 83 | 0x791d7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 84 | 0x791d80 | if ((unique, 0x10000115, 1)) goto (ram, 0x791db8, 1) |  | (ram, 0x791db8, 1), (unique, 0x10000115, 1) | inferred |
| 85 | 0x791d80 | (unique, 0x10000115, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x10000115, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 86 | 0x791d88 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 87 | 0x791d88 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf8, 4) | inferred |
| 88 | 0x791d88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 89 | 0x791d90 | branch((ram, 0x791dcc, 1)) |  | (ram, 0x791dcc, 1) | inferred |
| 90 | 0x791d90 | (unique, 0x1000051e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000051e, 4) | (register, 0x5020, 4) | inferred |
| 91 | 0x791da4 | (ram, 0x792734, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x792734, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 92 | 0x791da4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x28a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x28a, 4) | inferred |
| 93 | 0x791da8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 94 | 0x791dac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 95 | 0x791db0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 96 | 0x791db0 | if ((unique, 0x31300, 1)) goto (ram, 0x791e68, 1) |  | (ram, 0x791e68, 1), (unique, 0x31300, 1) | inferred |
| 97 | 0x791db4 | branch((ram, 0x791ed0, 1)) |  | (ram, 0x791ed0, 1) | inferred |
| 98 | 0x791db4 | (unique, 0x1000013a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000013a, 1) | (const, 0x0, 1) | inferred |
| 99 | 0x791db8 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 100 | 0x791dbc | if ((register, 0x100, 1)) goto (ram, 0x791dcc, 1) |  | (ram, 0x791dcc, 1), (register, 0x100, 1) | inferred |
| 101 | 0x791dc0 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 102 | 0x791dc4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 103 | 0x791dc4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x282, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x282, 4) | inferred |
| 104 | 0x791dc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 105 | 0x791dc8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 106 | 0x791dc8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x286, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x286, 4) | inferred |
| 107 | 0x791dc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 108 | 0x791dcc | (register, 0x5040, 4) = phi((unique, 0x1000051e, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x1000051e, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 109 | 0x791dcc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 110 | 0x791dd0 | *((unique, 0x1000039c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039c, 8), (const, 0x0, 4) | exact |
| 111 | 0x791dd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10c, 4) | inferred |
| 112 | 0x791dd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 113 | 0x791dd0 | (unique, 0x1000022c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x791dd0 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 115 | 0x791dd4 | *((unique, 0x100004a6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a6, 8), (const, 0x0, 4) | exact |
| 116 | 0x791dd4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x110, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x110, 4) | inferred |
| 117 | 0x791dd4 | (unique, 0x10000496, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000496, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 118 | 0x791dd4 | (unique, 0x1000049e, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0x10000496, 8), (const, 0x0, 8) | inferred |
| 119 | 0x791dd4 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x4, 8)) | (unique, 0x100004a6, 8) | (unique, 0x1000049e, 8), (const, 0x4, 8) | inferred |
| 120 | 0x791dd4 | (unique, 0x100004ae, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100004ae, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 121 | 0x791dd4 | (unique, 0x100004b6, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0x100004ae, 8), (const, 0x0, 8) | inferred |
| 122 | 0x791dd4 | (unique, 0x100004be, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x8, 8)) | (unique, 0x100004be, 8) | (unique, 0x100004b6, 8), (const, 0x8, 8) | inferred |
| 123 | 0x791dd4 | *((unique, 0x100004be, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004be, 8), (const, 0x0, 4) | exact |
| 124 | 0x791dd8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 125 | 0x791dd8 | if ((unique, 0x2b00, 1)) goto (ram, 0x791e60, 1) |  | (ram, 0x791e60, 1), (unique, 0x2b00, 1) | inferred |
| 126 | 0x791ddc | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 127 | 0x791de0 | if ((register, 0x100, 1)) goto (ram, 0x791e60, 1) |  | (ram, 0x791e60, 1), (register, 0x100, 1) | inferred |
| 128 | 0x791de4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x791de4 | (unique, 0x10000244, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 130 | 0x791de4 | (unique, 0x100003b4, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 131 | 0x791de4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b4, 8), (const, 0x18, 8) | inferred |
| 132 | 0x791de8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 133 | 0x791dec | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 134 | 0x791df0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 135 | 0x791df0 | (unique, 0x3b500, 8) = phi((unique, 0x100004e6, 8), (unique, 0x100004ee, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004e6, 8), (unique, 0x100004ee, 8) | inferred |
| 136 | 0x791df0 | (unique, 0x100004e6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004e6, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x791df0 | (unique, 0x100004ee, 8) = copy((unique, 0x10000544, 8)) | (unique, 0x100004ee, 8) | (unique, 0x10000544, 8) | inferred |
| 138 | 0x791df0 | (unique, 0x10000544, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000544, 8) | (unique, 0x23700, 8) | inferred |
| 139 | 0x791df4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x791df4 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 141 | 0x791df4 | (unique, 0x100003c4, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 142 | 0x791df4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c4, 8), (const, 0x8, 8) | inferred |
| 143 | 0x791df8 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 144 | 0x791dfc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 145 | 0x791dfc | if ((unique, 0x31600, 1)) goto (ram, 0x791e0c, 1) |  | (ram, 0x791e0c, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x791e00 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 147 | 0x791e00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 148 | 0x791e00 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 149 | 0x791e00 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 150 | 0x791e04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x791e04 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 152 | 0x791e08 | branch((ram, 0x791e28, 1)) |  | (ram, 0x791e28, 1) | inferred |
| 153 | 0x791e0c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x791e0c | (unique, 0x10000284, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 155 | 0x791e0c | (unique, 0x100003d4, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 156 | 0x791e0c | (unique, 0x10000474, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x8, 8)) | (unique, 0x10000474, 8) | (unique, 0x100003d4, 8), (const, 0x8, 8) | inferred |
| 157 | 0x791e0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000474, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000474, 8), (const, 0xc, 8) | inferred |
| 158 | 0x791e14 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 159 | 0x791e14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x25a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x25a, 4) | inferred |
| 160 | 0x791e18 | (register, 0x5140, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 161 | 0x791e20 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 162 | 0x791e20 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x264, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x264, 4) | inferred |
| 163 | 0x791e20 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x264, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x264, 4) | inferred |
| 164 | 0x791e24 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 165 | 0x791e24 | (unique, 0x10000516, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000516, 8) | (register, 0x4000, 8) | inferred |
| 166 | 0x791e28 | (register, 0x5040, 4) = float_neg((register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4) | inferred |
| 167 | 0x791e28 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000516, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000516, 8) | inferred |
| 168 | 0x791e28 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 169 | 0x791e28 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x791e28 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 171 | 0x791e28 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 172 | 0x791e2c | (register, 0x50a0, 4) = float_neg((register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4) | inferred |
| 173 | 0x791e30 | (register, 0x5000, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 174 | 0x791e5c | (ram, 0x7922ac, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x1000054c, 12), (unique, 0x10000558, 12), (unique, 0x10000116, 12), (const, 0x1, 1)) |  | (ram, 0x7922ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 175 | 0x791e5c | (VARIABLE, 0x0, 12) = int_left((unique, 0x10000109, 12), (const, 0x40, 4)) | (VARIABLE, 0x0, 12) | (unique, 0x10000109, 12), (const, 0x40, 4) | inferred |
| 176 | 0x791e5c | (VARIABLE, 0x10, 12) = int_left((unique, 0x100000f9, 12), (const, 0x40, 4)) | (VARIABLE, 0x10, 12) | (unique, 0x100000f9, 12), (const, 0x40, 4) | inferred |
| 177 | 0x791e5c | (unique, 0x100000f9, 12) = piece((unique, 0x100000fd, 8), (unique, 0x100000f9, 4)) | (unique, 0x100000f9, 12) | (unique, 0x100000fd, 8), (unique, 0x100000f9, 4) | inferred |
| 178 | 0x791e5c | (unique, 0x10000109, 12) = piece((unique, 0x1000010d, 8), (unique, 0x10000109, 4)) | (unique, 0x10000109, 12) | (unique, 0x1000010d, 8), (unique, 0x10000109, 4) | inferred |
| 179 | 0x791e5c | (unique, 0x10000116, 8) = piece((unique, 0x1000011a, 4), (unique, 0x10000116, 4)) | (unique, 0x10000116, 8) | (unique, 0x1000011a, 4), (unique, 0x10000116, 4) | inferred |
| 180 | 0x791e5c | (unique, 0x10000116, 12) = piece((unique, 0x1000011e, 4), (unique, 0x10000116, 8)) | (unique, 0x10000116, 12) | (unique, 0x1000011e, 4), (unique, 0x10000116, 8) | inferred |
| 181 | 0x791e5c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18f, 4) | inferred |
| 182 | 0x791e5c | (unique, 0x100000fd, 8) = copy((const, 0x0, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8) | inferred |
| 183 | 0x791e5c | (unique, 0x100000f9, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000f9, 4) | (register, 0x5100, 4) | inferred |
| 184 | 0x791e5c | (unique, 0x1000010d, 8) = copy((const, 0x0, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8) | inferred |
| 185 | 0x791e5c | (unique, 0x10000109, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000109, 4) | (register, 0x5100, 4) | inferred |
| 186 | 0x791e5c | (unique, 0x1000011e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000011e, 4) | (register, 0x5000, 4) | inferred |
| 187 | 0x791e5c | (unique, 0x1000011a, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000011a, 4) | (register, 0x50a0, 4) | inferred |
| 188 | 0x791e5c | (unique, 0x10000116, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000116, 4) | (register, 0x5040, 4) | inferred |
| 189 | 0x791e5c | (unique, 0x1000054c, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000054c, 12) | (VARIABLE, 0x0, 12) | inferred |
| 190 | 0x791e5c | (unique, 0x10000558, 12) = cast((VARIABLE, 0x10, 12)) | (unique, 0x10000558, 12) | (VARIABLE, 0x10, 12) | inferred |
| 191 | 0x791e60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 192 | 0x791e60 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 193 | 0x791e64 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 194 | 0x791e64 | if ((unique, 0x31500, 1)) goto (ram, 0x791ed0, 1) |  | (ram, 0x791ed0, 1), (unique, 0x31500, 1) | inferred |
| 195 | 0x791e64 | (unique, 0x1000013b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000013b, 1) | (const, 0x0, 1) | inferred |
| 196 | 0x791e68 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 197 | 0x791e68 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 198 | 0x791e70 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 199 | 0x791e70 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 200 | 0x791e70 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 201 | 0x791e70 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 202 | 0x791e70 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19e, 4) | inferred |
| 203 | 0x791e74 | *((unique, 0x100003e4, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e4, 8), (register, 0x5000, 4) | exact |
| 204 | 0x791e74 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 205 | 0x791e74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a0, 4) | inferred |
| 206 | 0x791e74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a2, 4) | inferred |
| 207 | 0x791e74 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 208 | 0x791e74 | (unique, 0x100002a4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 209 | 0x791e74 | (unique, 0x100003e4, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x1000029c, 8), (const, 0x0, 8) | inferred |
| 210 | 0x791e74 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002a4, 8), (const, 0x4, 8) | inferred |
| 211 | 0x791e78 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 212 | 0x791e78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a4, 4) | inferred |
| 213 | 0x791e78 | (unique, 0x100002b4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 214 | 0x791e78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b4, 8), (const, 0x8, 8) | inferred |
| 215 | 0x791e7c | *((unique, 0x100004ce, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ce, 8), (const, 0x0, 4) | exact |
| 216 | 0x791e7c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a7, 4) | inferred |
| 217 | 0x791e7c | (unique, 0x100004c6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100004c6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 218 | 0x791e7c | (unique, 0x100004ce, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x100004c6, 8), (const, 0x0, 8) | inferred |
| 219 | 0x791e7c | (unique, 0x100004d6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 220 | 0x791e7c | (unique, 0x100004de, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x4, 8)) | (unique, 0x100004de, 8) | (unique, 0x100004d6, 8), (const, 0x4, 8) | inferred |
| 221 | 0x791e7c | *((unique, 0x100004de, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004de, 8), (const, 0x0, 4) | exact |
| 222 | 0x791e88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x791e88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 224 | 0x791e8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x791e8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 226 | 0x791e94 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 227 | 0x791e98 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 228 | 0x791e9c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 229 | 0x791e9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c8, 4) | inferred |
| 230 | 0x791e9c | (unique, 0x100002dc, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 231 | 0x791e9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002dc, 8), (const, 0x8, 8) | inferred |
| 232 | 0x791ea0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x791ea0 | (unique, 0x100002ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0x100002ec, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 234 | 0x791ea0 | (unique, 0x10000404, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 235 | 0x791ea0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000404, 8), (const, 0x8, 8) | inferred |
| 236 | 0x791ea4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x791ea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xb0, 8) | inferred |
| 238 | 0x791ea8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 239 | 0x791eb0 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 240 | 0x791eb8 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 241 | 0x791eb8 | if ((unique, 0x2b00, 1)) goto (ram, 0x791ecc, 1) |  | (ram, 0x791ecc, 1), (unique, 0x2b00, 1) | inferred |
| 242 | 0x791ebc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 243 | 0x791ec4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 244 | 0x791ec4 | if ((unique, 0x177b00, 1)) goto (ram, 0x791ec8, 1) |  | (ram, 0x791ec8, 1), (unique, 0x177b00, 1) | inferred |
| 245 | 0x791ec4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 246 | 0x791ec8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 247 | 0x791ec8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 248 | 0x791ec8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x20b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x20b, 4) | inferred |
| 249 | 0x791ec8 | (unique, 0x10000304, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 250 | 0x791ec8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000304, 8), (const, 0x8, 8) | inferred |
| 251 | 0x791ecc | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 252 | 0x791ecc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 253 | 0x791ed0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 254 | 0x791ed0 | (register, 0x4040, 1) = phi((unique, 0x1000013b, 1), (register, 0x4040, 1), (unique, 0x1000013a, 1)) | (register, 0x4040, 1) | (unique, 0x1000013b, 1), (register, 0x4040, 1), (unique, 0x1000013a... | inferred |
| 255 | 0x791ed0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 256 | 0x791ed0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xca, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xca, 8) | inferred |
| 257 | 0x791ed4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 258 | 0x791edc | (unique, 0x5a100, 1) = int_or((register, 0x4040, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (register, 0x4040, 1), (register, 0x108, 1) | inferred |
| 259 | 0x791ee0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 260 | 0x791f00 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 261 | 0x791f00 | (register, 0x4000, 1) = copy((unique, 0x10000564, 1)) | (register, 0x4000, 1) | (unique, 0x10000564, 1) | inferred |
| 262 | 0x791f00 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 263 | 0x791f00 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 264 | 0x791f00 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 265 | 0x791f00 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 266 | 0x791f00 | (unique, 0x10000564, 1) = cast((unique, 0x5a100, 1)) | (unique, 0x10000564, 1) | (unique, 0x5a100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x791c98\n0x791cd8"]
    BB1["Block 1\n0x791cd8\n0x791cd8"]
    BB2["Block 2\n0x791cd8\n0x791d00"]
    BB3["Block 3\n0x791d94\n0x791f00"]
    BB4["Block 4\n0x791d04\n0x791d30"]
    BB5["Block 5\n0x791d9c\n0x791db0"]
    BB6["Block 6\n0x791db4\n0x791db4"]
    BB7["Block 7\n0x791d34\n0x791d50"]
    BB8["Block 8\n0x791d50\n0x791d50"]
    BB9["Block 9\n0x791d50\n0x791d80"]
    BB10["Block 10\n0x791db8\n0x791dbc"]
    BB11["Block 11\n0x791dc0\n0x791dc8"]
    BB12["Block 12\n0x791d84\n0x791d90"]
    BB13["Block 13\n0x791dcc\n0x791dd8"]
    BB14["Block 14\n0x791ddc\n0x791de0"]
    BB15["Block 15\n0x791de4\n0x791df0"]
    BB16["Block 16\n0x791df0\n0x791df0"]
    BB17["Block 17\n0x791df0\n0x791dfc"]
    BB18["Block 18\n0x791e0c\n0x791e24"]
    BB19["Block 19\n0x791e00\n0x791e08"]
    BB20["Block 20\n0x791e28\n0x791e5c"]
    BB21["Block 21\n0x791e60\n0x791e64"]
    BB22["Block 22\n0x791e68\n0x791eb8"]
    BB23["Block 23\n0x791ebc\n0x791ec4"]
    BB24["Block 24\n0x791ec4\n0x791ec4"]
    BB25["Block 25\n0x791ec8\n0x791ec8"]
    BB26["Block 26\n0x791ecc\n0x791ecc"]
    BB27["Block 27\n0x791ed0\n0x791f00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB27
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB27
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x791c98 | 0x791cd8 | 0 | 2 |
| 1 | 0x791cd8 | 0x791cd8 | 1 | 1 |
| 2 | 0x791cd8 | 0x791d00 | 2 | 2 |
| 3 | 0x791d94 | 0x791f00 | 1 | 0 |
| 4 | 0x791d04 | 0x791d30 | 1 | 2 |
| 5 | 0x791d9c | 0x791db0 | 1 | 2 |
| 6 | 0x791db4 | 0x791db4 | 1 | 1 |
| 7 | 0x791d34 | 0x791d50 | 1 | 2 |
| 8 | 0x791d50 | 0x791d50 | 1 | 1 |
| 9 | 0x791d50 | 0x791d80 | 2 | 2 |
| 10 | 0x791db8 | 0x791dbc | 1 | 2 |
| 11 | 0x791dc0 | 0x791dc8 | 1 | 1 |
| 12 | 0x791d84 | 0x791d90 | 1 | 1 |
| 13 | 0x791dcc | 0x791dd8 | 3 | 2 |
| 14 | 0x791ddc | 0x791de0 | 1 | 2 |
| 15 | 0x791de4 | 0x791df0 | 1 | 2 |
| 16 | 0x791df0 | 0x791df0 | 1 | 1 |
| 17 | 0x791df0 | 0x791dfc | 2 | 2 |
| 18 | 0x791e0c | 0x791e24 | 1 | 1 |
| 19 | 0x791e00 | 0x791e08 | 1 | 1 |
| 20 | 0x791e28 | 0x791e5c | 2 | 1 |
| 21 | 0x791e60 | 0x791e64 | 3 | 2 |
| 22 | 0x791e68 | 0x791eb8 | 2 | 2 |
| 23 | 0x791ebc | 0x791ec4 | 1 | 2 |
| 24 | 0x791ec4 | 0x791ec4 | 1 | 1 |
| 25 | 0x791ec8 | 0x791ec8 | 2 | 1 |
| 26 | 0x791ecc | 0x791ecc | 2 | 1 |
| 27 | 0x791ed0 | 0x791f00 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x791c98\n0x791d03"]
    BB1["Block 1\n0x791d04\n0x791d33"]
    BB2["Block 2\n0x791d34\n0x791d83"]
    BB3["Block 3\n0x791d84\n0x791d93"]
    BB4["Block 4\n0x791d94\n0x791d9b"]
    BB5["Block 5\n0x791d9c\n0x791db3"]
    BB6["Block 6\n0x791db4\n0x791db7"]
    BB7["Block 7\n0x791db8\n0x791dbf"]
    BB8["Block 8\n0x791dc0\n0x791dcb"]
    BB9["Block 9\n0x791dcc\n0x791ddb"]
    BB10["Block 10\n0x791ddc\n0x791de3"]
    BB11["Block 11\n0x791de4\n0x791dff"]
    BB12["Block 12\n0x791e00\n0x791e0b"]
    BB13["Block 13\n0x791e0c\n0x791e27"]
    BB14["Block 14\n0x791e28\n0x791e5f"]
    BB15["Block 15\n0x791e60\n0x791e67"]
    BB16["Block 16\n0x791e68\n0x791ebb"]
    BB17["Block 17\n0x791ebc\n0x791ecb"]
    BB18["Block 18\n0x791ecc\n0x791ecf"]
    BB19["Block 19\n0x791ed0\n0x791edf"]
    BB20["Block 20\n0x791ee0\n0x791f03"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"UNCONDITIONAL JUMP"| BB20
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB19
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x791c98 | 0x791d03 | 27 |
| 1 | 0x791d04 | 0x791d33 | 12 |
| 2 | 0x791d34 | 0x791d83 | 20 |
| 3 | 0x791d84 | 0x791d93 | 4 |
| 4 | 0x791d94 | 0x791d9b | 2 |
| 5 | 0x791d9c | 0x791db3 | 6 |
| 6 | 0x791db4 | 0x791db7 | 1 |
| 7 | 0x791db8 | 0x791dbf | 2 |
| 8 | 0x791dc0 | 0x791dcb | 3 |
| 9 | 0x791dcc | 0x791ddb | 4 |
| 10 | 0x791ddc | 0x791de3 | 2 |
| 11 | 0x791de4 | 0x791dff | 7 |
| 12 | 0x791e00 | 0x791e0b | 3 |
| 13 | 0x791e0c | 0x791e27 | 7 |
| 14 | 0x791e28 | 0x791e5f | 14 |
| 15 | 0x791e60 | 0x791e67 | 2 |
| 16 | 0x791e68 | 0x791ebb | 21 |
| 17 | 0x791ebc | 0x791ecb | 4 |
| 18 | 0x791ecc | 0x791ecf | 1 |
| 19 | 0x791ed0 | 0x791edf | 4 |
| 20 | 0x791ee0 | 0x791f03 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 15 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 22 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPhysical | CPhysical * |
| parameter | pCentreOfBuoyancy | CVector * |
| parameter | fBouyConst | float |
| parameter | this | cBuoyancy * |
| parameter | pBuoyancyForce | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ba60, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x791f04, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x792734, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000039c, 8) |
| global_write | addr: (unique, 0x100004a6, 8) |
| global_write | addr: (unique, 0x100004be, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x7922ac, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x100003e4, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004ce, 8) |
| global_write | addr: (unique, 0x100004de, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessBuoyancy["ProcessBuoyancy"]
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> ProcessBuoyancy
    GetWaterLevel_callee["GetWaterLevel"]
    ProcessBuoyancy -->|"call"| GetWaterLevel_callee
    operator__callee["operator="]
    ProcessBuoyancy -->|"call"| operator__callee
    PreCalcSetup_callee["PreCalcSetup"]
    ProcessBuoyancy -->|"call"| PreCalcSetup_callee
    GetColModel_callee["GetColModel"]
    ProcessBuoyancy -->|"call"| GetColModel_callee
    SimpleCalcBuoyancy_callee["SimpleCalcBuoyancy"]
    ProcessBuoyancy -->|"call"| SimpleCalcBuoyancy_callee
    sinf_callee["sinf"]
    ProcessBuoyancy -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ProcessBuoyancy -->|"call"| cosf_callee
    AddSplashParticles_callee["AddSplashParticles"]
    ProcessBuoyancy -->|"call"| AddSplashParticles_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessBuoyancy -->|"call"| Multiply3x3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessBuoyancy` | `cBuoyancy` | `0x322380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x791cfc` | No | Yes | GetWaterLevel |
| `operator=` | `CMatrix` | `0x323730` | `0x791d10` | No | Yes | operator= |
| `PreCalcSetup` | `cBuoyancy` | `0x791f04` | `0x791d20` | No | No |  |
| `GetColModel` | `CEntity` | `0x324040` | `0x791d38` | No | Yes | GetColModel |
| `SimpleCalcBuoyancy` | `cBuoyancy` | `0x792734` | `0x791da4` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x791e14` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x791e20` | No | Yes | cosf |
| `AddSplashParticles` | `cBuoyancy` | `0x7922ac` | `0x791e5c` | No | No |  |
| `Multiply3x3` | `—` | `0x31b400` | `0x791e70` | No | Yes | Multiply3x3 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942270` | — | — | DATA | No | Yes |
| `0x32238c` | cBuoyancy::ProcessBuoyancy | cBuoyancy | COMPUTED_CALL | Yes | Yes |
| `0x8851f0` | — | — | INDIRECTION | No | Yes |
| `0x904e08` | — | — | DATA | No | Yes |

## Class Context: `cBuoyancy`

```mermaid
classDiagram
    class cBuoyancy {
        CVector Pos
        CMatrix mat
        CPhysical * pObject
        CVector ShipPos
        float fWaterLevel
        ProcessBuoyancyBoat()
        ProcessBuoyancy()
        ProcessBuoyancy()
        PreCalcSetup()
        AddSplashParticles()
    }
    note "No inheritance relations found"
```

