# Function: `ComputeRoute`

> **Qualified Name:** `CTaskComplexWalkRoundBuildingAttempt::ComputeRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71e604` |
| **Signature** | `void ComputeRoute(CTaskComplexWalkRoundBuildingAttempt * this, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Class** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 341 |
| **Body Range** | `0x71e604` .. `0x71eb57` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1841
DWARF DIE: f587dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeRoute(CTaskComplexWalkRoundBuildingAttempt * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71e604
 * Qualified namespace: CTaskComplexWalkRoundBuildingAttempt
 * Class / struct (namespace): CTaskComplexWalkRoundBuildingAttempt
 * Signature: void ComputeRoute(CTaskComplexWalkRoundBuildingAttempt * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: ComputeCrapRoute @ 0x71eb58 | CTaskComplexWalkRoundBuildingAttempt
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: CPed * | CPed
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
 * TYPE: CTaskComplexWalkRoundBuildingAttempt * | CTaskComplexWalkRoundBuildingAttempt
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: long | long
 * TYPE: char | char
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:1841
   DWARF DIE: f587dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeRoute(CTaskComplexWalkRoundBuildingAttempt * this, CPed *
   ped) */

void __thiscall
CTaskComplexWalkRoundBuildingAttempt::ComputeRoute
          (CTaskComplexWalkRoundBuildingAttempt *this,CPed *ped)

{
  char cVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CPointRoute *pCVar4;
  byte bVar5;
  RwReal RVar6;
  RwReal RVar7;
  RwReal RVar8;
  bool bVar9;
  int iVar10;
  CMatrix *pCVar11;
  CPointRoute *pCVar12;
  undefined4 uVar13;
  undefined4 uVar15;
  long lVar14;
  CVector *pCVar16;
  CVector *pCVar17;
  int iVar18;
  int iVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  CVector local_110;
  CVector local_100;
  RwV3d local_f0;
  CVector local_e0;
  CVector local_d0;
  CVector local_c0;
  CVector local_b0;
  
                    /* Unresolved local var: int iBlockedSides@[???]
                       Unresolved local var: CVector vMoveDirNormalised@[???]
                       Unresolved local var: CVector v1@[???]
                       Unresolved local var: CVector v2@[???]
                       Unresolved local var: CVector v2Prime@[???]
                       Unresolved local var: CVector v1Prime@[???]
                       Unresolved local var: CVector vHeightOffset@[???]
                       Unresolved local var: CVector n@[???]
                       Unresolved local var: CVector vInitialMoveDir@[???]
                       Unresolved local var: CVector vMoveDir@[???]
                       Unresolved local var: int iMaxBlockedSides@[???] */
  bVar5 = this->field_0x65;
  this->m_pRoute->m_iRouteSize = 0;
  cVar1 = this->m_iAttempts + '\x01';
  this->m_iAttempts = cVar1;
  if (cVar1 < '\x14') {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: inline void FromMultiply(CVector * this, CVector * a, float f) */
    fVar20 = (this->m_vNormal).super_RwV3d.x;
    fVar23 = (this->m_vNormal).super_RwV3d.y;
    fVar27 = (this->m_vNormal).super_RwV3d.z;
    iVar18 = 0;
    pCVar2 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    iVar19 = 1;
    fVar20 = fVar20 + fVar20;
    fVar23 = fVar23 + fVar23;
    fVar27 = fVar27 + fVar27;
    do {
      while( true ) {
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: float fRandom@[???]
                       Begin: inline void ComputeMoveDir(CTaskComplexWalkRoundBuildingAttempt *
                       this, CPed * ped, CVector * vMoveDir)
                       Unresolved local var: float dot@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar11 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        uVar13 = (this->m_vNormal).super_RwV3d.x;
        uVar15 = (this->m_vNormal).super_RwV3d.y;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        uVar24 = (this->m_vTarget).super_RwV3d.x;
        uVar26 = (this->m_vTarget).super_RwV3d.y;
        pCVar3 = pCVar2;
        if (pCVar11 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar11->tx;
        }
        uVar21 = (pCVar3->m_translate).super_RwV3d.x;
        uVar22 = (pCVar3->m_translate).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar28 = ((float)uVar24 - (float)uVar21) * (float)uVar13 +
                 ((float)uVar26 - (float)uVar22) * (float)uVar15 +
                 (this->m_vNormal).super_RwV3d.z * 0.0;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        local_f0.x = ((float)uVar24 - (float)uVar21) - (float)uVar13 * fVar28;
        local_f0.y = ((float)uVar26 - (float)uVar22) - (float)uVar15 * fVar28;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        local_f0.z = 0.0;
        if (1e-08 <= local_f0.x * local_f0.x + local_f0.y * local_f0.y + 0.0) {
          CVector::Normalise((CVector *)&local_f0);
        }
        else {
          local_f0.z = pCVar11->zx;
          local_f0.x = pCVar11->xx;
          local_f0.y = pCVar11->yx;
        }
        RVar8 = local_f0.z;
        RVar6 = local_f0.x;
        RVar7 = local_f0.y;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar10 = rand();
                    /* Begin: inline void AddNormalToMoveDir(CTaskComplexWalkRoundBuildingAttempt *
                       this, CVector * vMoveDir)
                       Begin: inline void FromMultiply(CVector * this, CVector * a, float f) */
        fVar25 = (float)iVar19;
        fVar28 = (float)iVar10 * 4.656613e-10 * 0.4 + -0.2 + (float)(int)this->m_iAttempts;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar29 = RVar6 * fVar28 * fVar25 + (this->m_vNormal).super_RwV3d.x * 0.35;
        fVar30 = RVar7 * fVar28 * fVar25 + (this->m_vNormal).super_RwV3d.y * 0.35;
        fVar28 = RVar8 * fVar28 * fVar25 + (this->m_vNormal).super_RwV3d.z * 0.35;
        local_100.super_RwV3d.x = fVar29;
        local_100.super_RwV3d.y = fVar30;
        local_100.super_RwV3d.z = fVar28;
        CVector::Normalise(&local_100);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        local_100.super_RwV3d.x = local_100.super_RwV3d.x * 0.7;
        local_100.super_RwV3d.y = local_100.super_RwV3d.y * 0.7;
        local_100.super_RwV3d.z = local_100.super_RwV3d.z * 0.7;
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
        local_b0.super_RwV3d.x = fVar29 + (this->m_vPos).super_RwV3d.x;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        local_d0.super_RwV3d.x = local_b0.super_RwV3d.x - local_100.super_RwV3d.x;
        local_b0.super_RwV3d.y = fVar30 + (this->m_vPos).super_RwV3d.y;
        local_d0.super_RwV3d.y = local_b0.super_RwV3d.y - local_100.super_RwV3d.y;
        local_b0.super_RwV3d.z = fVar28 + (this->m_vPos).super_RwV3d.z + -0.5;
        local_d0.super_RwV3d.z = local_b0.super_RwV3d.z - local_100.super_RwV3d.z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar11 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar3 = pCVar2;
        if (pCVar11 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar11->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_110.super_RwV3d.x = (pCVar3->m_translate).super_RwV3d.x;
        local_110.super_RwV3d.y = (pCVar3->m_translate).super_RwV3d.y;
        local_110.super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z + -0.5;
        iVar19 = iVar19 + ((byte)this->field_0x65 & 1) + -3;
        bVar9 = CWorld::GetIsLineOfSightClear
                          (&local_110,&local_b0,true,false,false,false,false,false,false);
        if (!bVar9) break;
        bVar9 = CWorld::GetIsLineOfSightClear
                          (&local_b0,&this->m_vTarget,true,false,false,false,false,false,false);
        if (bVar9) {
          pCVar12 = this->m_pRoute;
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
          iVar18 = pCVar12->m_iRouteSize;
          if (iVar18 < 8) {
            pCVar12->m_routePoints[iVar18].super_RwV3d.z = local_b0.super_RwV3d.z;
            pCVar12->m_routePoints[iVar18].super_RwV3d.x = local_b0.super_RwV3d.x;
            pCVar12->m_routePoints[iVar18].super_RwV3d.y = local_b0.super_RwV3d.y;
            pCVar12->m_iRouteSize = pCVar12->m_iRouteSize + 1;
          }
          goto LAB_0071eb1c;
        }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        local_c0.super_RwV3d.x = local_b0.super_RwV3d.x - fVar20;
        local_c0.super_RwV3d.y = local_b0.super_RwV3d.y - fVar23;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        local_c0.super_RwV3d.z = local_b0.super_RwV3d.z - fVar27;
        local_e0.super_RwV3d.x = local_d0.super_RwV3d.x - fVar20;
        local_e0.super_RwV3d.y = local_d0.super_RwV3d.y - fVar23;
        local_e0.super_RwV3d.z = local_d0.super_RwV3d.z - fVar27;
        bVar9 = CWorld::GetIsLineOfSightClear
                          (&local_b0,&local_c0,true,false,false,false,false,false,false);
        if ((bVar9) &&
           (bVar9 = CWorld::GetIsLineOfSightClear
                              (&local_d0,&local_e0,true,false,false,false,false,false,false), bVar9)
           ) {
          if (((byte)this->field_0x65 >> 3 & 1) == 0) {
            this->m_pCrapRoute->m_iRouteSize = 0;
            pCVar12 = this->m_pCrapRoute;
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
            iVar10 = pCVar12->m_iRouteSize;
            if (iVar10 < 8) {
              pCVar12->m_routePoints[iVar10].super_RwV3d.z = local_b0.super_RwV3d.z;
              pCVar12->m_routePoints[iVar10].super_RwV3d.x = local_b0.super_RwV3d.x;
              pCVar12->m_routePoints[iVar10].super_RwV3d.y = local_b0.super_RwV3d.y;
              pCVar12->m_iRouteSize = pCVar12->m_iRouteSize + 1;
              pCVar12 = this->m_pCrapRoute;
              iVar10 = pCVar12->m_iRouteSize;
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
              if (iVar10 < 8) {
                pCVar12->m_routePoints[iVar10].super_RwV3d.z = local_c0.super_RwV3d.z;
                pCVar12->m_routePoints[iVar10].super_RwV3d.x = local_c0.super_RwV3d.x;
                pCVar12->m_routePoints[iVar10].super_RwV3d.y = local_c0.super_RwV3d.y;
                pCVar12->m_iRouteSize = pCVar12->m_iRouteSize + 1;
              }
            }
            this->field_0x65 = this->field_0x65 | 8;
          }
          bVar9 = CWorld::GetIsLineOfSightClear
                            (&local_c0,&this->m_vTarget,true,false,false,false,false,false,false);
          if (bVar9) {
            pCVar12 = this->m_pRoute;
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
            iVar10 = pCVar12->m_iRouteSize;
            if (iVar10 < 8) {
              pCVar12->m_routePoints[iVar10].super_RwV3d.z = local_b0.super_RwV3d.z;
              pCVar12->m_routePoints[iVar10].super_RwV3d.x = local_b0.super_RwV3d.x;
              pCVar12->m_routePoints[iVar10].super_RwV3d.y = local_b0.super_RwV3d.y;
              pCVar12->m_iRouteSize = pCVar12->m_iRouteSize + 1;
              pCVar12 = this->m_pRoute;
              iVar10 = pCVar12->m_iRouteSize;
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
              if (iVar10 < 8) {
                pCVar12->m_routePoints[iVar10].super_RwV3d.z = local_c0.super_RwV3d.z;
                pCVar12->m_routePoints[iVar10].super_RwV3d.x = local_c0.super_RwV3d.x;
                pCVar12->m_routePoints[iVar10].super_RwV3d.y = local_c0.super_RwV3d.y;
                pCVar12->m_iRouteSize = pCVar12->m_iRouteSize + 1;
              }
            }
            this->field_0x65 = this->field_0x65 | 2;
          }
        }
        if (iVar19 < -1) goto LAB_0071ea70;
      }
      iVar18 = iVar18 + 1;
    } while (-2 < iVar19);
LAB_0071ea70:
    if ((iVar18 == (bVar5 & 1) + 1) && (this->m_iAttempts == '\x01')) {
      this->m_iAttempts = '\x14';
    }
  }
  else {
    if (((byte)this->field_0x65 >> 3 & 1) == 0) {
      ComputeCrapRoute(this,ped);
    }
    pCVar12 = this->m_pRoute;
    pCVar4 = this->m_pCrapRoute;
                    /* Begin: inline CPointRoute * operator=(CPointRoute * this, CPointRoute * src)
                       Begin: inline void From(CPointRoute * this, CPointRoute * src)
                       Unresolved local var: int i@[???] */
    iVar18 = pCVar4->m_iRouteSize;
    pCVar12->m_iRouteSize = iVar18;
    if (0 < iVar18) {
      lVar14 = 0;
      pCVar16 = pCVar12->m_routePoints;
      pCVar17 = pCVar4->m_routePoints;
      do {
        lVar14 = lVar14 + 1;
        (pCVar16->super_RwV3d).z = (pCVar17->super_RwV3d).z;
        RVar6 = (pCVar17->super_RwV3d).y;
        (pCVar16->super_RwV3d).x = (pCVar17->super_RwV3d).x;
        (pCVar16->super_RwV3d).y = RVar6;
        pCVar16 = pCVar16 + 1;
        pCVar17 = pCVar17 + 1;
      } while (lVar14 < pCVar12->m_iRouteSize);
    }
LAB_0071eb1c:
    this->field_0x65 = this->field_0x65 | 2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71e638` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71e638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71e63c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x71e63c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71e644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x71e644` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71e648` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x71e648` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x66, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71e64c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 9 | `0x71e658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 10 | `0x71e658` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x66, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71e65c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x22f00, 1), (const, 0x14, 1)` | Signed integer less-than (<) |
| 12 | `0x71e65c` | **CBRANCH** | `` | `(ram, 0x71ea90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 13 | `0x71e66c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ab, 8)` | Load value from memory address |
| 14 | `0x71e66c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x71e66c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71e66c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x71e66c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71e66c` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x71e66c` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x71e66c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71e670` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x71e670` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71e670` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71e670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x71e680` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 26 | `0x71e680` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x71e684` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x71e694` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71e694` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71e694` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(unique, 0x100005d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x71e694` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000753, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x71e698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71e6b4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 34 | `0x71e6b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x71e6bc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 36 | `0x71e6c0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 37 | `0x71e6c4` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 38 | `0x71e6d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x71e6d0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x71e6d0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x71e6d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x71e6d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x71e6d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x71e6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x71e6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x71e6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x71e6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x71e6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x71e6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x71e6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x71e6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x71e6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x71e6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x71e6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x71e6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x71e6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x71e6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x71e6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x71e6d0` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x71e6d0` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x71e6d0` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(unique, 0x100005e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x71e6d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000763, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x71e6d4` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x71e6d4` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(unique, 0x1000082b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x71e6d4` | **PTRSUB** | `(unique, 0x1000083b, 8)` | `(unique, 0x10000833, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x71e6d4` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x71e6d4` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(unique, 0x10000843, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x71e6d4` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(unique, 0x1000084b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x71e6d4` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x1000083b, 8)` | Load value from memory address |
| 70 | `0x71e6d4` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000853, 8)` | Load value from memory address |
| 71 | `0x71e6d8` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x71e6d8` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(unique, 0x1000085b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x71e6d8` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(unique, 0x10000863, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x71e6d8` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x71e6d8` | **PTRSUB** | `(unique, 0x1000087b, 8)` | `(unique, 0x10000873, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x71e6d8` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(unique, 0x1000087b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x71e6d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000086b, 8)` | Load value from memory address |
| 78 | `0x71e6d8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000883, 8)` | Load value from memory address |
| 79 | `0x71e6e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x71e6e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x71e6e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x71e6e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009cf, 8), (unique, 0x100009d7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x71e6e8` | **COPY** | `(unique, 0x100009cf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 84 | `0x71e6e8` | **COPY** | `(unique, 0x100009d7, 8)` | `(unique, 0x10000a0c, 8)` | Direct copy/assignment of a value |
| 85 | `0x71e6e8` | **CAST** | `(unique, 0x10000a0c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 86 | `0x71e6ec` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x71e6ec` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(unique, 0x1000088b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x71e6ec` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(unique, 0x10000893, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x71e6ec` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x71e6ec` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(unique, 0x100008a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x71e6ec` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(unique, 0x100008ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x71e6ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000089b, 8)` | Load value from memory address |
| 93 | `0x71e6ec` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b3, 8)` | Load value from memory address |
| 94 | `0x71e6f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x71e6f4` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x71e6f4` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x71e6f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x71e6fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000a14, 4), (unique, 0x10000a18, 4)` | Floating-point subtraction |
| 99 | `0x71e6fc` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000a1c, 4), (unique, 0x10000a20, 4)` | Floating-point subtraction |
| 100 | `0x71e6fc` | **CAST** | `(unique, 0x10000a14, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 101 | `0x71e6fc` | **CAST** | `(unique, 0x10000a18, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 102 | `0x71e6fc` | **CAST** | `(unique, 0x10000a1c, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 103 | `0x71e6fc` | **CAST** | `(unique, 0x10000a20, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 104 | `0x71e704` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x10000a24, 4)` | Floating-point multiplication |
| 105 | `0x71e704` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5004, 4), (unique, 0x10000a28, 4)` | Floating-point multiplication |
| 106 | `0x71e704` | **CAST** | `(unique, 0x10000a24, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 107 | `0x71e704` | **CAST** | `(unique, 0x10000a28, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 108 | `0x71e708` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 109 | `0x71e70c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 110 | `0x71e70c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x71e710` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x10000a2c, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 112 | `0x71e710` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x10000a30, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 113 | `0x71e710` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point subtraction |
| 114 | `0x71e710` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Floating-point subtraction |
| 115 | `0x71e710` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 116 | `0x71e710` | **CAST** | `(unique, 0x10000a2c, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 117 | `0x71e710` | **CAST** | `(unique, 0x10000a30, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 118 | `0x71e71c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 119 | `0x71e71c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 120 | `0x71e720` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 121 | `0x71e724` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 122 | `0x71e728` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x322bcc77, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 123 | `0x71e72c` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 124 | `0x71e730` | **CBRANCH** | `` | `(ram, 0x71e748, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 125 | `0x71e734` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x71e734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x71e73c` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x71e73c` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x71e73c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 130 | `0x71e73c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008bb, 8)` | Load value from memory address |
| 131 | `0x71e73c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c3, 8)` | Load value from memory address |
| 132 | `0x71e744` | **BRANCH** | `` | `(ram, 0x71e750, 1)` | Unconditional jump to target address |
| 133 | `0x71e748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x71e74c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000a34, 8)` | Direct function call |
| 135 | `0x71e74c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x71e74c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x71e74c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x71e74c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x71e74c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x71e74c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x71e74c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(register, 0x5000, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x71e74c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x71e74c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x71e74c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x71e74c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x71e74c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x71e74c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x71e74c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x71e74c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x71e74c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x71e74c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x71e74c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x71e74c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x71e74c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x71e74c` | **CAST** | `(unique, 0x10000a34, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 156 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x71e750` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x71e750` | **SUBPIECE** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x71e750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x71e750` | **COPY** | `(unique, 0x100009b3, 4)` | `(stack, 0xffffffffffffff10, 4)` | Direct copy/assignment of a value |
| 179 | `0x71e750` | **COPY** | `(unique, 0x100009b7, 4)` | `(stack, 0xffffffffffffff14, 4)` | Direct copy/assignment of a value |
| 180 | `0x71e750` | **COPY** | `(unique, 0x100009bb, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| 181 | `0x71e758` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 182 | `0x71e758` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x71e758` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x71e758` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x71e758` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x71e758` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x71e758` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x71e758` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x71e758` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x71e758` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x71e758` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x71e758` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x71e758` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x71e758` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x71e758` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x71e758` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x71e758` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x71e758` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x71e758` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x71e758` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x71e758` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x71e760` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 203 | `0x71e764` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 204 | `0x71e764` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x66, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x71e768` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x71e768` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x71e768` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x71e768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000060b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x71e76c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 210 | `0x71e774` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 211 | `0x71e778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x71e77c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 213 | `0x71e77c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 214 | `0x71e780` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 215 | `0x71e780` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 216 | `0x71e784` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 217 | `0x71e788` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000061b, 8)` | Load value from memory address |
| 218 | `0x71e788` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 219 | `0x71e788` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x71e788` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x71e788` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x71e788` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x71e788` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x71e788` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000623, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x71e78c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x100009b3, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 226 | `0x71e790` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(unique, 0x100009b7, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 227 | `0x71e794` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100009bb, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 228 | `0x71e798` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 229 | `0x71e79c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 230 | `0x71e7a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 231 | `0x71e7a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 232 | `0x71e7a4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 233 | `0x71e7a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 234 | `0x71e7a8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 235 | `0x71e7ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 236 | `0x71e7ac` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 237 | `0x71e7b8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 238 | `0x71e7b8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x71e7b8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x71e7b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x71e7b8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100009ff, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x71e7b8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000a03, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x71e7b8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000a07, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x71e7b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x71e7b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x71e7b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x71e7b8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x71e7b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x71e7b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x71e7b8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x71e7b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x71e7b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x71e7b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x71e7b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x71e7b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x71e7b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x71e7b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x71e7b8` | **COPY** | `(unique, 0x100009ff, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 259 | `0x71e7b8` | **COPY** | `(unique, 0x10000a03, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 260 | `0x71e7b8` | **COPY** | `(unique, 0x10000a07, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 261 | `0x71e7c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x71e7c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x71e7cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 264 | `0x71e7d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 265 | `0x71e7d4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 266 | `0x71e7e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000633, 8)` | Load value from memory address |
| 267 | `0x71e7e0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 268 | `0x71e7e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x71e7e0` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x71e7e0` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x71e7e0` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x71e7e0` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x71e7e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000063b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x71e7e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 275 | `0x71e7e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x71e7f0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5060, 4)` | Floating-point addition |
| 277 | `0x71e7f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 278 | `0x71e7fc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5080, 4)` | Floating-point addition |
| 279 | `0x71e800` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 280 | `0x71e800` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x71e800` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x71e800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000064b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x71e804` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 284 | `0x71e810` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5080, 4)` | Floating-point addition |
| 285 | `0x71e814` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 286 | `0x71e81c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 287 | `0x71e824` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x71e824` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x71e824` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x71e824` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(unique, 0x1000065b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x71e824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000079b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x71e828` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 293 | `0x71e828` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000a3c, 1)` | Zero-extend integer to a larger bit-width |
| 294 | `0x71e828` | **CAST** | `(unique, 0x10000a3c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 295 | `0x71e82c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (unique, 0x24300, 4)` | Integer addition |
| 296 | `0x71e834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x71e838` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 298 | `0x71e83c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 299 | `0x71e83c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009bf, 8), (unique, 0x100009c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x71e83c` | **COPY** | `(unique, 0x100009bf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 301 | `0x71e83c` | **COPY** | `(unique, 0x100009c7, 8)` | `(unique, 0x10000a3d, 8)` | Direct copy/assignment of a value |
| 302 | `0x71e83c` | **CAST** | `(unique, 0x10000a3d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 303 | `0x71e840` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x71e840` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x71e840` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x71e840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000066b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x71e844` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b3, 8)` | Load value from memory address |
| 308 | `0x71e844` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 309 | `0x71e844` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x71e844` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x71e844` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x71e844` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x71e844` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(unique, 0x1000067b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x71e844` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000683, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x71e850` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 316 | `0x71e858` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xfffffffd, 4)` | Integer addition |
| 317 | `0x71e868` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 318 | `0x71e868` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x47c00, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x71e868` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x48000, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x71e868` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x71e868` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x71e868` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5020, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x71e868` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5040, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x71e868` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x71e868` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x71e868` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x71e868` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x71e868` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x71e868` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x71e868` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x71e868` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x71e868` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x71e868` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x71e868` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x71e868` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5060, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x71e868` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5060, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x71e868` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x71e86c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 339 | `0x71e86c` | **CBRANCH** | `` | `(ram, 0x71ea64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 340 | `0x71e870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x71e894` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 342 | `0x71e894` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x71e894` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x71e894` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x71e894` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x71e894` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x71e894` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x71e894` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x71e894` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x71e894` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x71e894` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x71e894` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x71e894` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x71e894` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x71e894` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x71e894` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x71e894` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x71e894` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x71e894` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x71e894` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x71e894` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x71e898` | **CBRANCH** | `` | `(ram, 0x71eae8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 363 | `0x71e8a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x71e8a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x71e8ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 366 | `0x71e8b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 367 | `0x71e8c0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 368 | `0x71e8cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 369 | `0x71e8d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff34, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 370 | `0x71e8dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 371 | `0x71e900` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 372 | `0x71e900` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x71e900` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x71e900` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x71e900` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x71e900` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x71e900` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x71e900` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x71e900` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x71e900` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x71e900` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5000, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x71e900` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x71e900` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x71e900` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x71e900` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x71e900` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x71e900` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x71e900` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x71e900` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x71e900` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x71e900` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x71e904` | **CBRANCH** | `` | `(ram, 0x71ea58, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 393 | `0x71e908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x71e90c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x71e92c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 396 | `0x71e92c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x71e92c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x71e92c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x71e92c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x71e92c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x71e92c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x71e92c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x71e92c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x71e92c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x71e92c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x71e92c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x71e92c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x71e92c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x71e92c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x71e92c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x71e92c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x71e92c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x71e92c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x71e92c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x71e92c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x71e930` | **CBRANCH** | `` | `(ram, 0x71ea58, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 417 | `0x71e934` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 418 | `0x71e934` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x71e938` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 420 | `0x71e938` | **CBRANCH** | `` | `(ram, 0x71e9b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 421 | `0x71e938` | **INT_RIGHT** | `(unique, 0x1000009c, 1)` | `(unique, 0x10000a45, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 422 | `0x71e938` | **INT_AND** | `(unique, 0x1000009d, 1)` | `(unique, 0x1000009c, 1), (const, 0x1, 1)` | Bitwise AND |
| 423 | `0x71e938` | **CAST** | `(unique, 0x10000a45, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 424 | `0x71e93c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 425 | `0x71e93c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x71e940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8), (const, 0x0, 4)` | Store value to memory address |
| 427 | `0x71e940` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x71e944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 429 | `0x71e944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x71e948` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8)` | Load value from memory address |
| 431 | `0x71e948` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x71e948` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 433 | `0x71e948` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 434 | `0x71e950` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 435 | `0x71e950` | **CBRANCH** | `` | `(ram, 0x71e9ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 436 | `0x71e960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 437 | `0x71e960` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x71e960` | **PTRADD** | `(unique, 0x10000693, 8)` | `(unique, 0x100002eb, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x71e960` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x10000693, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x71e960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000069b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x71e968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d3, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 442 | `0x71e968` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x71e968` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000303, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x71e968` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x71e968` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(unique, 0x100008cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x71e968` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x71e968` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(unique, 0x100008db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x71e968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e3, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 449 | `0x71e96c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000313, 8)` | Load value from memory address |
| 450 | `0x71e96c` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x71e970` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 452 | `0x71e974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031b, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 453 | `0x71e974` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x71e978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 455 | `0x71e978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x71e97c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032b, 8)` | Load value from memory address |
| 457 | `0x71e97c` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x71e97c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 459 | `0x71e97c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 460 | `0x71e984` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 461 | `0x71e984` | **CBRANCH** | `` | `(ram, 0x71e9ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 462 | `0x71e994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4)` | Store value to memory address |
| 463 | `0x71e994` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x71e994` | **PTRADD** | `(unique, 0x100006b3, 8)` | `(unique, 0x1000035b, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x71e994` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x100006b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x71e994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x71e99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f3, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 468 | `0x71e99c` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x71e99c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000373, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x71e99c` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x71e99c` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(unique, 0x100008eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x71e99c` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x71e99c` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(unique, 0x100008fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x71e99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000903, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 475 | `0x71e9a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000383, 8)` | Load value from memory address |
| 476 | `0x71e9a0` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x71e9a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 478 | `0x71e9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038b, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 479 | `0x71e9a8` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x71e9ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 481 | `0x71e9ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x71e9b0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise OR |
| 483 | `0x71e9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 484 | `0x71e9b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x71e9b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x71e9dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 487 | `0x71e9dc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x71e9dc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x71e9dc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x71e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x71e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x71e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x71e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x71e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x71e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x71e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x71e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x71e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x71e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x71e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x71e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x71e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x71e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x71e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x71e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x71e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x71e9e0` | **CBRANCH** | `` | `(ram, 0x71ea58, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 508 | `0x71e9e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 509 | `0x71e9e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x71e9e8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8)` | Load value from memory address |
| 511 | `0x71e9e8` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x71e9e8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 513 | `0x71e9e8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 514 | `0x71e9f0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 515 | `0x71e9f0` | **CBRANCH** | `` | `(ram, 0x71ea4c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 516 | `0x71ea00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 517 | `0x71ea00` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x71ea00` | **PTRADD** | `(unique, 0x100006d3, 8)` | `(unique, 0x100003e3, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x71ea00` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(unique, 0x100006d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x71ea00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x71ea08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000913, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 522 | `0x71ea08` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x71ea08` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100003fb, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x71ea08` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x71ea08` | **PTRSUB** | `(unique, 0x10000913, 8)` | `(unique, 0x1000090b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x71ea08` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x71ea08` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x1000091b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x71ea08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000923, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 529 | `0x71ea0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040b, 8)` | Load value from memory address |
| 530 | `0x71ea0c` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x71ea10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 532 | `0x71ea14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000413, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 533 | `0x71ea14` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x71ea18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 535 | `0x71ea18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x71ea1c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000423, 8)` | Load value from memory address |
| 537 | `0x71ea1c` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x71ea1c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 539 | `0x71ea1c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 540 | `0x71ea24` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 541 | `0x71ea24` | **CBRANCH** | `` | `(ram, 0x71ea4c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 542 | `0x71ea34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4)` | Store value to memory address |
| 543 | `0x71ea34` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x71ea34` | **PTRADD** | `(unique, 0x100006f3, 8)` | `(unique, 0x10000453, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x71ea34` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(unique, 0x100006f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x71ea34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x71ea3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000933, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 548 | `0x71ea3c` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x71ea3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000046b, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x71ea3c` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x71ea3c` | **PTRSUB** | `(unique, 0x10000933, 8)` | `(unique, 0x1000092b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x71ea3c` | **PTRSUB** | `(unique, 0x1000093b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x71ea3c` | **PTRSUB** | `(unique, 0x10000943, 8)` | `(unique, 0x1000093b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x71ea3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000943, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 555 | `0x71ea40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8)` | Load value from memory address |
| 556 | `0x71ea40` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x71ea44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 558 | `0x71ea48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000483, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 559 | `0x71ea48` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x71ea4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 561 | `0x71ea4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x71ea50` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 563 | `0x71ea54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 564 | `0x71ea54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x71ea58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x71ea58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x71ea58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x71ea58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x71ea58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x71ea58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x71ea58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x71ea58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x71ea58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x71ea58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x71ea58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x71ea58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x71ea58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x71ea58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x71ea58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x71ea58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x71ea58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x71ea58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x71ea5c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x78c00, 4), (const, 0xffffffff, 4)` | Signed integer less-than (<) |
| 584 | `0x71ea5c` | **CBRANCH** | `` | `(ram, 0x71e6d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 585 | `0x71ea68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 586 | `0x71ea6c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xfffffffe, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 587 | `0x71ea6c` | **CBRANCH** | `` | `(ram, 0x71e6d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 588 | `0x71ea70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | Integer equality comparison (==) |
| 589 | `0x71ea70` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x71ea74` | **CBRANCH** | `` | `(ram, 0x71eb28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 591 | `0x71ea78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 592 | `0x71ea78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x66, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x71ea7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 594 | `0x71ea80` | **CBRANCH** | `` | `(ram, 0x71eb28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 595 | `0x71ea88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1)` | Store value to memory address |
| 596 | `0x71ea88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x66, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x71ea8c` | **BRANCH** | `` | `(ram, 0x71eb28, 1)` | Unconditional jump to target address |
| 598 | `0x71ea90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 599 | `0x71ea90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x71ea94` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 601 | `0x71ea94` | **CBRANCH** | `` | `(ram, 0x71eaa4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 602 | `0x71ea94` | **INT_RIGHT** | `(unique, 0x1000009e, 1)` | `(unique, 0x10000a0b, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 603 | `0x71ea94` | **INT_AND** | `(unique, 0x1000009f, 1)` | `(unique, 0x1000009e, 1), (const, 0x1, 1)` | Bitwise AND |
| 604 | `0x71ea94` | **CAST** | `(unique, 0x10000a0b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 605 | `0x71eaa0` | **CALL** | `` | `(ram, 0x71eb58, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 606 | `0x71eaa4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 607 | `0x71eaa4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 608 | `0x71eaa4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x71eaa4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x71eaa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8)` | Load value from memory address |
| 611 | `0x71eaa8` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x71eab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cb, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 613 | `0x71eab0` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x71eab4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 615 | `0x71eab4` | **CBRANCH** | `` | `(ram, 0x71eb1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 616 | `0x71eab8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 617 | `0x71eabc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x71eac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x48700, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x71eac0` | **COPY** | `(unique, 0x100009df, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 620 | `0x71eac0` | **COPY** | `(unique, 0x100009ef, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 621 | `0x71eac4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 622 | `0x71eac4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x71eac4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100009df, 8), (unique, 0x100009e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x71eac4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100009ef, 8), (unique, 0x100009f7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x71eac4` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x71eac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x71eac8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 628 | `0x71eacc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 629 | `0x71eacc` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x71eacc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x71ead0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x71ead0` | **PTRSUB** | `(unique, 0x1000094b, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x71ead0` | **PTRSUB** | `(unique, 0x10000953, 8)` | `(unique, 0x1000094b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x71ead0` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x71ead0` | **PTRSUB** | `(unique, 0x10000963, 8)` | `(unique, 0x1000095b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x71ead0` | **LOAD** | `(unique, 0x1000096b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000953, 8)` | Load value from memory address |
| 637 | `0x71ead0` | **LOAD** | `(unique, 0x1000096f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000963, 8)` | Load value from memory address |
| 638 | `0x71ead4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000097b, 8), (unique, 0x1000096b, 4)` | Store value to memory address |
| 639 | `0x71ead4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x71ead4` | **PTRSUB** | `(unique, 0x10000973, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x71ead4` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(unique, 0x10000973, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x71ead4` | **PTRSUB** | `(unique, 0x10000983, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x71ead4` | **PTRSUB** | `(unique, 0x1000098b, 8)` | `(unique, 0x10000983, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x71ead4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000098b, 8), (unique, 0x1000096f, 4)` | Store value to memory address |
| 645 | `0x71ead8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000523, 8)` | Load value from memory address |
| 646 | `0x71ead8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 647 | `0x71ead8` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x71eae0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 649 | `0x71eae0` | **CBRANCH** | `` | `(ram, 0x71eac4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 650 | `0x71eae0` | **COPY** | `(unique, 0x100009e7, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 651 | `0x71eae0` | **COPY** | `(unique, 0x100009f7, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 652 | `0x71eae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 653 | `0x71eae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x71eaec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000533, 8)` | Load value from memory address |
| 655 | `0x71eaec` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x71eaec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 657 | `0x71eaec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 658 | `0x71eaf4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 659 | `0x71eaf4` | **CBRANCH** | `` | `(ram, 0x71eb1c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 660 | `0x71eb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 661 | `0x71eb04` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x71eb04` | **PTRADD** | `(unique, 0x10000723, 8)` | `(unique, 0x10000563, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 663 | `0x71eb04` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000723, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x71eb04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000072b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x71eb0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000099b, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 666 | `0x71eb0c` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x71eb0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000057b, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x71eb0c` | **PTRSUB** | `(unique, 0x10000993, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x71eb0c` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(unique, 0x10000993, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x71eb0c` | **PTRSUB** | `(unique, 0x100009a3, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x71eb0c` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(unique, 0x100009a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x71eb0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ab, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 673 | `0x71eb10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058b, 8)` | Load value from memory address |
| 674 | `0x71eb10` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x71eb14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 676 | `0x71eb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000593, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 677 | `0x71eb18` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x71eb1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 679 | `0x71eb1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x71eb20` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 681 | `0x71eb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 682 | `0x71eb24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x71eb54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar24 | (register, 0x5020, 4) | ? | — | 4814 | 4892 | 78 |
| fVar25 | (register, 0x5020, 4) | ? | — | 398 | 459 | 61 |
| uVar26 | (register, 0x5024, 4) | ? | — | 4815 | 4894 | 79 |
| fVar27 | (register, 0x5040, 4) | ? | — | 117 | 198 | 81 |
| fVar27 | (register, 0x51c0, 4) | ? | — | 198 | 802 | 604 |
| fVar28 | (register, 0x5000, 4) | ? | — | 417 | 444 | 27 |
| fVar28 | (register, 0x5040, 4) | ? | — | 282 | 285 | 3 |
| fVar28 | (register, 0x5180, 4) | ? | — | 469 | 4889 | 4420 |
| fVar29 | (register, 0x5140, 4) | ? | — | 465 | 4887 | 4422 |
| fVar30 | (register, 0x5160, 4) | ? | — | 467 | 4888 | 4421 |
| pCVar16 | (unique, 0x100009df, 8) | ? | — | 2240 | 4883 | 2643 |
| pCVar16 | (unique, 0x100009e7, 8) | ? | — | 2240 | 4884 | 2644 |
| pCVar16 | (register, 0x4050, 8) | ? | — | 2240 | 4866 | 2626 |
| pCVar17 | (unique, 0x100009ef, 8) | ? | — | 2257 | 4885 | 2628 |
| pCVar17 | (unique, 0x100009f7, 8) | ? | — | 2257 | 4886 | 2629 |
| pCVar17 | (register, 0x4058, 8) | ? | — | 2257 | 4860 | 2603 |
| iVar18 | (unique, 0x22f00, 4) | ? | — | 1292 | 3621 | 2329 |
| iVar18 | (unique, 0x48f00, 4) | ? | — | 1328 | 1342 | 14 |
| iVar18 | (unique, 0x4cd00, 4) | ? | — | 1228 | 4707 | 3479 |
| iVar18 | (register, 0x40b0, 4) | ? | — | 1117 | 3621 | 2504 |
| iVar18 | (register, 0x40b0, 4) | ? | — | 1292 | 3621 | 2329 |
| iVar18 | (register, 0x40b0, 4) | ? | — | 3619 | 3620 | 1 |
| iVar19 | (unique, 0x78c00, 4) | ? | — | 666 | 3666 | 3000 |
| iVar19 | (register, 0x40c0, 4) | ? | — | 398 | 3666 | 3268 |
| iVar19 | (register, 0x40c0, 4) | ? | — | 3666 | 3668 | 2 |
| fVar20 | (register, 0x5000, 4) | ? | — | 105 | 188 | 83 |
| fVar20 | (register, 0x5100, 4) | ? | — | 188 | 788 | 600 |
| uVar21 | (register, 0x5000, 4) | ? | — | 4823 | 4893 | 70 |
| uVar22 | (register, 0x5004, 4) | ? | — | 4824 | 4895 | 71 |
| fVar23 | (register, 0x5020, 4) | ? | — | 111 | 193 | 82 |
| fVar23 | (register, 0x5120, 4) | ? | — | 193 | 795 | 602 |
| ped | (register, 0x4008, 8) | ? | — | 1320 | 4597 | 3277 |
| local_100 | (unique, 0x100009ff, 4) | ? | — | 3923 | 4887 | 964 |
| local_100 | (register, 0x5000, 4) | ? | — | 510 | 3924 | 3414 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3930 | 3930 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3921 | 3934 | 13 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3921 | 3934 | 13 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3922 | 3934 | 12 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3922 | 3922 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 510 | 3923 | 3413 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3924 | 3930 | 6 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3925 | 3926 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3926 | 3929 | 3 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3927 | 3929 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3928 | 3929 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3929 | 3930 | 1 |
| local_110 | (unique, 0x47c00, 4) | ? | — | 648 | 3876 | 3228 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 3882 | 3882 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 3873 | 3886 | 13 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 3873 | 3886 | 13 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 3874 | 3886 | 12 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 3874 | 3875 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 3875 | 3875 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 3876 | 3882 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 3877 | 3878 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 3878 | 3881 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 3879 | 3881 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 3880 | 3881 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 3881 | 3882 | 1 |
| local_e0 | (register, 0x5000, 4) | ? | — | 788 | 4008 | 3220 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4012 | 4012 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4003 | 4016 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4003 | 4016 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4004 | 4016 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4004 | 4005 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4005 | 4006 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4006 | 4012 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4007 | 4007 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4008 | 4011 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4009 | 4011 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4010 | 4011 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4011 | 4012 | 1 |
| this | (register, 0x4000, 8) | ? | — | 1320 | 4810 | 3490 |
| local_f0 | (register, 0x4040, 8) | ? | — | 3984 | 4827 | 843 |
| local_f0 | (register, 0x5000, 8) | ? | — | 2450 | 3971 | 1521 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 3971 | 3984 | 13 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 3968 | 3984 | 16 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 3972 | 3973 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 3973 | 3974 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 3974 | 3975 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 3975 | 3976 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 3976 | 3977 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 3977 | 3978 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 3978 | 3978 | 0 |
| local_c0 | (register, 0x5000, 4) | ? | — | 749 | 4106 | 3357 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4110 | 4110 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4101 | 4114 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4101 | 4114 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4102 | 4114 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4102 | 4103 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4103 | 4104 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4104 | 4110 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4105 | 4105 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4106 | 4109 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 953 | 4109 | 3156 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1077 | 4109 | 3032 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4109 | 4110 | 1 |
| local_d0 | (register, 0x5000, 4) | ? | — | 556 | 4054 | 3498 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4060 | 4060 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4051 | 4064 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4051 | 4064 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4052 | 4064 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4052 | 4053 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4053 | 4053 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4054 | 4060 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 788 | 4056 | 3268 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4056 | 4059 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4057 | 4059 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4058 | 4059 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4059 | 4060 | 1 |
| RVar8 | (unique, 0x100009bb, 4) | ? | — | 444 | 4878 | 4434 |
| bVar9 | (register, 0x4000, 1) | ? | — | 681 | 684 | 3 |
| bVar9 | (register, 0x4000, 1) | ? | — | 711 | 716 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 825 | 830 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 861 | 866 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 998 | 1003 | 5 |
| iVar10 | (unique, 0x4cd00, 4) | ? | — | 883 | 4620 | 3737 |
| iVar10 | (unique, 0x4cd00, 4) | ? | — | 926 | 4636 | 3710 |
| iVar10 | (unique, 0x4cd00, 4) | ? | — | 1007 | 4655 | 3648 |
| iVar10 | (unique, 0x4cd00, 4) | ? | — | 1050 | 4671 | 3621 |
| iVar10 | (register, 0x4000, 4) | ? | — | 360 | 367 | 7 |
| local_b0 | (register, 0x5000, 4) | ? | — | 591 | 4187 | 3596 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4193 | 4193 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4184 | 4197 | 13 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4184 | 4197 | 13 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4185 | 4197 | 12 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4185 | 4186 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4186 | 4186 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4187 | 4193 | 6 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 775 | 4189 | 3414 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4189 | 4192 | 3 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 905 | 4192 | 3287 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 1029 | 4192 | 3163 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4192 | 4193 | 1 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 209 | 4826 | 4617 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 608 | 4599 | 3991 |
| pCVar12 | (unique, 0x48400, 8) | ? | — | 1322 | 4699 | 3377 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1226 | 4715 | 3489 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 881 | 4628 | 3747 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 924 | 4644 | 3720 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1005 | 4663 | 3658 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1048 | 4679 | 3631 |
| uVar13 | (register, 0x4048, 4) | ? | — | 4805 | 4898 | 93 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1365 | 2211 | 846 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1365 | 2211 | 846 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1344 | 2211 | 867 |
| uVar15 | (register, 0x404c, 4) | ? | — | 4806 | 4899 | 93 |
| cVar1 | (unique, 0x22f00, 1) | ? | — | 91 | 3602 | 3511 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 4795 | 4881 | 86 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1624 | 4819 | 3195 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1620 | 4603 | 2983 |
| pCVar3 | (unique, 0x100009bf, 8) | ? | — | 1620 | 4879 | 3259 |
| pCVar3 | (unique, 0x100009c7, 8) | ? | — | 1620 | 4880 | 3260 |
| pCVar3 | (unique, 0x100009cf, 8) | ? | — | 1624 | 4881 | 3257 |
| pCVar3 | (unique, 0x100009d7, 8) | ? | — | 1624 | 4882 | 3258 |
| pCVar4 | (unique, 0x48700, 8) | ? | — | 1324 | 4690 | 3366 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 60 | 2108 | 2048 |
| RVar6 | (unique, 0x1000096f, 4) | ? | — | 4863 | 4868 | 5 |
| RVar6 | (unique, 0x100009b3, 4) | ? | — | 434 | 4876 | 4442 |
| RVar7 | (unique, 0x100009b7, 4) | ? | — | 439 | 4877 | 4438 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| this | CTaskComplexWalkRoundBuildingAttempt * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar16 | (register, 0x4050, 8) | 0x71eac4 | PTRSUB@0x71eacc, PTRADD@0x71ead4, PTRSUB@0x71ead4, PTRSUB@0x71ead4 |
| pCVar17 | (register, 0x4058, 8) | 0x71eac4 | PTRSUB@0x71eac4, PTRADD@0x71ead0, PTRSUB@0x71ead0, PTRSUB@0x71ead0 |
| iVar18 | (register, 0x40b0, 4) | 0x71ea70 | INT_EQUAL@0x71ea70 |
| iVar18 | (register, 0x40b0, 4) | 0x71e6d0 | MULTIEQUAL@0x71e6d0, INT_ADD@0x71ea68, MULTIEQUAL@0x71ea70 |
| iVar19 | (register, 0x40c0, 4) | 0x71e6d0 | INT2FLOAT@0x71e774, INT_ADD@0x71e82c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x71e6d0 | INDIRECT@0x71e74c, MULTIEQUAL@0x71e750 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x71e750 | INDIRECT@0x71e758 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x71ea58 | MULTIEQUAL@0x71e6d0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x71e6d0 | INDIRECT@0x71e74c, MULTIEQUAL@0x71e750 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x71e750 | INDIRECT@0x71e758 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x71ea58 | MULTIEQUAL@0x71e6d0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x71e6d0 | INDIRECT@0x71e74c, MULTIEQUAL@0x71e750 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x71e750 | INDIRECT@0x71e758 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x71ea58 | MULTIEQUAL@0x71e6d0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x71e750 | SUBPIECE@0x71e750, SUBPIECE@0x71e750, INDIRECT@0x71e758 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x71e6d0 | INDIRECT@0x71e74c, MULTIEQUAL@0x71e750 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x71e750 | INDIRECT@0x71e758 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x71ea58 | MULTIEQUAL@0x71e6d0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x71e6d0 | INDIRECT@0x71e74c, MULTIEQUAL@0x71e750 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x71e750 | INDIRECT@0x71e758 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x71ea58 | MULTIEQUAL@0x71e6d0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x71e6d0 | INDIRECT@0x71e74c, MULTIEQUAL@0x71e750 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x71e750 | INDIRECT@0x71e758 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x71ea58 | MULTIEQUAL@0x71e6d0 |
| lVar14 | (register, 0x4048, 8) | 0x71eac4 | INT_ADD@0x71eac8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x71e6e8 | PTRSUB@0x71e6ec, PTRSUB@0x71e6ec |
| pCVar3 | (unique, 0x3b500, 8) | 0x71e83c | PTRSUB@0x71e840, PTRSUB@0x71e844, PTRSUB@0x71e844 |

### SSA Def-Use Graph

Nodes: 160 | Edges: 462

## Decompiler AST

Nodes: 1406 | Edges: 1405

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71e604 | — |
| block_1 | BlockNode | B1 | 0x71ea90 | — |
| block_2 | BlockNode | B2 | 0x71ea98 | — |
| block_3 | BlockNode | B3 | 0x71eaa4 | — |
| block_4 | BlockNode | B4 | 0x71eab8 | — |
| block_5 | BlockNode | B5 | 0x71eac4 | — |
| block_6 | BlockNode | B6 | 0x71e660 | — |
| block_7 | BlockNode | B7 | 0x71e6d0 | — |
| block_8 | BlockNode | B8 | 0x71e6e8 | — |
| block_9 | BlockNode | B9 | 0x71e6e8 | — |
| block_10 | BlockNode | B10 | 0x71e748 | — |
| block_11 | BlockNode | B11 | 0x71e734 | — |
| block_12 | BlockNode | B12 | 0x71e750 | — |
| block_13 | BlockNode | B13 | 0x71e83c | — |
| block_14 | BlockNode | B14 | 0x71e83c | — |
| block_15 | BlockNode | B15 | 0x71ea64 | — |
| block_16 | BlockNode | B16 | 0x71e870 | — |
| block_17 | BlockNode | B17 | 0x71eae8 | — |
| block_18 | BlockNode | B18 | 0x71eaf8 | — |
| block_19 | BlockNode | B19 | 0x71eb1c | — |
| block_20 | BlockNode | B20 | 0x71e89c | — |
| block_21 | BlockNode | B21 | 0x71e908 | — |
| block_22 | BlockNode | B22 | 0x71e934 | — |
| block_23 | BlockNode | B23 | 0x71e93c | — |
| block_24 | BlockNode | B24 | 0x71e954 | — |
| block_25 | BlockNode | B25 | 0x71e988 | — |
| block_26 | BlockNode | B26 | 0x71e9ac | — |
| block_27 | BlockNode | B27 | 0x71e9b8 | — |
| block_28 | BlockNode | B28 | 0x71e9e4 | — |
| block_29 | BlockNode | B29 | 0x71e9f4 | — |
| block_30 | BlockNode | B30 | 0x71ea28 | — |
| block_31 | BlockNode | B31 | 0x71ea4c | — |
| block_32 | BlockNode | B32 | 0x71ea58 | — |
| block_33 | BlockNode | B33 | 0x71ea70 | — |
| block_34 | BlockNode | B34 | 0x71ea78 | — |
| block_35 | BlockNode | B35 | 0x71ea84 | — |
| block_36 | BlockNode | B36 | 0x71eb28 | — |
| stmt_0 | StmtNode | load | 0x71e638 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71e638 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x71e63c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71e63c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_8 | StmtNode | store | 0x71e644 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x71e644 | 5 |
| expr_11 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x71e648 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71e648 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x66, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71e64c | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | store | 0x71e658 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x71e658 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x66, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71e65c | 11 |
| expr_23 | ExprNode | (unique, 0x2800, 1) (unique, 0x22f00, 1), (const, 0x14, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x71e65c | 12 |
| expr_25 | ExprNode | None (ram, 0x71ea90, 1), (unique, 0x2800, 1) | — | — |
| stmt_26 | StmtNode | load | 0x71e66c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005ab, 8) | — | — |
| stmt_28 | StmtNode | load | 0x71e66c | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71e66c | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71e66c | 16 |
| expr_33 | ExprNode | (unique, 0x1000010b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71e66c | 17 |
| expr_35 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71e66c | 18 |
| expr_37 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71e66c | 19 |
| expr_39 | ExprNode | (unique, 0x100005b3, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71e66c | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005b3, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x71e670 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71e670 | 22 |
| expr_45 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71e670 | 23 |
| expr_47 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71e670 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005c3, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71e680 | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x71e680 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x71e684 | 27 |
| expr_55 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x71e694 | 28 |
| expr_57 | ExprNode | (unique, 0x10000133, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71e694 | 29 |
| expr_59 | ExprNode | (unique, 0x100005d3, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71e694 | 30 |
| expr_61 | ExprNode | (unique, 0x10000753, 8) (unique, 0x100005d3, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71e694 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000753, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71e698 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71e6b4 | 33 |
| expr_67 | ExprNode | (register, 0x40c0, 4) (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x71e6b8 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x71e6bc | 35 |
| expr_71 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x71e6c0 | 36 |
| expr_73 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x71e6c4 | 37 |
| expr_75 | ExprNode | (register, 0x51c0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | load | 0x71e6d0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x71e6d0 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, ... | — | — |
| stmt_80 | StmtNode | assignment | 0x71e6d0 | 40 |
| expr_81 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x78c00, 4), (unique, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x71e6d0 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x71e6d0 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x71e6d0 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x71e6d0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x71e6d0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x71e6d0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x71e6d0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x71e6d0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x71e6d0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x71e6d0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x71e6d0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x71e6d0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x71e6d0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x71e6d0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x71e6d0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x71e6d0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x71e6d0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x71e6d0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x71e6d0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71e6d0 | 60 |
| expr_121 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x71e6d0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000763, 8) (unique, 0x100005e3, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71e6d0 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000763, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x71e6d4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000082b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x71e6d4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000833, 8) (unique, 0x1000082b, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x71e6d4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000083b, 8) (unique, 0x10000833, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x71e6d4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000843, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x71e6d4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000084b, 8) (unique, 0x10000843, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x71e6d4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000853, 8) (unique, 0x1000084b, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | load | 0x71e6d4 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x1000083b, 8) | — | — |
| stmt_140 | StmtNode | load | 0x71e6d4 | 70 |
| expr_141 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10000853, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x71e6d8 | 71 |
| expr_143 | ExprNode | (unique, 0x1000085b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x71e6d8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000863, 8) (unique, 0x1000085b, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x71e6d8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000086b, 8) (unique, 0x10000863, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x71e6d8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000873, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x71e6d8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000087b, 8) (unique, 0x10000873, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x71e6d8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000883, 8) (unique, 0x1000087b, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | load | 0x71e6d8 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000086b, 8) | — | — |
| stmt_156 | StmtNode | load | 0x71e6d8 | 78 |
| expr_157 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000883, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x71e6e0 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x71e6e4 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x71e6e8 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x71e6e8 | 82 |
| expr_165 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100009cf, 8), (unique, 0x100009d7, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x71e6e8 | 83 |
| expr_167 | ExprNode | (unique, 0x100009cf, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x71e6e8 | 84 |
| expr_169 | ExprNode | (unique, 0x100009d7, 8) (unique, 0x10000a0c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x71e6e8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000a0c, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x71e6ec | 86 |
| expr_173 | ExprNode | (unique, 0x1000088b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x71e6ec | 87 |
| expr_175 | ExprNode | (unique, 0x10000893, 8) (unique, 0x1000088b, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x71e6ec | 88 |
| expr_177 | ExprNode | (unique, 0x1000089b, 8) (unique, 0x10000893, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x71e6ec | 89 |
| expr_179 | ExprNode | (unique, 0x100008a3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x71e6ec | 90 |
| expr_181 | ExprNode | (unique, 0x100008ab, 8) (unique, 0x100008a3, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x71e6ec | 91 |
| expr_183 | ExprNode | (unique, 0x100008b3, 8) (unique, 0x100008ab, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | load | 0x71e6ec | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000089b, 8) | — | — |
| stmt_186 | StmtNode | load | 0x71e6ec | 93 |
| expr_187 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100008b3, 8) | — | — |
| stmt_188 | StmtNode | load | 0x71e6f4 | 94 |
| expr_189 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x71e6f4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x71e6f4 | 96 |
| expr_193 | ExprNode | (unique, 0x100005fb, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x71e6f4 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005fb, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x71e6fc | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (unique, 0x10000a14, 4), (unique, 0x10000a18, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x71e6fc | 99 |
| expr_199 | ExprNode | (register, 0x5004, 4) (unique, 0x10000a1c, 4), (unique, 0x10000a20, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x71e6fc | 100 |
| expr_201 | ExprNode | (unique, 0x10000a14, 4) (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x71e6fc | 101 |
| expr_203 | ExprNode | (unique, 0x10000a18, 4) (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x71e6fc | 102 |
| expr_205 | ExprNode | (unique, 0x10000a1c, 4) (register, 0x5024, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x71e6fc | 103 |
| expr_207 | ExprNode | (unique, 0x10000a20, 4) (register, 0x5004, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x71e704 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x10000a24, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x71e704 | 105 |
| expr_211 | ExprNode | (register, 0x5044, 4) (register, 0x5004, 4), (unique, 0x10000a28, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x71e704 | 106 |
| expr_213 | ExprNode | (unique, 0x10000a24, 4) (register, 0x4048, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x71e704 | 107 |
| expr_215 | ExprNode | (unique, 0x10000a28, 4) (register, 0x404c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x71e708 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5044, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x71e70c | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x71e70c | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x71e710 | 111 |
| expr_223 | ExprNode | (register, 0x4800, 4) (unique, 0x10000a2c, 4), (register, 0x5040, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x71e710 | 112 |
| expr_225 | ExprNode | (register, 0x4804, 4) (unique, 0x10000a30, 4), (register, 0x5040, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x71e710 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x4800, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x71e710 | 114 |
| expr_229 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x4804, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x71e710 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x71e710 | 116 |
| expr_233 | ExprNode | (unique, 0x10000a2c, 4) (register, 0x4048, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x71e710 | 117 |
| expr_235 | ExprNode | (unique, 0x10000a30, 4) (register, 0x404c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x71e71c | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x71e71c | 119 |
| expr_239 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x71e720 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x71e724 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x71e728 | 122 |
| expr_245 | ExprNode | (register, 0x100, 1) (const, 0x322bcc77, 4), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x71e72c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff18, 4) (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x71e730 | 124 |
| expr_249 | ExprNode | None (ram, 0x71e748, 1), (register, 0x100, 1) | — | — |
| stmt_250 | StmtNode | load | 0x71e734 | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x71e734 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x71e73c | 127 |
| expr_255 | ExprNode | (unique, 0x100008bb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x71e73c | 128 |
| expr_257 | ExprNode | (unique, 0x100008c3, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x71e73c | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_260 | StmtNode | load | 0x71e73c | 130 |
| expr_261 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100008bb, 8) | — | — |
| stmt_262 | StmtNode | load | 0x71e73c | 131 |
| expr_263 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100008c3, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x71e744 | 132 |
| expr_265 | ExprNode | None (ram, 0x71e750, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x71e748 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_268 | StmtNode | call | 0x71e74c | 134 |
| expr_269 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x10000a34, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x71e74c | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x51c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x71e74c | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x51c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x71e74c | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x51c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x71e74c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x51c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x71e74c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x51c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x71e74c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x51c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x71e74c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff10, 8) (register, 0x5000, 8), (const, 0x51c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x71e74c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x51c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x71e74c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x51c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x71e74c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x51c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x71e74c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x51c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x71e74c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x51c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x71e74c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x51c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x71e74c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x51c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x71e74c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x51c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x71e74c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x51c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x71e74c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x51c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x71e74c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x51c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x71e74c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x51c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x71e74c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x51c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x71e74c | 155 |
| expr_311 | ExprNode | (unique, 0x10000a34, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x71e750 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x71e750 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x71e750 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x71e750 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x71e750 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x71e750 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x71e750 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x71e750 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff10, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x71e750 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff10, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x71e750 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff18, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x71e750 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x71e750 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x71e750 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x71e750 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x71e750 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x71e750 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x71e750 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x71e750 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x71e750 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x71e750 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x71e750 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x71e750 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x71e750 | 178 |
| expr_357 | ExprNode | (unique, 0x100009b3, 4) (stack, 0xffffffffffffff10, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x71e750 | 179 |
| expr_359 | ExprNode | (unique, 0x100009b7, 4) (stack, 0xffffffffffffff14, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x71e750 | 180 |
| expr_361 | ExprNode | (unique, 0x100009bb, 4) (stack, 0xffffffffffffff18, 4) | — | — |
| stmt_362 | StmtNode | call | 0x71e758 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x71e758 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x168, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x71e758 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x168, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x71e758 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x168, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x71e758 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x168, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x71e758 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x168, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x71e758 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x168, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x71e758 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x168, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x71e758 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x168, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x71e758 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x168, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x71e758 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x168, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x71e758 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x168, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x71e758 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x168, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x71e758 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x168, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x71e758 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x168, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x71e758 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x168, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x71e758 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x168, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x71e758 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x168, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x71e758 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x168, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x71e758 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x168, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x71e758 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x168, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x71e760 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_406 | StmtNode | load | 0x71e764 | 203 |
| expr_407 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x71e764 | 204 |
| expr_409 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x66, 8) | — | — |
| stmt_410 | StmtNode | load | 0x71e768 | 205 |
| expr_411 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x71e768 | 206 |
| expr_413 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x71e768 | 207 |
| expr_415 | ExprNode | (unique, 0x1000060b, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x71e768 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000060b, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x71e76c | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x71e774 | 210 |
| expr_421 | ExprNode | (register, 0x5020, 4) (register, 0x40c0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x71e778 | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x71e77c | 212 |
| expr_425 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x71e77c | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x71e780 | 214 |
| expr_429 | ExprNode | (register, 0x5040, 4) (register, 0x4040, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x71e780 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x71e784 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_434 | StmtNode | load | 0x71e788 | 217 |
| expr_435 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000061b, 8) | — | — |
| stmt_436 | StmtNode | load | 0x71e788 | 218 |
| expr_437 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x71e788 | 219 |
| expr_439 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x71e788 | 220 |
| expr_441 | ExprNode | (unique, 0x100001d3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x71e788 | 221 |
| expr_443 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x71e788 | 222 |
| expr_445 | ExprNode | (unique, 0x1000061b, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x71e788 | 223 |
| expr_447 | ExprNode | (unique, 0x10000623, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x71e788 | 224 |
| expr_449 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000623, 8), (const, 0x4, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x71e78c | 225 |
| expr_451 | ExprNode | (register, 0x5080, 4) (unique, 0x100009b3, 4), (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x71e790 | 226 |
| expr_453 | ExprNode | (register, 0x50a0, 4) (unique, 0x100009b7, 4), (register, 0x5000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x71e794 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (unique, 0x100009bb, 4), (register, 0x5000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x71e798 | 228 |
| expr_457 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x71e79c | 229 |
| expr_459 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x71e7a0 | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71e638 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71e638 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x71e63c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x71e63c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 4 | 0x71e644 | *((unique, 0x100000eb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 4) | exact |
| 5 | 0x71e644 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71e648 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x71e648 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x66, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x66, 8) | inferred |
| 8 | 0x71e64c | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 9 | 0x71e658 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 10 | 0x71e658 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x66, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x66, 8) | inferred |
| 11 | 0x71e65c | (unique, 0x2800, 1) = int_sless((unique, 0x22f00, 1), (const, 0x14, 1)) | (unique, 0x2800, 1) | (unique, 0x22f00, 1), (const, 0x14, 1) | inferred |
| 12 | 0x71e65c | if ((unique, 0x2800, 1)) goto (ram, 0x71ea90, 1) |  | (ram, 0x71ea90, 1), (unique, 0x2800, 1) | inferred |
| 13 | 0x71e66c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005ab, 8) | exact |
| 14 | 0x71e66c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x71e66c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 16 | 0x71e66c | (unique, 0x1000010b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x71e66c | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 18 | 0x71e66c | (unique, 0x100005ab, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x71e66c | (unique, 0x100005b3, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 20 | 0x71e66c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005b3, 8), (const, 0x4, 8) | inferred |
| 21 | 0x71e670 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x71e670 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 23 | 0x71e670 | (unique, 0x100005c3, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 24 | 0x71e670 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c3, 8), (const, 0x8, 8) | inferred |
| 25 | 0x71e680 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 26 | 0x71e680 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x71e684 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x71e694 | (unique, 0x10000133, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x71e694 | (unique, 0x100005d3, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x100005d3, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 30 | 0x71e694 | (unique, 0x10000753, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x0, 8)) | (unique, 0x10000753, 8) | (unique, 0x100005d3, 8), (const, 0x0, 8) | inferred |
| 31 | 0x71e694 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000753, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000753, 8), (const, 0x8, 8) | inferred |
| 32 | 0x71e698 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 33 | 0x71e6b4 | (register, 0x40c0, 4) = copy((const, 0x1, 4)) | (register, 0x40c0, 4) | (const, 0x1, 4) | inferred |
| 34 | 0x71e6b8 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 35 | 0x71e6bc | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x71e6c0 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x71e6c4 | (register, 0x51c0, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x51c0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 38 | 0x71e6d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x71e6d0 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 40 | 0x71e6d0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 41 | 0x71e6d0 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (st... | inferred |
| 42 | 0x71e6d0 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 43 | 0x71e6d0 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 44 | 0x71e6d0 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 45 | 0x71e6d0 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 46 | 0x71e6d0 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 47 | 0x71e6d0 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 48 | 0x71e6d0 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 49 | 0x71e6d0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 50 | 0x71e6d0 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 51 | 0x71e6d0 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 52 | 0x71e6d0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 53 | 0x71e6d0 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 54 | 0x71e6d0 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 55 | 0x71e6d0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 56 | 0x71e6d0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 57 | 0x71e6d0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 58 | 0x71e6d0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 59 | 0x71e6d0 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x71e6d0 | (unique, 0x100005e3, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x100005e3, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 61 | 0x71e6d0 | (unique, 0x10000763, 8) = ptrsub((unique, 0x100005e3, 8), (const, 0x0, 8)) | (unique, 0x10000763, 8) | (unique, 0x100005e3, 8), (const, 0x0, 8) | inferred |
| 62 | 0x71e6d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000763, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000763, 8), (const, 0x18, 8) | inferred |
| 63 | 0x71e6d4 | (unique, 0x1000082b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000082b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 64 | 0x71e6d4 | (unique, 0x10000833, 8) = ptrsub((unique, 0x1000082b, 8), (const, 0x0, 8)) | (unique, 0x10000833, 8) | (unique, 0x1000082b, 8), (const, 0x0, 8) | inferred |
| 65 | 0x71e6d4 | (unique, 0x1000083b, 8) = ptrsub((unique, 0x10000833, 8), (const, 0x0, 8)) | (unique, 0x1000083b, 8) | (unique, 0x10000833, 8), (const, 0x0, 8) | inferred |
| 66 | 0x71e6d4 | (unique, 0x10000843, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000843, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 67 | 0x71e6d4 | (unique, 0x1000084b, 8) = ptrsub((unique, 0x10000843, 8), (const, 0x0, 8)) | (unique, 0x1000084b, 8) | (unique, 0x10000843, 8), (const, 0x0, 8) | inferred |
| 68 | 0x71e6d4 | (unique, 0x10000853, 8) = ptrsub((unique, 0x1000084b, 8), (const, 0x4, 8)) | (unique, 0x10000853, 8) | (unique, 0x1000084b, 8), (const, 0x4, 8) | inferred |
| 69 | 0x71e6d4 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x1000083b, 8) | exact |
| 70 | 0x71e6d4 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000853, 8) | exact |
| 71 | 0x71e6d8 | (unique, 0x1000085b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000085b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 72 | 0x71e6d8 | (unique, 0x10000863, 8) = ptrsub((unique, 0x1000085b, 8), (const, 0x0, 8)) | (unique, 0x10000863, 8) | (unique, 0x1000085b, 8), (const, 0x0, 8) | inferred |
| 73 | 0x71e6d8 | (unique, 0x1000086b, 8) = ptrsub((unique, 0x10000863, 8), (const, 0x0, 8)) | (unique, 0x1000086b, 8) | (unique, 0x10000863, 8), (const, 0x0, 8) | inferred |
| 74 | 0x71e6d8 | (unique, 0x10000873, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000873, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 75 | 0x71e6d8 | (unique, 0x1000087b, 8) = ptrsub((unique, 0x10000873, 8), (const, 0x0, 8)) | (unique, 0x1000087b, 8) | (unique, 0x10000873, 8), (const, 0x0, 8) | inferred |
| 76 | 0x71e6d8 | (unique, 0x10000883, 8) = ptrsub((unique, 0x1000087b, 8), (const, 0x4, 8)) | (unique, 0x10000883, 8) | (unique, 0x1000087b, 8), (const, 0x4, 8) | inferred |
| 77 | 0x71e6d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000086b, 8) | exact |
| 78 | 0x71e6d8 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000883, 8) | exact |
| 79 | 0x71e6e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 80 | 0x71e6e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x71e6e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x71e6e8 | (unique, 0x3b500, 8) = phi((unique, 0x100009cf, 8), (unique, 0x100009d7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009cf, 8), (unique, 0x100009d7, 8) | inferred |
| 83 | 0x71e6e8 | (unique, 0x100009cf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009cf, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x71e6e8 | (unique, 0x100009d7, 8) = copy((unique, 0x10000a0c, 8)) | (unique, 0x100009d7, 8) | (unique, 0x10000a0c, 8) | inferred |
| 85 | 0x71e6e8 | (unique, 0x10000a0c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a0c, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x71e6ec | (unique, 0x1000088b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000088b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 87 | 0x71e6ec | (unique, 0x10000893, 8) = ptrsub((unique, 0x1000088b, 8), (const, 0x0, 8)) | (unique, 0x10000893, 8) | (unique, 0x1000088b, 8), (const, 0x0, 8) | inferred |
| 88 | 0x71e6ec | (unique, 0x1000089b, 8) = ptrsub((unique, 0x10000893, 8), (const, 0x0, 8)) | (unique, 0x1000089b, 8) | (unique, 0x10000893, 8), (const, 0x0, 8) | inferred |
| 89 | 0x71e6ec | (unique, 0x100008a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x71e6ec | (unique, 0x100008ab, 8) = ptrsub((unique, 0x100008a3, 8), (const, 0x0, 8)) | (unique, 0x100008ab, 8) | (unique, 0x100008a3, 8), (const, 0x0, 8) | inferred |
| 91 | 0x71e6ec | (unique, 0x100008b3, 8) = ptrsub((unique, 0x100008ab, 8), (const, 0x4, 8)) | (unique, 0x100008b3, 8) | (unique, 0x100008ab, 8), (const, 0x4, 8) | inferred |
| 92 | 0x71e6ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000089b, 8) | exact |
| 93 | 0x71e6ec | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100008b3, 8) | exact |
| 94 | 0x71e6f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x71e6f4 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 96 | 0x71e6f4 | (unique, 0x100005fb, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x100005fb, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 97 | 0x71e6f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005fb, 8), (const, 0x8, 8) | inferred |
| 98 | 0x71e6fc | (register, 0x5000, 4) = float_sub((unique, 0x10000a14, 4), (unique, 0x10000a18, 4)) | (register, 0x5000, 4) | (unique, 0x10000a14, 4), (unique, 0x10000a18, 4) | inferred |
| 99 | 0x71e6fc | (register, 0x5004, 4) = float_sub((unique, 0x10000a1c, 4), (unique, 0x10000a20, 4)) | (register, 0x5004, 4) | (unique, 0x10000a1c, 4), (unique, 0x10000a20, 4) | inferred |
| 100 | 0x71e6fc | (unique, 0x10000a14, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000a14, 4) | (register, 0x5020, 4) | inferred |
| 101 | 0x71e6fc | (unique, 0x10000a18, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000a18, 4) | (register, 0x5000, 4) | inferred |
| 102 | 0x71e6fc | (unique, 0x10000a1c, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000a1c, 4) | (register, 0x5024, 4) | inferred |
| 103 | 0x71e6fc | (unique, 0x10000a20, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000a20, 4) | (register, 0x5004, 4) | inferred |
| 104 | 0x71e704 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000a24, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x10000a24, 4) | inferred |
| 105 | 0x71e704 | (register, 0x5044, 4) = float_mult((register, 0x5004, 4), (unique, 0x10000a28, 4)) | (register, 0x5044, 4) | (register, 0x5004, 4), (unique, 0x10000a28, 4) | inferred |
| 106 | 0x71e704 | (unique, 0x10000a24, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000a24, 4) | (register, 0x4048, 4) | inferred |
| 107 | 0x71e704 | (unique, 0x10000a28, 4) = cast((register, 0x404c, 4)) | (unique, 0x10000a28, 4) | (register, 0x404c, 4) | inferred |
| 108 | 0x71e708 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 109 | 0x71e70c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 110 | 0x71e70c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x71e710 | (register, 0x4800, 4) = float_mult((unique, 0x10000a2c, 4), (register, 0x5040, 4)) | (register, 0x4800, 4) | (unique, 0x10000a2c, 4), (register, 0x5040, 4) | inferred |
| 112 | 0x71e710 | (register, 0x4804, 4) = float_mult((unique, 0x10000a30, 4), (register, 0x5040, 4)) | (register, 0x4804, 4) | (unique, 0x10000a30, 4), (register, 0x5040, 4) | inferred |
| 113 | 0x71e710 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x4800, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x4800, 4) | inferred |
| 114 | 0x71e710 | (register, 0x5004, 4) = float_sub((register, 0x5004, 4), (register, 0x4804, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x4804, 4) | inferred |
| 115 | 0x71e710 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x71e710 | (unique, 0x10000a2c, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000a2c, 4) | (register, 0x4048, 4) | inferred |
| 117 | 0x71e710 | (unique, 0x10000a30, 4) = cast((register, 0x404c, 4)) | (unique, 0x10000a30, 4) | (register, 0x404c, 4) | inferred |
| 118 | 0x71e71c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x71e71c | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 120 | 0x71e720 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 121 | 0x71e724 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 122 | 0x71e728 | (register, 0x100, 1) = float_lessequal((const, 0x322bcc77, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x322bcc77, 4), (register, 0x5000, 4) | inferred |
| 123 | 0x71e72c | (stack, 0xffffffffffffff18, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x0, 4) | inferred |
| 124 | 0x71e730 | if ((register, 0x100, 1)) goto (ram, 0x71e748, 1) |  | (ram, 0x71e748, 1), (register, 0x100, 1) | inferred |
| 125 | 0x71e734 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x71e734 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 127 | 0x71e73c | (unique, 0x100008bb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100008bb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 128 | 0x71e73c | (unique, 0x100008c3, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100008c3, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 129 | 0x71e73c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 130 | 0x71e73c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100008bb, 8) | exact |
| 131 | 0x71e73c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100008c3, 8) | exact |
| 132 | 0x71e744 | branch((ram, 0x71e750, 1)) |  | (ram, 0x71e750, 1) | inferred |
| 133 | 0x71e748 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 134 | 0x71e74c | (ram, 0x32b8a0, 8)((unique, 0x10000a34, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000a34, 8) | inferred |
| 135 | 0x71e74c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x51c, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x51c, 4) | inferred |
| 136 | 0x71e74c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x51c, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x51c, 4) | inferred |
| 137 | 0x71e74c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x51c, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x51c, 4) | inferred |
| 138 | 0x71e74c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x51c, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x51c, 4) | inferred |
| 139 | 0x71e74c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x51c, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x51c, 4) | inferred |
| 140 | 0x71e74c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x51c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x51c, 4) | inferred |
| 141 | 0x71e74c | (stack, 0xffffffffffffff10, 8) = indirect((register, 0x5000, 8), (const, 0x51c, 4)) | (stack, 0xffffffffffffff10, 8) | (register, 0x5000, 8), (const, 0x51c, 4) | inferred |
| 142 | 0x71e74c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x51c, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x51c, 4) | inferred |
| 143 | 0x71e74c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x51c, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x51c, 4) | inferred |
| 144 | 0x71e74c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x51c, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x51c, 4) | inferred |
| 145 | 0x71e74c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x51c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x51c, 4) | inferred |
| 146 | 0x71e74c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x51c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x51c, 4) | inferred |
| 147 | 0x71e74c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x51c, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x51c, 4) | inferred |
| 148 | 0x71e74c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x51c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x51c, 4) | inferred |
| 149 | 0x71e74c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x51c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x51c, 4) | inferred |
| 150 | 0x71e74c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x51c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x51c, 4) | inferred |
| 151 | 0x71e74c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x51c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x51c, 4) | inferred |
| 152 | 0x71e74c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x51c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x51c, 4) | inferred |
| 153 | 0x71e74c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x51c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x51c, 4) | inferred |
| 154 | 0x71e74c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x51c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x51c, 4) | inferred |
| 155 | 0x71e74c | (unique, 0x10000a34, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a34, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x71e750 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 157 | 0x71e750 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 158 | 0x71e750 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 159 | 0x71e750 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 160 | 0x71e750 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 161 | 0x71e750 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 162 | 0x71e750 | (stack, 0xffffffffffffff10, 4) = subpiece((stack, 0xffffffffffffff10, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | inferred |
| 163 | 0x71e750 | (stack, 0xffffffffffffff14, 4) = subpiece((stack, 0xffffffffffffff10, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff10, 8), (const, 0x4, 8) | inferred |
| 164 | 0x71e750 | (stack, 0xffffffffffffff10, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 165 | 0x71e750 | (stack, 0xffffffffffffff18, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 166 | 0x71e750 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 167 | 0x71e750 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 168 | 0x71e750 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 169 | 0x71e750 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 170 | 0x71e750 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 171 | 0x71e750 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 172 | 0x71e750 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 173 | 0x71e750 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 174 | 0x71e750 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 175 | 0x71e750 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 176 | 0x71e750 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 177 | 0x71e750 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 178 | 0x71e750 | (unique, 0x100009b3, 4) = copy((stack, 0xffffffffffffff10, 4)) | (unique, 0x100009b3, 4) | (stack, 0xffffffffffffff10, 4) | inferred |
| 179 | 0x71e750 | (unique, 0x100009b7, 4) = copy((stack, 0xffffffffffffff14, 4)) | (unique, 0x100009b7, 4) | (stack, 0xffffffffffffff14, 4) | inferred |
| 180 | 0x71e750 | (unique, 0x100009bb, 4) = copy((stack, 0xffffffffffffff18, 4)) | (unique, 0x100009bb, 4) | (stack, 0xffffffffffffff18, 4) | inferred |
| 181 | 0x71e758 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 182 | 0x71e758 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x168, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x168, 4) | inferred |
| 183 | 0x71e758 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x168, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x168, 4) | inferred |
| 184 | 0x71e758 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x168, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x168, 4) | inferred |
| 185 | 0x71e758 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x168, 4) | inferred |
| 186 | 0x71e758 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x168, 4) | inferred |
| 187 | 0x71e758 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x168, 4) | inferred |
| 188 | 0x71e758 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x168, 4) | inferred |
| 189 | 0x71e758 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x168, 4) | inferred |
| 190 | 0x71e758 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x168, 4) | inferred |
| 191 | 0x71e758 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x168, 4) | inferred |
| 192 | 0x71e758 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x168, 4) | inferred |
| 193 | 0x71e758 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x168, 4) | inferred |
| 194 | 0x71e758 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x168, 4) | inferred |
| 195 | 0x71e758 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x168, 4) | inferred |
| 196 | 0x71e758 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x168, 4) | inferred |
| 197 | 0x71e758 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x168, 4) | inferred |
| 198 | 0x71e758 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x168, 4) | inferred |
| 199 | 0x71e758 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x168, 4) | inferred |
| 200 | 0x71e758 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x168, 4) | inferred |
| 201 | 0x71e758 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x168, 4) | inferred |
| 202 | 0x71e760 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 203 | 0x71e764 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 204 | 0x71e764 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x66, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x66, 8) | inferred |
| 205 | 0x71e768 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x71e768 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 207 | 0x71e768 | (unique, 0x1000060b, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 208 | 0x71e768 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000060b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060b, 8), (const, 0x8, 8) | inferred |
| 209 | 0x71e76c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 210 | 0x71e774 | (register, 0x5020, 4) = int2float((register, 0x40c0, 4)) | (register, 0x5020, 4) | (register, 0x40c0, 4) | inferred |
| 211 | 0x71e778 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 212 | 0x71e77c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 213 | 0x71e77c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbe4ccccd, 4) | inferred |
| 214 | 0x71e780 | (register, 0x5040, 4) = int2float((register, 0x4040, 4)) | (register, 0x5040, 4) | (register, 0x4040, 4) | inferred |
| 215 | 0x71e780 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 216 | 0x71e784 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 217 | 0x71e788 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000061b, 8) | exact |
| 218 | 0x71e788 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 219 | 0x71e788 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 220 | 0x71e788 | (unique, 0x100001d3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 221 | 0x71e788 | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 222 | 0x71e788 | (unique, 0x1000061b, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x1000061b, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 223 | 0x71e788 | (unique, 0x10000623, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x10000623, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 224 | 0x71e788 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000623, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000623, 8), (const, 0x4, 8) | inferred |
| 225 | 0x71e78c | (register, 0x5080, 4) = float_mult((unique, 0x100009b3, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (unique, 0x100009b3, 4), (register, 0x5000, 4) | inferred |
| 226 | 0x71e790 | (register, 0x50a0, 4) = float_mult((unique, 0x100009b7, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (unique, 0x100009b7, 4), (register, 0x5000, 4) | inferred |
| 227 | 0x71e794 | (register, 0x5000, 4) = float_mult((unique, 0x100009bb, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100009bb, 4), (register, 0x5000, 4) | inferred |
| 228 | 0x71e798 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 229 | 0x71e79c | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 230 | 0x71e7a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 231 | 0x71e7a4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3eb33333, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3eb33333, 4) | inferred |
| 232 | 0x71e7a4 | (register, 0x5140, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 233 | 0x71e7a8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3eb33333, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3eb33333, 4) | inferred |
| 234 | 0x71e7a8 | (register, 0x5160, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 235 | 0x71e7ac | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3eb33333, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3eb33333, 4) | inferred |
| 236 | 0x71e7ac | (register, 0x5180, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 237 | 0x71e7b8 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 238 | 0x71e7b8 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x1dd, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x1dd, 4) | inferred |
| 239 | 0x71e7b8 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x1dd, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x1dd, 4) | inferred |
| 240 | 0x71e7b8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1dd, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1dd, 4) | inferred |
| 241 | 0x71e7b8 | (stack, 0xffffffffffffff00, 4) = indirect((unique, 0x100009ff, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff00, 4) | (unique, 0x100009ff, 4), (const, 0x1dd, 4) | inferred |
| 242 | 0x71e7b8 | (stack, 0xffffffffffffff04, 4) = indirect((unique, 0x10000a03, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff04, 4) | (unique, 0x10000a03, 4), (const, 0x1dd, 4) | inferred |
| 243 | 0x71e7b8 | (stack, 0xffffffffffffff08, 4) = indirect((unique, 0x10000a07, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x10000a07, 4), (const, 0x1dd, 4) | inferred |
| 244 | 0x71e7b8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1dd, 4) | inferred |
| 245 | 0x71e7b8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1dd, 4) | inferred |
| 246 | 0x71e7b8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1dd, 4) | inferred |
| 247 | 0x71e7b8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1dd, 4) | inferred |
| 248 | 0x71e7b8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1dd, 4) | inferred |
| 249 | 0x71e7b8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1dd, 4) | inferred |
| 250 | 0x71e7b8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1dd, 4) | inferred |
| 251 | 0x71e7b8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1dd, 4) | inferred |
| 252 | 0x71e7b8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1dd, 4) | inferred |
| 253 | 0x71e7b8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1dd, 4) | inferred |
| 254 | 0x71e7b8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1dd, 4) | inferred |
| 255 | 0x71e7b8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1dd, 4) | inferred |
| 256 | 0x71e7b8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1dd, 4) | inferred |
| 257 | 0x71e7b8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1dd, 4) | inferred |
| 258 | 0x71e7b8 | (unique, 0x100009ff, 4) = copy((register, 0x5140, 4)) | (unique, 0x100009ff, 4) | (register, 0x5140, 4) | inferred |
| 259 | 0x71e7b8 | (unique, 0x10000a03, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000a03, 4) | (register, 0x5160, 4) | inferred |
| 260 | 0x71e7b8 | (unique, 0x10000a07, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000a07, 4) | (register, 0x5180, 4) | inferred |
| 261 | 0x71e7c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 262 | 0x71e7c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 263 | 0x71e7cc | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff00, 4), (const, 0x3f333333, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x3f333333, 4) | inferred |
| 264 | 0x71e7d0 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff04, 4), (const, 0x3f333333, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x3f333333, 4) | inferred |
| 265 | 0x71e7d4 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffff08, 4), (const, 0x3f333333, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x3f333333, 4) | inferred |
| 266 | 0x71e7e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000633, 8) | exact |
| 267 | 0x71e7e0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 268 | 0x71e7e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 269 | 0x71e7e0 | (unique, 0x10000203, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 270 | 0x71e7e0 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 271 | 0x71e7e0 | (unique, 0x10000633, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x10000633, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 272 | 0x71e7e0 | (unique, 0x1000063b, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x1000063b, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 273 | 0x71e7e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000063b, 8), (const, 0x4, 8) | inferred |
| 274 | 0x71e7e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 275 | 0x71e7e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 276 | 0x71e7f0 | (register, 0x5060, 4) = float_add((register, 0x5140, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (register, 0x5060, 4) | inferred |
| 277 | 0x71e7f8 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 278 | 0x71e7fc | (register, 0x5060, 4) = float_add((register, 0x5160, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (register, 0x5080, 4) | inferred |
| 279 | 0x71e800 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 280 | 0x71e800 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 281 | 0x71e800 | (unique, 0x1000064b, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x1000064b, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 282 | 0x71e800 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000064b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000064b, 8), (const, 0x8, 8) | inferred |
| 283 | 0x71e804 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 284 | 0x71e810 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5080, 4) | inferred |
| 285 | 0x71e814 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 286 | 0x71e81c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 287 | 0x71e824 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x71e824 | (unique, 0x10000233, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 289 | 0x71e824 | (unique, 0x1000065b, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x1000065b, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 290 | 0x71e824 | (unique, 0x1000079b, 8) = ptrsub((unique, 0x1000065b, 8), (const, 0x0, 8)) | (unique, 0x1000079b, 8) | (unique, 0x1000065b, 8), (const, 0x0, 8) | inferred |
| 291 | 0x71e824 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000079b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000079b, 8), (const, 0x18, 8) | inferred |
| 292 | 0x71e828 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 293 | 0x71e828 | (register, 0x4040, 4) = int_zext((unique, 0x10000a3c, 1)) | (register, 0x4040, 4) | (unique, 0x10000a3c, 1) | inferred |
| 294 | 0x71e828 | (unique, 0x10000a3c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a3c, 1) | (unique, 0x4a100, 1) | inferred |
| 295 | 0x71e82c | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (unique, 0x24300, 4) | exact |
| 296 | 0x71e834 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 297 | 0x71e838 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 298 | 0x71e83c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 299 | 0x71e83c | (unique, 0x3b500, 8) = phi((unique, 0x100009bf, 8), (unique, 0x100009c7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009bf, 8), (unique, 0x100009c7, 8) | inferred |
| 300 | 0x71e83c | (unique, 0x100009bf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009bf, 8) | (unique, 0x23700, 8) | inferred |
| 301 | 0x71e83c | (unique, 0x100009c7, 8) = copy((unique, 0x10000a3d, 8)) | (unique, 0x100009c7, 8) | (unique, 0x10000a3d, 8) | inferred |
| 302 | 0x71e83c | (unique, 0x10000a3d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a3d, 8) | (unique, 0x23700, 8) | inferred |
| 303 | 0x71e840 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x71e840 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 305 | 0x71e840 | (unique, 0x1000066b, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x1000066b, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 306 | 0x71e840 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000066b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000066b, 8), (const, 0x8, 8) | inferred |
| 307 | 0x71e844 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100007b3, 8) | exact |
| 308 | 0x71e844 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 309 | 0x71e844 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 310 | 0x71e844 | (unique, 0x10000263, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 311 | 0x71e844 | (unique, 0x1000067b, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x1000067b, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 312 | 0x71e844 | (unique, 0x10000683, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x10000683, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 313 | 0x71e844 | (unique, 0x100007b3, 8) = ptrsub((unique, 0x1000067b, 8), (const, 0x0, 8)) | (unique, 0x100007b3, 8) | (unique, 0x1000067b, 8), (const, 0x0, 8) | inferred |
| 314 | 0x71e844 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000683, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000683, 8), (const, 0x4, 8) | inferred |
| 315 | 0x71e850 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 316 | 0x71e858 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xfffffffd, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xfffffffd, 4) | exact |
| 317 | 0x71e868 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 318 | 0x71e868 | (stack, 0xfffffffffffffef0, 4) = indirect((unique, 0x47c00, 4), (const, 0x2a9, 4)) | (stack, 0xfffffffffffffef0, 4) | (unique, 0x47c00, 4), (const, 0x2a9, 4) | inferred |
| 319 | 0x71e868 | (stack, 0xfffffffffffffef4, 4) = indirect((unique, 0x48000, 4), (const, 0x2a9, 4)) | (stack, 0xfffffffffffffef4, 4) | (unique, 0x48000, 4), (const, 0x2a9, 4) | inferred |
| 320 | 0x71e868 | (stack, 0xfffffffffffffef8, 4) = indirect((register, 0x5000, 4), (const, 0x2a9, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5000, 4), (const, 0x2a9, 4) | inferred |
| 321 | 0x71e868 | (stack, 0xffffffffffffff00, 4) = indirect((register, 0x5000, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff00, 4) | (register, 0x5000, 4), (const, 0x2a9, 4) | inferred |
| 322 | 0x71e868 | (stack, 0xffffffffffffff04, 4) = indirect((register, 0x5020, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff04, 4) | (register, 0x5020, 4), (const, 0x2a9, 4) | inferred |
| 323 | 0x71e868 | (stack, 0xffffffffffffff08, 4) = indirect((register, 0x5040, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff08, 4) | (register, 0x5040, 4), (const, 0x2a9, 4) | inferred |
| 324 | 0x71e868 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x2a9, 4) | inferred |
| 325 | 0x71e868 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2a9, 4) | inferred |
| 326 | 0x71e868 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x2a9, 4) | inferred |
| 327 | 0x71e868 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x2a9, 4) | inferred |
| 328 | 0x71e868 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2a9, 4) | inferred |
| 329 | 0x71e868 | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5000, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5000, 4), (const, 0x2a9, 4) | inferred |
| 330 | 0x71e868 | (stack, 0xffffffffffffff34, 4) = indirect((register, 0x5020, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5020, 4), (const, 0x2a9, 4) | inferred |
| 331 | 0x71e868 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5000, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5000, 4), (const, 0x2a9, 4) | inferred |
| 332 | 0x71e868 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2a9, 4) | inferred |
| 333 | 0x71e868 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x2a9, 4) | inferred |
| 334 | 0x71e868 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2a9, 4) | inferred |
| 335 | 0x71e868 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5060, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5060, 4), (const, 0x2a9, 4) | inferred |
| 336 | 0x71e868 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5060, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5060, 4), (const, 0x2a9, 4) | inferred |
| 337 | 0x71e868 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x2a9, 4) | inferred |
| 338 | 0x71e86c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 339 | 0x71e86c | if ((unique, 0x30c00, 1)) goto (ram, 0x71ea64, 1) |  | (ram, 0x71ea64, 1), (unique, 0x30c00, 1) | inferred |
| 340 | 0x71e870 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 341 | 0x71e894 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 342 | 0x71e894 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x2c7, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x2c7, 4) | inferred |
| 343 | 0x71e894 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x2c7, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x2c7, 4) | inferred |
| 344 | 0x71e894 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x2c7, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x2c7, 4) | inferred |
| 345 | 0x71e894 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2c7, 4) | inferred |
| 346 | 0x71e894 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x2c7, 4) | inferred |
| 347 | 0x71e894 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2c7, 4) | inferred |
| 348 | 0x71e894 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x2c7, 4) | inferred |
| 349 | 0x71e894 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2c7, 4) | inferred |
| 350 | 0x71e894 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x2c7, 4) | inferred |
| 351 | 0x71e894 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x2c7, 4) | inferred |
| 352 | 0x71e894 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2c7, 4) | inferred |
| 353 | 0x71e894 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2c7, 4) | inferred |
| 354 | 0x71e894 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x2c7, 4) | inferred |
| 355 | 0x71e894 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2c7, 4) | inferred |
| 356 | 0x71e894 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2c7, 4) | inferred |
| 357 | 0x71e894 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x2c7, 4) | inferred |
| 358 | 0x71e894 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2c7, 4) | inferred |
| 359 | 0x71e894 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2c7, 4) | inferred |
| 360 | 0x71e894 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2c7, 4) | inferred |
| 361 | 0x71e894 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2c7, 4) | inferred |
| 362 | 0x71e898 | if ((register, 0x4000, 1)) goto (ram, 0x71eae8, 1) |  | (ram, 0x71eae8, 1), (register, 0x4000, 1) | inferred |
| 363 | 0x71e8a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 364 | 0x71e8a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 365 | 0x71e8ac | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff50, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5100, 4) | inferred |
| 366 | 0x71e8b0 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff54, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff54, 4), (register, 0x5120, 4) | inferred |
| 367 | 0x71e8c0 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff58, 4), (register, 0x51c0, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x51c0, 4) | inferred |
| 368 | 0x71e8cc | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff30, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff30, 4), (register, 0x5100, 4) | inferred |
| 369 | 0x71e8d4 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff34, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff34, 4), (register, 0x5120, 4) | inferred |
| 370 | 0x71e8dc | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff38, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff38, 4), (register, 0x51c0, 4) | inferred |
| 371 | 0x71e900 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 372 | 0x71e900 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x339, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x339, 4) | inferred |
| 373 | 0x71e900 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x339, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x339, 4) | inferred |
| 374 | 0x71e900 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x339, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x339, 4) | inferred |
| 375 | 0x71e900 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x339, 4) | inferred |
| 376 | 0x71e900 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x339, 4) | inferred |
| 377 | 0x71e900 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x339, 4) | inferred |
| 378 | 0x71e900 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x339, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x339, 4) | inferred |
| 379 | 0x71e900 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x339, 4) | inferred |
| 380 | 0x71e900 | (stack, 0xffffffffffffff20, 4) = indirect((register, 0x5000, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x5000, 4), (const, 0x339, 4) | inferred |
| 381 | 0x71e900 | (stack, 0xffffffffffffff24, 4) = indirect((register, 0x5000, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff24, 4) | (register, 0x5000, 4), (const, 0x339, 4) | inferred |
| 382 | 0x71e900 | (stack, 0xffffffffffffff28, 4) = indirect((register, 0x5000, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5000, 4), (const, 0x339, 4) | inferred |
| 383 | 0x71e900 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x339, 4) | inferred |
| 384 | 0x71e900 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x339, 4) | inferred |
| 385 | 0x71e900 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x339, 4) | inferred |
| 386 | 0x71e900 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x339, 4) | inferred |
| 387 | 0x71e900 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0x339, 4) | inferred |
| 388 | 0x71e900 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5040, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (const, 0x339, 4) | inferred |
| 389 | 0x71e900 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x339, 4) | inferred |
| 390 | 0x71e900 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x339, 4) | inferred |
| 391 | 0x71e900 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x339, 4) | inferred |
| 392 | 0x71e904 | if ((register, 0x4000, 1)) goto (ram, 0x71ea58, 1) |  | (ram, 0x71ea58, 1), (register, 0x4000, 1) | inferred |
| 393 | 0x71e908 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 394 | 0x71e90c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 395 | 0x71e92c | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 396 | 0x71e92c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x35d, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x35d, 4) | inferred |
| 397 | 0x71e92c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x35d, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x35d, 4) | inferred |
| 398 | 0x71e92c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x35d, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x35d, 4) | inferred |
| 399 | 0x71e92c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x35d, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x35d, 4) | inferred |
| 400 | 0x71e92c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x35d, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x35d, 4) | inferred |
| 401 | 0x71e92c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x35d, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x35d, 4) | inferred |
| 402 | 0x71e92c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x35d, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x35d, 4) | inferred |
| 403 | 0x71e92c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x35d, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x35d, 4) | inferred |
| 404 | 0x71e92c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x35d, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x35d, 4) | inferred |
| 405 | 0x71e92c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x35d, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x35d, 4) | inferred |
| 406 | 0x71e92c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x35d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x35d, 4) | inferred |
| 407 | 0x71e92c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x35d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x35d, 4) | inferred |
| 408 | 0x71e92c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x35d, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x35d, 4) | inferred |
| 409 | 0x71e92c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x35d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x35d, 4) | inferred |
| 410 | 0x71e92c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x35d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x35d, 4) | inferred |
| 411 | 0x71e92c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x35d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x35d, 4) | inferred |
| 412 | 0x71e92c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x35d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x35d, 4) | inferred |
| 413 | 0x71e92c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x35d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x35d, 4) | inferred |
| 414 | 0x71e92c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x35d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x35d, 4) | inferred |
| 415 | 0x71e92c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x35d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x35d, 4) | inferred |
| 416 | 0x71e930 | if ((register, 0x4000, 1)) goto (ram, 0x71ea58, 1) |  | (ram, 0x71ea58, 1), (register, 0x4000, 1) | inferred |
| 417 | 0x71e934 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 418 | 0x71e934 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 419 | 0x71e938 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000009d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009d, 1), (const, 0x0, 1) | inferred |
| 420 | 0x71e938 | if ((unique, 0x30c00, 1)) goto (ram, 0x71e9b8, 1) |  | (ram, 0x71e9b8, 1), (unique, 0x30c00, 1) | inferred |
| 421 | 0x71e938 | (unique, 0x1000009c, 1) = int_right((unique, 0x10000a45, 1), (const, 0x3, 4)) | (unique, 0x1000009c, 1) | (unique, 0x10000a45, 1), (const, 0x3, 4) | inferred |
| 422 | 0x71e938 | (unique, 0x1000009d, 1) = int_and((unique, 0x1000009c, 1), (const, 0x1, 1)) | (unique, 0x1000009d, 1) | (unique, 0x1000009c, 1), (const, 0x1, 1) | inferred |
| 423 | 0x71e938 | (unique, 0x10000a45, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a45, 1) | (unique, 0x4a100, 1) | inferred |
| 424 | 0x71e93c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 425 | 0x71e93c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 426 | 0x71e940 | *((unique, 0x100002ab, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ab, 8), (const, 0x0, 4) | exact |
| 427 | 0x71e940 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 428 | 0x71e944 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 429 | 0x71e944 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 430 | 0x71e948 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100002bb, 8) | exact |
| 431 | 0x71e948 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 432 | 0x71e948 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 433 | 0x71e948 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 434 | 0x71e950 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x8, 4) | inferred |
| 435 | 0x71e950 | if ((unique, 0x2800, 1)) goto (ram, 0x71e9ac, 1) |  | (ram, 0x71e9ac, 1), (unique, 0x2800, 1) | inferred |
| 436 | 0x71e960 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff58, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4) | exact |
| 437 | 0x71e960 | (unique, 0x100002eb, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100002eb, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 438 | 0x71e960 | (unique, 0x10000693, 8) = ptradd((unique, 0x100002eb, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x10000693, 8) | (unique, 0x100002eb, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 439 | 0x71e960 | (unique, 0x1000069b, 8) = ptrsub((unique, 0x10000693, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (unique, 0x10000693, 8), (const, 0x0, 8) | inferred |
| 440 | 0x71e960 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000069b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000069b, 8), (const, 0x8, 8) | inferred |
| 441 | 0x71e968 | *((unique, 0x100008d3, 8)) = (stack, 0xffffffffffffff50, 4) |  | (const, 0x1b1, 4), (unique, 0x100008d3, 8), (stack, 0xfffffffffffff... | exact |
| 442 | 0x71e968 | (unique, 0x10000303, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000303, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 443 | 0x71e968 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000303, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000303, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 444 | 0x71e968 | (unique, 0x100008cb, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100008cb, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 445 | 0x71e968 | (unique, 0x100008d3, 8) = ptrsub((unique, 0x100008cb, 8), (const, 0x0, 8)) | (unique, 0x100008d3, 8) | (unique, 0x100008cb, 8), (const, 0x0, 8) | inferred |
| 446 | 0x71e968 | (unique, 0x100008db, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100008db, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 447 | 0x71e968 | (unique, 0x100008e3, 8) = ptrsub((unique, 0x100008db, 8), (const, 0x4, 8)) | (unique, 0x100008e3, 8) | (unique, 0x100008db, 8), (const, 0x4, 8) | inferred |
| 448 | 0x71e968 | *((unique, 0x100008e3, 8)) = (stack, 0xffffffffffffff54, 4) |  | (const, 0x1b1, 4), (unique, 0x100008e3, 8), (stack, 0xfffffffffffff... | exact |
| 449 | 0x71e96c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000313, 8) | exact |
| 450 | 0x71e96c | (unique, 0x10000313, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 451 | 0x71e970 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 452 | 0x71e974 | *((unique, 0x1000031b, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000031b, 8), (unique, 0x22f00, 4) | exact |
| 453 | 0x71e974 | (unique, 0x1000031b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 454 | 0x71e978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 455 | 0x71e978 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 456 | 0x71e97c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x1000032b, 8) | exact |
| 457 | 0x71e97c | (unique, 0x1000032b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 458 | 0x71e97c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 459 | 0x71e97c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 460 | 0x71e984 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x8, 4) | inferred |
| 461 | 0x71e984 | if ((unique, 0x2800, 1)) goto (ram, 0x71e9ac, 1) |  | (ram, 0x71e9ac, 1), (unique, 0x2800, 1) | inferred |
| 462 | 0x71e994 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff48, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4) | exact |
| 463 | 0x71e994 | (unique, 0x1000035b, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000035b, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 464 | 0x71e994 | (unique, 0x100006b3, 8) = ptradd((unique, 0x1000035b, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100006b3, 8) | (unique, 0x1000035b, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 465 | 0x71e994 | (unique, 0x100006bb, 8) = ptrsub((unique, 0x100006b3, 8), (const, 0x0, 8)) | (unique, 0x100006bb, 8) | (unique, 0x100006b3, 8), (const, 0x0, 8) | inferred |
| 466 | 0x71e994 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006bb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006bb, 8), (const, 0x8, 8) | inferred |
| 467 | 0x71e99c | *((unique, 0x100008f3, 8)) = (stack, 0xffffffffffffff40, 4) |  | (const, 0x1b1, 4), (unique, 0x100008f3, 8), (stack, 0xfffffffffffff... | exact |
| 468 | 0x71e99c | (unique, 0x10000373, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000373, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 469 | 0x71e99c | (unique, 0xcb00, 8) = ptradd((unique, 0x10000373, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000373, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 470 | 0x71e99c | (unique, 0x100008eb, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100008eb, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 471 | 0x71e99c | (unique, 0x100008f3, 8) = ptrsub((unique, 0x100008eb, 8), (const, 0x0, 8)) | (unique, 0x100008f3, 8) | (unique, 0x100008eb, 8), (const, 0x0, 8) | inferred |
| 472 | 0x71e99c | (unique, 0x100008fb, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100008fb, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 473 | 0x71e99c | (unique, 0x10000903, 8) = ptrsub((unique, 0x100008fb, 8), (const, 0x4, 8)) | (unique, 0x10000903, 8) | (unique, 0x100008fb, 8), (const, 0x4, 8) | inferred |
| 474 | 0x71e99c | *((unique, 0x10000903, 8)) = (stack, 0xffffffffffffff44, 4) |  | (const, 0x1b1, 4), (unique, 0x10000903, 8), (stack, 0xfffffffffffff... | exact |
| 475 | 0x71e9a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000383, 8) | exact |
| 476 | 0x71e9a0 | (unique, 0x10000383, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 477 | 0x71e9a4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 478 | 0x71e9a8 | *((unique, 0x1000038b, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038b, 8), (unique, 0x22f00, 4) | exact |
| 479 | 0x71e9a8 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 480 | 0x71e9ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 481 | 0x71e9ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 482 | 0x71e9b0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 483 | 0x71e9b4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 484 | 0x71e9b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 485 | 0x71e9b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 486 | 0x71e9dc | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 487 | 0x71e9dc | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x3e6, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x3e6, 4) | inferred |
| 488 | 0x71e9dc | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x3e6, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x3e6, 4) | inferred |
| 489 | 0x71e9dc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x3e6, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x3e6, 4) | inferred |
| 490 | 0x71e9dc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x3e6, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x3e6, 4) | inferred |
| 491 | 0x71e9dc | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x3e6, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x3e6, 4) | inferred |
| 492 | 0x71e9dc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x3e6, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x3e6, 4) | inferred |
| 493 | 0x71e9dc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x3e6, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x3e6, 4) | inferred |
| 494 | 0x71e9dc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x3e6, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x3e6, 4) | inferred |
| 495 | 0x71e9dc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x3e6, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x3e6, 4) | inferred |
| 496 | 0x71e9dc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x3e6, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x3e6, 4) | inferred |
| 497 | 0x71e9dc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3e6, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3e6, 4) | inferred |
| 498 | 0x71e9dc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3e6, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3e6, 4) | inferred |
| 499 | 0x71e9dc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x3e6, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x3e6, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -288 | local_120 | undefined1 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x71e604\n0x71e65c"]
    BB1["Block 1\n0x71ea90\n0x71ea94"]
    BB2["Block 2\n0x71ea98\n0x71eaa0"]
    BB3["Block 3\n0x71eaa4\n0x71eab4"]
    BB4["Block 4\n0x71eab8\n0x71eac0"]
    BB5["Block 5\n0x71eac4\n0x71eae0"]
    BB6["Block 6\n0x71e660\n0x71e6cc"]
    BB7["Block 7\n0x71e6d0\n0x71e6e8"]
    BB8["Block 8\n0x71e6e8\n0x71e6e8"]
    BB9["Block 9\n0x71e6e8\n0x71e730"]
    BB10["Block 10\n0x71e748\n0x71e74c"]
    BB11["Block 11\n0x71e734\n0x71e744"]
    BB12["Block 12\n0x71e750\n0x71e83c"]
    BB13["Block 13\n0x71e83c\n0x71e83c"]
    BB14["Block 14\n0x71e83c\n0x71e86c"]
    BB15["Block 15\n0x71ea64\n0x71ea6c"]
    BB16["Block 16\n0x71e870\n0x71e898"]
    BB17["Block 17\n0x71eae8\n0x71eaf4"]
    BB18["Block 18\n0x71eaf8\n0x71eb18"]
    BB19["Block 19\n0x71eb1c\n0x71eb24"]
    BB20["Block 20\n0x71e89c\n0x71e904"]
    BB21["Block 21\n0x71e908\n0x71e930"]
    BB22["Block 22\n0x71e934\n0x71e938"]
    BB23["Block 23\n0x71e93c\n0x71e950"]
    BB24["Block 24\n0x71e954\n0x71e984"]
    BB25["Block 25\n0x71e988\n0x71e9a8"]
    BB26["Block 26\n0x71e9ac\n0x71e9b4"]
    BB27["Block 27\n0x71e9b8\n0x71e9e0"]
    BB28["Block 28\n0x71e9e4\n0x71e9f0"]
    BB29["Block 29\n0x71e9f4\n0x71ea24"]
    BB30["Block 30\n0x71ea28\n0x71ea48"]
    BB31["Block 31\n0x71ea4c\n0x71ea54"]
    BB32["Block 32\n0x71ea58\n0x71ea5c"]
    BB33["Block 33\n0x71ea70\n0x71ea74"]
    BB34["Block 34\n0x71ea78\n0x71ea80"]
    BB35["Block 35\n0x71ea84\n0x71ea8c"]
    BB36["Block 36\n0x71eb28\n0x71eb54"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB33
    BB15 -->|"branch true"| BB7
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB36
    BB20 -->|"branch false"| BB32
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB32
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB7
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71e604 | 0x71e65c | 0 | 2 |
| 1 | 0x71ea90 | 0x71ea94 | 1 | 2 |
| 2 | 0x71ea98 | 0x71eaa0 | 1 | 1 |
| 3 | 0x71eaa4 | 0x71eab4 | 2 | 2 |
| 4 | 0x71eab8 | 0x71eac0 | 1 | 1 |
| 5 | 0x71eac4 | 0x71eae0 | 2 | 2 |
| 6 | 0x71e660 | 0x71e6cc | 1 | 1 |
| 7 | 0x71e6d0 | 0x71e6e8 | 3 | 2 |
| 8 | 0x71e6e8 | 0x71e6e8 | 1 | 1 |
| 9 | 0x71e6e8 | 0x71e730 | 2 | 2 |
| 10 | 0x71e748 | 0x71e74c | 1 | 1 |
| 11 | 0x71e734 | 0x71e744 | 1 | 1 |
| 12 | 0x71e750 | 0x71e83c | 2 | 2 |
| 13 | 0x71e83c | 0x71e83c | 1 | 1 |
| 14 | 0x71e83c | 0x71e86c | 2 | 2 |
| 15 | 0x71ea64 | 0x71ea6c | 1 | 2 |
| 16 | 0x71e870 | 0x71e898 | 1 | 2 |
| 17 | 0x71eae8 | 0x71eaf4 | 1 | 2 |
| 18 | 0x71eaf8 | 0x71eb18 | 1 | 1 |
| 19 | 0x71eb1c | 0x71eb24 | 4 | 1 |
| 20 | 0x71e89c | 0x71e904 | 1 | 2 |
| 21 | 0x71e908 | 0x71e930 | 1 | 2 |
| 22 | 0x71e934 | 0x71e938 | 1 | 2 |
| 23 | 0x71e93c | 0x71e950 | 1 | 2 |
| 24 | 0x71e954 | 0x71e984 | 1 | 2 |
| 25 | 0x71e988 | 0x71e9a8 | 1 | 1 |
| 26 | 0x71e9ac | 0x71e9b4 | 3 | 1 |
| 27 | 0x71e9b8 | 0x71e9e0 | 2 | 2 |
| 28 | 0x71e9e4 | 0x71e9f0 | 1 | 2 |
| 29 | 0x71e9f4 | 0x71ea24 | 1 | 2 |
| 30 | 0x71ea28 | 0x71ea48 | 1 | 1 |
| 31 | 0x71ea4c | 0x71ea54 | 3 | 1 |
| 32 | 0x71ea58 | 0x71ea5c | 4 | 2 |
| 33 | 0x71ea70 | 0x71ea74 | 2 | 2 |
| 34 | 0x71ea78 | 0x71ea80 | 1 | 2 |
| 35 | 0x71ea84 | 0x71ea8c | 1 | 1 |
| 36 | 0x71eb28 | 0x71eb54 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x71e604\n0x71e65f"]
    BB1["Block 1\n0x71e660\n0x71e6cf"]
    BB2["Block 2\n0x71e6d0\n0x71e733"]
    BB3["Block 3\n0x71e734\n0x71e747"]
    BB4["Block 4\n0x71e748\n0x71e74f"]
    BB5["Block 5\n0x71e750\n0x71e86f"]
    BB6["Block 6\n0x71e870\n0x71e89b"]
    BB7["Block 7\n0x71e89c\n0x71e907"]
    BB8["Block 8\n0x71e908\n0x71e933"]
    BB9["Block 9\n0x71e934\n0x71e93b"]
    BB10["Block 10\n0x71e93c\n0x71e953"]
    BB11["Block 11\n0x71e954\n0x71e987"]
    BB12["Block 12\n0x71e988\n0x71e9ab"]
    BB13["Block 13\n0x71e9ac\n0x71e9b7"]
    BB14["Block 14\n0x71e9b8\n0x71e9e3"]
    BB15["Block 15\n0x71e9e4\n0x71e9f3"]
    BB16["Block 16\n0x71e9f4\n0x71ea27"]
    BB17["Block 17\n0x71ea28\n0x71ea4b"]
    BB18["Block 18\n0x71ea4c\n0x71ea57"]
    BB19["Block 19\n0x71ea58\n0x71ea5f"]
    BB20["Block 20\n0x71ea60\n0x71ea63"]
    BB21["Block 21\n0x71ea64\n0x71ea6f"]
    BB22["Block 22\n0x71ea70\n0x71ea77"]
    BB23["Block 23\n0x71ea78\n0x71ea83"]
    BB24["Block 24\n0x71ea84\n0x71ea8f"]
    BB25["Block 25\n0x71ea90\n0x71ea97"]
    BB26["Block 26\n0x71ea98\n0x71eaa3"]
    BB27["Block 27\n0x71eaa4\n0x71eab7"]
    BB28["Block 28\n0x71eab8\n0x71eac3"]
    BB29["Block 29\n0x71eac4\n0x71eae3"]
    BB30["Block 30\n0x71eae4\n0x71eae7"]
    BB31["Block 31\n0x71eae8\n0x71eaf7"]
    BB32["Block 32\n0x71eaf8\n0x71eb1b"]
    BB33["Block 33\n0x71eb1c\n0x71eb27"]
    BB34["Block 34\n0x71eb28\n0x71eb57"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB31
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB2
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"CONDITIONAL JUMP"| BB2
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB34
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB34
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB34
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB33
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71e604 | 0x71e65f | 23 |
| 1 | 0x71e660 | 0x71e6cf | 28 |
| 2 | 0x71e6d0 | 0x71e733 | 25 |
| 3 | 0x71e734 | 0x71e747 | 5 |
| 4 | 0x71e748 | 0x71e74f | 2 |
| 5 | 0x71e750 | 0x71e86f | 72 |
| 6 | 0x71e870 | 0x71e89b | 11 |
| 7 | 0x71e89c | 0x71e907 | 27 |
| 8 | 0x71e908 | 0x71e933 | 11 |
| 9 | 0x71e934 | 0x71e93b | 2 |
| 10 | 0x71e93c | 0x71e953 | 6 |
| 11 | 0x71e954 | 0x71e987 | 13 |
| 12 | 0x71e988 | 0x71e9ab | 9 |
| 13 | 0x71e9ac | 0x71e9b7 | 3 |
| 14 | 0x71e9b8 | 0x71e9e3 | 11 |
| 15 | 0x71e9e4 | 0x71e9f3 | 4 |
| 16 | 0x71e9f4 | 0x71ea27 | 13 |
| 17 | 0x71ea28 | 0x71ea4b | 9 |
| 18 | 0x71ea4c | 0x71ea57 | 3 |
| 19 | 0x71ea58 | 0x71ea5f | 2 |
| 20 | 0x71ea60 | 0x71ea63 | 1 |
| 21 | 0x71ea64 | 0x71ea6f | 3 |
| 22 | 0x71ea70 | 0x71ea77 | 2 |
| 23 | 0x71ea78 | 0x71ea83 | 3 |
| 24 | 0x71ea84 | 0x71ea8f | 3 |
| 25 | 0x71ea90 | 0x71ea97 | 2 |
| 26 | 0x71ea98 | 0x71eaa3 | 3 |
| 27 | 0x71eaa4 | 0x71eab7 | 5 |
| 28 | 0x71eab8 | 0x71eac3 | 3 |
| 29 | 0x71eac4 | 0x71eae3 | 8 |
| 30 | 0x71eae4 | 0x71eae7 | 1 |
| 31 | 0x71eae8 | 0x71eaf7 | 4 |
| 32 | 0x71eaf8 | 0x71eb1b | 9 |
| 33 | 0x71eb1c | 0x71eb27 | 3 |
| 34 | 0x71eb28 | 0x71eb57 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 22 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 20 | 32 |
| 14 | 33 |
| 33 | 34 |
| 34 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | this | CTaskComplexWalkRoundBuildingAttempt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| global_write | addr: (unique, 0x100002ab, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100008d3, 8) |
| global_write | addr: (unique, 0x100008e3, 8) |
| global_write | addr: (unique, 0x1000031b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100008f3, 8) |
| global_write | addr: (unique, 0x10000903, 8) |
| global_write | addr: (unique, 0x1000038b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000913, 8) |
| global_write | addr: (unique, 0x10000923, 8) |
| global_write | addr: (unique, 0x10000413, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000933, 8) |
| global_write | addr: (unique, 0x10000943, 8) |
| global_write | addr: (unique, 0x10000483, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeRoute["ComputeRoute"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ComputeRoute
    Normalise_callee["Normalise"]
    ComputeRoute -->|"call"| Normalise_callee
    rand_callee["rand"]
    ComputeRoute -->|"call"| rand_callee
    Normalise_callee["Normalise"]
    ComputeRoute -->|"call"| Normalise_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    ComputeRoute -->|"call"| GetIsLineOfSightClear_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    ComputeRoute -->|"call"| GetIsLineOfSightClear_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    ComputeRoute -->|"call"| GetIsLineOfSightClear_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    ComputeRoute -->|"call"| GetIsLineOfSightClear_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    ComputeRoute -->|"call"| GetIsLineOfSightClear_callee
    ComputeCrapRoute_callee["ComputeCrapRoute"]
    ComputeRoute -->|"call"| ComputeCrapRoute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71ed54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x71e74c` | No | Yes | Normalise |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x71e758` | No | Yes | rand |
| `Normalise` | `CVector` | `0x32b8a0` | `0x71e7b8` | No | Yes | Normalise |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x71e868` | No | Yes | GetIsLineOfSightClear |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x71e894` | No | Yes | GetIsLineOfSightClear |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x71e900` | No | Yes | GetIsLineOfSightClear |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x71e92c` | No | Yes | GetIsLineOfSightClear |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x71e9dc` | No | Yes | GetIsLineOfSightClear |
| `ComputeCrapRoute` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71eb58` | `0x71eaa0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881b38` | — | — | INDIRECTION | No | Yes |
| `0x8f6840` | — | — | DATA | No | Yes |
| `0x71ee2c` | CTaskComplexWalkRoundBuildingAttempt::ControlSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundBuildingAttempt`

```mermaid
classDiagram
    class CTaskComplexWalkRoundBuildingAttempt {
        CTaskComplex super_CTaskComplex
        CPointRoute * m_pRoute
        CPointRoute * m_pCrapRoute
        CVector m_vTarget
        CVector m_vPos
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ce0`
