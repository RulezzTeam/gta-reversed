# Function: `AddMovingCollisionSpeed`

> **Qualified Name:** `CAutomobile::AddMovingCollisionSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7707f4` |
| **Signature** | `CVector AddMovingCollisionSpeed(CAutomobile * this, CVector * vecOffset)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 138 |
| **Body Range** | `0x7707f4` .. `0x770a1b` |

## Function Metadata

**Comment:**

Automobile.cpp:1446
DWARF DIE: 10b9312
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVector AddMovingCollisionSpeed(CAutomobile * this, CVector * vecOffset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7707f4
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: CVector AddMovingCollisionSpeed(CAutomobile * this, CVector * vecOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * TYPE: short | short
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
 * TYPE: ushort | ushort
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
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
 * TYPE: float | float
 * TYPE: RwFrame * | RwFrame
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:1446
   DWARF DIE: 10b9312
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVector AddMovingCollisionSpeed(CAutomobile * this, CVector *
   vecOffset) */

CVector __thiscall CAutomobile::AddMovingCollisionSpeed(CAutomobile *this,CVector *vecOffset)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  byte bVar4;
  CMatrix *pCVar5;
  RwFrame *pRVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  CVector CVar12;
  CVector local_50;
  RwV3d local_40;
  RwV3d local_30;
  
                    /* Unresolved local var: float TEST_FORKLIFT_VEL_MULT@[???]
                       Unresolved local var: CVector vecResult@[???] */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_30.z = 0.0;
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  bVar4 = (byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info >> 3;
  if ((bVar4 == 0) || (bVar4 == 9)) {
LAB_00770850:
    local_40.x = 0.0;
    local_40.y = 0.0;
                    /* Begin: lexical_block_2
                       Unresolved local var: float fAngleMult@[???]
                       Unresolved local var: float fAngleSpeed@[???]
                       Unresolved local var: CVector vecPivot@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_40.z = 0.0;
    uVar1 = this->m_nSuspensionHydraulics;
    uVar2 = this->m_nOldSuspensionHydraulics;
    fVar10 = 0.0;
    if ((uVar1 + 100) - (uint)uVar2 < 0xc9) {
      sVar3 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
      if ((sVar3 == 0x196) && (pRVar6 = this->m_aCarNodes[0x16], pRVar6 != (RwFrame *)0x0)) {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
        local_40.z = (pRVar6->modelling).pos.z;
        pfVar7 = &CMonsterTruck::DUMPER_COL_ANGLEMULT;
        local_40.x = (pRVar6->modelling).pos.x;
        local_40.y = (pRVar6->modelling).pos.y;
LAB_00770928:
        fVar11 = *pfVar7;
      }
      else {
        if (sVar3 == 0x1e6) {
          pRVar6 = this->m_aCarNodes[0x14];
          if (pRVar6 == (RwFrame *)0x0) goto LAB_00770900;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
          local_40.z = (pRVar6->modelling).pos.z;
          local_40.x = (pRVar6->modelling).pos.x;
          local_40.y = (pRVar6->modelling).pos.y;
          fVar11 = 0.0002;
        }
        else if (sVar3 == 0x1bb) {
          fVar11 = -0.0001;
          local_40.z = PACKER_COL_PIVOT.super_RwV3d.z;
          local_40._0_8_ = PACKER_COL_PIVOT.super_RwV3d._0_8_;
        }
        else {
LAB_00770900:
          fVar11 = 0.0;
          if (sVar3 == 0x250) {
            pRVar6 = this->m_aCarNodes[0x18];
            if (pRVar6 == (RwFrame *)0x0) goto LAB_00770874;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
            local_40.z = (pRVar6->modelling).pos.z;
            pfVar7 = &CPlane::ANDROM_COL_ANGLE_MULT;
            local_40.x = (pRVar6->modelling).pos.x;
            local_40.y = (pRVar6->modelling).pos.y;
            goto LAB_00770928;
          }
        }
        if (sVar3 == 0x212) {
                    /* Begin: inline float GetTimeStep(void) */
          pCVar5 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar10 = ((float)(uint)uVar1 - (float)(uint)uVar2) * (0.0012 / CTimer::ms_fTimeStep);
          fVar8 = pCVar5->xz * fVar10;
          fVar9 = fVar10 * pCVar5->yz;
          fVar10 = fVar10 * pCVar5->zz;
          goto LAB_00770a04;
        }
      }
      fVar9 = 0.0;
      fVar8 = 0.0;
      if (fVar11 != 0.0) {
                    /* Begin: inline float GetTimeStep(void) */
        local_30.y = 0.0;
        local_30.x = ((float)uVar1 - (float)uVar2) * (fVar11 / CTimer::ms_fTimeStep);
        CVar12 = Multiply3x3((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                             m_pMat,(CVector *)&local_30);
        local_30.z = CVar12.super_RwV3d.z;
        local_30._0_8_ = CVar12.super_RwV3d._0_8_;
        CVar12 = Multiply3x3((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                             m_pMat,(CVector *)&local_40);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_50.super_RwV3d.x = (vecOffset->super_RwV3d).x - CVar12.super_RwV3d.x;
        local_50.super_RwV3d.y = (vecOffset->super_RwV3d).y - CVar12.super_RwV3d.y;
        local_50.super_RwV3d.z = (vecOffset->super_RwV3d).z - CVar12.super_RwV3d.z;
        CVar12 = CrossProduct((CVector *)&local_30,&local_50);
        fVar10 = CVar12.super_RwV3d.z;
        fVar9 = CVar12.super_RwV3d.y;
        fVar8 = CVar12.super_RwV3d.x;
      }
      goto LAB_00770a04;
    }
  }
  else {
    fVar10 = 0.0;
    if ((this->super_CVehicle).VehicleCreatedBy == '\x02') {
      if (this->m_nSuspensionHydraulics == 0) {
        fVar9 = 0.0;
        fVar8 = 0.0;
        if (this->m_nOldSuspensionHydraulics == 0) goto LAB_00770a04;
      }
      goto LAB_00770850;
    }
  }
LAB_00770874:
  fVar10 = 0.0;
  fVar9 = 0.0;
  fVar8 = 0.0;
LAB_00770a04:
  CVar12.super_RwV3d.y = fVar9;
  CVar12.super_RwV3d.x = fVar8;
  CVar12.super_RwV3d.z = fVar10;
  return (CVector)CVar12.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7707f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x77080c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x770810` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x770810` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x770810` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x770810` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x770810` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002df, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x770818` | **INT_RIGHT** | `(unique, 0x10000082, 1)` | `(unique, 0x10000437, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x770818` | **CAST** | `(unique, 0x10000437, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x77081c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000082, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x77081c` | **CBRANCH** | `` | `(ram, 0x770850, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x770820` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000082, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| 12 | `0x770824` | **CBRANCH** | `` | `(ram, 0x770850, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x770828` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x770828` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x770828` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b5, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x77082c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x770830` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 18 | `0x770834` | **CBRANCH** | `` | `(ram, 0x770874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x770838` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x770838` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x77083c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 22 | `0x77083c` | **CBRANCH** | `` | `(ram, 0x770850, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x770840` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 24 | `0x770840` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa8a, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x770844` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x770848` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x77084c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 28 | `0x77084c` | **CBRANCH** | `` | `(ram, 0x770a04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x770850` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 30 | `0x770850` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x770850` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x770854` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x770858` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x770858` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x77085c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x77085c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa8a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x770860` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x770864` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x64, 4)` | Integer addition |
| 39 | `0x770864` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 40 | `0x770868` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Integer subtraction |
| 41 | `0x770868` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 42 | `0x770870` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x79a00, 4), (const, 0xc9, 4)` | Unsigned integer less-than (<) |
| 43 | `0x770870` | **CBRANCH** | `` | `(ram, 0x770880, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 44 | `0x770874` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x770874` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x770878` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x77087c` | **BRANCH** | `` | `(ram, 0x770a04, 1)` | Unconditional jump to target address |
| 48 | `0x770880` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x770880` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x770880` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x770880` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x770880` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ef, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x770884` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x196, 2)` | Integer equality comparison (==) |
| 54 | `0x770888` | **CBRANCH** | `` | `(ram, 0x7708ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x77088c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x77088c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x77088c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f5, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x770890` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x770890` | **CBRANCH** | `` | `(ram, 0x7708ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x770894` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x770894` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x770894` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000105, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x770894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x77089c` | **PTRSUB** | `(register, 0x4060, 8)` | `(const, 0x0, 8), (const, 0x98dc14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7708a4` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7708a4` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0x1000039f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7708a4` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x100003a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7708a4` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7708a4` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x100003b7, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7708a4` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x100003bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7708a4` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 72 | `0x7708a4` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x100003af, 8)` | Load value from memory address |
| 73 | `0x7708a4` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c7, 8)` | Load value from memory address |
| 74 | `0x7708a8` | **BRANCH** | `` | `(ram, 0x770928, 1)` | Unconditional jump to target address |
| 75 | `0x7708ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1e6, 2)` | Integer equality comparison (==) |
| 76 | `0x7708b0` | **CBRANCH** | `` | `(ram, 0x7708dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7708b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1bb, 2)` | Integer equality comparison (==) |
| 78 | `0x7708b8` | **CBRANCH** | `` | `(ram, 0x770900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7708c8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xb8d1b717, 4)` | Direct copy/assignment of a value |
| 80 | `0x7708cc` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xda1e24, 4)` | Direct copy/assignment of a value |
| 81 | `0x7708d8` | **BRANCH** | `` | `(ram, 0x7708f8, 1)` | Unconditional jump to target address |
| 82 | `0x7708d8` | **COPY** | `(unique, 0x1000042f, 8)` | `(ram, 0xda1e1c, 8)` | Direct copy/assignment of a value |
| 83 | `0x7708dc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x7708dc` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7708dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000125, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7708e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x7708e0` | **CBRANCH** | `` | `(ram, 0x770900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7708e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x7708e4` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7708e4` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000135, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7708e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7708f0` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7708f0` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0x100003cf, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7708f0` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x100003d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7708f0` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7708f0` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x100003e7, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7708f0` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x100003ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7708f0` | **PIECE** | `(register, 0x4058, 8)` | `(register, 0x405c, 4), (register, 0x4058, 4)` | Concatenate two values into a larger one |
| 99 | `0x7708f0` | **LOAD** | `(register, 0x4058, 4)` | `(const, 0x1b1, 4), (unique, 0x100003df, 8)` | Load value from memory address |
| 100 | `0x7708f0` | **LOAD** | `(register, 0x405c, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f7, 8)` | Load value from memory address |
| 101 | `0x7708f4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| 102 | `0x770900` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x250, 2)` | Integer equality comparison (==) |
| 103 | `0x770904` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x770908` | **CBRANCH** | `` | `(ram, 0x770934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x77090c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x77090c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x77090c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000155, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x770910` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 109 | `0x770910` | **CBRANCH** | `` | `(ram, 0x770a14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x770914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x770914` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x770914` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000165, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x770914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x77091c` | **PTRSUB** | `(register, 0x4060, 8)` | `(const, 0x0, 8), (const, 0x98dc20, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x770924` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x770924` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x100003ff, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x770924` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x770924` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x770924` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x10000417, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x770924` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x1000041f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x770924` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 122 | `0x770924` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040f, 8)` | Load value from memory address |
| 123 | `0x770924` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x10000427, 8)` | Load value from memory address |
| 124 | `0x770928` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 125 | `0x770928` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x770928` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x770928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x770930` | **BRANCH** | `` | `(ram, 0x770980, 1)` | Unconditional jump to target address |
| 129 | `0x770934` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| 130 | `0x770934` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x770934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (unique, 0x1000042f, 8), (register, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x770934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x48f00, 4), (unique, 0x48f0...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x770938` | **CBRANCH** | `` | `(ram, 0x770980, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x77093c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 135 | `0x77093c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 136 | `0x770948` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x770948` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 138 | `0x770950` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x770950` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x770950` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x770950` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x770950` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x770950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000357, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x77095c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 145 | `0x770960` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 146 | `0x770960` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 147 | `0x770960` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x770960` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x770964` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3a9d4952, 4), (ram, 0xcdc580, 4)` | Floating-point division |
| 150 | `0x770968` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x770968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x77096c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 153 | `0x770970` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 154 | `0x770974` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 155 | `0x770978` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 156 | `0x77097c` | **BRANCH** | `` | `(ram, 0x7709fc, 1)` | Unconditional jump to target address |
| 157 | `0x770980` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x770980` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 159 | `0x770980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4050, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x770980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x770984` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 162 | `0x770988` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 163 | `0x77098c` | **CBRANCH** | `` | `(ram, 0x770a04, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 164 | `0x770998` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000008e, 4)` | P-code operation |
| 165 | `0x770998` | **INT_ZEXT** | `(unique, 0x1000008e, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 166 | `0x77099c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000092, 4)` | P-code operation |
| 167 | `0x77099c` | **INT_ZEXT** | `(unique, 0x10000092, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 168 | `0x7709a0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 169 | `0x7709a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7709ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point division |
| 171 | `0x7709b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 172 | `0x7709b4` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 173 | `0x7709b4` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 174 | `0x7709b4` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 175 | `0x7709b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x7709b8` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7709b8` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7709b8` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7709b8` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7709b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000367, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7709bc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x10000438, 8)` | Direct function call |
| 182 | `0x7709bc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 183 | `0x7709bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7709bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7709bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7709bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7709bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7709bc` | **INDIRECT** | `(ram, 0xda1e1c, 8)` | `(ram, 0xda1e1c, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7709bc` | **INDIRECT** | `(ram, 0xda1e24, 4)` | `(ram, 0xda1e24, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7709bc` | **CAST** | `(unique, 0x10000438, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 191 | `0x7709c0` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x7709c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x7709c8` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7709c8` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7709c8` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7709c8` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7709c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000377, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7709cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7709d0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x10000440, 8)` | Direct function call |
| 200 | `0x7709d0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x7709d0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x7709d0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x7709d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7709d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7709d0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7709d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5040, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7709d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7709d0` | **INDIRECT** | `(ram, 0xda1e1c, 8)` | `(ram, 0xda1e1c, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7709d0` | **INDIRECT** | `(ram, 0xda1e24, 4)` | `(ram, 0xda1e24, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7709d0` | **CAST** | `(unique, 0x10000440, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 211 | `0x7709d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8)` | Load value from memory address |
| 212 | `0x7709d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 213 | `0x7709d4` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7709d4` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7709d4` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7709d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7709d8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x7709d8` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7709d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7709dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7709e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 222 | `0x7709e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 223 | `0x7709ec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 224 | `0x7709f8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10000448, 8), (register, 0x8, 8)` | Direct function call |
| 225 | `0x7709f8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x7709f8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x7709f8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x7709f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7709f8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7709f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7709f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7709f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7709f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7709f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7709f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7709f8` | **INDIRECT** | `(ram, 0xda1e1c, 8)` | `(ram, 0xda1e1c, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7709f8` | **INDIRECT** | `(ram, 0xda1e24, 4)` | `(ram, 0xda1e24, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7709f8` | **CAST** | `(unique, 0x10000448, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 239 | `0x770a04` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x770a04` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x770a04` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x770a04` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x770a04` | **MULTIEQUAL** | `(ram, 0xda1e1c, 8)` | `(ram, 0xda1e1c, 8), (ram, 0xda1e1c, 8), (ram, 0xda1e1c, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x770a04` | **MULTIEQUAL** | `(ram, 0xda1e24, 4)` | `(ram, 0xda1e24, 4), (ram, 0xda1e24, 4), (ram, 0xda1e24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x770a10` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000450, 12)` | Return from current function |
| 246 | `0x770a10` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 247 | `0x770a10` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 248 | `0x770a10` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 249 | `0x770a10` | **COPY** | `(ram, 0xda1e1c, 8)` | `(ram, 0xda1e1c, 8)` | Direct copy/assignment of a value |
| 250 | `0x770a10` | **COPY** | `(ram, 0xda1e24, 4)` | `(ram, 0xda1e24, 4)` | Direct copy/assignment of a value |
| 251 | `0x770a10` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 252 | `0x770a10` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 253 | `0x770a10` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 254 | `0x770a10` | **CAST** | `(unique, 0x10000450, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 164 | 489 | 325 |
| local_50 | (register, 0x5000, 4) | ? | — | 320 | 1137 | 817 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1137 | 1137 | 0 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 99 | 1215 | 1116 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 422 | 1271 | 849 |
| bVar4 | (unique, 0x10000082, 1) | ? | — | 33 | 1130 | 1097 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1169 | 1178 | 9 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1178 | 1178 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1175 | 1179 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1179 | 1180 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1180 | 1180 | 0 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 96 | 1213 | 1117 |
| local_40 | (unique, 0x1000042f, 8) | ? | — | 1154 | 1371 | 217 |
| local_40 | (register, 0x4050, 8) | ? | — | 863 | 1155 | 292 |
| local_40 | (register, 0x4050, 8) | ? | — | 863 | 1345 | 482 |
| local_40 | (register, 0x4050, 8) | ? | — | 863 | 1363 | 500 |
| local_40 | (register, 0x4058, 8) | ? | — | 1154 | 1354 | 200 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1154 | 1336 | 182 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1154 | 1155 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1150 | 1155 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1150 | 1151 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1151 | 1152 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1152 | 1152 | 0 |
| fVar10 | (register, 0x5040, 4) | ? | — | 977 | 1368 | 391 |
| fVar10 | (register, 0x5040, 4) | ? | — | 50 | 977 | 927 |
| fVar10 | (register, 0x5040, 4) | ? | — | 975 | 977 | 2 |
| fVar10 | (register, 0x5040, 4) | ? | — | 102 | 977 | 875 |
| fVar10 | (register, 0x5040, 4) | ? | — | 555 | 977 | 422 |
| fVar10 | (register, 0x5040, 4) | ? | — | 478 | 977 | 499 |
| fVar10 | (register, 0x5040, 4) | ? | — | 463 | 478 | 15 |
| fVar9 | (register, 0x5020, 4) | ? | — | 941 | 1369 | 428 |
| fVar9 | (register, 0x5020, 4) | ? | — | 76 | 941 | 865 |
| fVar9 | (register, 0x5020, 4) | ? | — | 130 | 941 | 811 |
| fVar9 | (register, 0x5020, 4) | ? | — | 216 | 941 | 725 |
| fVar9 | (register, 0x5020, 4) | ? | — | 557 | 941 | 384 |
| fVar9 | (register, 0x5020, 4) | ? | — | 473 | 941 | 468 |
| fVar11 | (register, 0x5060, 4) | ? | — | 261 | 1127 | 866 |
| fVar11 | (register, 0x5060, 4) | ? | — | 194 | 1013 | 819 |
| fVar11 | (register, 0x5060, 4) | ? | — | 1012 | 1013 | 1 |
| fVar11 | (register, 0x5060, 4) | ? | — | 495 | 1012 | 517 |
| fVar11 | (register, 0x5060, 4) | ? | — | 377 | 1012 | 635 |
| fVar11 | (register, 0x5060, 4) | ? | — | 536 | 1012 | 476 |
| pfVar7 | (register, 0x4060, 8) | ? | — | 194 | 885 | 691 |
| pfVar7 | (register, 0x4060, 8) | ? | — | 187 | 885 | 698 |
| pfVar7 | (register, 0x4060, 8) | ? | — | 511 | 885 | 374 |
| pRVar6 | (register, 0x4050, 8) | ? | — | 503 | 1360 | 857 |
| pRVar6 | (register, 0x4058, 8) | ? | — | 179 | 1342 | 1163 |
| pRVar6 | (register, 0x4058, 8) | ? | — | 524 | 1351 | 827 |
| this | (register, 0x4000, 8) | ? | — | 1239 | 1275 | 36 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 276 | 1175 | 899 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 293 | 554 | 261 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 342 | 558 | 216 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 559 | 1376 | 817 |
| fVar8 | (register, 0x5000, 4) | ? | — | 906 | 1370 | 464 |
| fVar8 | (register, 0x5000, 4) | ? | — | 82 | 906 | 824 |
| fVar8 | (register, 0x5000, 4) | ? | — | 136 | 906 | 770 |
| fVar8 | (register, 0x5000, 4) | ? | — | 222 | 906 | 684 |
| fVar8 | (register, 0x5000, 4) | ? | — | 558 | 906 | 348 |
| fVar8 | (register, 0x5000, 4) | ? | — | 468 | 906 | 438 |
| vecOffset | (register, 0x4008, 8) | ? | — | 1278 | 1281 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| vecOffset | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (register, 0x4050, 8) | 0x770928 | MULTIEQUAL@0x770980 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x770934 | MULTIEQUAL@0x770980 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x770980 | INDIRECT@0x7709bc |
| fVar10 | (register, 0x5040, 4) | 0x770a04 | COPY@0x770a10 |
| fVar9 | (register, 0x5020, 4) | 0x770a04 | COPY@0x770a10 |
| fVar11 | (register, 0x5060, 4) | 0x770980 | FLOAT_NOTEQUAL@0x770980, FLOAT_DIV@0x7709ac |
| fVar11 | (register, 0x5060, 4) | 0x770934 | MULTIEQUAL@0x770980 |
| pfVar7 | (register, 0x4060, 8) | 0x770928 | LOAD@0x770928 |
| fVar8 | (register, 0x5000, 4) | 0x770a04 | COPY@0x770a10 |

### SSA Def-Use Graph

Nodes: 60 | Edges: 154

## Decompiler AST

Nodes: 535 | Edges: 534

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7707f4 | — |
| block_1 | BlockNode | B1 | 0x770820 | — |
| block_2 | BlockNode | B2 | 0x770828 | — |
| block_3 | BlockNode | B3 | 0x770838 | — |
| block_4 | BlockNode | B4 | 0x770840 | — |
| block_5 | BlockNode | B5 | 0x770850 | — |
| block_6 | BlockNode | B6 | 0x770880 | — |
| block_7 | BlockNode | B7 | 0x77088c | — |
| block_8 | BlockNode | B8 | 0x7708ac | — |
| block_9 | BlockNode | B9 | 0x7708dc | — |
| block_10 | BlockNode | B10 | 0x7708e4 | — |
| block_11 | BlockNode | B11 | 0x7708b4 | — |
| block_12 | BlockNode | B12 | 0x7708bc | — |
| block_13 | BlockNode | B13 | 0x770900 | — |
| block_14 | BlockNode | B14 | 0x77090c | — |
| block_15 | BlockNode | B15 | 0x770914 | — |
| block_16 | BlockNode | B16 | 0x770934 | — |
| block_17 | BlockNode | B17 | 0x77093c | — |
| block_18 | BlockNode | B18 | 0x770894 | — |
| block_19 | BlockNode | B19 | 0x770928 | — |
| block_20 | BlockNode | B20 | 0x770980 | — |
| block_21 | BlockNode | B21 | 0x770990 | — |
| block_22 | BlockNode | B22 | 0x770874 | — |
| block_23 | BlockNode | B23 | 0x770a04 | — |
| stmt_0 | StmtNode | assignment | 0x7707f4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77080c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x770810 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x770810 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x770810 | 4 |
| expr_9 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x770810 | 5 |
| expr_11 | ExprNode | (unique, 0x100002df, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x770810 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002df, 8), (const, 0x5a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x770818 | 7 |
| expr_15 | ExprNode | (unique, 0x10000082, 1) (unique, 0x10000437, 1), (const, 0x3, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x770818 | 8 |
| expr_17 | ExprNode | (unique, 0x10000437, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x77081c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000082, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x77081c | 10 |
| expr_21 | ExprNode | None (ram, 0x770850, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x770820 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x10000082, 1), (const, 0x9, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x770824 | 12 |
| expr_25 | ExprNode | None (ram, 0x770850, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x770828 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x770828 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x770828 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b5, 8), (const, 0x610, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x77082c | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x770830 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x770834 | 18 |
| expr_37 | ExprNode | None (ram, 0x770874, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x770838 | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x770838 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa88, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x77083c | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x77083c | 22 |
| expr_45 | ExprNode | None (ram, 0x770850, 1), (unique, 0x31300, 1) | — | — |
| stmt_46 | StmtNode | load | 0x770840 | 23 |
| expr_47 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x770840 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa8a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x770844 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x770848 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x77084c | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x77084c | 28 |
| expr_57 | ExprNode | None (ram, 0x770a04, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x770850 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x770850 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x770850 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x770854 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | load | 0x770858 | 33 |
| expr_67 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x770858 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa88, 8) | — | — |
| stmt_70 | StmtNode | load | 0x77085c | 35 |
| expr_71 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x77085c | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa8a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x770860 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x770864 | 38 |
| expr_77 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x64, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x770864 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x770868 | 40 |
| expr_81 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x770868 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x770870 | 42 |
| expr_85 | ExprNode | (unique, 0x2000, 1) (unique, 0x79a00, 4), (const, 0xc9, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x770870 | 43 |
| expr_87 | ExprNode | None (ram, 0x770880, 1), (unique, 0x2000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x770874 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x770874 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x770878 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x77087c | 47 |
| expr_95 | ExprNode | None (ram, 0x770a04, 1) | — | — |
| stmt_96 | StmtNode | load | 0x770880 | 48 |
| expr_97 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x770880 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x770880 | 50 |
| expr_101 | ExprNode | (unique, 0x10000227, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x770880 | 51 |
| expr_103 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x770880 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ef, 8), (const, 0x32, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x770884 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x196, 2) | — | — |
| stmt_108 | StmtNode | branch | 0x770888 | 54 |
| expr_109 | ExprNode | None (ram, 0x7708ac, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | load | 0x77088c | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x77088c | 56 |
| expr_113 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x77088c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f5, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x770890 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x770890 | 59 |
| expr_119 | ExprNode | None (ram, 0x7708ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | load | 0x770894 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x770894 | 61 |
| expr_123 | ExprNode | (unique, 0x10000105, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x770894 | 62 |
| expr_125 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000105, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x770894 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023f, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x77089c | 64 |
| expr_129 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8), (const, 0x98dc14, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7708a4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000039f, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7708a4 | 66 |
| expr_133 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x1000039f, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7708a4 | 67 |
| expr_135 | ExprNode | (unique, 0x100003af, 8) (unique, 0x100003a7, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7708a4 | 68 |
| expr_137 | ExprNode | (unique, 0x100003b7, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7708a4 | 69 |
| expr_139 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x100003b7, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7708a4 | 70 |
| expr_141 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x100003bf, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7708a4 | 71 |
| expr_143 | ExprNode | (register, 0x4050, 8) (register, 0x4054, 4), (register, 0x4050, 4) | — | — |
| stmt_144 | StmtNode | load | 0x7708a4 | 72 |
| expr_145 | ExprNode | (register, 0x4050, 4) (const, 0x1b1, 4), (unique, 0x100003af, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7708a4 | 73 |
| expr_147 | ExprNode | (register, 0x4054, 4) (const, 0x1b1, 4), (unique, 0x100003c7, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x7708a8 | 74 |
| expr_149 | ExprNode | None (ram, 0x770928, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7708ac | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1e6, 2) | — | — |
| stmt_152 | StmtNode | branch | 0x7708b0 | 76 |
| expr_153 | ExprNode | None (ram, 0x7708dc, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7708b4 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1bb, 2) | — | — |
| stmt_156 | StmtNode | branch | 0x7708b8 | 78 |
| expr_157 | ExprNode | None (ram, 0x770900, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7708c8 | 79 |
| expr_159 | ExprNode | (register, 0x5060, 4) (const, 0xb8d1b717, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7708cc | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (ram, 0xda1e24, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x7708d8 | 81 |
| expr_163 | ExprNode | None (ram, 0x7708f8, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7708d8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000042f, 8) (ram, 0xda1e1c, 8) | — | — |
| stmt_166 | StmtNode | load | 0x7708dc | 83 |
| expr_167 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7708dc | 84 |
| expr_169 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7708dc | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000125, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7708e0 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x7708e0 | 87 |
| expr_175 | ExprNode | None (ram, 0x770900, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | load | 0x7708e4 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7708e4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000135, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7708e4 | 90 |
| expr_181 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000135, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7708e4 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025f, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7708f0 | 92 |
| expr_185 | ExprNode | (unique, 0x100003cf, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7708f0 | 93 |
| expr_187 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x100003cf, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7708f0 | 94 |
| expr_189 | ExprNode | (unique, 0x100003df, 8) (unique, 0x100003d7, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7708f0 | 95 |
| expr_191 | ExprNode | (unique, 0x100003e7, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7708f0 | 96 |
| expr_193 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x100003e7, 8), (const, 0x30, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7708f0 | 97 |
| expr_195 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x100003ef, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7708f0 | 98 |
| expr_197 | ExprNode | (register, 0x4058, 8) (register, 0x405c, 4), (register, 0x4058, 4) | — | — |
| stmt_198 | StmtNode | load | 0x7708f0 | 99 |
| expr_199 | ExprNode | (register, 0x4058, 4) (const, 0x1b1, 4), (unique, 0x100003df, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7708f0 | 100 |
| expr_201 | ExprNode | (register, 0x405c, 4) (const, 0x1b1, 4), (unique, 0x100003f7, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7708f4 | 101 |
| expr_203 | ExprNode | (register, 0x5060, 4) (const, 0x3951b717, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x770900 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x250, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x770904 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x770908 | 104 |
| expr_209 | ExprNode | None (ram, 0x770934, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | load | 0x77090c | 105 |
| expr_211 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x77090c | 106 |
| expr_213 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x77090c | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000155, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x770910 | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x770910 | 109 |
| expr_219 | ExprNode | None (ram, 0x770a14, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | load | 0x770914 | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x770914 | 111 |
| expr_223 | ExprNode | (unique, 0x10000165, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x770914 | 112 |
| expr_225 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000165, 8), (const, 0x30, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x770914 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027f, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x77091c | 114 |
| expr_229 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8), (const, 0x98dc20, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x770924 | 115 |
| expr_231 | ExprNode | (unique, 0x100003ff, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x770924 | 116 |
| expr_233 | ExprNode | (unique, 0x10000407, 8) (unique, 0x100003ff, 8), (const, 0x30, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x770924 | 117 |
| expr_235 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x10000407, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x770924 | 118 |
| expr_237 | ExprNode | (unique, 0x10000417, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x770924 | 119 |
| expr_239 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x10000417, 8), (const, 0x30, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x770924 | 120 |
| expr_241 | ExprNode | (unique, 0x10000427, 8) (unique, 0x1000041f, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x770924 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (register, 0x4054, 4), (register, 0x4050, 4) | — | — |
| stmt_244 | StmtNode | load | 0x770924 | 122 |
| expr_245 | ExprNode | (register, 0x4050, 4) (const, 0x1b1, 4), (unique, 0x1000040f, 8) | — | — |
| stmt_246 | StmtNode | load | 0x770924 | 123 |
| expr_247 | ExprNode | (register, 0x4054, 4) (const, 0x1b1, 4), (unique, 0x10000427, 8) | — | — |
| stmt_248 | StmtNode | load | 0x770928 | 124 |
| expr_249 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x770928 | 125 |
| expr_251 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x770928 | 126 |
| expr_253 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x770928 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x770930 | 128 |
| expr_257 | ExprNode | None (ram, 0x770980, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x770934 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x212, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x770934 | 130 |
| expr_261 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_262 | StmtNode | assignment | 0x770934 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (unique, 0x100... | — | — |
| stmt_264 | StmtNode | assignment | 0x770934 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (unique, 0x48f... | — | — |
| stmt_266 | StmtNode | branch | 0x770938 | 133 |
| expr_267 | ExprNode | None (ram, 0x770980, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x77093c | 134 |
| expr_269 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4040, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x77093c | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x770948 | 136 |
| expr_273 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4048, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x770948 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_276 | StmtNode | load | 0x770950 | 138 |
| expr_277 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x770950 | 139 |
| expr_279 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x770950 | 140 |
| expr_281 | ExprNode | (unique, 0x10000297, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x770950 | 141 |
| expr_283 | ExprNode | (unique, 0x10000317, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x770950 | 142 |
| expr_285 | ExprNode | (unique, 0x10000357, 8) (unique, 0x10000317, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x770950 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000357, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x77095c | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | load | 0x770960 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_292 | StmtNode | load | 0x770960 | 146 |
| expr_293 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x770960 | 147 |
| expr_295 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x770960 | 148 |
| expr_297 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0x24, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x770964 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (const, 0x3a9d4952, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_300 | StmtNode | load | 0x770968 | 150 |
| expr_301 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x770968 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x77096c | 152 |
| expr_305 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x770970 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x770974 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x770978 | 155 |
| expr_311 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x77097c | 156 |
| expr_313 | ExprNode | None (ram, 0x7709fc, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x770980 | 157 |
| expr_315 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x770980 | 158 |
| expr_317 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x770980 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4050, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x770980 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x770984 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x770988 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x77098c | 163 |
| expr_327 | ExprNode | None (ram, 0x770a04, 1), (register, 0x101, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x770998 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (unique, 0x1000008e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x770998 | 165 |
| expr_331 | ExprNode | (unique, 0x1000008e, 4) (unique, 0x4a500, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x77099c | 166 |
| expr_333 | ExprNode | (register, 0x5040, 4) (unique, 0x10000092, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x77099c | 167 |
| expr_335 | ExprNode | (unique, 0x10000092, 4) (unique, 0x4a500, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x7709a0 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7709a8 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7709ac | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7709b0 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7709b4 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x7709b4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7709b4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | load | 0x7709b8 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7709b8 | 176 |
| expr_353 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7709b8 | 177 |
| expr_355 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7709b8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000327, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7709b8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000367, 8) (unique, 0x10000327, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7709b8 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000367, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | call | 0x7709bc | 181 |
| expr_363 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_364 | StmtNode | assignment | 0x7709bc | 182 |
| expr_365 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7709bc | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x114, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7709bc | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x114, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7709bc | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x114, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7709bc | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x114, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7709bc | 187 |
| expr_375 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x114, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7709bc | 188 |
| expr_377 | ExprNode | (ram, 0xda1e1c, 8) (ram, 0xda1e1c, 8), (const, 0x114, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7709bc | 189 |
| expr_379 | ExprNode | (ram, 0xda1e24, 4) (ram, 0xda1e24, 4), (const, 0x114, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7709bc | 190 |
| expr_381 | ExprNode | (unique, 0x10000438, 8) (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7709c0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffd0, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | load | 0x7709c8 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7709c8 | 193 |
| expr_387 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7709c8 | 194 |
| expr_389 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7709c8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000337, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7709c8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000377, 8) (unique, 0x10000337, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7709c8 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000377, 8), (const, 0x18, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7709cc | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_398 | StmtNode | call | 0x7709d0 | 199 |
| expr_399 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_400 | StmtNode | assignment | 0x7709d0 | 200 |
| expr_401 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7709d0 | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7709d0 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7709d0 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x125, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7709d0 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x125, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7709d0 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x125, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7709d0 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5040, 4), (const, 0x125, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7709d0 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x125, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7709d0 | 208 |
| expr_417 | ExprNode | (ram, 0xda1e1c, 8) (ram, 0xda1e1c, 8), (const, 0x125, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7709d0 | 209 |
| expr_419 | ExprNode | (ram, 0xda1e24, 4) (ram, 0xda1e24, 4), (const, 0x125, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7709d0 | 210 |
| expr_421 | ExprNode | (unique, 0x10000440, 8) (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | load | 0x7709d4 | 211 |
| expr_423 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002c7, 8) | — | — |
| stmt_424 | StmtNode | load | 0x7709d4 | 212 |
| expr_425 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7709d4 | 213 |
| expr_427 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7709d4 | 214 |
| expr_429 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7709d4 | 215 |
| expr_431 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7709d4 | 216 |
| expr_433 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001e5, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | load | 0x7709d8 | 217 |
| expr_435 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7709d8 | 218 |
| expr_437 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7709d8 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f5, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7709dc | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7709e4 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7709e8 | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7709ec | 223 |
| expr_447 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_448 | StmtNode | call | 0x7709f8 | 224 |
| expr_449 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x10000448, 8), (register, 0... | — | — |
| stmt_450 | StmtNode | assignment | 0x7709f8 | 225 |
| expr_451 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7709f8 | 226 |
| expr_453 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7709f8 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7709f8 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x156, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7709f8 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x156, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7709f8 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x156, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7709f8 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x156, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7709f8 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x156, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7709f8 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x156, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7709f8 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x156, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7709f8 | 235 |
| expr_471 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x156, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7709f8 | 236 |
| expr_473 | ExprNode | (ram, 0xda1e1c, 8) (ram, 0xda1e1c, 8), (const, 0x156, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7709f8 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7707f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x77080c | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x770810 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x770810 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x770810 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 5 | 0x770810 | (unique, 0x100002df, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 6 | 0x770810 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002df, 8), (const, 0x5a, 8) | inferred |
| 7 | 0x770818 | (unique, 0x10000082, 1) = int_right((unique, 0x10000437, 1), (const, 0x3, 4)) | (unique, 0x10000082, 1) | (unique, 0x10000437, 1), (const, 0x3, 4) | inferred |
| 8 | 0x770818 | (unique, 0x10000437, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000437, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x77081c | (unique, 0x31500, 1) = int_equal((unique, 0x10000082, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000082, 1), (const, 0x0, 1) | inferred |
| 10 | 0x77081c | if ((unique, 0x31500, 1)) goto (ram, 0x770850, 1) |  | (ram, 0x770850, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x770820 | (register, 0x108, 1) = int_equal((unique, 0x10000082, 1), (const, 0x9, 1)) | (register, 0x108, 1) | (unique, 0x10000082, 1), (const, 0x9, 1) | inferred |
| 12 | 0x770824 | if ((register, 0x108, 1)) goto (ram, 0x770850, 1) |  | (ram, 0x770850, 1), (register, 0x108, 1) | inferred |
| 13 | 0x770828 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x770828 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x770828 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b5, 8), (const, 0x610, 8) | inferred |
| 16 | 0x77082c | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x770830 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 18 | 0x770834 | if ((register, 0x108, 1)) goto (ram, 0x770874, 1) |  | (ram, 0x770874, 1), (register, 0x108, 1) | inferred |
| 19 | 0x770838 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x770838 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 21 | 0x77083c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 22 | 0x77083c | if ((unique, 0x31300, 1)) goto (ram, 0x770850, 1) |  | (ram, 0x770850, 1), (unique, 0x31300, 1) | inferred |
| 23 | 0x770840 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 24 | 0x770840 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa8a, 8) | inferred |
| 25 | 0x770844 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x770848 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x77084c | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 28 | 0x77084c | if ((unique, 0x31500, 1)) goto (ram, 0x770a04, 1) |  | (ram, 0x770a04, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x770850 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 30 | 0x770850 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x770850 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x770854 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x770858 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x770858 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 35 | 0x77085c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x77085c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa8a, 8) | inferred |
| 37 | 0x770860 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x770864 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x64, 4) | exact |
| 39 | 0x770864 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 40 | 0x770868 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (register, 0x4040, 4) | exact |
| 41 | 0x770868 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 42 | 0x770870 | (unique, 0x2000, 1) = int_less((unique, 0x79a00, 4), (const, 0xc9, 4)) | (unique, 0x2000, 1) | (unique, 0x79a00, 4), (const, 0xc9, 4) | inferred |
| 43 | 0x770870 | if ((unique, 0x2000, 1)) goto (ram, 0x770880, 1) |  | (ram, 0x770880, 1), (unique, 0x2000, 1) | inferred |
| 44 | 0x770874 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x770874 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x770878 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x77087c | branch((ram, 0x770a04, 1)) |  | (ram, 0x770a04, 1) | inferred |
| 48 | 0x770880 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x770880 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x770880 | (unique, 0x10000227, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 51 | 0x770880 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 52 | 0x770880 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ef, 8), (const, 0x32, 8) | inferred |
| 53 | 0x770884 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x196, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x196, 2) | inferred |
| 54 | 0x770888 | if ((register, 0x108, 1)) goto (ram, 0x7708ac, 1) |  | (ram, 0x7708ac, 1), (register, 0x108, 1) | inferred |
| 55 | 0x77088c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x77088c | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 57 | 0x77088c | (unique, 0xc200, 8) = ptradd((unique, 0x100000f5, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f5, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 58 | 0x770890 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 59 | 0x770890 | if ((unique, 0x31600, 1)) goto (ram, 0x7708ac, 1) |  | (ram, 0x7708ac, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x770894 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x770894 | (unique, 0x10000105, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0x10000105, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 62 | 0x770894 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x30, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000105, 8), (const, 0x30, 8) | inferred |
| 63 | 0x770894 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023f, 8), (const, 0x8, 8) | inferred |
| 64 | 0x77089c | (register, 0x4060, 8) = ptrsub((const, 0x0, 8), (const, 0x98dc14, 8)) | (register, 0x4060, 8) | (const, 0x0, 8), (const, 0x98dc14, 8) | inferred |
| 65 | 0x7708a4 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0x1000039f, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 66 | 0x7708a4 | (unique, 0x100003a7, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x30, 8)) | (unique, 0x100003a7, 8) | (unique, 0x1000039f, 8), (const, 0x30, 8) | inferred |
| 67 | 0x7708a4 | (unique, 0x100003af, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (unique, 0x100003a7, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7708a4 | (unique, 0x100003b7, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0x100003b7, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 69 | 0x7708a4 | (unique, 0x100003bf, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x30, 8)) | (unique, 0x100003bf, 8) | (unique, 0x100003b7, 8), (const, 0x30, 8) | inferred |
| 70 | 0x7708a4 | (unique, 0x100003c7, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x4, 8)) | (unique, 0x100003c7, 8) | (unique, 0x100003bf, 8), (const, 0x4, 8) | inferred |
| 71 | 0x7708a4 | (register, 0x4050, 8) = piece((register, 0x4054, 4), (register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4054, 4), (register, 0x4050, 4) | inferred |
| 72 | 0x7708a4 | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x100003af, 8) | exact |
| 73 | 0x7708a4 | (register, 0x4054, 4) = *((const, 0x1b1, 4)) | (register, 0x4054, 4) | (const, 0x1b1, 4), (unique, 0x100003c7, 8) | exact |
| 74 | 0x7708a8 | branch((ram, 0x770928, 1)) |  | (ram, 0x770928, 1) | inferred |
| 75 | 0x7708ac | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1e6, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1e6, 2) | inferred |
| 76 | 0x7708b0 | if ((register, 0x108, 1)) goto (ram, 0x7708dc, 1) |  | (ram, 0x7708dc, 1), (register, 0x108, 1) | inferred |
| 77 | 0x7708b4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1bb, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1bb, 2) | inferred |
| 78 | 0x7708b8 | if ((register, 0x108, 1)) goto (ram, 0x770900, 1) |  | (ram, 0x770900, 1), (register, 0x108, 1) | inferred |
| 79 | 0x7708c8 | (register, 0x5060, 4) = copy((const, 0xb8d1b717, 4)) | (register, 0x5060, 4) | (const, 0xb8d1b717, 4) | inferred |
| 80 | 0x7708cc | (unique, 0x48f00, 4) = copy((ram, 0xda1e24, 4)) | (unique, 0x48f00, 4) | (ram, 0xda1e24, 4) | inferred |
| 81 | 0x7708d8 | branch((ram, 0x7708f8, 1)) |  | (ram, 0x7708f8, 1) | inferred |
| 82 | 0x7708d8 | (unique, 0x1000042f, 8) = copy((ram, 0xda1e1c, 8)) | (unique, 0x1000042f, 8) | (ram, 0xda1e1c, 8) | inferred |
| 83 | 0x7708dc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x7708dc | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 85 | 0x7708dc | (unique, 0xc200, 8) = ptradd((unique, 0x10000125, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000125, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 86 | 0x7708e0 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7708e0 | if ((unique, 0x31600, 1)) goto (ram, 0x770900, 1) |  | (ram, 0x770900, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x7708e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x7708e4 | (unique, 0x10000135, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0x10000135, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 90 | 0x7708e4 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x30, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000135, 8), (const, 0x30, 8) | inferred |
| 91 | 0x7708e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025f, 8), (const, 0x8, 8) | inferred |
| 92 | 0x7708f0 | (unique, 0x100003cf, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0x100003cf, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 93 | 0x7708f0 | (unique, 0x100003d7, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x30, 8)) | (unique, 0x100003d7, 8) | (unique, 0x100003cf, 8), (const, 0x30, 8) | inferred |
| 94 | 0x7708f0 | (unique, 0x100003df, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x100003d7, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7708f0 | (unique, 0x100003e7, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0x100003e7, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 96 | 0x7708f0 | (unique, 0x100003ef, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x30, 8)) | (unique, 0x100003ef, 8) | (unique, 0x100003e7, 8), (const, 0x30, 8) | inferred |
| 97 | 0x7708f0 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x4, 8)) | (unique, 0x100003f7, 8) | (unique, 0x100003ef, 8), (const, 0x4, 8) | inferred |
| 98 | 0x7708f0 | (register, 0x4058, 8) = piece((register, 0x405c, 4), (register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x405c, 4), (register, 0x4058, 4) | inferred |
| 99 | 0x7708f0 | (register, 0x4058, 4) = *((const, 0x1b1, 4)) | (register, 0x4058, 4) | (const, 0x1b1, 4), (unique, 0x100003df, 8) | exact |
| 100 | 0x7708f0 | (register, 0x405c, 4) = *((const, 0x1b1, 4)) | (register, 0x405c, 4) | (const, 0x1b1, 4), (unique, 0x100003f7, 8) | exact |
| 101 | 0x7708f4 | (register, 0x5060, 4) = copy((const, 0x3951b717, 4)) | (register, 0x5060, 4) | (const, 0x3951b717, 4) | inferred |
| 102 | 0x770900 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x250, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x250, 2) | inferred |
| 103 | 0x770904 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 104 | 0x770908 | if ((register, 0x108, 1)) goto (ram, 0x770934, 1) |  | (ram, 0x770934, 1), (register, 0x108, 1) | inferred |
| 105 | 0x77090c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x77090c | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 107 | 0x77090c | (unique, 0xc200, 8) = ptradd((unique, 0x10000155, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000155, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 108 | 0x770910 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 109 | 0x770910 | if ((unique, 0x31600, 1)) goto (ram, 0x770a14, 1) |  | (ram, 0x770a14, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x770914 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x770914 | (unique, 0x10000165, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x10000165, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 112 | 0x770914 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x30, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000165, 8), (const, 0x30, 8) | inferred |
| 113 | 0x770914 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027f, 8), (const, 0x8, 8) | inferred |
| 114 | 0x77091c | (register, 0x4060, 8) = ptrsub((const, 0x0, 8), (const, 0x98dc20, 8)) | (register, 0x4060, 8) | (const, 0x0, 8), (const, 0x98dc20, 8) | inferred |
| 115 | 0x770924 | (unique, 0x100003ff, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x100003ff, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 116 | 0x770924 | (unique, 0x10000407, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x30, 8)) | (unique, 0x10000407, 8) | (unique, 0x100003ff, 8), (const, 0x30, 8) | inferred |
| 117 | 0x770924 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 118 | 0x770924 | (unique, 0x10000417, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x10000417, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 119 | 0x770924 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x30, 8)) | (unique, 0x1000041f, 8) | (unique, 0x10000417, 8), (const, 0x30, 8) | inferred |
| 120 | 0x770924 | (unique, 0x10000427, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x4, 8)) | (unique, 0x10000427, 8) | (unique, 0x1000041f, 8), (const, 0x4, 8) | inferred |
| 121 | 0x770924 | (register, 0x4050, 8) = piece((register, 0x4054, 4), (register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4054, 4), (register, 0x4050, 4) | inferred |
| 122 | 0x770924 | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x1000040f, 8) | exact |
| 123 | 0x770924 | (register, 0x4054, 4) = *((const, 0x1b1, 4)) | (register, 0x4054, 4) | (const, 0x1b1, 4), (unique, 0x10000427, 8) | exact |
| 124 | 0x770928 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 125 | 0x770928 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 126 | 0x770928 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 127 | 0x770928 | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 128 | 0x770930 | branch((ram, 0x770980, 1)) |  | (ram, 0x770980, 1) | inferred |
| 129 | 0x770934 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x212, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x212, 2) | inferred |
| 130 | 0x770934 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 131 | 0x770934 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (unique, 0x1000042f, 8), (register, 0x4058, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (unique, 0x1000042f, 8), (register,... | inferred |
| 132 | 0x770934 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (unique, 0x48f00, 4), (unique, 0x48... | inferred |
| 133 | 0x770938 | if ((register, 0x108, 1)) goto (ram, 0x770980, 1) |  | (ram, 0x770980, 1), (register, 0x108, 1) | inferred |
| 134 | 0x77093c | (unique, 0x2b9700, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x2b9700, 8) | (register, 0x4040, 4) | inferred |
| 135 | 0x77093c | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 136 | 0x770948 | (unique, 0x2b9700, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x2b9700, 8) | (register, 0x4048, 4) | inferred |
| 137 | 0x770948 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 138 | 0x770950 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x770950 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x770950 | (unique, 0x10000297, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 141 | 0x770950 | (unique, 0x10000317, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 142 | 0x770950 | (unique, 0x10000357, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x10000317, 8), (const, 0x0, 8) | inferred |
| 143 | 0x770950 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000357, 8), (const, 0x18, 8) | inferred |
| 144 | 0x77095c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 145 | 0x770960 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 146 | 0x770960 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 147 | 0x770960 | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 148 | 0x770960 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4050, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x24, 8) | inferred |
| 149 | 0x770964 | (register, 0x5040, 4) = float_div((const, 0x3a9d4952, 4), (ram, 0xcdc580, 4)) | (register, 0x5040, 4) | (const, 0x3a9d4952, 4), (ram, 0xcdc580, 4) | inferred |
| 150 | 0x770968 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x770968 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 152 | 0x77096c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 153 | 0x770970 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 154 | 0x770974 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 155 | 0x770978 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 156 | 0x77097c | branch((ram, 0x7709fc, 1)) |  | (ram, 0x7709fc, 1) | inferred |
| 157 | 0x770980 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 158 | 0x770980 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 159 | 0x770980 | (stack, 0xffffffffffffffc0, 8) = phi((register, 0x4050, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4050, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 160 | 0x770980 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 161 | 0x770984 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 162 | 0x770988 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 163 | 0x77098c | if ((register, 0x101, 1)) goto (ram, 0x770a04, 1) |  | (ram, 0x770a04, 1), (register, 0x101, 1) | inferred |
| 164 | 0x770998 | (register, 0x5020, 4) = int2float((unique, 0x1000008e, 4)) | (register, 0x5020, 4) | (unique, 0x1000008e, 4) | inferred |
| 165 | 0x770998 | (unique, 0x1000008e, 4) = int_zext((unique, 0x4a500, 2)) | (unique, 0x1000008e, 4) | (unique, 0x4a500, 2) | inferred |
| 166 | 0x77099c | (register, 0x5040, 4) = int2float((unique, 0x10000092, 4)) | (register, 0x5040, 4) | (unique, 0x10000092, 4) | inferred |
| 167 | 0x77099c | (unique, 0x10000092, 4) = int_zext((unique, 0x4a500, 2)) | (unique, 0x10000092, 4) | (unique, 0x4a500, 2) | inferred |
| 168 | 0x7709a0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 169 | 0x7709a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 170 | 0x7709ac | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (ram, 0xcdc580, 4) | inferred |
| 171 | 0x7709b0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x7709b4 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 173 | 0x7709b4 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 174 | 0x7709b4 | (stack, 0xffffffffffffffd0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4) | inferred |
| 175 | 0x7709b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x7709b8 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7709b8 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7709b8 | (unique, 0x10000327, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7709b8 | (unique, 0x10000367, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7709b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000367, 8), (const, 0x18, 8) | inferred |
| 181 | 0x7709bc | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x10000438, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x10000438, 8) | inferred |
| 182 | 0x7709bc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 183 | 0x7709bc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x114, 4) | inferred |
| 184 | 0x7709bc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x114, 4) | inferred |
| 185 | 0x7709bc | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x114, 4) | inferred |
| 186 | 0x7709bc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x114, 4) | inferred |
| 187 | 0x7709bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x114, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x114, 4) | inferred |
| 188 | 0x7709bc | (ram, 0xda1e1c, 8) = indirect((ram, 0xda1e1c, 8), (const, 0x114, 4)) | (ram, 0xda1e1c, 8) | (ram, 0xda1e1c, 8), (const, 0x114, 4) | inferred |
| 189 | 0x7709bc | (ram, 0xda1e24, 4) = indirect((ram, 0xda1e24, 4), (const, 0x114, 4)) | (ram, 0xda1e24, 4) | (ram, 0xda1e24, 4), (const, 0x114, 4) | inferred |
| 190 | 0x7709bc | (unique, 0x10000438, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000438, 8) | (unique, 0x23700, 8) | inferred |
| 191 | 0x7709c0 | (stack, 0xffffffffffffffd0, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 192 | 0x7709c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x7709c8 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7709c8 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7709c8 | (unique, 0x10000337, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 196 | 0x7709c8 | (unique, 0x10000377, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7709c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000377, 8), (const, 0x18, 8) | inferred |
| 198 | 0x7709cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 199 | 0x7709d0 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x10000440, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x10000440, 8) | inferred |
| 200 | 0x7709d0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 201 | 0x7709d0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 202 | 0x7709d0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 203 | 0x7709d0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x125, 4) | inferred |
| 204 | 0x7709d0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x125, 4) | inferred |
| 205 | 0x7709d0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x125, 4) | inferred |
| 206 | 0x7709d0 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5040, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5040, 4), (const, 0x125, 4) | inferred |
| 207 | 0x7709d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x125, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x125, 4) | inferred |
| 208 | 0x7709d0 | (ram, 0xda1e1c, 8) = indirect((ram, 0xda1e1c, 8), (const, 0x125, 4)) | (ram, 0xda1e1c, 8) | (ram, 0xda1e1c, 8), (const, 0x125, 4) | inferred |
| 209 | 0x7709d0 | (ram, 0xda1e24, 4) = indirect((ram, 0xda1e24, 4), (const, 0x125, 4)) | (ram, 0xda1e24, 4) | (ram, 0xda1e24, 4), (const, 0x125, 4) | inferred |
| 210 | 0x7709d0 | (unique, 0x10000440, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000440, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x7709d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002c7, 8) | exact |
| 212 | 0x7709d4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 213 | 0x7709d4 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7709d4 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 215 | 0x7709d4 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 216 | 0x7709d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001e5, 8), (const, 0x4, 8) | inferred |
| 217 | 0x7709d8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x7709d8 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7709d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f5, 8), (const, 0x8, 8) | inferred |
| 220 | 0x7709dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 221 | 0x7709e4 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x7709e8 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 223 | 0x7709ec | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 224 | 0x7709f8 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x10000448, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x10000448, 8), (register, 0x8, 8) | inferred |
| 225 | 0x7709f8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 226 | 0x7709f8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 227 | 0x7709f8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 228 | 0x7709f8 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x156, 4) | inferred |
| 229 | 0x7709f8 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x156, 4) | inferred |
| 230 | 0x7709f8 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x156, 4) | inferred |
| 231 | 0x7709f8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x156, 4) | inferred |
| 232 | 0x7709f8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x156, 4) | inferred |
| 233 | 0x7709f8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x156, 4) | inferred |
| 234 | 0x7709f8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x156, 4) | inferred |
| 235 | 0x7709f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x156, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x156, 4) | inferred |
| 236 | 0x7709f8 | (ram, 0xda1e1c, 8) = indirect((ram, 0xda1e1c, 8), (const, 0x156, 4)) | (ram, 0xda1e1c, 8) | (ram, 0xda1e1c, 8), (const, 0x156, 4) | inferred |
| 237 | 0x7709f8 | (ram, 0xda1e24, 4) = indirect((ram, 0xda1e24, 4), (const, 0x156, 4)) | (ram, 0xda1e24, 4) | (ram, 0xda1e24, 4), (const, 0x156, 4) | inferred |
| 238 | 0x7709f8 | (unique, 0x10000448, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000448, 8) | (unique, 0x23700, 8) | inferred |
| 239 | 0x770a04 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 240 | 0x770a04 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 241 | 0x770a04 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 242 | 0x770a04 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 243 | 0x770a04 | (ram, 0xda1e1c, 8) = phi((ram, 0xda1e1c, 8), (ram, 0xda1e1c, 8), (ram, 0xda1e1c, 8), (ram, 0xda1e1c, 8), (ram, 0xda1e1c, 8)) | (ram, 0xda1e1c, 8) | (ram, 0xda1e1c, 8), (ram, 0xda1e1c, 8), (ram, 0xda1e1c, 8), (ram, 0... | inferred |
| 244 | 0x770a04 | (ram, 0xda1e24, 4) = phi((ram, 0xda1e24, 4), (ram, 0xda1e24, 4), (ram, 0xda1e24, 4), (ram, 0xda1e24, 4), (ram, 0xda1e24, 4)) | (ram, 0xda1e24, 4) | (ram, 0xda1e24, 4), (ram, 0xda1e24, 4), (ram, 0xda1e24, 4), (ram, 0... | inferred |
| 245 | 0x770a10 | return (unique, 0x10000450, 12) |  | (const, 0x0, 8), (unique, 0x10000450, 12) | inferred |
| 246 | 0x770a10 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 247 | 0x770a10 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 248 | 0x770a10 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 249 | 0x770a10 | (ram, 0xda1e1c, 8) = copy((ram, 0xda1e1c, 8)) | (ram, 0xda1e1c, 8) | (ram, 0xda1e1c, 8) | inferred |
| 250 | 0x770a10 | (ram, 0xda1e24, 4) = copy((ram, 0xda1e24, 4)) | (ram, 0xda1e24, 4) | (ram, 0xda1e24, 4) | inferred |
| 251 | 0x770a10 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 252 | 0x770a10 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 253 | 0x770a10 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 254 | 0x770a10 | (unique, 0x10000450, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000450, 12) | (VARIABLE, 0x0, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x7707f4\n0x77081c"]
    BB1["Block 1\n0x770820\n0x770824"]
    BB2["Block 2\n0x770828\n0x770834"]
    BB3["Block 3\n0x770838\n0x77083c"]
    BB4["Block 4\n0x770840\n0x77084c"]
    BB5["Block 5\n0x770850\n0x770870"]
    BB6["Block 6\n0x770880\n0x770888"]
    BB7["Block 7\n0x77088c\n0x770890"]
    BB8["Block 8\n0x7708ac\n0x7708b0"]
    BB9["Block 9\n0x7708dc\n0x7708e0"]
    BB10["Block 10\n0x7708e4\n0x7708f4"]
    BB11["Block 11\n0x7708b4\n0x7708b8"]
    BB12["Block 12\n0x7708bc\n0x7708d8"]
    BB13["Block 13\n0x770900\n0x770908"]
    BB14["Block 14\n0x77090c\n0x770910"]
    BB15["Block 15\n0x770914\n0x770924"]
    BB16["Block 16\n0x770934\n0x770938"]
    BB17["Block 17\n0x77093c\n0x77097c"]
    BB18["Block 18\n0x770894\n0x7708a8"]
    BB19["Block 19\n0x770928\n0x770930"]
    BB20["Block 20\n0x770980\n0x77098c"]
    BB21["Block 21\n0x770990\n0x7709f8"]
    BB22["Block 22\n0x770874\n0x77087c"]
    BB23["Block 23\n0x770a04\n0x770a10"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB23
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB18
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB22
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7707f4 | 0x77081c | 0 | 2 |
| 1 | 0x770820 | 0x770824 | 1 | 2 |
| 2 | 0x770828 | 0x770834 | 1 | 2 |
| 3 | 0x770838 | 0x77083c | 1 | 2 |
| 4 | 0x770840 | 0x77084c | 1 | 2 |
| 5 | 0x770850 | 0x770870 | 4 | 2 |
| 6 | 0x770880 | 0x770888 | 1 | 2 |
| 7 | 0x77088c | 0x770890 | 1 | 2 |
| 8 | 0x7708ac | 0x7708b0 | 2 | 2 |
| 9 | 0x7708dc | 0x7708e0 | 1 | 2 |
| 10 | 0x7708e4 | 0x7708f4 | 1 | 1 |
| 11 | 0x7708b4 | 0x7708b8 | 1 | 2 |
| 12 | 0x7708bc | 0x7708d8 | 1 | 1 |
| 13 | 0x770900 | 0x770908 | 2 | 2 |
| 14 | 0x77090c | 0x770910 | 1 | 2 |
| 15 | 0x770914 | 0x770924 | 1 | 1 |
| 16 | 0x770934 | 0x770938 | 3 | 2 |
| 17 | 0x77093c | 0x77097c | 1 | 1 |
| 18 | 0x770894 | 0x7708a8 | 1 | 1 |
| 19 | 0x770928 | 0x770930 | 2 | 1 |
| 20 | 0x770980 | 0x77098c | 2 | 2 |
| 21 | 0x770990 | 0x7709f8 | 1 | 1 |
| 22 | 0x770874 | 0x77087c | 3 | 1 |
| 23 | 0x770a04 | 0x770a10 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x7707f4\n0x77081f"]
    BB1["Block 1\n0x770820\n0x770827"]
    BB2["Block 2\n0x770828\n0x770837"]
    BB3["Block 3\n0x770838\n0x77083f"]
    BB4["Block 4\n0x770840\n0x77084f"]
    BB5["Block 5\n0x770850\n0x770873"]
    BB6["Block 6\n0x770874\n0x77087f"]
    BB7["Block 7\n0x770880\n0x77088b"]
    BB8["Block 8\n0x77088c\n0x770893"]
    BB9["Block 9\n0x770894\n0x7708ab"]
    BB10["Block 10\n0x7708ac\n0x7708b3"]
    BB11["Block 11\n0x7708b4\n0x7708bb"]
    BB12["Block 12\n0x7708bc\n0x7708db"]
    BB13["Block 13\n0x7708dc\n0x7708e3"]
    BB14["Block 14\n0x7708e4\n0x7708f7"]
    BB15["Block 15\n0x7708f8\n0x7708ff"]
    BB16["Block 16\n0x770900\n0x77090b"]
    BB17["Block 17\n0x77090c\n0x770913"]
    BB18["Block 18\n0x770914\n0x770927"]
    BB19["Block 19\n0x770928\n0x770933"]
    BB20["Block 20\n0x770934\n0x77093b"]
    BB21["Block 21\n0x77093c\n0x77097f"]
    BB22["Block 22\n0x770980\n0x77098f"]
    BB23["Block 23\n0x770990\n0x7709fb"]
    BB24["Block 24\n0x7709fc\n0x770a03"]
    BB25["Block 25\n0x770a04\n0x770a13"]
    BB26["Block 26\n0x770a14\n0x770a1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB25
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB25
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB19
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB26 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7707f4 | 0x77081f | 11 |
| 1 | 0x770820 | 0x770827 | 2 |
| 2 | 0x770828 | 0x770837 | 4 |
| 3 | 0x770838 | 0x77083f | 2 |
| 4 | 0x770840 | 0x77084f | 4 |
| 5 | 0x770850 | 0x770873 | 9 |
| 6 | 0x770874 | 0x77087f | 3 |
| 7 | 0x770880 | 0x77088b | 3 |
| 8 | 0x77088c | 0x770893 | 2 |
| 9 | 0x770894 | 0x7708ab | 6 |
| 10 | 0x7708ac | 0x7708b3 | 2 |
| 11 | 0x7708b4 | 0x7708bb | 2 |
| 12 | 0x7708bc | 0x7708db | 8 |
| 13 | 0x7708dc | 0x7708e3 | 2 |
| 14 | 0x7708e4 | 0x7708f7 | 5 |
| 15 | 0x7708f8 | 0x7708ff | 2 |
| 16 | 0x770900 | 0x77090b | 3 |
| 17 | 0x77090c | 0x770913 | 2 |
| 18 | 0x770914 | 0x770927 | 5 |
| 19 | 0x770928 | 0x770933 | 3 |
| 20 | 0x770934 | 0x77093b | 2 |
| 21 | 0x77093c | 0x77097f | 17 |
| 22 | 0x770980 | 0x77098f | 4 |
| 23 | 0x770990 | 0x7709fb | 27 |
| 24 | 0x7709fc | 0x770a03 | 2 |
| 25 | 0x770a04 | 0x770a13 | 4 |
| 26 | 0x770a14 | 0x770a1b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 8 | 13 |
| 13 | 14 |
| 14 | 15 |
| 8 | 16 |
| 16 | 17 |
| 7 | 18 |
| 6 | 19 |
| 6 | 20 |
| 20 | 21 |
| 0 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | vecOffset | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000450 |

## Call Graph

```mermaid
flowchart LR
    AddMovingCollisionSpeed["AddMovingCollisionSpeed"]
    Multiply3x3_callee["Multiply3x3"]
    AddMovingCollisionSpeed -->|"call"| Multiply3x3_callee
    Multiply3x3_callee["Multiply3x3"]
    AddMovingCollisionSpeed -->|"call"| Multiply3x3_callee
    CrossProduct_callee["CrossProduct"]
    AddMovingCollisionSpeed -->|"call"| CrossProduct_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x31b400` | `0x7709bc` | No | Yes | Multiply3x3 |
| `Multiply3x3` | `—` | `0x31b400` | `0x7709d0` | No | Yes | Multiply3x3 |
| `CrossProduct` | `—` | `0x31aad0` | `0x7709f8` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8848b8` | — | — | INDIRECTION | No | Yes |
| `0x902740` | — | — | DATA | No | Yes |
| `0x93bce0` | — | — | DATA | No | Yes |
| `0x93c658` | — | — | DATA | No | Yes |
| `0x93c8a8` | — | — | DATA | No | Yes |
| `0x93caf8` | — | — | DATA | No | Yes |
| `0x93cd48` | — | — | DATA | No | Yes |
| `0x93cf98` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
