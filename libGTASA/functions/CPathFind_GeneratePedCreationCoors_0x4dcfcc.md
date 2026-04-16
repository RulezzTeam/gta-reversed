# Function: `GeneratePedCreationCoors`

> **Qualified Name:** `CPathFind::GeneratePedCreationCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dcfcc` |
| **Signature** | `UInt8 GeneratePedCreationCoors(CPathFind * this, float CentreX, float CentreY, float MinRad, float MaxRad, float MinRadClose, float MaxRadClose, CVector * pResult, CNodeAddress * pFromNode, CNodeAddress * pToNode, float * pFraction, bool bIncludeSwitchedOffs, CMatrix * pInvCam)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 374 |
| **Body Range** | `0x4dcfcc` .. `0x4dd5a3` |

## Function Metadata

**Comment:**

pathfind.cpp:2645
DWARF DIE: 59659b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: UInt8 GeneratePedCreationCoors(CPathFind * this, float CentreX, float CentreY, float MinRad, float MaxRad, float MinRadClose, float MaxRadClose, CVector * pResult, CNodeAddress * pFromNode, CNodeAddress * pToNode, float * pFraction, bool bIncludeSwitchedOffs, CMatrix * pInvCam)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dcfcc
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: UInt8 GeneratePedCreationCoors(CPathFind * this, float CentreX, float CentreY, float MinRad, float MaxRad, float MinRadClose, float MaxRadClose, CVector * pResult, CNodeAddress * pFromNode, CNodeAddress * pToNode, float * pFraction, bool bIncludeSwitchedOffs, CMatrix * pInvCam)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: bool[4] | bool[4
 * TYPE: long | long
 * TYPE: CPathFind * | CPathFind
 * TYPE: ushort | ushort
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
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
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
 * TYPE: uint | uint
 * TYPE: CPathNode * | CPathNode
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pathfind.cpp:2645
   DWARF DIE: 59659b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: UInt8 GeneratePedCreationCoors(CPathFind * this, float CentreX, float
   CentreY, float MinRad, float MaxRad, float MinRadClose, float MaxRadClose, CVector * pResult,
   CNodeAddress * pFromNode, CNodeAddress * pToNode, float * pFraction, bool bIncludeSwitchedOffs,
   CMatrix * pInvCam) */

UInt8 __thiscall
CPathFind::GeneratePedCreationCoors
          (CPathFind *this,float CentreX,float CentreY,float MinRad,float MaxRad,float MinRadClose,
          float MaxRadClose,CVector *pResult,CNodeAddress *pFromNode,CNodeAddress *pToNode,
          float *pFraction,bool bIncludeSwitchedOffs,CMatrix *pInvCam)

{
  long lVar1;
  int iVar2;
  CNodeAddress CVar3;
  ushort uVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  CPathNode *pCVar9;
  CPathNode *pCVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  bool local_c4 [4];
  CVector local_c0;
  RwV3d local_b0;
  
                    /* Unresolved local var: Int32 Region@[???]
                       Unresolved local var: Int32 Tries@[???]
                       Unresolved local var: Int32 DensityWeAreLookingFor@[???]
                       Unresolved local var: float TestDist@[???]
                       Unresolved local var: float TestDistSqr@[???]
                       Unresolved local var: Int32 Node1@[???]
                       Unresolved local var: float DistNode1@[???]
                       Unresolved local var: Int32 RandomLink@[???]
                       Unresolved local var: float DistNode2@[???]
                       Unresolved local var: Int32 Tries2@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: float DiffY@[???]
                       Unresolved local var: float DiffX@[???]
                       Unresolved local var: bool bOnScreen@[???]
                       Unresolved local var: bool FoundGround@[???]
                       Unresolved local var: float GroundZ@[???]
                       Unresolved local var: CNodeAddress TargetNode@[???]
                       Unresolved local var: float OuterRingDistSqr@[???]
                       Unresolved local var: CVector Coors@[???]
                       Unresolved local var: CPathNode * pNode1@[???]
                       Unresolved local var: CPathNode * pTargetNode@[???] */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar6 = rand();
                    /* Begin: inline Int32 FindRegionForCoors(CPathFind * this, float X, float Y)
                       Unresolved local var: Int32 ResultX@[???]
                       Unresolved local var: Int32 ResultY@[???] */
  uVar11 = (uint)((CentreX + 3000.0) / 750.0);
  uVar8 = (uint)((CentreY + 3000.0) / 750.0);
  uVar11 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
  uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
  if (6 < (int)uVar11) {
    uVar11 = 7;
  }
  if (6 < (int)uVar8) {
    uVar8 = 7;
  }
  uVar11 = uVar11 | uVar8 << 3;
  iVar12 = (int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * 15.0);
  iVar15 = 0;
  do {
    if ((this->pNodes[uVar11] != (CPathNode *)0x0) && (this->NumNodesPedNodes[uVar11] != 0)) {
      iVar2 = this->NumNodesCarNodes[uVar11];
      iVar7 = rand();
      iVar14 = this->NumNodesPedNodes[uVar11];
      pCVar9 = this->pNodes[uVar11];
      iVar13 = 0;
      if (iVar14 != 0) {
        iVar13 = iVar7 / iVar14;
      }
      iVar2 = (iVar7 - iVar13 * iVar14) + iVar2;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
      fVar16 = (float)(int)pCVar9[iVar2].CoorsX * 0.125 - CentreX;
      fVar18 = (float)(int)pCVar9[iVar2].CoorsY * 0.125 - CentreY;
      fVar18 = fVar18 * fVar18 + fVar16 * fVar16;
      if (fVar18 < (MaxRad + 30.0) * (MaxRad + 30.0)) {
        uVar4 = *(ushort *)&pCVar9[iVar2].field_0x20;
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int32 adj@[???] */
        if ((iVar12 < (int)((byte)pCVar9[iVar2].field_0x22 & 0xf)) && ((uVar4 & 0xf) != 0)) {
          iVar14 = 0;
          do {
            lVar1 = (long)pCVar9[iVar2].IndexAdjacentNodes + (long)iVar14;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
            if ((((this->pAdjacentNodesFlags[uVar11][lVar1] & 1) == 0) &&
                (CVar3 = this->pAdjacentNodes[uVar11][lVar1], ((uint)CVar3 & 0xffc0) < 0x40)) &&
               (pCVar10 = this->pNodes[CVar3.Region], pCVar10 != (CPathNode *)0x0)) {
              uVar8 = (uint)CVar3 >> 0x10;
              if ((*(ushort *)&pCVar9[iVar2].field_0x20 >> 5 & 1) == 0) {
                uVar6 = (uint)*(uint3 *)&pCVar10[uVar8].field_0x20;
                if (((*(ushort *)&pCVar10[uVar8].field_0x20 & 0x20) == 0) || (bIncludeSwitchedOffs))
                {
LAB_004dd230:
                  if (iVar12 < (int)(uVar6 >> 0x10 & 0xf)) {
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    fVar18 = SQRT(fVar18);
                    /* Begin: inline float Sqrt(float f) */
                    if ((fVar18 < MaxRad) ||
                       (fVar16 = (float)(int)pCVar10[uVar8].CoorsY * 0.125 - CentreY,
                       fVar17 = (float)(int)pCVar10[uVar8].CoorsX * 0.125 - CentreX,
                       SQRT(fVar16 * fVar16 + fVar17 * fVar17) < MaxRad)) {
                      iVar13 = -1;
                      do {
                        uVar6 = rand();
                        fVar16 = (float)(uVar6 & 0xff) * 0.00390625;
                        fVar17 = 1.0 - fVar16;
                        *pFraction = fVar16;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                        local_c0.super_RwV3d.x =
                             fVar16 * (float)(int)pCVar10[uVar8].CoorsX * 0.125 +
                             fVar17 * (float)(int)pCVar9[iVar2].CoorsX * 0.125;
                        local_c0.super_RwV3d.y =
                             fVar16 * (float)(int)pCVar10[uVar8].CoorsY * 0.125 +
                             (float)(int)pCVar9[iVar2].CoorsY * 0.125 * fVar17;
                        local_c0.super_RwV3d.z =
                             fVar16 * (float)(int)pCVar10[uVar8].CoorsZ * 0.125 +
                             (float)(int)pCVar9[iVar2].CoorsZ * 0.125 * fVar17;
                        fVar16 = SQRT((local_c0.super_RwV3d.y - CentreY) *
                                      (local_c0.super_RwV3d.y - CentreY) +
                                      (local_c0.super_RwV3d.x - CentreX) *
                                      (local_c0.super_RwV3d.x - CentreX));
                        if (pInvCam == (CMatrix *)0x0) {
                          bVar5 = CCamera::IsSphereVisible(&TheCamera,&local_c0,2.0);
joined_r0x004dd474:
                          if (MaxRad + MaxRad <= fVar16) goto LAB_004dd488;
LAB_004dd478:
                          if ((fVar16 <= MinRad) || (bVar5 == false)) goto LAB_004dd488;
LAB_004dd4b8:
                          *pFromNode = pCVar9[iVar2].Address;
                          *pToNode = pCVar10[uVar8].Address;
                          (pResult->super_RwV3d).z = local_c0.super_RwV3d.z;
                          (pResult->super_RwV3d).x = local_c0.super_RwV3d.x;
                          (pResult->super_RwV3d).y = local_c0.super_RwV3d.y;
                          fVar16 = CWorld::FindGroundZFor3DCoord
                                             (local_c0.super_RwV3d.x,local_c0.super_RwV3d.y,
                                              local_c0.super_RwV3d.z + 2.0,local_c4,(CEntity **)0x0)
                          ;
                          if (local_c4[0] != false) {
                            if (3.0 < ABS(fVar16 - local_c0.super_RwV3d.z)) {
                              return '\0';
                            }
                            (pResult->super_RwV3d).z = fVar16;
                            return '\x01';
                          }
                        }
                        else {
                          local_b0.x = local_c0.super_RwV3d.x;
                          local_b0.y = local_c0.super_RwV3d.y;
                          local_b0.z = local_c0.super_RwV3d.z;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                          RwV3dTransformPoints(&local_b0,&local_b0,1,(RwMatrix *)pInvCam);
                    /* Begin: inline float GetNearClipZ(void) */
                    /* Begin: inline float GetFarClipZ(void) */
                          if ((((CDraw::ms_fNearClipZ <= local_b0.y + 2.0) &&
                               (local_b0.y + -2.0 <= CDraw::ms_fFarClipZ)) &&
                              (local_b0.y * TheCamera.m_vecFrustumNormals[0].super_RwV3d.y +
                               TheCamera.m_vecFrustumNormals[0].super_RwV3d.x * local_b0.x <= 2.0))
                             && ((local_b0.y * TheCamera.m_vecFrustumNormals[1].super_RwV3d.y +
                                  TheCamera.m_vecFrustumNormals[1].super_RwV3d.x * local_b0.x <= 2.0
                                 && (local_b0.z * TheCamera.m_vecFrustumNormals[2].super_RwV3d.z +
                                     TheCamera.m_vecFrustumNormals[2].super_RwV3d.y * local_b0.y <=
                                     2.0)))) {
                    /* Begin: inline bool IsSphereVisible(CCamera * this, CVector * posn, float
                       radius, CMatrix * pMat)
                       Unresolved local var: CVector vecCentre@[???] */
                            bVar5 = local_b0.z * TheCamera.m_vecFrustumNormals[3].super_RwV3d.z +
                                    TheCamera.m_vecFrustumNormals[3].super_RwV3d.y * local_b0.y <=
                                    2.0;
                            goto joined_r0x004dd474;
                          }
                          bVar5 = false;
                          if (fVar16 < MaxRad + MaxRad) goto LAB_004dd478;
LAB_004dd488:
                          if ((fVar16 < MaxRadClose) &&
                             (((MinRadClose < fVar16 && (bVar5 != true)) &&
                              (uVar6 = rand(), (uVar6 & 2) < 2)))) goto LAB_004dd4b8;
                        }
                        iVar13 = iVar13 + 1;
                      } while (iVar13 < 4);
                    }
                  }
                }
              }
              else if (bIncludeSwitchedOffs) {
                uVar6 = (uint)*(uint3 *)&pCVar10[uVar8].field_0x20;
                goto LAB_004dd230;
              }
            }
            iVar14 = iVar14 + 1;
          } while (iVar14 < (int)(uVar4 & 0xf));
        }
      }
    }
    bVar5 = 0x12a < iVar15;
    iVar15 = iVar15 + 1;
    if (bVar5) {
      return '\0';
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dd024` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x4dd024` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4dd024` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4dd024` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4dd024` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4dd024` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4dd024` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4dd024` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4dd024` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4dd024` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4dd024` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4dd024` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4dd024` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4dd024` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4dd024` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4dd024` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4dd024` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4dd024` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4dd030` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 19 | `0x4dd03c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 20 | `0x4dd044` | **FLOAT_MULT** | `(unique, 0x1000020d, 4)` | `(register, 0x5060, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 21 | `0x4dd050` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000020d, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 22 | `0x4dd054` | **FLOAT_ADD** | `(unique, 0x10000211, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 23 | `0x4dd058` | **FLOAT_ADD** | `(unique, 0x100002af, 4)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 24 | `0x4dd05c` | **FLOAT_DIV** | `(unique, 0x10000215, 4)` | `(unique, 0x10000211, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 25 | `0x4dd064` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(unique, 0x100002af, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 26 | `0x4dd068` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x10000215, 4)` | P-code operation |
| 27 | `0x4dd070` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 28 | `0x4dd074` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000895, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 29 | `0x4dd074` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 30 | `0x4dd074` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 31 | `0x4dd074` | **CAST** | `(unique, 0x10000895, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 32 | `0x4dd07c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000899, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 33 | `0x4dd07c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 34 | `0x4dd07c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 35 | `0x4dd07c` | **CAST** | `(unique, 0x10000899, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 36 | `0x4dd084` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x1000089d, 4)` | Signed integer less-than (<) |
| 37 | `0x4dd084` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4dd084` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 39 | `0x4dd084` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4dd084` | **CAST** | `(unique, 0x1000089d, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 41 | `0x4dd08c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x100008a1, 4)` | Signed integer less-than (<) |
| 42 | `0x4dd08c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4dd08c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 44 | `0x4dd08c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4dd08c` | **CAST** | `(unique, 0x100008a1, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 46 | `0x4dd090` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Left bit shift |
| 47 | `0x4dd090` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x3b200, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 48 | `0x4dd09c` | **INT_ZEXT** | `(unique, 0x100004f5, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x4dd09c` | **INT_ZEXT** | `(unique, 0x100004fd, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x4dd0a4` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(register, 0x4000, 8), (const, 0x2208, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4dd0a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000050d, 8), (unique, 0x100004f5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4dd0a8` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4dd0a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000525, 8), (unique, 0x100004fd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4dd0bc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 55 | `0x4dd0c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| 56 | `0x4dd0c4` | **INT_ZEXT** | `(unique, 0x10000565, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x4dd0c4` | **INT_ZEXT** | `(unique, 0x1000056d, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x4dd0c4` | **INT_ZEXT** | `(unique, 0x10000575, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x4dd0c8` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x4dd0cc` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 61 | `0x4dd0d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 62 | `0x4dd0dc` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4dd0dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000585, 8), (unique, 0x10000565, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4dd0e0` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(register, 0x4000, 8), (const, 0x1908, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4dd0e0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000059d, 8), (unique, 0x1000056d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4dd0e4` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4dd0e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100005b5, 8), (unique, 0x10000575, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4dd0f8` | **COPY** | `(unique, 0x10000881, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 69 | `0x4dd0fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 70 | `0x4dd0fc` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000881, 4), (unique, 0x10000885, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4dd0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4dd0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4dd0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4dd0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4dd0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4dd0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4dd0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4dd0fc` | **MULTIEQUAL** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (ram, 0xcbb420, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4dd0fc` | **MULTIEQUAL** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (ram, 0xcbb424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4dd0fc` | **MULTIEQUAL** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4dd0fc` | **MULTIEQUAL** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (ram, 0xcbb430, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4dd0fc` | **MULTIEQUAL** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4dd0fc` | **MULTIEQUAL** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (ram, 0xcbb440, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4dd0fc` | **MULTIEQUAL** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (ram, 0xcbb448, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4dd0fc` | **MULTIEQUAL** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4dd0fc` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4dd0fc` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4dd100` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x4dd100` | **CBRANCH** | `` | `(ram, 0x4dd53c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4dd108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 91 | `0x4dd10c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x4dd10c` | **CBRANCH** | `` | `(ram, 0x4dd53c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4dd114` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 94 | `0x4dd118` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 95 | `0x4dd118` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4dd118` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4dd118` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4dd118` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4dd118` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4dd118` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4dd118` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4dd118` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4dd118` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4dd118` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4dd118` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4dd118` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4dd118` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4dd118` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4dd118` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4dd118` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4dd118` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4dd128` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 113 | `0x4dd12c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 114 | `0x4dd130` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x4dd130` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 116 | `0x4dd130` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4dd130` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Signed integer division |
| 118 | `0x4dd130` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4dd134` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 120 | `0x4dd134` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 121 | `0x4dd138` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55700, 4), (unique, 0x48f00, 4)` | Integer addition |
| 122 | `0x4dd13c` | **INT_SEXT** | `(unique, 0x100006e7, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 123 | `0x4dd13c` | **INT_SEXT** | `(unique, 0x100006ef, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x4dd13c` | **INT_SEXT** | `(unique, 0x100006f7, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x4dd140` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 126 | `0x4dd140` | **PTRADD** | `(unique, 0x100006ff, 8)` | `(register, 0x4040, 8), (unique, 0x100006e7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x4dd140` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x100006ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4dd148` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 129 | `0x4dd148` | **PTRADD** | `(unique, 0x1000070f, 8)` | `(register, 0x4040, 8), (unique, 0x100006ef, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x4dd148` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x1000070f, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4dd14c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 132 | `0x4dd14c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 133 | `0x4dd150` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 134 | `0x4dd150` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 135 | `0x4dd154` | **INT2FLOAT** | `(unique, 0x100000fb, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 136 | `0x4dd154` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 137 | `0x4dd158` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100000fb, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 138 | `0x4dd158` | **FLOAT_SUB** | `(unique, 0x100000ff, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 139 | `0x4dd15c` | **FLOAT_MULT** | `(unique, 0x10000103, 4)` | `(unique, 0x100000ff, 4), (unique, 0x100000ff, 4)` | Floating-point multiplication |
| 140 | `0x4dd160` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 141 | `0x4dd160` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x10000103, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 142 | `0x4dd168` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 143 | `0x4dd16c` | **CBRANCH** | `` | `(ram, 0x4dd53c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 144 | `0x4dd170` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 145 | `0x4dd170` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 146 | `0x4dd170` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 147 | `0x4dd170` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 148 | `0x4dd178` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x100008a5, 8)` | Load value from memory address |
| 149 | `0x4dd178` | **PTRADD** | `(unique, 0x1000073f, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x4dd178` | **PTRSUB** | `(register, 0x4078, 8)` | `(unique, 0x1000073f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4dd178` | **CAST** | `(unique, 0x100008a5, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 152 | `0x4dd180` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 153 | `0x4dd180` | **PTRADD** | `(unique, 0x1000074f, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x4dd180` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000074f, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4dd184` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 156 | `0x4dd184` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x100008ad, 1)` | Zero-extend integer to a larger bit-width |
| 157 | `0x4dd184` | **CAST** | `(unique, 0x100008ad, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 158 | `0x4dd188` | **INT_AND** | `(unique, 0x81f00, 4)` | `(register, 0x4058, 4), (const, 0xf, 4)` | Bitwise AND |
| 159 | `0x4dd190` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (unique, 0x100008ae, 4)` | Signed integer less-than (<) |
| 160 | `0x4dd190` | **CBRANCH** | `` | `(ram, 0x4dd53c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 161 | `0x4dd190` | **CAST** | `(unique, 0x100008ae, 4)` | `(unique, 0x81f00, 4)` | Type cast without changing bit representation |
| 162 | `0x4dd194` | **INT_AND** | `(unique, 0x1000042c, 4)` | `(register, 0x4050, 4), (const, 0xf, 4)` | Bitwise AND |
| 163 | `0x4dd194` | **INT_AND** | `(unique, 0x1000047e, 2)` | `(unique, 0x4a700, 2), (const, 0xf, 2)` | Bitwise AND |
| 164 | `0x4dd198` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000047e, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 165 | `0x4dd198` | **CBRANCH** | `` | `(ram, 0x4dd53c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 166 | `0x4dd1a0` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x4dd1a4` | **PTRADD** | `(unique, 0x1000077f, 8)` | `(register, 0x4040, 8), (unique, 0x100006f7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x4dd1a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000077f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4dd1a8` | **PTRADD** | `(unique, 0x1000078f, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x4dd1a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000078f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4dd1ac` | **PTRADD** | `(unique, 0x1000079f, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x4dd1ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000079f, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4dd1b8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 174 | `0x4dd1b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 175 | `0x4dd1b8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x4dd1b8` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x4dd1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x4dd1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x4dd1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4dd1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x4dd1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4dd1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4dd1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x4dd1b8` | **MULTIEQUAL** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (ram, 0xcbb420, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x4dd1b8` | **MULTIEQUAL** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (ram, 0xcbb424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x4dd1b8` | **MULTIEQUAL** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4dd1b8` | **MULTIEQUAL** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (ram, 0xcbb430, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4dd1b8` | **MULTIEQUAL** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4dd1b8` | **MULTIEQUAL** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (ram, 0xcbb440, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4dd1b8` | **MULTIEQUAL** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (ram, 0xcbb448, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4dd1b8` | **MULTIEQUAL** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4dd1b8` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4dd1b8` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4dd1bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 195 | `0x4dd1c0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 196 | `0x4dd1c0` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8)` | Integer addition |
| 197 | `0x4dd1c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x4dd1c4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 199 | `0x4dd1c8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000040b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 200 | `0x4dd1c8` | **CBRANCH** | `` | `(ram, 0x4dd530, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x4dd1c8` | **INT_AND** | `(unique, 0x1000040b, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Bitwise AND |
| 202 | `0x4dd1cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 203 | `0x4dd1d0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 204 | `0x4dd1d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x4dd1d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100008b2, 4), (const, 0xffc0, 4)` | Bitwise AND |
| 206 | `0x4dd1d4` | **CAST** | `(unique, 0x100008b2, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 207 | `0x4dd1dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| 208 | `0x4dd1dc` | **CBRANCH** | `` | `(ram, 0x4dd530, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 209 | `0x4dd1e0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 210 | `0x4dd1e0` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 211 | `0x4dd1e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x4dd1e4` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4dd1e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005d5, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x4dd1e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 215 | `0x4dd1e8` | **CBRANCH** | `` | `(ram, 0x4dd530, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 216 | `0x4dd1f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100008b6, 8)` | Load value from memory address |
| 217 | `0x4dd1f0` | **CAST** | `(unique, 0x100008b6, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 218 | `0x4dd1f4` | **INT_RIGHT** | `(unique, 0x1000037e, 4)` | `(unique, 0x100008be, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 219 | `0x4dd1f4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000037e, 4)` | Zero-extend integer to a larger bit-width |
| 220 | `0x4dd1f4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000037e, 4)` | Zero-extend integer to a larger bit-width |
| 221 | `0x4dd1f4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000037e, 4)` | Zero-extend integer to a larger bit-width |
| 222 | `0x4dd1f4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000037e, 4)` | Zero-extend integer to a larger bit-width |
| 223 | `0x4dd1f4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000037e, 4)` | Zero-extend integer to a larger bit-width |
| 224 | `0x4dd1f4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000037e, 4)` | Zero-extend integer to a larger bit-width |
| 225 | `0x4dd1f4` | **CAST** | `(unique, 0x100008be, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 226 | `0x4dd1fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000436, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 227 | `0x4dd1fc` | **CBRANCH** | `` | `(ram, 0x4dd21c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x4dd1fc` | **INT_RIGHT** | `(unique, 0x10000434, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 229 | `0x4dd1fc` | **INT_AND** | `(unique, 0x10000436, 2)` | `(unique, 0x10000434, 2), (const, 0x1, 2)` | Bitwise AND |
| 230 | `0x4dd208` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100008ca, 8)` | Load value from memory address |
| 231 | `0x4dd208` | **LOAD** | `(unique, 0x10000475, 3)` | `(const, 0x1b1, 4), (unique, 0x100008d2, 8)` | Load value from memory address |
| 232 | `0x4dd208` | **PTRADD** | `(unique, 0x100007bf, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x4dd208` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007bf, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4dd208` | **CAST** | `(unique, 0x100008ca, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 235 | `0x4dd208` | **CAST** | `(unique, 0x100008d2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 236 | `0x4dd20c` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000475, 3)` | Zero-extend integer to a larger bit-width |
| 237 | `0x4dd210` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004c9, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 238 | `0x4dd210` | **CBRANCH** | `` | `(ram, 0x4dd230, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 239 | `0x4dd210` | **INT_AND** | `(unique, 0x100004c9, 2)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Bitwise AND |
| 240 | `0x4dd214` | **CBRANCH** | `` | `(ram, 0x4dd530, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 241 | `0x4dd21c` | **CBRANCH** | `` | `(ram, 0x4dd530, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 242 | `0x4dd228` | **LOAD** | `(unique, 0x1000047b, 3)` | `(const, 0x1b1, 4), (unique, 0x100008c2, 8)` | Load value from memory address |
| 243 | `0x4dd228` | **PTRADD** | `(unique, 0x100007d7, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x4dd228` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007d7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x4dd228` | **CAST** | `(unique, 0x100008c2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 246 | `0x4dd22c` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000047b, 3)` | Zero-extend integer to a larger bit-width |
| 247 | `0x4dd230` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x28400, 4), (unique, 0x28400, 4), (unique, 0x28400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4dd234` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4050, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x4dd234` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 250 | `0x4dd23c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (unique, 0x100008da, 4)` | Signed integer less-than (<) |
| 251 | `0x4dd23c` | **CBRANCH** | `` | `(ram, 0x4dd530, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 252 | `0x4dd23c` | **CAST** | `(unique, 0x100008da, 4)` | `(unique, 0x81f00, 4)` | Type cast without changing bit representation |
| 253 | `0x4dd244` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 254 | `0x4dd244` | **PTRADD** | `(unique, 0x10000817, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x4dd244` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000817, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4dd248` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4)` | Floating-point square root |
| 257 | `0x4dd24c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 258 | `0x4dd254` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 259 | `0x4dd254` | **PTRADD** | `(unique, 0x10000827, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x4dd254` | **PTRSUB** | `(register, 0x4068, 8)` | `(unique, 0x10000827, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4dd25c` | **CBRANCH** | `` | `(ram, 0x4dd28c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 262 | `0x4dd260` | **INT2FLOAT** | `(unique, 0x10000107, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 263 | `0x4dd260` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 264 | `0x4dd264` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 265 | `0x4dd264` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 266 | `0x4dd268` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000107, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 267 | `0x4dd268` | **FLOAT_SUB** | `(unique, 0x1000010b, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 268 | `0x4dd26c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 269 | `0x4dd26c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 270 | `0x4dd270` | **FLOAT_MULT** | `(unique, 0x1000010f, 4)` | `(unique, 0x1000010b, 4), (unique, 0x1000010b, 4)` | Floating-point multiplication |
| 271 | `0x4dd274` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 272 | `0x4dd274` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000010f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 273 | `0x4dd278` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 274 | `0x4dd27c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 275 | `0x4dd280` | **CBRANCH** | `` | `(ram, 0x4dd28c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 276 | `0x4dd294` | **PTRADD** | `(unique, 0x1000083f, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x4dd294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000083f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x4dd298` | **PTRADD** | `(unique, 0x1000084f, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x4dd298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000084f, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4dd29c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 281 | `0x4dd2b0` | **BRANCH** | `` | `(ram, 0x4dd2d8, 1)` | Unconditional jump to target address |
| 282 | `0x4dd2bc` | **FLOAT_MULT** | `(unique, 0x10000113, 4)` | `(stack, 0xffffffffffffff58, 4), (ram, 0xcbb44c, 4)` | Floating-point multiplication |
| 283 | `0x4dd2c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb448, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 284 | `0x4dd2c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000113, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 285 | `0x4dd2c8` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 286 | `0x4dd2d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 287 | `0x4dd2d8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x4dd2d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4dd2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4dd2d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4dd2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4dd2d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4dd2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4dd2d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4dd2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x4dd2d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4dd2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x4dd2d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4dd2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x4dd2d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4dd2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x4dd2d8` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4dd2d8` | **MULTIEQUAL** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (ram, 0xcbb420, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x4dd2d8` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4dd2d8` | **MULTIEQUAL** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (ram, 0xcbb424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x4dd2d8` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4dd2d8` | **MULTIEQUAL** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x4dd2d8` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4dd2d8` | **MULTIEQUAL** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (ram, 0xcbb430, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x4dd2d8` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4dd2d8` | **MULTIEQUAL** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x4dd2d8` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4dd2d8` | **MULTIEQUAL** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (ram, 0xcbb440, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x4dd2d8` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4dd2d8` | **MULTIEQUAL** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (ram, 0xcbb448, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x4dd2d8` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4dd2d8` | **MULTIEQUAL** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x4dd2d8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4dd2d8` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x4dd2d8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4dd2d8` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x4dd2dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 323 | `0x4dd2e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 324 | `0x4dd2e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 325 | `0x4dd2f0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 326 | `0x4dd2f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 327 | `0x4dd2f4` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4dd2f4` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4dd2f4` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4dd2f4` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4dd2f4` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4dd2f4` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4dd2f4` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4dd2f4` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4dd2f4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4dd2f4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4dd2fc` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 338 | `0x4dd300` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 339 | `0x4dd304` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 340 | `0x4dd308` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 341 | `0x4dd31c` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 342 | `0x4dd324` | **INT2FLOAT** | `(unique, 0x10000221, 4)` | `(unique, 0x10000169, 4)` | P-code operation |
| 343 | `0x4dd324` | **INT_SEXT** | `(unique, 0x10000169, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 344 | `0x4dd328` | **INT2FLOAT** | `(unique, 0x100002f1, 4)` | `(unique, 0x100002d1, 4)` | P-code operation |
| 345 | `0x4dd328` | **INT_SEXT** | `(unique, 0x100002d1, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 346 | `0x4dd330` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 347 | `0x4dd334` | **INT2FLOAT** | `(unique, 0x1000031f, 4)` | `(unique, 0x10000303, 4)` | P-code operation |
| 348 | `0x4dd334` | **INT_SEXT** | `(unique, 0x10000303, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 349 | `0x4dd33c` | **INT2FLOAT** | `(unique, 0x1000011f, 4)` | `(unique, 0x10000067, 4)` | P-code operation |
| 350 | `0x4dd33c` | **INT_SEXT** | `(unique, 0x10000067, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 351 | `0x4dd344` | **INT2FLOAT** | `(unique, 0x10000345, 4)` | `(unique, 0x1000032d, 4)` | P-code operation |
| 352 | `0x4dd344` | **INT_SEXT** | `(unique, 0x1000032d, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 353 | `0x4dd348` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(unique, 0x10000221, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 354 | `0x4dd34c` | **FLOAT_MULT** | `(unique, 0x10000225, 4)` | `(unique, 0x100002f1, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 355 | `0x4dd350` | **FLOAT_MULT** | `(unique, 0x100002f5, 4)` | `(unique, 0x1000031f, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 356 | `0x4dd354` | **INT2FLOAT** | `(unique, 0x100002b7, 4)` | `(unique, 0x10000287, 4)` | P-code operation |
| 357 | `0x4dd354` | **INT_SEXT** | `(unique, 0x10000287, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 358 | `0x4dd358` | **FLOAT_MULT** | `(unique, 0x10000123, 4)` | `(unique, 0x1000011f, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 359 | `0x4dd35c` | **FLOAT_MULT** | `(unique, 0x10000323, 4)` | `(unique, 0x10000345, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 360 | `0x4dd360` | **FLOAT_MULT** | `(unique, 0x10000229, 4)` | `(register, 0x5000, 4), (unique, 0x10000225, 4)` | Floating-point multiplication |
| 361 | `0x4dd364` | **FLOAT_MULT** | `(unique, 0x100002f9, 4)` | `(register, 0x5000, 4), (unique, 0x100002f5, 4)` | Floating-point multiplication |
| 362 | `0x4dd368` | **FLOAT_MULT** | `(unique, 0x100002bb, 4)` | `(unique, 0x100002b7, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 363 | `0x4dd36c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000323, 4)` | Floating-point multiplication |
| 364 | `0x4dd370` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (unique, 0x10000123, 4)` | Floating-point multiplication |
| 365 | `0x4dd370` | **FLOAT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000229, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 366 | `0x4dd374` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 367 | `0x4dd374` | **FLOAT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x100002f9, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 368 | `0x4dd378` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002bb, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 369 | `0x4dd378` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 370 | `0x4dd37c` | **FLOAT_SUB** | `(unique, 0x100002bf, 4)` | `(unique, 0x10000127, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 371 | `0x4dd384` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x1000022d, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 372 | `0x4dd388` | **FLOAT_MULT** | `(unique, 0x100002c3, 4)` | `(unique, 0x100002bf, 4), (unique, 0x100002bf, 4)` | Floating-point multiplication |
| 373 | `0x4dd38c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 374 | `0x4dd38c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100002c3, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 375 | `0x4dd390` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 376 | `0x4dd39c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 377 | `0x4dd39c` | **CBRANCH** | `` | `(ram, 0x4dd45c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 378 | `0x4dd3a0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x4dd3a4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x4dd3b8` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 381 | `0x4dd3b8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4dd3b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x1000022d, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4dd3b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000127, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4dd3b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4dd3b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000889, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4dd3b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000088d, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4dd3b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000891, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4dd3b8` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4dd3b8` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4dd3b8` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4dd3b8` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4dd3b8` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4dd3b8` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4dd3b8` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4dd3b8` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4dd3b8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4dd3b8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4dd3b8` | **COPY** | `(unique, 0x10000889, 4)` | `(unique, 0x1000022d, 4)` | Direct copy/assignment of a value |
| 399 | `0x4dd3b8` | **COPY** | `(unique, 0x1000088d, 4)` | `(unique, 0x10000127, 4)` | Direct copy/assignment of a value |
| 400 | `0x4dd3b8` | **COPY** | `(unique, 0x10000891, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 401 | `0x4dd3b8` | **CAST** | `(unique, 0x100008de, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 402 | `0x4dd3c8` | **FLOAT_ADD** | `(unique, 0x10000231, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 403 | `0x4dd3d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0xdc7ef4, 4), (unique, 0x10000231, 4)` | Floating-point less-than-or-equal |
| 404 | `0x4dd3d4` | **CBRANCH** | `` | `(ram, 0x4dd44c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 405 | `0x4dd3e4` | **FLOAT_ADD** | `(unique, 0x10000239, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 406 | `0x4dd3f0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000239, 4), (ram, 0xdc7ef8, 4)` | Floating-point less-than-or-equal |
| 407 | `0x4dd3f0` | **CBRANCH** | `` | `(ram, 0x4dd44c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 408 | `0x4dd408` | **FLOAT_MULT** | `(unique, 0x10000241, 4)` | `(stack, 0xffffffffffffff54, 4), (ram, 0xcbb424, 4)` | Floating-point multiplication |
| 409 | `0x4dd40c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb420, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 410 | `0x4dd40c` | **FLOAT_ADD** | `(unique, 0x10000245, 4)` | `(unique, 0x10000241, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 411 | `0x4dd414` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000245, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 412 | `0x4dd414` | **CBRANCH** | `` | `(ram, 0x4dd44c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 413 | `0x4dd420` | **FLOAT_MULT** | `(unique, 0x1000024d, 4)` | `(stack, 0xffffffffffffff54, 4), (ram, 0xcbb430, 4)` | Floating-point multiplication |
| 414 | `0x4dd424` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb42c, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 415 | `0x4dd424` | **FLOAT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0x1000024d, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 416 | `0x4dd42c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000137, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 417 | `0x4dd42c` | **CBRANCH** | `` | `(ram, 0x4dd44c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 418 | `0x4dd43c` | **FLOAT_MULT** | `(unique, 0x10000255, 4)` | `(stack, 0xffffffffffffff58, 4), (ram, 0xcbb440, 4)` | Floating-point multiplication |
| 419 | `0x4dd440` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb43c, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 420 | `0x4dd440` | **FLOAT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x10000255, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 421 | `0x4dd448` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000259, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 422 | `0x4dd448` | **CBRANCH** | `` | `(ram, 0x4dd2b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 423 | `0x4dd44c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 424 | `0x4dd450` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x51e0, 4)` | Floating-point less-than |
| 425 | `0x4dd454` | **CBRANCH** | `` | `(ram, 0x4dd478, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 426 | `0x4dd464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4dd46c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x100004cd, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 428 | `0x4dd46c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4dd46c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x1000022d, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4dd46c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000127, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4dd46c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4dd46c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4dd46c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4dd46c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4dd46c` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4dd46c` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4dd46c` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4dd46c` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4dd46c` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4dd46c` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4dd46c` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4dd46c` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4dd46c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4dd46c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4dd46c` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x4dd470` | **FLOAT_LESSEQUAL** | `(unique, 0x1000062e, 1)` | `(register, 0x51e0, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 447 | `0x4dd474` | **CBRANCH** | `` | `(ram, 0x4dd488, 1), (unique, 0x1000062e, 1)` | Conditional branch based on boolean condition |
| 448 | `0x4dd474` | **MULTIEQUAL** | `(unique, 0x1000062d, 1)` | `(register, 0x4000, 1), (unique, 0x5d00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x4dd474` | **MULTIEQUAL** | `(unique, 0x1000062f, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x4dd474` | **MULTIEQUAL** | `(unique, 0x10000630, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x4dd474` | **MULTIEQUAL** | `(unique, 0x10000634, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x4dd474` | **MULTIEQUAL** | `(unique, 0x10000638, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x4dd474` | **MULTIEQUAL** | `(unique, 0x1000063c, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x4dd474` | **MULTIEQUAL** | `(unique, 0x10000640, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x4dd474` | **MULTIEQUAL** | `(unique, 0x10000644, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x4dd474` | **MULTIEQUAL** | `(unique, 0x10000648, 4)` | `(ram, 0xcbb420, 4), (ram, 0xcbb420, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x4dd474` | **MULTIEQUAL** | `(unique, 0x1000064c, 4)` | `(ram, 0xcbb424, 4), (ram, 0xcbb424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x4dd474` | **MULTIEQUAL** | `(unique, 0x10000650, 4)` | `(ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x4dd474` | **MULTIEQUAL** | `(unique, 0x10000654, 4)` | `(ram, 0xcbb430, 4), (ram, 0xcbb430, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x4dd474` | **MULTIEQUAL** | `(unique, 0x10000658, 4)` | `(ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x4dd474` | **MULTIEQUAL** | `(unique, 0x1000065c, 4)` | `(ram, 0xcbb440, 4), (ram, 0xcbb440, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x4dd474` | **MULTIEQUAL** | `(unique, 0x10000660, 4)` | `(ram, 0xcbb448, 4), (ram, 0xcbb448, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x4dd474` | **MULTIEQUAL** | `(unique, 0x10000664, 4)` | `(ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x4dd474` | **MULTIEQUAL** | `(unique, 0x10000668, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x4dd474` | **MULTIEQUAL** | `(unique, 0x1000066c, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x4dd478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (unique, 0x1000062f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x4dd478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10000630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x4dd478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x10000634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x4dd478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x10000638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x4dd478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x1000063c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x4dd478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x10000640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x4dd478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000644, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x4dd478` | **MULTIEQUAL** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (unique, 0x10000648, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x4dd478` | **MULTIEQUAL** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (unique, 0x1000064c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x4dd478` | **MULTIEQUAL** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (unique, 0x10000650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x4dd478` | **MULTIEQUAL** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (unique, 0x10000654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x4dd478` | **MULTIEQUAL** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (unique, 0x10000658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x4dd478` | **MULTIEQUAL** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (unique, 0x1000065c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x4dd478` | **MULTIEQUAL** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (unique, 0x10000660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x4dd478` | **MULTIEQUAL** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (unique, 0x10000664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x4dd478` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (unique, 0x10000668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x4dd478` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (unique, 0x1000066c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x4dd478` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x1000062d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x4dd480` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 485 | `0x4dd480` | **CBRANCH** | `` | `(ram, 0x4dd488, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 486 | `0x4dd484` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 487 | `0x4dd484` | **CBRANCH** | `` | `(ram, 0x4dd4b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 488 | `0x4dd488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x4dd488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x4dd488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x4dd488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x4dd488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x4dd488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x4dd488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x4dd488` | **MULTIEQUAL** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (unique, 0x10000648, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x4dd488` | **MULTIEQUAL** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (unique, 0x1000064c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x4dd488` | **MULTIEQUAL** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (unique, 0x10000650, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x4dd488` | **MULTIEQUAL** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (unique, 0x10000654, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x4dd488` | **MULTIEQUAL** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (unique, 0x10000658, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x4dd488` | **MULTIEQUAL** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (unique, 0x1000065c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x4dd488` | **MULTIEQUAL** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (unique, 0x10000660, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x4dd488` | **MULTIEQUAL** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (unique, 0x10000664, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x4dd488` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (unique, 0x10000668, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x4dd488` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (unique, 0x1000066c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x4dd488` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x1000062d, 1)...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x4dd48c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 507 | `0x4dd490` | **CBRANCH** | `` | `(ram, 0x4dd50c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 508 | `0x4dd49c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 509 | `0x4dd49c` | **CBRANCH** | `` | `(ram, 0x4dd50c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 510 | `0x4dd4a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 511 | `0x4dd4a4` | **CBRANCH** | `` | `(ram, 0x4dd50c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 512 | `0x4dd4a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 513 | `0x4dd4a8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4dd4a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4dd4a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4dd4a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4dd4a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4dd4a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4dd4a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4dd4a8` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4dd4a8` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4dd4a8` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4dd4a8` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4dd4a8` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4dd4a8` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4dd4a8` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4dd4a8` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4dd4a8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4dd4a8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4dd4ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Bitwise AND |
| 531 | `0x4dd4b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 532 | `0x4dd4b4` | **CBRANCH** | `` | `(ram, 0x4dd50c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 533 | `0x4dd4b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x4dd4b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x4dd4b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x4dd4b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x4dd4b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x4dd4b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x4dd4b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x4dd4b8` | **MULTIEQUAL** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (ram, 0xcbb420, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x4dd4b8` | **MULTIEQUAL** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (ram, 0xcbb424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x4dd4b8` | **MULTIEQUAL** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x4dd4b8` | **MULTIEQUAL** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (ram, 0xcbb430, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x4dd4b8` | **MULTIEQUAL** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x4dd4b8` | **MULTIEQUAL** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (ram, 0xcbb440, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x4dd4b8` | **MULTIEQUAL** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (ram, 0xcbb448, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x4dd4b8` | **MULTIEQUAL** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x4dd4b8` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x4dd4b8` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x4dd4c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x4dd4c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 552 | `0x4dd4cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 553 | `0x4dd4cc` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4dd4cc` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4dd4cc` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4dd4cc` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4dd4cc` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4dd4cc` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4dd4cc` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4dd4cc` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4dd4cc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4dd4cc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4dd4d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 564 | `0x4dd4dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 565 | `0x4dd4dc` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4dd4dc` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4dd4dc` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4dd4dc` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4dd4dc` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4dd4dc` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4dd4dc` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4dd4dc` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4dd4dc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4dd4dc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4dd4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4)` | Store value to memory address |
| 576 | `0x4dd4e8` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4dd4e8` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4dd4e8` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4dd4e8` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4dd4e8` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4dd4e8` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4dd4e8` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4dd4e8` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4dd4e8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4dd4e8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4dd4e8` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x4dd4e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000605, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x4dd4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000869, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 589 | `0x4dd4f0` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4dd4f0` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4dd4f0` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4dd4f0` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4dd4f0` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4dd4f0` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4dd4f0` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4dd4f0` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4dd4f0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4dd4f0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4dd4f0` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x4dd4f0` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(unique, 0x10000861, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x4dd4f0` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x4dd4f0` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x10000871, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x4dd4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000879, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 604 | `0x4dd4fc` | **FLOAT_ADD** | `(unique, 0x10000261, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 605 | `0x4dd500` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (stack, 0xffffffffffffff40, 4), (stack, 0xfffffff...` | Direct function call |
| 606 | `0x4dd500` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4dd500` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4dd500` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4dd500` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4dd500` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4dd500` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4dd500` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4dd500` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4dd500` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4dd500` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4dd500` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4dd500` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4dd500` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4dd500` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4dd500` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4dd500` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4dd500` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4dd508` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 624 | `0x4dd508` | **CBRANCH** | `` | `(ram, 0x4dd57c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 625 | `0x4dd50c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 626 | `0x4dd50c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x4dd50c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x4dd50c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x4dd50c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x4dd50c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x4dd50c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x4dd50c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x4dd50c` | **MULTIEQUAL** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x4dd50c` | **MULTIEQUAL** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x4dd50c` | **MULTIEQUAL** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x4dd50c` | **MULTIEQUAL** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x4dd50c` | **MULTIEQUAL** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x4dd50c` | **MULTIEQUAL** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x4dd50c` | **MULTIEQUAL** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x4dd50c` | **MULTIEQUAL** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x4dd50c` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x4dd50c` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x4dd514` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 644 | `0x4dd514` | **CBRANCH** | `` | `(ram, 0x4dd2d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 645 | `0x4dd530` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 646 | `0x4dd530` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x4dd530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x4dd530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x4dd530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x4dd530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x4dd530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x4dd530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x4dd530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x4dd530` | **MULTIEQUAL** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x4dd530` | **MULTIEQUAL** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x4dd530` | **MULTIEQUAL** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x4dd530` | **MULTIEQUAL** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x4dd530` | **MULTIEQUAL** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x4dd530` | **MULTIEQUAL** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x4dd530` | **MULTIEQUAL** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x4dd530` | **MULTIEQUAL** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x4dd530` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x4dd530` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x4dd538` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x100008e6, 4)` | Signed integer less-than (<) |
| 665 | `0x4dd538` | **CBRANCH** | `` | `(ram, 0x4dd1b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 666 | `0x4dd538` | **CAST** | `(unique, 0x100008e6, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| 667 | `0x4dd53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x4dd53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x4dd53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x4dd53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x4dd53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x4dd53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x4dd53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x4dd53c` | **MULTIEQUAL** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x4dd53c` | **MULTIEQUAL** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x4dd53c` | **MULTIEQUAL** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x4dd53c` | **MULTIEQUAL** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x4dd53c` | **MULTIEQUAL** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x4dd53c` | **MULTIEQUAL** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x4dd53c` | **MULTIEQUAL** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x4dd53c` | **MULTIEQUAL** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x4dd53c` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x4dd53c` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x4dd540` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 685 | `0x4dd544` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x12a, 4), (register, 0x40d8, 4)` | Signed integer less-than (<) |
| 686 | `0x4dd544` | **CBRANCH** | `` | `(ram, 0x4dd0fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 687 | `0x4dd544` | **COPY** | `(unique, 0x10000885, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 688 | `0x4dd54c` | **COPY** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4)` | Direct copy/assignment of a value |
| 689 | `0x4dd54c` | **COPY** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4)` | Direct copy/assignment of a value |
| 690 | `0x4dd54c` | **COPY** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4)` | Direct copy/assignment of a value |
| 691 | `0x4dd54c` | **COPY** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4)` | Direct copy/assignment of a value |
| 692 | `0x4dd54c` | **COPY** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4)` | Direct copy/assignment of a value |
| 693 | `0x4dd54c` | **COPY** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4)` | Direct copy/assignment of a value |
| 694 | `0x4dd54c` | **COPY** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4)` | Direct copy/assignment of a value |
| 695 | `0x4dd54c` | **COPY** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4)` | Direct copy/assignment of a value |
| 696 | `0x4dd54c` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 697 | `0x4dd54c` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 698 | `0x4dd578` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 699 | `0x4dd578` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 700 | `0x4dd578` | **COPY** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4)` | Direct copy/assignment of a value |
| 701 | `0x4dd578` | **COPY** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4)` | Direct copy/assignment of a value |
| 702 | `0x4dd578` | **COPY** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4)` | Direct copy/assignment of a value |
| 703 | `0x4dd578` | **COPY** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4)` | Direct copy/assignment of a value |
| 704 | `0x4dd578` | **COPY** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4)` | Direct copy/assignment of a value |
| 705 | `0x4dd578` | **COPY** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4)` | Direct copy/assignment of a value |
| 706 | `0x4dd578` | **COPY** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4)` | Direct copy/assignment of a value |
| 707 | `0x4dd578` | **COPY** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4)` | Direct copy/assignment of a value |
| 708 | `0x4dd578` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 709 | `0x4dd578` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 710 | `0x4dd578` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 711 | `0x4dd578` | **COPY** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4)` | Direct copy/assignment of a value |
| 712 | `0x4dd578` | **COPY** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4)` | Direct copy/assignment of a value |
| 713 | `0x4dd578` | **COPY** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4)` | Direct copy/assignment of a value |
| 714 | `0x4dd578` | **COPY** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4)` | Direct copy/assignment of a value |
| 715 | `0x4dd578` | **COPY** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4)` | Direct copy/assignment of a value |
| 716 | `0x4dd578` | **COPY** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4)` | Direct copy/assignment of a value |
| 717 | `0x4dd578` | **COPY** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4)` | Direct copy/assignment of a value |
| 718 | `0x4dd578` | **COPY** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4)` | Direct copy/assignment of a value |
| 719 | `0x4dd578` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 720 | `0x4dd578` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 721 | `0x4dd578` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 722 | `0x4dd578` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 723 | `0x4dd578` | **COPY** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4)` | Direct copy/assignment of a value |
| 724 | `0x4dd578` | **COPY** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4)` | Direct copy/assignment of a value |
| 725 | `0x4dd578` | **COPY** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4)` | Direct copy/assignment of a value |
| 726 | `0x4dd578` | **COPY** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4)` | Direct copy/assignment of a value |
| 727 | `0x4dd578` | **COPY** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4)` | Direct copy/assignment of a value |
| 728 | `0x4dd578` | **COPY** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4)` | Direct copy/assignment of a value |
| 729 | `0x4dd578` | **COPY** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4)` | Direct copy/assignment of a value |
| 730 | `0x4dd578` | **COPY** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4)` | Direct copy/assignment of a value |
| 731 | `0x4dd578` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 732 | `0x4dd578` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 733 | `0x4dd578` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 734 | `0x4dd584` | **FLOAT_SUB** | `(unique, 0x10000147, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 735 | `0x4dd588` | **FLOAT_ABS** | `(unique, 0x1000014b, 4)` | `(unique, 0x10000147, 4)` | Floating-point absolute value |
| 736 | `0x4dd590` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40400000, 4), (unique, 0x1000014b, 4)` | Floating-point less-than |
| 737 | `0x4dd590` | **CBRANCH** | `` | `(ram, 0x4dd548, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 738 | `0x4dd59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 739 | `0x4dd59c` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4dd59c` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4dd59c` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4dd59c` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4dd59c` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4dd59c` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4dd59c` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4dd59c` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4dd59c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4dd59c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4dd59c` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x4dd59c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000061d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SDIV | Signed integer division |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SQRT | Floating-point square root |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| FLOAT_ABS | Floating-point absolute value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CentreY | (register, 0x5020, 4) | ? | — | 141 | 1080 | 939 |
| fVar16 | (unique, 0x1000010b, 4) | ? | — | 695 | 706 | 11 |
| fVar16 | (register, 0x5000, 4) | ? | — | 379 | 400 | 21 |
| fVar16 | (register, 0x5000, 4) | ? | — | 898 | 1069 | 171 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1455 | 1537 | 82 |
| fVar16 | (register, 0x5120, 4) | ? | — | 1099 | 5379 | 4280 |
| CentreX | (register, 0x5000, 4) | ? | — | 136 | 1087 | 951 |
| fVar17 | (register, 0x5000, 4) | ? | — | 701 | 711 | 10 |
| fVar17 | (register, 0x5060, 4) | ? | — | 908 | 1078 | 170 |
| MaxRad | (register, 0x5060, 4) | ? | — | 251 | 5246 | 4995 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 738 | 5206 | 4468 |
| iVar14 | (unique, 0x48f00, 4) | ? | — | 343 | 352 | 9 |
| iVar14 | (register, 0x40d0, 4) | ? | — | 508 | 5206 | 4698 |
| iVar14 | (register, 0x40d0, 4) | ? | — | 5205 | 5206 | 1 |
| MinRad | (register, 0x5040, 4) | ? | — | 1558 | 1558 | 0 |
| iVar15 | (unique, 0x10000881, 4) | ? | — | 5165 | 6883 | 1718 |
| iVar15 | (unique, 0x10000885, 4) | ? | — | 5165 | 6884 | 1719 |
| iVar15 | (register, 0x40d8, 4) | ? | — | 766 | 5165 | 4399 |
| MaxRadClose | (register, 0x50a0, 4) | ? | — | 5379 | 5379 | 0 |
| MinRadClose | (register, 0x5080, 4) | ? | — | 1368 | 1368 | 0 |
| fVar18 | (unique, 0x100000ff, 4) | ? | — | 390 | 395 | 5 |
| fVar18 | (register, 0x5160, 4) | ? | — | 659 | 5189 | 4530 |
| fVar18 | (register, 0x5160, 4) | ? | — | 401 | 5195 | 4794 |
| fVar18 | (register, 0x5160, 4) | ? | — | 5188 | 5189 | 1 |
| fVar18 | (register, 0x5160, 4) | ? | — | 659 | 5235 | 4576 |
| pFromNode | (register, 0x4010, 8) | ? | — | 1410 | 1410 | 0 |
| pResult | (register, 0x4008, 8) | ? | — | 6717 | 6880 | 163 |
| pFraction | (register, 0x4020, 8) | ? | — | 914 | 914 | 0 |
| pToNode | (register, 0x4018, 8) | ? | — | 1419 | 1419 | 0 |
| pInvCam | (register, 0x4030, 8) | ? | — | 1110 | 6902 | 5792 |
| bIncludeSwitchedOffs | (register, 0x4028, 1) | ? | — | 630 | 1647 | 1017 |
| local_c4 | (unique, 0x1000062f, 1) | ? | — | 5878 | 6724 | 846 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5865 | 5865 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5865 | 5882 | 17 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5866 | 5882 | 16 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5866 | 5881 | 15 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5874 | 5881 | 7 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5867 | 5869 | 2 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5867 | 5874 | 7 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5869 | 6724 | 855 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5868 | 6724 | 856 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5872 | 5879 | 7 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5870 | 5879 | 9 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5870 | 5873 | 3 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5871 | 5872 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 1459 | 5873 | 4414 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5873 | 5875 | 2 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5875 | 5881 | 6 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5880 | 5882 | 2 |
| lVar1 | (unique, 0x22800, 8) | ? | — | 514 | 6787 | 6273 |
| this | (register, 0x4000, 8) | ? | — | 6686 | 6711 | 25 |
| uVar4 | (unique, 0x4a700, 2) | ? | — | 426 | 5468 | 5042 |
| bVar5 | (unique, 0x2400, 1) | ? | — | 770 | 771 | 1 |
| bVar5 | (unique, 0x5d00, 1) | ? | — | 1597 | 6722 | 5125 |
| bVar5 | (unique, 0x1000062d, 1) | ? | — | 6674 | 6722 | 48 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1374 | 6675 | 5301 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1562 | 6675 | 5113 |
| bVar5 | (register, 0x4000, 1) | ? | — | 6674 | 6677 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1628 | 6722 | 5094 |
| local_b0 | (unique, 0x1000063c, 4) | ? | — | 5951 | 6728 | 777 |
| local_b0 | (unique, 0x10000889, 4) | ? | — | 5942 | 6885 | 943 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5938 | 5938 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5938 | 5955 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5939 | 5955 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5939 | 5954 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5947 | 5954 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5940 | 5941 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5940 | 5947 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1219 | 6728 | 5509 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5941 | 6728 | 787 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5945 | 5952 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5943 | 5952 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5943 | 5946 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5944 | 5945 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5944 | 5946 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5946 | 5948 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5948 | 5954 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5953 | 5955 | 2 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 358 | 6869 | 6511 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 333 | 358 | 25 |
| CVar3 | (unique, 0x49a00, 4) | ? | — | 535 | 6897 | 6362 |
| local_c0 | (unique, 0x10000127, 4) | ? | — | 1077 | 6886 | 5809 |
| local_c0 | (unique, 0x10000634, 4) | ? | — | 5915 | 6726 | 811 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 5902 | 5902 | 0 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 5902 | 5919 | 17 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 5903 | 5919 | 16 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 5903 | 5918 | 15 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 5911 | 5918 | 7 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 5904 | 5904 | 0 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 5904 | 5911 | 7 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 5906 | 6726 | 820 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 5905 | 6726 | 821 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 5909 | 5916 | 7 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 5907 | 5916 | 9 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 5907 | 5910 | 3 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 1455 | 6882 | 5427 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 5908 | 5910 | 2 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 5910 | 5912 | 2 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 5912 | 5918 | 6 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 5917 | 5919 | 2 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 178 | 6891 | 6713 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 210 | 2259 | 2049 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 208 | 2259 | 2051 |
| uVar8 | (unique, 0x1000037e, 4) | ? | — | 5211 | 6875 | 1664 |
| uVar8 | (register, 0x4040, 4) | ? | — | 165 | 6889 | 6724 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 346 | 6785 | 6439 |
| uVar6 | (unique, 0x28400, 4) | ? | — | 615 | 5216 | 4601 |
| uVar6 | (unique, 0x28400, 4) | ? | — | 1667 | 5216 | 3549 |
| uVar6 | (register, 0x4000, 4) | ? | — | 92 | 100 | 8 |
| uVar6 | (register, 0x4000, 4) | ? | — | 888 | 889 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 1378 | 1379 | 1 |
| uVar6 | (register, 0x4050, 4) | ? | — | 636 | 5216 | 4580 |
| iVar7 | (register, 0x4000, 4) | ? | — | 336 | 353 | 17 |
| iVar12 | (register, 0x4048, 4) | ? | — | 249 | 652 | 403 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 1464 | 5406 | 3942 |
| iVar13 | (unique, 0x6bf00, 4) | ? | — | 352 | 2335 | 1983 |
| iVar13 | (unique, 0x6bf00, 4) | ? | — | 347 | 2335 | 1988 |
| iVar13 | (unique, 0x6bf00, 4) | ? | — | 350 | 2335 | 1985 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 1464 | 5406 | 3942 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 5406 | 5407 | 1 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 564 | 6807 | 6243 |
| uVar11 | (unique, 0x2b900, 4) | ? | — | 170 | 6890 | 6720 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 211 | 2260 | 2049 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 193 | 2260 | 2067 |
| uVar11 | (unique, 0x5a100, 4) | ? | — | 211 | 6699 | 6488 |
| uVar11 | (register, 0x4048, 4) | ? | — | 157 | 6888 | 6731 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CentreY | float | 1 |
| CentreX | float | 1 |
| MaxRad | float | 1 |
| MinRad | float | 1 |
| MaxRadClose | float | 1 |
| MinRadClose | float | 1 |
| pFromNode | CNodeAddress * | 1 |
| pResult | CVector * | 1 |
| pFraction | float * | 1 |
| pToNode | CNodeAddress * | 1 |
| pInvCam | CMatrix * | 1 |
| bIncludeSwitchedOffs | bool | 1 |
| this | CPathFind * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar14 | (register, 0x40d0, 4) | 0x4dd1b8 | INT_SEXT@0x4dd1c0, INT_ADD@0x4dd530 |
| iVar15 | (register, 0x40d8, 4) | 0x4dd0fc | INT_ADD@0x4dd540, INT_SLESS@0x4dd544 |
| fVar18 | (register, 0x5160, 4) | 0x4dd1b8 | FLOAT_SQRT@0x4dd248, MULTIEQUAL@0x4dd530, MULTIEQUAL@0x4dd530, MULTIEQUAL@0x4dd530, MUL... |
| fVar18 | (register, 0x5160, 4) | 0x4dd530 | MULTIEQUAL@0x4dd1b8 |
| local_c4 | (unique, 0x1000062f, 1) | 0x4dd474 | MULTIEQUAL@0x4dd478, MULTIEQUAL@0x4dd488 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | 0x4dd0fc | INDIRECT@0x4dd118, MULTIEQUAL@0x4dd53c, MULTIEQUAL@0x4dd53c |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | 0x4dd1b8 | MULTIEQUAL@0x4dd2d8, MULTIEQUAL@0x4dd530, MULTIEQUAL@0x4dd530, MULTIEQUAL@0x4dd530, MUL... |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | 0x4dd2d8 | INDIRECT@0x4dd2d8 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | 0x4dd478 | MULTIEQUAL@0x4dd488, MULTIEQUAL@0x4dd488, MULTIEQUAL@0x4dd4b8 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | 0x4dd488 | INDIRECT@0x4dd4a8, MULTIEQUAL@0x4dd50c, MULTIEQUAL@0x4dd50c, MULTIEQUAL@0x4dd50c |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | 0x4dd4b8 | INDIRECT@0x4dd500 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | 0x4dd50c | MULTIEQUAL@0x4dd2d8, MULTIEQUAL@0x4dd530 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | 0x4dd530 | MULTIEQUAL@0x4dd1b8, MULTIEQUAL@0x4dd53c |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | 0x4dd53c | MULTIEQUAL@0x4dd0fc |
| bVar5 | (unique, 0x1000062d, 1) | 0x4dd474 | MULTIEQUAL@0x4dd478, MULTIEQUAL@0x4dd488 |
| bVar5 | (register, 0x4000, 1) | 0x4dd488 | INT_NOTEQUAL@0x4dd4a4 |
| bVar5 | (register, 0x4000, 1) | 0x4dd478 | INT_EQUAL@0x4dd484, MULTIEQUAL@0x4dd488, MULTIEQUAL@0x4dd488 |
| local_b0 | (unique, 0x1000063c, 4) | 0x4dd474 | MULTIEQUAL@0x4dd478, MULTIEQUAL@0x4dd488 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4dd0fc | INDIRECT@0x4dd118, MULTIEQUAL@0x4dd53c, MULTIEQUAL@0x4dd53c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4dd1b8 | MULTIEQUAL@0x4dd2d8, MULTIEQUAL@0x4dd530, MULTIEQUAL@0x4dd530, MULTIEQUAL@0x4dd530, MUL... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4dd2d8 | INDIRECT@0x4dd2d8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4dd478 | MULTIEQUAL@0x4dd488, MULTIEQUAL@0x4dd488, MULTIEQUAL@0x4dd4b8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4dd488 | INDIRECT@0x4dd4a8, MULTIEQUAL@0x4dd50c, MULTIEQUAL@0x4dd50c, MULTIEQUAL@0x4dd50c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4dd4b8 | INDIRECT@0x4dd500 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4dd50c | MULTIEQUAL@0x4dd2d8, MULTIEQUAL@0x4dd530 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4dd530 | MULTIEQUAL@0x4dd1b8, MULTIEQUAL@0x4dd53c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4dd53c | MULTIEQUAL@0x4dd0fc |
| local_c0 | (unique, 0x10000634, 4) | 0x4dd474 | MULTIEQUAL@0x4dd478, MULTIEQUAL@0x4dd488 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x4dd0fc | INDIRECT@0x4dd118, MULTIEQUAL@0x4dd53c, MULTIEQUAL@0x4dd53c |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x4dd1b8 | MULTIEQUAL@0x4dd2d8, MULTIEQUAL@0x4dd530, MULTIEQUAL@0x4dd530, MULTIEQUAL@0x4dd530, MUL... |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x4dd2d8 | INDIRECT@0x4dd2d8 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x4dd478 | MULTIEQUAL@0x4dd488, MULTIEQUAL@0x4dd488, MULTIEQUAL@0x4dd4b8 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x4dd488 | INDIRECT@0x4dd4a8, MULTIEQUAL@0x4dd50c, MULTIEQUAL@0x4dd50c, MULTIEQUAL@0x4dd50c |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x4dd4b8 | STORE@0x4dd4f0, INDIRECT@0x4dd500, CALL@0x4dd500 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x4dd50c | MULTIEQUAL@0x4dd2d8, MULTIEQUAL@0x4dd530 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x4dd530 | MULTIEQUAL@0x4dd1b8, MULTIEQUAL@0x4dd53c |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x4dd53c | MULTIEQUAL@0x4dd0fc |
| uVar8 | (unique, 0x3b200, 4) | 0x4dd08c | INT_LEFT@0x4dd090 |
| uVar6 | (register, 0x4050, 4) | 0x4dd230 | INT_RIGHT@0x4dd234 |
| iVar13 | (unique, 0x6bf00, 4) | 0x4dd130 | INT_MULT@0x4dd134 |
| iVar13 | (register, 0x40b0, 4) | 0x4dd2d8 | INT_ADD@0x4dd50c |
| uVar11 | (unique, 0x3b200, 4) | 0x4dd084 | INT_OR@0x4dd090 |

### SSA Def-Use Graph

Nodes: 126 | Edges: 405

## Decompiler AST

Nodes: 1552 | Edges: 1551

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dcfcc | — |
| block_1 | BlockNode | B1 | 0x4dd084 | — |
| block_2 | BlockNode | B2 | 0x4dd084 | — |
| block_3 | BlockNode | B3 | 0x4dd08c | — |
| block_4 | BlockNode | B4 | 0x4dd08c | — |
| block_5 | BlockNode | B5 | 0x4dd0fc | — |
| block_6 | BlockNode | B6 | 0x4dd104 | — |
| block_7 | BlockNode | B7 | 0x4dd110 | — |
| block_8 | BlockNode | B8 | 0x4dd130 | — |
| block_9 | BlockNode | B9 | 0x4dd130 | — |
| block_10 | BlockNode | B10 | 0x4dd170 | — |
| block_11 | BlockNode | B11 | 0x4dd194 | — |
| block_12 | BlockNode | B12 | 0x4dd19c | — |
| block_13 | BlockNode | B13 | 0x4dd1b8 | — |
| block_14 | BlockNode | B14 | 0x4dd1cc | — |
| block_15 | BlockNode | B15 | 0x4dd1e0 | — |
| block_16 | BlockNode | B16 | 0x4dd1ec | — |
| block_17 | BlockNode | B17 | 0x4dd21c | — |
| block_18 | BlockNode | B18 | 0x4dd220 | — |
| block_19 | BlockNode | B19 | 0x4dd200 | — |
| block_20 | BlockNode | B20 | 0x4dd214 | — |
| block_21 | BlockNode | B21 | 0x4dd230 | — |
| block_22 | BlockNode | B22 | 0x4dd240 | — |
| block_23 | BlockNode | B23 | 0x4dd260 | — |
| block_24 | BlockNode | B24 | 0x4dd28c | — |
| block_25 | BlockNode | B25 | 0x4dd2d8 | — |
| block_26 | BlockNode | B26 | 0x4dd45c | — |
| block_27 | BlockNode | B27 | 0x4dd3a0 | — |
| block_28 | BlockNode | B28 | 0x4dd3d8 | — |
| block_29 | BlockNode | B29 | 0x4dd3f4 | — |
| block_30 | BlockNode | B30 | 0x4dd418 | — |
| block_31 | BlockNode | B31 | 0x4dd430 | — |
| block_32 | BlockNode | B32 | 0x4dd2b4 | — |
| block_33 | BlockNode | B33 | 0x4dd474 | — |
| block_34 | BlockNode | B34 | 0x4dd44c | — |
| block_35 | BlockNode | B35 | 0x4dd478 | — |
| block_36 | BlockNode | B36 | 0x4dd484 | — |
| block_37 | BlockNode | B37 | 0x4dd488 | — |
| block_38 | BlockNode | B38 | 0x4dd494 | — |
| block_39 | BlockNode | B39 | 0x4dd4a0 | — |
| block_40 | BlockNode | B40 | 0x4dd4a8 | — |
| block_41 | BlockNode | B41 | 0x4dd4b8 | — |
| block_42 | BlockNode | B42 | 0x4dd57c | — |
| block_43 | BlockNode | B43 | 0x4dd54c | — |
| block_44 | BlockNode | B44 | 0x4dd548 | — |
| block_45 | BlockNode | B45 | 0x4dd50c | — |
| block_46 | BlockNode | B46 | 0x4dd530 | — |
| block_47 | BlockNode | B47 | 0x4dd53c | — |
| block_48 | BlockNode | B48 | 0x4dd548 | — |
| stmt_0 | StmtNode | call | 0x4dd024 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dd024 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff3c, 1) (stack, 0xffffffffffffff3c, 1), (const, 0x5c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dd024 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x5c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dd024 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x5c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dd024 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x5c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4dd024 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x5c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4dd024 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x5c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dd024 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x5c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dd024 | 8 |
| expr_17 | ExprNode | (ram, 0xcbb420, 4) (ram, 0xcbb420, 4), (const, 0x5c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dd024 | 9 |
| expr_19 | ExprNode | (ram, 0xcbb424, 4) (ram, 0xcbb424, 4), (const, 0x5c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dd024 | 10 |
| expr_21 | ExprNode | (ram, 0xcbb42c, 4) (ram, 0xcbb42c, 4), (const, 0x5c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dd024 | 11 |
| expr_23 | ExprNode | (ram, 0xcbb430, 4) (ram, 0xcbb430, 4), (const, 0x5c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4dd024 | 12 |
| expr_25 | ExprNode | (ram, 0xcbb43c, 4) (ram, 0xcbb43c, 4), (const, 0x5c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4dd024 | 13 |
| expr_27 | ExprNode | (ram, 0xcbb440, 4) (ram, 0xcbb440, 4), (const, 0x5c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4dd024 | 14 |
| expr_29 | ExprNode | (ram, 0xcbb448, 4) (ram, 0xcbb448, 4), (const, 0x5c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4dd024 | 15 |
| expr_31 | ExprNode | (ram, 0xcbb44c, 4) (ram, 0xcbb44c, 4), (const, 0x5c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4dd024 | 16 |
| expr_33 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x5c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4dd024 | 17 |
| expr_35 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x5c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4dd030 | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4dd03c | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (unique, 0x24300, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4dd044 | 20 |
| expr_41 | ExprNode | (unique, 0x1000020d, 4) (register, 0x5060, 4), (const, 0x37800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4dd050 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (unique, 0x1000020d, 4), (const, 0x41700000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4dd054 | 22 |
| expr_45 | ExprNode | (unique, 0x10000211, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dd058 | 23 |
| expr_47 | ExprNode | (unique, 0x100002af, 4) (register, 0x5020, 4), (const, 0x453b8000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4dd05c | 24 |
| expr_49 | ExprNode | (unique, 0x10000215, 4) (unique, 0x10000211, 4), (const, 0x443b8000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4dd064 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (unique, 0x100002af, 4), (const, 0x443b8000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4dd068 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (unique, 0x10000215, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4dd070 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4dd074 | 28 |
| expr_57 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000895, 4), (const, 0x1f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4dd074 | 29 |
| expr_59 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4dd074 | 30 |
| expr_61 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4dd074 | 31 |
| expr_63 | ExprNode | (unique, 0x10000895, 4) (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4dd07c | 32 |
| expr_65 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000899, 4), (const, 0x1f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4dd07c | 33 |
| expr_67 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4dd07c | 34 |
| expr_69 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4dd07c | 35 |
| expr_71 | ExprNode | (unique, 0x10000899, 4) (register, 0x4040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4dd084 | 36 |
| expr_73 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x1000089d, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x4dd084 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4dd084 | 38 |
| expr_77 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4dd084 | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4dd084 | 40 |
| expr_81 | ExprNode | (unique, 0x1000089d, 4) (unique, 0x2b900, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4dd08c | 41 |
| expr_83 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x100008a1, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4dd08c | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4dd08c | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4dd08c | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4dd08c | 45 |
| expr_91 | ExprNode | (unique, 0x100008a1, 4) (unique, 0x2b900, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4dd090 | 46 |
| expr_93 | ExprNode | (unique, 0x7d00, 4) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4dd090 | 47 |
| expr_95 | ExprNode | (unique, 0x5a100, 4) (unique, 0x3b200, 4), (unique, 0x7d00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4dd09c | 48 |
| expr_97 | ExprNode | (unique, 0x100004f5, 8) (unique, 0x5a100, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4dd09c | 49 |
| expr_99 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x5a100, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4dd0a4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000050d, 8) (register, 0x4000, 8), (const, 0x2208, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4dd0a4 | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000050d, 8), (unique, 0x100004f5, 8), (const... | — | — |
| stmt_104 | StmtNode | assignment | 0x4dd0a8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000525, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4dd0a8 | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000525, 8), (unique, 0x100004fd, 8), (const... | — | — |
| stmt_108 | StmtNode | assignment | 0x4dd0bc | 54 |
| expr_109 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4dd0c0 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x41f00000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4dd0c4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000565, 8) (unique, 0x5a100, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4dd0c4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000056d, 8) (unique, 0x5a100, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4dd0c4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000575, 8) (unique, 0x5a100, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4dd0c8 | 59 |
| expr_119 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4dd0cc | 60 |
| expr_121 | ExprNode | (register, 0x51e0, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4dd0d8 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4dd0dc | 62 |
| expr_125 | ExprNode | (unique, 0x10000585, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4dd0dc | 63 |
| expr_127 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000585, 8), (unique, 0x10000565, 8), (const... | — | — |
| stmt_128 | StmtNode | assignment | 0x4dd0e0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000059d, 8) (register, 0x4000, 8), (const, 0x1908, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4dd0e0 | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000059d, 8), (unique, 0x1000056d, 8), (const... | — | — |
| stmt_132 | StmtNode | assignment | 0x4dd0e4 | 66 |
| expr_133 | ExprNode | (unique, 0x100005b5, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4dd0e4 | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (unique, 0x100005b5, 8), (unique, 0x10000575, 8), (const... | — | — |
| stmt_136 | StmtNode | assignment | 0x4dd0f8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000881, 4) (register, 0x40d8, 4) | — | — |
| stmt_138 | StmtNode | load | 0x4dd0fc | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4dd0fc | 70 |
| expr_141 | ExprNode | (register, 0x40d8, 4) (unique, 0x10000881, 4), (unique, 0x10000885, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4dd0fc | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff3c, 1) (stack, 0xffffffffffffff3c, 1), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x4dd0fc | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x4dd0fc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x4dd0fc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x4dd0fc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x4dd0fc | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x4dd0fc | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x4dd0fc | 78 |
| expr_157 | ExprNode | (ram, 0xcbb420, 4) (ram, 0xcbb420, 4), (ram, 0xcbb420, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4dd0fc | 79 |
| expr_159 | ExprNode | (ram, 0xcbb424, 4) (ram, 0xcbb424, 4), (ram, 0xcbb424, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4dd0fc | 80 |
| expr_161 | ExprNode | (ram, 0xcbb42c, 4) (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4dd0fc | 81 |
| expr_163 | ExprNode | (ram, 0xcbb430, 4) (ram, 0xcbb430, 4), (ram, 0xcbb430, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4dd0fc | 82 |
| expr_165 | ExprNode | (ram, 0xcbb43c, 4) (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4dd0fc | 83 |
| expr_167 | ExprNode | (ram, 0xcbb440, 4) (ram, 0xcbb440, 4), (ram, 0xcbb440, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4dd0fc | 84 |
| expr_169 | ExprNode | (ram, 0xcbb448, 4) (ram, 0xcbb448, 4), (ram, 0xcbb448, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4dd0fc | 85 |
| expr_171 | ExprNode | (ram, 0xcbb44c, 4) (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4dd0fc | 86 |
| expr_173 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4dd0fc | 87 |
| expr_175 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4dd100 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x4dd100 | 89 |
| expr_179 | ExprNode | None (ram, 0x4dd53c, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | load | 0x4dd108 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4dd10c | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x4dd10c | 92 |
| expr_185 | ExprNode | None (ram, 0x4dd53c, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | load | 0x4dd114 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_188 | StmtNode | call | 0x4dd118 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4dd118 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff3c, 1) (stack, 0xffffffffffffff3c, 1), (const, 0x150, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4dd118 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x150, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4dd118 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x150, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4dd118 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x150, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4dd118 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x150, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4dd118 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x150, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4dd118 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x150, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4dd118 | 102 |
| expr_205 | ExprNode | (ram, 0xcbb420, 4) (ram, 0xcbb420, 4), (const, 0x150, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4dd118 | 103 |
| expr_207 | ExprNode | (ram, 0xcbb424, 4) (ram, 0xcbb424, 4), (const, 0x150, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4dd118 | 104 |
| expr_209 | ExprNode | (ram, 0xcbb42c, 4) (ram, 0xcbb42c, 4), (const, 0x150, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4dd118 | 105 |
| expr_211 | ExprNode | (ram, 0xcbb430, 4) (ram, 0xcbb430, 4), (const, 0x150, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4dd118 | 106 |
| expr_213 | ExprNode | (ram, 0xcbb43c, 4) (ram, 0xcbb43c, 4), (const, 0x150, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4dd118 | 107 |
| expr_215 | ExprNode | (ram, 0xcbb440, 4) (ram, 0xcbb440, 4), (const, 0x150, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4dd118 | 108 |
| expr_217 | ExprNode | (ram, 0xcbb448, 4) (ram, 0xcbb448, 4), (const, 0x150, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4dd118 | 109 |
| expr_219 | ExprNode | (ram, 0xcbb44c, 4) (ram, 0xcbb44c, 4), (const, 0x150, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4dd118 | 110 |
| expr_221 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x150, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4dd118 | 111 |
| expr_223 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x150, 4) | — | — |
| stmt_224 | StmtNode | load | 0x4dd128 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_226 | StmtNode | load | 0x4dd12c | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4dd130 | 114 |
| expr_229 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4dd130 | 115 |
| expr_231 | ExprNode | (unique, 0x6c000, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x4dd130 | 116 |
| expr_233 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4dd130 | 117 |
| expr_235 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4dd130 | 118 |
| expr_237 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4dd134 | 119 |
| expr_239 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4dd134 | 120 |
| expr_241 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (unique, 0x55500, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4dd138 | 121 |
| expr_243 | ExprNode | (unique, 0x23d00, 4) (unique, 0x55700, 4), (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4dd13c | 122 |
| expr_245 | ExprNode | (unique, 0x100006e7, 8) (unique, 0x23d00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4dd13c | 123 |
| expr_247 | ExprNode | (unique, 0x100006ef, 8) (unique, 0x23d00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4dd13c | 124 |
| expr_249 | ExprNode | (unique, 0x100006f7, 8) (unique, 0x23d00, 4) | — | — |
| stmt_250 | StmtNode | load | 0x4dd140 | 125 |
| expr_251 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4dd140 | 126 |
| expr_253 | ExprNode | (unique, 0x100006ff, 8) (register, 0x4040, 8), (unique, 0x100006e7, 8), (cons... | — | — |
| stmt_254 | StmtNode | assignment | 0x4dd140 | 127 |
| expr_255 | ExprNode | (register, 0x40c8, 8) (unique, 0x100006ff, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | load | 0x4dd148 | 128 |
| expr_257 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4dd148 | 129 |
| expr_259 | ExprNode | (unique, 0x1000070f, 8) (register, 0x4040, 8), (unique, 0x100006ef, 8), (cons... | — | — |
| stmt_260 | StmtNode | assignment | 0x4dd148 | 130 |
| expr_261 | ExprNode | (register, 0x40e0, 8) (unique, 0x1000070f, 8), (const, 0x12, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4dd14c | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x4050, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4dd14c | 132 |
| expr_265 | ExprNode | (register, 0x4050, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x4dd150 | 133 |
| expr_267 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4dd150 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4dd154 | 135 |
| expr_271 | ExprNode | (unique, 0x100000fb, 4) (register, 0x4058, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4dd154 | 136 |
| expr_273 | ExprNode | (register, 0x4058, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x4dd158 | 137 |
| expr_275 | ExprNode | (unique, 0x199c00, 4) (unique, 0x100000fb, 4), (const, 0x3e000000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4dd158 | 138 |
| expr_277 | ExprNode | (unique, 0x100000ff, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4dd15c | 139 |
| expr_279 | ExprNode | (unique, 0x10000103, 4) (unique, 0x100000ff, 4), (unique, 0x100000ff, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4dd160 | 140 |
| expr_281 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4dd160 | 141 |
| expr_283 | ExprNode | (register, 0x5160, 4) (unique, 0x10000103, 4), (unique, 0x176400, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4dd168 | 142 |
| expr_285 | ExprNode | (register, 0x100, 1) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x4dd16c | 143 |
| expr_287 | ExprNode | None (ram, 0x4dd53c, 1), (register, 0x100, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x4dd170 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (unique, 0x23d00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4dd170 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (unique, 0x23d00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4dd170 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (unique, 0x23d00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4dd170 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (unique, 0x23d00, 4) | — | — |
| stmt_296 | StmtNode | load | 0x4dd178 | 148 |
| expr_297 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x100008a5, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4dd178 | 149 |
| expr_299 | ExprNode | (unique, 0x1000073f, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_300 | StmtNode | assignment | 0x4dd178 | 150 |
| expr_301 | ExprNode | (register, 0x4078, 8) (unique, 0x1000073f, 8), (const, 0x20, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4dd178 | 151 |
| expr_303 | ExprNode | (unique, 0x100008a5, 8) (register, 0x4078, 8) | — | — |
| stmt_304 | StmtNode | load | 0x4dd180 | 152 |
| expr_305 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4dd180 | 153 |
| expr_307 | ExprNode | (unique, 0x1000074f, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_308 | StmtNode | assignment | 0x4dd180 | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000074f, 8), (const, 0x22, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4dd184 | 155 |
| expr_311 | ExprNode | (register, 0x4050, 4) (unique, 0x4a700, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x4dd184 | 156 |
| expr_313 | ExprNode | (register, 0x4058, 4) (unique, 0x100008ad, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4dd184 | 157 |
| expr_315 | ExprNode | (unique, 0x100008ad, 1) (unique, 0x4a100, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x4dd188 | 158 |
| expr_317 | ExprNode | (unique, 0x81f00, 4) (register, 0x4058, 4), (const, 0xf, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4dd190 | 159 |
| expr_319 | ExprNode | (unique, 0x2200, 1) (register, 0x4048, 4), (unique, 0x100008ae, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x4dd190 | 160 |
| expr_321 | ExprNode | None (ram, 0x4dd53c, 1), (unique, 0x2200, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4dd190 | 161 |
| expr_323 | ExprNode | (unique, 0x100008ae, 4) (unique, 0x81f00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4dd194 | 162 |
| expr_325 | ExprNode | (unique, 0x1000042c, 4) (register, 0x4050, 4), (const, 0xf, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4dd194 | 163 |
| expr_327 | ExprNode | (unique, 0x1000047e, 2) (unique, 0x4a700, 2), (const, 0xf, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x4dd198 | 164 |
| expr_329 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000047e, 2), (const, 0x0, 2) | — | — |
| stmt_330 | StmtNode | branch | 0x4dd198 | 165 |
| expr_331 | ExprNode | None (ram, 0x4dd53c, 1), (unique, 0x31500, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x4dd1a0 | 166 |
| expr_333 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4dd1a4 | 167 |
| expr_335 | ExprNode | (unique, 0x1000077f, 8) (register, 0x4040, 8), (unique, 0x100006f7, 8), (cons... | — | — |
| stmt_336 | StmtNode | assignment | 0x4dd1a4 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000077f, 8), (const, 0x14, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4dd1a8 | 169 |
| expr_339 | ExprNode | (unique, 0x1000078f, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_340 | StmtNode | assignment | 0x4dd1a8 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000078f, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4dd1ac | 171 |
| expr_343 | ExprNode | (unique, 0x1000079f, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_344 | StmtNode | assignment | 0x4dd1ac | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000079f, 8), (const, 0x1a, 8) | — | — |
| stmt_346 | StmtNode | load | 0x4dd1b8 | 173 |
| expr_347 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4dd1b8 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x4dd1b8 | 175 |
| expr_351 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4dd1b8 | 176 |
| expr_353 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4dd1b8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff3c, 1) (stack, 0xffffffffffffff3c, 1), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x4dd1b8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x4dd1b8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x4dd1b8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x4dd1b8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x4dd1b8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x4dd1b8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x4dd1b8 | 184 |
| expr_369 | ExprNode | (ram, 0xcbb420, 4) (ram, 0xcbb420, 4), (ram, 0xcbb420, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4dd1b8 | 185 |
| expr_371 | ExprNode | (ram, 0xcbb424, 4) (ram, 0xcbb424, 4), (ram, 0xcbb424, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4dd1b8 | 186 |
| expr_373 | ExprNode | (ram, 0xcbb42c, 4) (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4dd1b8 | 187 |
| expr_375 | ExprNode | (ram, 0xcbb430, 4) (ram, 0xcbb430, 4), (ram, 0xcbb430, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4dd1b8 | 188 |
| expr_377 | ExprNode | (ram, 0xcbb43c, 4) (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4dd1b8 | 189 |
| expr_379 | ExprNode | (ram, 0xcbb440, 4) (ram, 0xcbb440, 4), (ram, 0xcbb440, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4dd1b8 | 190 |
| expr_381 | ExprNode | (ram, 0xcbb448, 4) (ram, 0xcbb448, 4), (ram, 0xcbb448, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4dd1b8 | 191 |
| expr_383 | ExprNode | (ram, 0xcbb44c, 4) (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4dd1b8 | 192 |
| expr_385 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4dd1b8 | 193 |
| expr_387 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | — | — |
| stmt_388 | StmtNode | load | 0x4dd1bc | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4dd1c0 | 195 |
| expr_391 | ExprNode | (unique, 0xb700, 8) (register, 0x40d0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4dd1c0 | 196 |
| expr_393 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xb700, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4dd1c4 | 197 |
| expr_395 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | load | 0x4dd1c4 | 198 |
| expr_397 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4dd1c8 | 199 |
| expr_399 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000040b, 1), (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x4dd1c8 | 200 |
| expr_401 | ExprNode | None (ram, 0x4dd530, 1), (unique, 0x30c00, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x4dd1c8 | 201 |
| expr_403 | ExprNode | (unique, 0x1000040b, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_404 | StmtNode | load | 0x4dd1cc | 202 |
| expr_405 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_406 | StmtNode | load | 0x4dd1d0 | 203 |
| expr_407 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4dd1d0 | 204 |
| expr_409 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4dd1d4 | 205 |
| expr_411 | ExprNode | (unique, 0x24300, 4) (unique, 0x100008b2, 4), (const, 0xffc0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4dd1d4 | 206 |
| expr_413 | ExprNode | (unique, 0x100008b2, 4) (unique, 0x49a00, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4dd1dc | 207 |
| expr_415 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x40, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x4dd1dc | 208 |
| expr_417 | ExprNode | None (ram, 0x4dd530, 1), (unique, 0x1d00, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x4dd1e0 | 209 |
| expr_419 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x4dd1e0 | 210 |
| expr_421 | ExprNode | (unique, 0xa700, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | load | 0x4dd1e4 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4dd1e4 | 212 |
| expr_425 | ExprNode | (unique, 0x100005d5, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4dd1e4 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005d5, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_428 | StmtNode | assignment | 0x4dd1e8 | 214 |
| expr_429 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x4dd1e8 | 215 |
| expr_431 | ExprNode | None (ram, 0x4dd530, 1), (unique, 0x31600, 1) | — | — |
| stmt_432 | StmtNode | load | 0x4dd1f0 | 216 |
| expr_433 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100008b6, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4dd1f0 | 217 |
| expr_435 | ExprNode | (unique, 0x100008b6, 8) (register, 0x4078, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4dd1f4 | 218 |
| expr_437 | ExprNode | (unique, 0x1000037e, 4) (unique, 0x100008be, 4), (const, 0x10, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4dd1f4 | 219 |
| expr_439 | ExprNode | (register, 0x4048, 8) (unique, 0x1000037e, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4dd1f4 | 220 |
| expr_441 | ExprNode | (register, 0x4048, 8) (unique, 0x1000037e, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4dd1f4 | 221 |
| expr_443 | ExprNode | (register, 0x4048, 8) (unique, 0x1000037e, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4dd1f4 | 222 |
| expr_445 | ExprNode | (register, 0x4048, 8) (unique, 0x1000037e, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4dd1f4 | 223 |
| expr_447 | ExprNode | (register, 0x4048, 8) (unique, 0x1000037e, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4dd1f4 | 224 |
| expr_449 | ExprNode | (register, 0x4048, 8) (unique, 0x1000037e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dd024 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x4dd024 | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0x5c, 4) | inferred |
| 2 | 0x4dd024 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x5c, 4) | inferred |
| 3 | 0x4dd024 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x5c, 4) | inferred |
| 4 | 0x4dd024 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5c, 4) | inferred |
| 5 | 0x4dd024 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x5c, 4) | inferred |
| 6 | 0x4dd024 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x5c, 4) | inferred |
| 7 | 0x4dd024 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x5c, 4) | inferred |
| 8 | 0x4dd024 | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0x5c, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0x5c, 4) | inferred |
| 9 | 0x4dd024 | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0x5c, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0x5c, 4) | inferred |
| 10 | 0x4dd024 | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0x5c, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0x5c, 4) | inferred |
| 11 | 0x4dd024 | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0x5c, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0x5c, 4) | inferred |
| 12 | 0x4dd024 | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0x5c, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0x5c, 4) | inferred |
| 13 | 0x4dd024 | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0x5c, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0x5c, 4) | inferred |
| 14 | 0x4dd024 | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0x5c, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0x5c, 4) | inferred |
| 15 | 0x4dd024 | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0x5c, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0x5c, 4) | inferred |
| 16 | 0x4dd024 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x5c, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x5c, 4) | inferred |
| 17 | 0x4dd024 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x5c, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x5c, 4) | inferred |
| 18 | 0x4dd030 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 19 | 0x4dd03c | (register, 0x5060, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5060, 4) | (unique, 0x24300, 4) | inferred |
| 20 | 0x4dd044 | (unique, 0x1000020d, 4) = float_mult((register, 0x5060, 4), (const, 0x37800000, 4)) | (unique, 0x1000020d, 4) | (register, 0x5060, 4), (const, 0x37800000, 4) | inferred |
| 21 | 0x4dd050 | (register, 0x5000, 4) = float_mult((unique, 0x1000020d, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (unique, 0x1000020d, 4), (const, 0x41700000, 4) | inferred |
| 22 | 0x4dd054 | (unique, 0x10000211, 4) = float_add((register, 0x5000, 4), (const, 0x453b8000, 4)) | (unique, 0x10000211, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 23 | 0x4dd058 | (unique, 0x100002af, 4) = float_add((register, 0x5020, 4), (const, 0x453b8000, 4)) | (unique, 0x100002af, 4) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 24 | 0x4dd05c | (unique, 0x10000215, 4) = float_div((unique, 0x10000211, 4), (const, 0x443b8000, 4)) | (unique, 0x10000215, 4) | (unique, 0x10000211, 4), (const, 0x443b8000, 4) | inferred |
| 25 | 0x4dd064 | (register, 0x5060, 4) = float_div((unique, 0x100002af, 4), (const, 0x443b8000, 4)) | (register, 0x5060, 4) | (unique, 0x100002af, 4), (const, 0x443b8000, 4) | inferred |
| 26 | 0x4dd068 | (register, 0x4048, 4) = trunc((unique, 0x10000215, 4)) | (register, 0x4048, 4) | (unique, 0x10000215, 4) | inferred |
| 27 | 0x4dd070 | (register, 0x4040, 4) = trunc((register, 0x5060, 4)) | (register, 0x4040, 4) | (register, 0x5060, 4) | inferred |
| 28 | 0x4dd074 | (unique, 0x8100, 4) = int_sright((unique, 0x10000895, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000895, 4), (const, 0x1f, 4) | inferred |
| 29 | 0x4dd074 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 30 | 0x4dd074 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 31 | 0x4dd074 | (unique, 0x10000895, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000895, 4) | (register, 0x4048, 4) | inferred |
| 32 | 0x4dd07c | (unique, 0x8100, 4) = int_sright((unique, 0x10000899, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000899, 4), (const, 0x1f, 4) | inferred |
| 33 | 0x4dd07c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 34 | 0x4dd07c | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 35 | 0x4dd07c | (unique, 0x10000899, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000899, 4) | (register, 0x4040, 4) | inferred |
| 36 | 0x4dd084 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x1000089d, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x1000089d, 4) | inferred |
| 37 | 0x4dd084 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 38 | 0x4dd084 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 39 | 0x4dd084 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 40 | 0x4dd084 | (unique, 0x1000089d, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000089d, 4) | (unique, 0x2b900, 4) | inferred |
| 41 | 0x4dd08c | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x100008a1, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x100008a1, 4) | inferred |
| 42 | 0x4dd08c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 43 | 0x4dd08c | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 44 | 0x4dd08c | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 45 | 0x4dd08c | (unique, 0x100008a1, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100008a1, 4) | (unique, 0x2b900, 4) | inferred |
| 46 | 0x4dd090 | (unique, 0x7d00, 4) = int_left((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x7d00, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 47 | 0x4dd090 | (unique, 0x5a100, 4) = int_or((unique, 0x3b200, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x3b200, 4), (unique, 0x7d00, 4) | inferred |
| 48 | 0x4dd09c | (unique, 0x100004f5, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x100004f5, 8) | (unique, 0x5a100, 4) | inferred |
| 49 | 0x4dd09c | (unique, 0x100004fd, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x100004fd, 8) | (unique, 0x5a100, 4) | inferred |
| 50 | 0x4dd0a4 | (unique, 0x1000050d, 8) = ptrsub((register, 0x4000, 8), (const, 0x2208, 8)) | (unique, 0x1000050d, 8) | (register, 0x4000, 8), (const, 0x2208, 8) | inferred |
| 51 | 0x4dd0a4 | (unique, 0x24100, 8) = ptradd((unique, 0x1000050d, 8), (unique, 0x100004f5, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000050d, 8), (unique, 0x100004f5, 8), (const, 0x4, 8) | inferred |
| 52 | 0x4dd0a8 | (unique, 0x10000525, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x10000525, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 53 | 0x4dd0a8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000525, 8), (unique, 0x100004fd, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000525, 8), (unique, 0x100004fd, 8), (const, 0x4, 8) | inferred |
| 54 | 0x4dd0bc | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x4dd0c0 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (const, 0x41f00000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x41f00000, 4) | inferred |
| 56 | 0x4dd0c4 | (unique, 0x10000565, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x10000565, 8) | (unique, 0x5a100, 4) | inferred |
| 57 | 0x4dd0c4 | (unique, 0x1000056d, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x1000056d, 8) | (unique, 0x5a100, 4) | inferred |
| 58 | 0x4dd0c4 | (unique, 0x10000575, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x10000575, 8) | (unique, 0x5a100, 4) | inferred |
| 59 | 0x4dd0c8 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x4dd0cc | (register, 0x51e0, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x51e0, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 61 | 0x4dd0d8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x4dd0dc | (unique, 0x10000585, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000585, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 63 | 0x4dd0dc | (unique, 0x24100, 8) = ptradd((unique, 0x10000585, 8), (unique, 0x10000565, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000585, 8), (unique, 0x10000565, 8), (const, 0x8, 8) | inferred |
| 64 | 0x4dd0e0 | (unique, 0x1000059d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1908, 8)) | (unique, 0x1000059d, 8) | (register, 0x4000, 8), (const, 0x1908, 8) | inferred |
| 65 | 0x4dd0e0 | (unique, 0x24100, 8) = ptradd((unique, 0x1000059d, 8), (unique, 0x1000056d, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000059d, 8), (unique, 0x1000056d, 8), (const, 0x8, 8) | inferred |
| 66 | 0x4dd0e4 | (unique, 0x100005b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x100005b5, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 67 | 0x4dd0e4 | (unique, 0x24100, 8) = ptradd((unique, 0x100005b5, 8), (unique, 0x10000575, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100005b5, 8), (unique, 0x10000575, 8), (const, 0x8, 8) | inferred |
| 68 | 0x4dd0f8 | (unique, 0x10000881, 4) = copy((register, 0x40d8, 4)) | (unique, 0x10000881, 4) | (register, 0x40d8, 4) | inferred |
| 69 | 0x4dd0fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 70 | 0x4dd0fc | (register, 0x40d8, 4) = phi((unique, 0x10000881, 4), (unique, 0x10000885, 4)) | (register, 0x40d8, 4) | (unique, 0x10000881, 4), (unique, 0x10000885, 4) | inferred |
| 71 | 0x4dd0fc | (stack, 0xffffffffffffff3c, 1) = phi((stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1) | inferred |
| 72 | 0x4dd0fc | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 73 | 0x4dd0fc | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 74 | 0x4dd0fc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 75 | 0x4dd0fc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 76 | 0x4dd0fc | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 77 | 0x4dd0fc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 78 | 0x4dd0fc | (ram, 0xcbb420, 4) = phi((ram, 0xcbb420, 4), (ram, 0xcbb420, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (ram, 0xcbb420, 4) | inferred |
| 79 | 0x4dd0fc | (ram, 0xcbb424, 4) = phi((ram, 0xcbb424, 4), (ram, 0xcbb424, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (ram, 0xcbb424, 4) | inferred |
| 80 | 0x4dd0fc | (ram, 0xcbb42c, 4) = phi((ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4) | inferred |
| 81 | 0x4dd0fc | (ram, 0xcbb430, 4) = phi((ram, 0xcbb430, 4), (ram, 0xcbb430, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (ram, 0xcbb430, 4) | inferred |
| 82 | 0x4dd0fc | (ram, 0xcbb43c, 4) = phi((ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4) | inferred |
| 83 | 0x4dd0fc | (ram, 0xcbb440, 4) = phi((ram, 0xcbb440, 4), (ram, 0xcbb440, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (ram, 0xcbb440, 4) | inferred |
| 84 | 0x4dd0fc | (ram, 0xcbb448, 4) = phi((ram, 0xcbb448, 4), (ram, 0xcbb448, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (ram, 0xcbb448, 4) | inferred |
| 85 | 0x4dd0fc | (ram, 0xcbb44c, 4) = phi((ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4) | inferred |
| 86 | 0x4dd0fc | (ram, 0xdc7ef4, 4) = phi((ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | inferred |
| 87 | 0x4dd0fc | (ram, 0xdc7ef8, 4) = phi((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 88 | 0x4dd100 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4dd100 | if ((unique, 0x31600, 1)) goto (ram, 0x4dd53c, 1) |  | (ram, 0x4dd53c, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x4dd108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 91 | 0x4dd10c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 92 | 0x4dd10c | if ((unique, 0x31500, 1)) goto (ram, 0x4dd53c, 1) |  | (ram, 0x4dd53c, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x4dd114 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 94 | 0x4dd118 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 95 | 0x4dd118 | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0x150, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0x150, 4) | inferred |
| 96 | 0x4dd118 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x150, 4) | inferred |
| 97 | 0x4dd118 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x150, 4) | inferred |
| 98 | 0x4dd118 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x150, 4) | inferred |
| 99 | 0x4dd118 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x150, 4) | inferred |
| 100 | 0x4dd118 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x150, 4) | inferred |
| 101 | 0x4dd118 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x150, 4) | inferred |
| 102 | 0x4dd118 | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0x150, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0x150, 4) | inferred |
| 103 | 0x4dd118 | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0x150, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0x150, 4) | inferred |
| 104 | 0x4dd118 | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0x150, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0x150, 4) | inferred |
| 105 | 0x4dd118 | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0x150, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0x150, 4) | inferred |
| 106 | 0x4dd118 | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0x150, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0x150, 4) | inferred |
| 107 | 0x4dd118 | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0x150, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0x150, 4) | inferred |
| 108 | 0x4dd118 | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0x150, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0x150, 4) | inferred |
| 109 | 0x4dd118 | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0x150, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0x150, 4) | inferred |
| 110 | 0x4dd118 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x150, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x150, 4) | inferred |
| 111 | 0x4dd118 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x150, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x150, 4) | inferred |
| 112 | 0x4dd128 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 113 | 0x4dd12c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 114 | 0x4dd130 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 115 | 0x4dd130 | (unique, 0x6c000, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 116 | 0x4dd130 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 117 | 0x4dd130 | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4000, 4), (unique, 0x48f00, 4)) | (unique, 0x6bf00, 4) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 118 | 0x4dd130 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 119 | 0x4dd134 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | inferred |
| 120 | 0x4dd134 | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 121 | 0x4dd138 | (unique, 0x23d00, 4) = (unique, 0x55700, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x55700, 4), (unique, 0x48f00, 4) | exact |
| 122 | 0x4dd13c | (unique, 0x100006e7, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0x100006e7, 8) | (unique, 0x23d00, 4) | inferred |
| 123 | 0x4dd13c | (unique, 0x100006ef, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0x100006ef, 8) | (unique, 0x23d00, 4) | inferred |
| 124 | 0x4dd13c | (unique, 0x100006f7, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0x100006f7, 8) | (unique, 0x23d00, 4) | inferred |
| 125 | 0x4dd140 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 126 | 0x4dd140 | (unique, 0x100006ff, 8) = ptradd((register, 0x4040, 8), (unique, 0x100006e7, 8), (const, 0x28, 8)) | (unique, 0x100006ff, 8) | (register, 0x4040, 8), (unique, 0x100006e7, 8), (const, 0x28, 8) | inferred |
| 127 | 0x4dd140 | (register, 0x40c8, 8) = ptrsub((unique, 0x100006ff, 8), (const, 0x10, 8)) | (register, 0x40c8, 8) | (unique, 0x100006ff, 8), (const, 0x10, 8) | inferred |
| 128 | 0x4dd148 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 129 | 0x4dd148 | (unique, 0x1000070f, 8) = ptradd((register, 0x4040, 8), (unique, 0x100006ef, 8), (const, 0x28, 8)) | (unique, 0x1000070f, 8) | (register, 0x4040, 8), (unique, 0x100006ef, 8), (const, 0x28, 8) | inferred |
| 130 | 0x4dd148 | (register, 0x40e0, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0x12, 8)) | (register, 0x40e0, 8) | (unique, 0x1000070f, 8), (const, 0x12, 8) | inferred |
| 131 | 0x4dd14c | (register, 0x5000, 4) = int2float((register, 0x4050, 4)) | (register, 0x5000, 4) | (register, 0x4050, 4) | inferred |
| 132 | 0x4dd14c | (register, 0x4050, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4050, 4) | (unique, 0x4bf00, 2) | inferred |
| 133 | 0x4dd150 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 134 | 0x4dd150 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x4dd154 | (unique, 0x100000fb, 4) = int2float((register, 0x4058, 4)) | (unique, 0x100000fb, 4) | (register, 0x4058, 4) | inferred |
| 136 | 0x4dd154 | (register, 0x4058, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4058, 4) | (unique, 0x4bf00, 2) | inferred |
| 137 | 0x4dd158 | (unique, 0x199c00, 4) = float_mult((unique, 0x100000fb, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x100000fb, 4), (const, 0x3e000000, 4) | inferred |
| 138 | 0x4dd158 | (unique, 0x100000ff, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (unique, 0x100000ff, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 139 | 0x4dd15c | (unique, 0x10000103, 4) = float_mult((unique, 0x100000ff, 4), (unique, 0x100000ff, 4)) | (unique, 0x10000103, 4) | (unique, 0x100000ff, 4), (unique, 0x100000ff, 4) | inferred |
| 140 | 0x4dd160 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x4dd160 | (register, 0x5160, 4) = float_add((unique, 0x10000103, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (unique, 0x10000103, 4), (unique, 0x176400, 4) | inferred |
| 142 | 0x4dd168 | (register, 0x100, 1) = float_less((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 143 | 0x4dd16c | if ((register, 0x100, 1)) goto (ram, 0x4dd53c, 1) |  | (ram, 0x4dd53c, 1), (register, 0x100, 1) | inferred |
| 144 | 0x4dd170 | (register, 0x4048, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x4048, 8) | (unique, 0x23d00, 4) | inferred |
| 145 | 0x4dd170 | (register, 0x4048, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x4048, 8) | (unique, 0x23d00, 4) | inferred |
| 146 | 0x4dd170 | (register, 0x4048, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x4048, 8) | (unique, 0x23d00, 4) | inferred |
| 147 | 0x4dd170 | (register, 0x4048, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x4048, 8) | (unique, 0x23d00, 4) | inferred |
| 148 | 0x4dd178 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x100008a5, 8) | exact |
| 149 | 0x4dd178 | (unique, 0x1000073f, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x1000073f, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 150 | 0x4dd178 | (register, 0x4078, 8) = ptrsub((unique, 0x1000073f, 8), (const, 0x20, 8)) | (register, 0x4078, 8) | (unique, 0x1000073f, 8), (const, 0x20, 8) | inferred |
| 151 | 0x4dd178 | (unique, 0x100008a5, 8) = cast((register, 0x4078, 8)) | (unique, 0x100008a5, 8) | (register, 0x4078, 8) | inferred |
| 152 | 0x4dd180 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 153 | 0x4dd180 | (unique, 0x1000074f, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x1000074f, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 154 | 0x4dd180 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000074f, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000074f, 8), (const, 0x22, 8) | inferred |
| 155 | 0x4dd184 | (register, 0x4050, 4) = int_zext((unique, 0x4a700, 2)) | (register, 0x4050, 4) | (unique, 0x4a700, 2) | inferred |
| 156 | 0x4dd184 | (register, 0x4058, 4) = int_zext((unique, 0x100008ad, 1)) | (register, 0x4058, 4) | (unique, 0x100008ad, 1) | inferred |
| 157 | 0x4dd184 | (unique, 0x100008ad, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008ad, 1) | (unique, 0x4a100, 1) | inferred |
| 158 | 0x4dd188 | (unique, 0x81f00, 4) = int_and((register, 0x4058, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (register, 0x4058, 4), (const, 0xf, 4) | inferred |
| 159 | 0x4dd190 | (unique, 0x2200, 1) = int_sless((register, 0x4048, 4), (unique, 0x100008ae, 4)) | (unique, 0x2200, 1) | (register, 0x4048, 4), (unique, 0x100008ae, 4) | inferred |
| 160 | 0x4dd190 | if ((unique, 0x2200, 1)) goto (ram, 0x4dd53c, 1) |  | (ram, 0x4dd53c, 1), (unique, 0x2200, 1) | inferred |
| 161 | 0x4dd190 | (unique, 0x100008ae, 4) = cast((unique, 0x81f00, 4)) | (unique, 0x100008ae, 4) | (unique, 0x81f00, 4) | inferred |
| 162 | 0x4dd194 | (unique, 0x1000042c, 4) = int_and((register, 0x4050, 4), (const, 0xf, 4)) | (unique, 0x1000042c, 4) | (register, 0x4050, 4), (const, 0xf, 4) | inferred |
| 163 | 0x4dd194 | (unique, 0x1000047e, 2) = int_and((unique, 0x4a700, 2), (const, 0xf, 2)) | (unique, 0x1000047e, 2) | (unique, 0x4a700, 2), (const, 0xf, 2) | inferred |
| 164 | 0x4dd198 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000047e, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x1000047e, 2), (const, 0x0, 2) | inferred |
| 165 | 0x4dd198 | if ((unique, 0x31500, 1)) goto (ram, 0x4dd53c, 1) |  | (ram, 0x4dd53c, 1), (unique, 0x31500, 1) | inferred |
| 166 | 0x4dd1a0 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 167 | 0x4dd1a4 | (unique, 0x1000077f, 8) = ptradd((register, 0x4040, 8), (unique, 0x100006f7, 8), (const, 0x28, 8)) | (unique, 0x1000077f, 8) | (register, 0x4040, 8), (unique, 0x100006f7, 8), (const, 0x28, 8) | inferred |
| 168 | 0x4dd1a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000077f, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x1000077f, 8), (const, 0x14, 8) | inferred |
| 169 | 0x4dd1a8 | (unique, 0x1000078f, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x1000078f, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 170 | 0x4dd1a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000078f, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000078f, 8), (const, 0x18, 8) | inferred |
| 171 | 0x4dd1ac | (unique, 0x1000079f, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x1000079f, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 172 | 0x4dd1ac | (unique, 0x23700, 8) = ptrsub((unique, 0x1000079f, 8), (const, 0x1a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000079f, 8), (const, 0x1a, 8) | inferred |
| 173 | 0x4dd1b8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 174 | 0x4dd1b8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 175 | 0x4dd1b8 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 176 | 0x4dd1b8 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 177 | 0x4dd1b8 | (stack, 0xffffffffffffff3c, 1) = phi((stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1) | inferred |
| 178 | 0x4dd1b8 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 179 | 0x4dd1b8 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 180 | 0x4dd1b8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 181 | 0x4dd1b8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 182 | 0x4dd1b8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 183 | 0x4dd1b8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 184 | 0x4dd1b8 | (ram, 0xcbb420, 4) = phi((ram, 0xcbb420, 4), (ram, 0xcbb420, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (ram, 0xcbb420, 4) | inferred |
| 185 | 0x4dd1b8 | (ram, 0xcbb424, 4) = phi((ram, 0xcbb424, 4), (ram, 0xcbb424, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (ram, 0xcbb424, 4) | inferred |
| 186 | 0x4dd1b8 | (ram, 0xcbb42c, 4) = phi((ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4) | inferred |
| 187 | 0x4dd1b8 | (ram, 0xcbb430, 4) = phi((ram, 0xcbb430, 4), (ram, 0xcbb430, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (ram, 0xcbb430, 4) | inferred |
| 188 | 0x4dd1b8 | (ram, 0xcbb43c, 4) = phi((ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4) | inferred |
| 189 | 0x4dd1b8 | (ram, 0xcbb440, 4) = phi((ram, 0xcbb440, 4), (ram, 0xcbb440, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (ram, 0xcbb440, 4) | inferred |
| 190 | 0x4dd1b8 | (ram, 0xcbb448, 4) = phi((ram, 0xcbb448, 4), (ram, 0xcbb448, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (ram, 0xcbb448, 4) | inferred |
| 191 | 0x4dd1b8 | (ram, 0xcbb44c, 4) = phi((ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4) | inferred |
| 192 | 0x4dd1b8 | (ram, 0xdc7ef4, 4) = phi((ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | inferred |
| 193 | 0x4dd1b8 | (ram, 0xdc7ef8, 4) = phi((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 194 | 0x4dd1bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 195 | 0x4dd1c0 | (unique, 0xb700, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0xb700, 8) | (register, 0x40d0, 4) | inferred |
| 196 | 0x4dd1c0 | (unique, 0x22800, 8) = (register, 0x4040, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xb700, 8) | exact |
| 197 | 0x4dd1c4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x1, 8) | inferred |
| 198 | 0x4dd1c4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 199 | 0x4dd1c8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000040b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000040b, 1), (const, 0x0, 1) | inferred |
| 200 | 0x4dd1c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4dd530, 1) |  | (ram, 0x4dd530, 1), (unique, 0x30c00, 1) | inferred |
| 201 | 0x4dd1c8 | (unique, 0x1000040b, 1) = int_and((unique, 0x4a300, 1), (const, 0x1, 1)) | (unique, 0x1000040b, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | inferred |
| 202 | 0x4dd1cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 203 | 0x4dd1d0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 204 | 0x4dd1d0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 205 | 0x4dd1d4 | (unique, 0x24300, 4) = int_and((unique, 0x100008b2, 4), (const, 0xffc0, 4)) | (unique, 0x24300, 4) | (unique, 0x100008b2, 4), (const, 0xffc0, 4) | inferred |
| 206 | 0x4dd1d4 | (unique, 0x100008b2, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100008b2, 4) | (unique, 0x49a00, 4) | inferred |
| 207 | 0x4dd1dc | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x40, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x40, 4) | inferred |
| 208 | 0x4dd1dc | if ((unique, 0x1d00, 1)) goto (ram, 0x4dd530, 1) |  | (ram, 0x4dd530, 1), (unique, 0x1d00, 1) | inferred |
| 209 | 0x4dd1e0 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 210 | 0x4dd1e0 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 211 | 0x4dd1e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x4dd1e4 | (unique, 0x100005d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100005d5, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 213 | 0x4dd1e4 | (unique, 0xc200, 8) = ptradd((unique, 0x100005d5, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d5, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 214 | 0x4dd1e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 215 | 0x4dd1e8 | if ((unique, 0x31600, 1)) goto (ram, 0x4dd530, 1) |  | (ram, 0x4dd530, 1), (unique, 0x31600, 1) | inferred |
| 216 | 0x4dd1f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100008b6, 8) | exact |
| 217 | 0x4dd1f0 | (unique, 0x100008b6, 8) = cast((register, 0x4078, 8)) | (unique, 0x100008b6, 8) | (register, 0x4078, 8) | inferred |
| 218 | 0x4dd1f4 | (unique, 0x1000037e, 4) = int_right((unique, 0x100008be, 4), (const, 0x10, 8)) | (unique, 0x1000037e, 4) | (unique, 0x100008be, 4), (const, 0x10, 8) | inferred |
| 219 | 0x4dd1f4 | (register, 0x4048, 8) = int_zext((unique, 0x1000037e, 4)) | (register, 0x4048, 8) | (unique, 0x1000037e, 4) | inferred |
| 220 | 0x4dd1f4 | (register, 0x4048, 8) = int_zext((unique, 0x1000037e, 4)) | (register, 0x4048, 8) | (unique, 0x1000037e, 4) | inferred |
| 221 | 0x4dd1f4 | (register, 0x4048, 8) = int_zext((unique, 0x1000037e, 4)) | (register, 0x4048, 8) | (unique, 0x1000037e, 4) | inferred |
| 222 | 0x4dd1f4 | (register, 0x4048, 8) = int_zext((unique, 0x1000037e, 4)) | (register, 0x4048, 8) | (unique, 0x1000037e, 4) | inferred |
| 223 | 0x4dd1f4 | (register, 0x4048, 8) = int_zext((unique, 0x1000037e, 4)) | (register, 0x4048, 8) | (unique, 0x1000037e, 4) | inferred |
| 224 | 0x4dd1f4 | (register, 0x4048, 8) = int_zext((unique, 0x1000037e, 4)) | (register, 0x4048, 8) | (unique, 0x1000037e, 4) | inferred |
| 225 | 0x4dd1f4 | (unique, 0x100008be, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100008be, 4) | (unique, 0x49a00, 4) | inferred |
| 226 | 0x4dd1fc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000436, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000436, 2), (const, 0x0, 2) | inferred |
| 227 | 0x4dd1fc | if ((unique, 0x30c00, 1)) goto (ram, 0x4dd21c, 1) |  | (ram, 0x4dd21c, 1), (unique, 0x30c00, 1) | inferred |
| 228 | 0x4dd1fc | (unique, 0x10000434, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x10000434, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 229 | 0x4dd1fc | (unique, 0x10000436, 2) = int_and((unique, 0x10000434, 2), (const, 0x1, 2)) | (unique, 0x10000436, 2) | (unique, 0x10000434, 2), (const, 0x1, 2) | inferred |
| 230 | 0x4dd208 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100008ca, 8) | exact |
| 231 | 0x4dd208 | (unique, 0x10000475, 3) = *((const, 0x1b1, 4)) | (unique, 0x10000475, 3) | (const, 0x1b1, 4), (unique, 0x100008d2, 8) | exact |
| 232 | 0x4dd208 | (unique, 0x100007bf, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100007bf, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 233 | 0x4dd208 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007bf, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007bf, 8), (const, 0x20, 8) | inferred |
| 234 | 0x4dd208 | (unique, 0x100008ca, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100008ca, 8) | (unique, 0xbe00, 8) | inferred |
| 235 | 0x4dd208 | (unique, 0x100008d2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100008d2, 8) | (unique, 0xbe00, 8) | inferred |
| 236 | 0x4dd20c | (unique, 0x28400, 4) = int_zext((unique, 0x10000475, 3)) | (unique, 0x28400, 4) | (unique, 0x10000475, 3) | inferred |
| 237 | 0x4dd210 | (unique, 0x30c00, 1) = int_equal((unique, 0x100004c9, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100004c9, 2), (const, 0x0, 2) | inferred |
| 238 | 0x4dd210 | if ((unique, 0x30c00, 1)) goto (ram, 0x4dd230, 1) |  | (ram, 0x4dd230, 1), (unique, 0x30c00, 1) | inferred |
| 239 | 0x4dd210 | (unique, 0x100004c9, 2) = int_and((unique, 0x4a500, 2), (const, 0x20, 2)) | (unique, 0x100004c9, 2) | (unique, 0x4a500, 2), (const, 0x20, 2) | inferred |
| 240 | 0x4dd214 | if ((register, 0x4028, 1)) goto (ram, 0x4dd530, 1) |  | (ram, 0x4dd530, 1), (register, 0x4028, 1) | inferred |
| 241 | 0x4dd21c | if ((register, 0x4028, 1)) goto (ram, 0x4dd530, 1) |  | (ram, 0x4dd530, 1), (register, 0x4028, 1) | inferred |
| 242 | 0x4dd228 | (unique, 0x1000047b, 3) = *((const, 0x1b1, 4)) | (unique, 0x1000047b, 3) | (const, 0x1b1, 4), (unique, 0x100008c2, 8) | exact |
| 243 | 0x4dd228 | (unique, 0x100007d7, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100007d7, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 244 | 0x4dd228 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007d7, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007d7, 8), (const, 0x20, 8) | inferred |
| 245 | 0x4dd228 | (unique, 0x100008c2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100008c2, 8) | (unique, 0xbe00, 8) | inferred |
| 246 | 0x4dd22c | (unique, 0x28400, 4) = int_zext((unique, 0x1000047b, 3)) | (unique, 0x28400, 4) | (unique, 0x1000047b, 3) | inferred |
| 247 | 0x4dd230 | (register, 0x4050, 4) = phi((unique, 0x28400, 4), (unique, 0x28400, 4), (unique, 0x28400, 4)) | (register, 0x4050, 4) | (unique, 0x28400, 4), (unique, 0x28400, 4), (unique, 0x28400, 4) | inferred |
| 248 | 0x4dd234 | (unique, 0x81900, 4) = int_right((register, 0x4050, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (register, 0x4050, 4), (const, 0x10, 4) | inferred |
| 249 | 0x4dd234 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 250 | 0x4dd23c | (unique, 0x2200, 1) = int_sless((register, 0x4048, 4), (unique, 0x100008da, 4)) | (unique, 0x2200, 1) | (register, 0x4048, 4), (unique, 0x100008da, 4) | inferred |
| 251 | 0x4dd23c | if ((unique, 0x2200, 1)) goto (ram, 0x4dd530, 1) |  | (ram, 0x4dd530, 1), (unique, 0x2200, 1) | inferred |
| 252 | 0x4dd23c | (unique, 0x100008da, 4) = cast((unique, 0x81f00, 4)) | (unique, 0x100008da, 4) | (unique, 0x81f00, 4) | inferred |
| 253 | 0x4dd244 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 254 | 0x4dd244 | (unique, 0x10000817, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000817, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 255 | 0x4dd244 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000817, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x10000817, 8), (const, 0x10, 8) | inferred |
| 256 | 0x4dd248 | (register, 0x5160, 4) = float_sqrt((register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4) | inferred |
| 257 | 0x4dd24c | (register, 0x100, 1) = float_less((register, 0x5160, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (register, 0x5060, 4) | inferred |
| 258 | 0x4dd254 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 259 | 0x4dd254 | (unique, 0x10000827, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000827, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 260 | 0x4dd254 | (register, 0x4068, 8) = ptrsub((unique, 0x10000827, 8), (const, 0x12, 8)) | (register, 0x4068, 8) | (unique, 0x10000827, 8), (const, 0x12, 8) | inferred |
| 261 | 0x4dd25c | if ((register, 0x100, 1)) goto (ram, 0x4dd28c, 1) |  | (ram, 0x4dd28c, 1), (register, 0x100, 1) | inferred |
| 262 | 0x4dd260 | (unique, 0x10000107, 4) = int2float((register, 0x4058, 4)) | (unique, 0x10000107, 4) | (register, 0x4058, 4) | inferred |
| 263 | 0x4dd260 | (register, 0x4058, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4058, 4) | (unique, 0x4bf00, 2) | inferred |
| 264 | 0x4dd264 | (register, 0x5000, 4) = int2float((register, 0x4050, 4)) | (register, 0x5000, 4) | (register, 0x4050, 4) | inferred |
| 265 | 0x4dd264 | (register, 0x4050, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4050, 4) | (unique, 0x4bf00, 2) | inferred |
| 266 | 0x4dd268 | (unique, 0x199c00, 4) = float_mult((unique, 0x10000107, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x10000107, 4), (const, 0x3e000000, 4) | inferred |
| 267 | 0x4dd268 | (unique, 0x1000010b, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (unique, 0x1000010b, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 268 | 0x4dd26c | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 269 | 0x4dd26c | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 270 | 0x4dd270 | (unique, 0x1000010f, 4) = float_mult((unique, 0x1000010b, 4), (unique, 0x1000010b, 4)) | (unique, 0x1000010f, 4) | (unique, 0x1000010b, 4), (unique, 0x1000010b, 4) | inferred |
| 271 | 0x4dd274 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 272 | 0x4dd274 | (register, 0x5000, 4) = float_add((unique, 0x1000010f, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x1000010f, 4), (unique, 0x176400, 4) | inferred |
| 273 | 0x4dd278 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 274 | 0x4dd27c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 275 | 0x4dd280 | if ((register, 0x100, 1)) goto (ram, 0x4dd28c, 1) |  | (ram, 0x4dd28c, 1), (register, 0x100, 1) | inferred |
| 276 | 0x4dd294 | (unique, 0x1000083f, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x1000083f, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 277 | 0x4dd294 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000083f, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x1000083f, 8), (const, 0x14, 8) | inferred |
| 278 | 0x4dd298 | (unique, 0x1000084f, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x1000084f, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 279 | 0x4dd298 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000084f, 8), (const, 0x1a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000084f, 8), (const, 0x1a, 8) | inferred |
| 280 | 0x4dd29c | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 281 | 0x4dd2b0 | branch((ram, 0x4dd2d8, 1)) |  | (ram, 0x4dd2d8, 1) | inferred |
| 282 | 0x4dd2bc | (unique, 0x10000113, 4) = float_mult((stack, 0xffffffffffffff58, 4), (ram, 0xcbb44c, 4)) | (unique, 0x10000113, 4) | (stack, 0xffffffffffffff58, 4), (ram, 0xcbb44c, 4) | inferred |
| 283 | 0x4dd2c0 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb448, 4), (stack, 0xffffffffffffff54, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb448, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 284 | 0x4dd2c0 | (register, 0x5000, 4) = float_add((unique, 0x10000113, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x10000113, 4), (unique, 0x176400, 4) | inferred |
| 285 | 0x4dd2c8 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 286 | 0x4dd2d8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 287 | 0x4dd2d8 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 288 | 0x4dd2d8 | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0x378, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0x378, 4) | inferred |
| 289 | 0x4dd2d8 | (stack, 0xffffffffffffff3c, 1) = phi((stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1) | inferred |
| 290 | 0x4dd2d8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x378, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x378, 4) | inferred |
| 291 | 0x4dd2d8 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 292 | 0x4dd2d8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x378, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x378, 4) | inferred |
| 293 | 0x4dd2d8 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 294 | 0x4dd2d8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x378, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x378, 4) | inferred |
| 295 | 0x4dd2d8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 296 | 0x4dd2d8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x378, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x378, 4) | inferred |
| 297 | 0x4dd2d8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 298 | 0x4dd2d8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x378, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x378, 4) | inferred |
| 299 | 0x4dd2d8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 300 | 0x4dd2d8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x378, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x378, 4) | inferred |
| 301 | 0x4dd2d8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 302 | 0x4dd2d8 | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0x378, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0x378, 4) | inferred |
| 303 | 0x4dd2d8 | (ram, 0xcbb420, 4) = phi((ram, 0xcbb420, 4), (ram, 0xcbb420, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (ram, 0xcbb420, 4) | inferred |
| 304 | 0x4dd2d8 | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0x378, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0x378, 4) | inferred |
| 305 | 0x4dd2d8 | (ram, 0xcbb424, 4) = phi((ram, 0xcbb424, 4), (ram, 0xcbb424, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (ram, 0xcbb424, 4) | inferred |
| 306 | 0x4dd2d8 | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0x378, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0x378, 4) | inferred |
| 307 | 0x4dd2d8 | (ram, 0xcbb42c, 4) = phi((ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4) | inferred |
| 308 | 0x4dd2d8 | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0x378, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0x378, 4) | inferred |
| 309 | 0x4dd2d8 | (ram, 0xcbb430, 4) = phi((ram, 0xcbb430, 4), (ram, 0xcbb430, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (ram, 0xcbb430, 4) | inferred |
| 310 | 0x4dd2d8 | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0x378, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0x378, 4) | inferred |
| 311 | 0x4dd2d8 | (ram, 0xcbb43c, 4) = phi((ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4) | inferred |
| 312 | 0x4dd2d8 | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0x378, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0x378, 4) | inferred |
| 313 | 0x4dd2d8 | (ram, 0xcbb440, 4) = phi((ram, 0xcbb440, 4), (ram, 0xcbb440, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (ram, 0xcbb440, 4) | inferred |
| 314 | 0x4dd2d8 | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0x378, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0x378, 4) | inferred |
| 315 | 0x4dd2d8 | (ram, 0xcbb448, 4) = phi((ram, 0xcbb448, 4), (ram, 0xcbb448, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (ram, 0xcbb448, 4) | inferred |
| 316 | 0x4dd2d8 | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0x378, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0x378, 4) | inferred |
| 317 | 0x4dd2d8 | (ram, 0xcbb44c, 4) = phi((ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4) | inferred |
| 318 | 0x4dd2d8 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x378, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x378, 4) | inferred |
| 319 | 0x4dd2d8 | (ram, 0xdc7ef4, 4) = phi((ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | inferred |
| 320 | 0x4dd2d8 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x378, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x378, 4) | inferred |
| 321 | 0x4dd2d8 | (ram, 0xdc7ef8, 4) = phi((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 322 | 0x4dd2dc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 323 | 0x4dd2e0 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 324 | 0x4dd2e8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b800000, 4) | inferred |
| 325 | 0x4dd2f0 | (register, 0x5060, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 326 | 0x4dd2f4 | *((register, 0x4020, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | exact |
| 327 | 0x4dd2f4 | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0x392, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0x392, 4) | inferred |
| 328 | 0x4dd2f4 | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0x392, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0x392, 4) | inferred |
| 329 | 0x4dd2f4 | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0x392, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0x392, 4) | inferred |
| 330 | 0x4dd2f4 | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0x392, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0x392, 4) | inferred |
| 331 | 0x4dd2f4 | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0x392, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0x392, 4) | inferred |
| 332 | 0x4dd2f4 | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0x392, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0x392, 4) | inferred |
| 333 | 0x4dd2f4 | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0x392, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0x392, 4) | inferred |
| 334 | 0x4dd2f4 | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0x392, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0x392, 4) | inferred |
| 335 | 0x4dd2f4 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x392, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x392, 4) | inferred |
| 336 | 0x4dd2f4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x392, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x392, 4) | inferred |
| 337 | 0x4dd2fc | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 338 | 0x4dd300 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 339 | 0x4dd304 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 340 | 0x4dd308 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 341 | 0x4dd31c | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 342 | 0x4dd324 | (unique, 0x10000221, 4) = int2float((unique, 0x10000169, 4)) | (unique, 0x10000221, 4) | (unique, 0x10000169, 4) | inferred |
| 343 | 0x4dd324 | (unique, 0x10000169, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000169, 4) | (register, 0x5040, 2) | inferred |
| 344 | 0x4dd328 | (unique, 0x100002f1, 4) = int2float((unique, 0x100002d1, 4)) | (unique, 0x100002f1, 4) | (unique, 0x100002d1, 4) | inferred |
| 345 | 0x4dd328 | (unique, 0x100002d1, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x100002d1, 4) | (register, 0x50a0, 2) | inferred |
| 346 | 0x4dd330 | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 347 | 0x4dd334 | (unique, 0x1000031f, 4) = int2float((unique, 0x10000303, 4)) | (unique, 0x1000031f, 4) | (unique, 0x10000303, 4) | inferred |
| 348 | 0x4dd334 | (unique, 0x10000303, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x10000303, 4) | (register, 0x50c0, 2) | inferred |
| 349 | 0x4dd33c | (unique, 0x1000011f, 4) = int2float((unique, 0x10000067, 4)) | (unique, 0x1000011f, 4) | (unique, 0x10000067, 4) | inferred |
| 350 | 0x4dd33c | (unique, 0x10000067, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000067, 4) | (register, 0x5020, 2) | inferred |
| 351 | 0x4dd344 | (unique, 0x10000345, 4) = int2float((unique, 0x1000032d, 4)) | (unique, 0x10000345, 4) | (unique, 0x1000032d, 4) | inferred |
| 352 | 0x4dd344 | (unique, 0x1000032d, 4) = int_sext((register, 0x50e0, 2)) | (unique, 0x1000032d, 4) | (register, 0x50e0, 2) | inferred |
| 353 | 0x4dd348 | (register, 0x5200, 4) = float_mult((unique, 0x10000221, 4), (const, 0x3e000000, 4)) | (register, 0x5200, 4) | (unique, 0x10000221, 4), (const, 0x3e000000, 4) | inferred |
| 354 | 0x4dd34c | (unique, 0x10000225, 4) = float_mult((unique, 0x100002f1, 4), (const, 0x3e000000, 4)) | (unique, 0x10000225, 4) | (unique, 0x100002f1, 4), (const, 0x3e000000, 4) | inferred |
| 355 | 0x4dd350 | (unique, 0x100002f5, 4) = float_mult((unique, 0x1000031f, 4), (const, 0x3e000000, 4)) | (unique, 0x100002f5, 4) | (unique, 0x1000031f, 4), (const, 0x3e000000, 4) | inferred |
| 356 | 0x4dd354 | (unique, 0x100002b7, 4) = int2float((unique, 0x10000287, 4)) | (unique, 0x100002b7, 4) | (unique, 0x10000287, 4) | inferred |
| 357 | 0x4dd354 | (unique, 0x10000287, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000287, 4) | (register, 0x5080, 2) | inferred |
| 358 | 0x4dd358 | (unique, 0x10000123, 4) = float_mult((unique, 0x1000011f, 4), (const, 0x3e000000, 4)) | (unique, 0x10000123, 4) | (unique, 0x1000011f, 4), (const, 0x3e000000, 4) | inferred |
| 359 | 0x4dd35c | (unique, 0x10000323, 4) = float_mult((unique, 0x10000345, 4), (const, 0x3e000000, 4)) | (unique, 0x10000323, 4) | (unique, 0x10000345, 4), (const, 0x3e000000, 4) | inferred |
| 360 | 0x4dd360 | (unique, 0x10000229, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000225, 4)) | (unique, 0x10000229, 4) | (register, 0x5000, 4), (unique, 0x10000225, 4) | inferred |
| 361 | 0x4dd364 | (unique, 0x100002f9, 4) = float_mult((register, 0x5000, 4), (unique, 0x100002f5, 4)) | (unique, 0x100002f9, 4) | (register, 0x5000, 4), (unique, 0x100002f5, 4) | inferred |
| 362 | 0x4dd368 | (unique, 0x100002bb, 4) = float_mult((unique, 0x100002b7, 4), (const, 0x3e000000, 4)) | (unique, 0x100002bb, 4) | (unique, 0x100002b7, 4), (const, 0x3e000000, 4) | inferred |
| 363 | 0x4dd36c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000323, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000323, 4) | inferred |
| 364 | 0x4dd370 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (unique, 0x10000123, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (unique, 0x10000123, 4) | inferred |
| 365 | 0x4dd370 | (unique, 0x1000022d, 4) = float_add((unique, 0x10000229, 4), (unique, 0x176400, 4)) | (unique, 0x1000022d, 4) | (unique, 0x10000229, 4), (unique, 0x176400, 4) | inferred |
| 366 | 0x4dd374 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 367 | 0x4dd374 | (unique, 0x10000127, 4) = float_add((unique, 0x100002f9, 4), (unique, 0x176400, 4)) | (unique, 0x10000127, 4) | (unique, 0x100002f9, 4), (unique, 0x176400, 4) | inferred |
| 368 | 0x4dd378 | (unique, 0x176400, 4) = float_mult((unique, 0x100002bb, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (unique, 0x100002bb, 4), (register, 0x5060, 4) | inferred |
| 369 | 0x4dd378 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 370 | 0x4dd37c | (unique, 0x100002bf, 4) = float_sub((unique, 0x10000127, 4), (register, 0x5020, 4)) | (unique, 0x100002bf, 4) | (unique, 0x10000127, 4), (register, 0x5020, 4) | inferred |
| 371 | 0x4dd384 | (register, 0x5060, 4) = float_sub((unique, 0x1000022d, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (unique, 0x1000022d, 4), (register, 0x5000, 4) | inferred |
| 372 | 0x4dd388 | (unique, 0x100002c3, 4) = float_mult((unique, 0x100002bf, 4), (unique, 0x100002bf, 4)) | (unique, 0x100002c3, 4) | (unique, 0x100002bf, 4), (unique, 0x100002bf, 4) | inferred |
| 373 | 0x4dd38c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 374 | 0x4dd38c | (register, 0x5060, 4) = float_add((unique, 0x100002c3, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (unique, 0x100002c3, 4), (unique, 0x176400, 4) | inferred |
| 375 | 0x4dd390 | (register, 0x5120, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4) | inferred |
| 376 | 0x4dd39c | (unique, 0x31600, 1) = int_equal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 377 | 0x4dd39c | if ((unique, 0x31600, 1)) goto (ram, 0x4dd45c, 1) |  | (ram, 0x4dd45c, 1), (unique, 0x31600, 1) | inferred |
| 378 | 0x4dd3a0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 379 | 0x4dd3a4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 380 | 0x4dd3b8 | (ram, 0x331990, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 4), (unique, 0x100008de, 8)) |  | (ram, 0x331990, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 381 | 0x4dd3b8 | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0x463, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0x463, 4) | inferred |
| 382 | 0x4dd3b8 | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x1000022d, 4), (const, 0x463, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x1000022d, 4), (const, 0x463, 4) | inferred |
| 383 | 0x4dd3b8 | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x10000127, 4), (const, 0x463, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000127, 4), (const, 0x463, 4) | inferred |
| 384 | 0x4dd3b8 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x463, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x463, 4) | inferred |
| 385 | 0x4dd3b8 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000889, 4), (const, 0x463, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000889, 4), (const, 0x463, 4) | inferred |
| 386 | 0x4dd3b8 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x1000088d, 4), (const, 0x463, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x1000088d, 4), (const, 0x463, 4) | inferred |
| 387 | 0x4dd3b8 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000891, 4), (const, 0x463, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000891, 4), (const, 0x463, 4) | inferred |
| 388 | 0x4dd3b8 | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0x463, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0x463, 4) | inferred |
| 389 | 0x4dd3b8 | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0x463, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0x463, 4) | inferred |
| 390 | 0x4dd3b8 | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0x463, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0x463, 4) | inferred |
| 391 | 0x4dd3b8 | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0x463, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0x463, 4) | inferred |
| 392 | 0x4dd3b8 | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0x463, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0x463, 4) | inferred |
| 393 | 0x4dd3b8 | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0x463, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0x463, 4) | inferred |
| 394 | 0x4dd3b8 | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0x463, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0x463, 4) | inferred |
| 395 | 0x4dd3b8 | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0x463, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0x463, 4) | inferred |
| 396 | 0x4dd3b8 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x463, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x463, 4) | inferred |
| 397 | 0x4dd3b8 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x463, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x463, 4) | inferred |
| 398 | 0x4dd3b8 | (unique, 0x10000889, 4) = copy((unique, 0x1000022d, 4)) | (unique, 0x10000889, 4) | (unique, 0x1000022d, 4) | inferred |
| 399 | 0x4dd3b8 | (unique, 0x1000088d, 4) = copy((unique, 0x10000127, 4)) | (unique, 0x1000088d, 4) | (unique, 0x10000127, 4) | inferred |
| 400 | 0x4dd3b8 | (unique, 0x10000891, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000891, 4) | (register, 0x5000, 4) | inferred |
| 401 | 0x4dd3b8 | (unique, 0x100008de, 8) = cast((register, 0x4030, 8)) | (unique, 0x100008de, 8) | (register, 0x4030, 8) | inferred |
| 402 | 0x4dd3c8 | (unique, 0x10000231, 4) = float_add((stack, 0xffffffffffffff54, 4), (const, 0x40000000, 4)) | (unique, 0x10000231, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x40000000, 4) | inferred |
| 403 | 0x4dd3d0 | (register, 0x100, 1) = float_lessequal((ram, 0xdc7ef4, 4), (unique, 0x10000231, 4)) | (register, 0x100, 1) | (ram, 0xdc7ef4, 4), (unique, 0x10000231, 4) | inferred |
| 404 | 0x4dd3d4 | if ((register, 0x100, 1)) goto (ram, 0x4dd44c, 1) |  | (ram, 0x4dd44c, 1), (register, 0x100, 1) | inferred |
| 405 | 0x4dd3e4 | (unique, 0x10000239, 4) = float_add((stack, 0xffffffffffffff54, 4), (const, 0xc0000000, 4)) | (unique, 0x10000239, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xc0000000, 4) | inferred |
| 406 | 0x4dd3f0 | (unique, 0x2800, 1) = float_lessequal((unique, 0x10000239, 4), (ram, 0xdc7ef8, 4)) | (unique, 0x2800, 1) | (unique, 0x10000239, 4), (ram, 0xdc7ef8, 4) | inferred |
| 407 | 0x4dd3f0 | if ((unique, 0x2800, 1)) goto (ram, 0x4dd44c, 1) |  | (ram, 0x4dd44c, 1), (unique, 0x2800, 1) | inferred |
| 408 | 0x4dd408 | (unique, 0x10000241, 4) = float_mult((stack, 0xffffffffffffff54, 4), (ram, 0xcbb424, 4)) | (unique, 0x10000241, 4) | (stack, 0xffffffffffffff54, 4), (ram, 0xcbb424, 4) | inferred |
| 409 | 0x4dd40c | (unique, 0x176400, 4) = float_mult((ram, 0xcbb420, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb420, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 410 | 0x4dd40c | (unique, 0x10000245, 4) = float_add((unique, 0x10000241, 4), (unique, 0x176400, 4)) | (unique, 0x10000245, 4) | (unique, 0x10000241, 4), (unique, 0x176400, 4) | inferred |
| 411 | 0x4dd414 | (unique, 0x2800, 1) = float_lessequal((unique, 0x10000245, 4), (const, 0x40000000, 4)) | (unique, 0x2800, 1) | (unique, 0x10000245, 4), (const, 0x40000000, 4) | inferred |
| 412 | 0x4dd414 | if ((unique, 0x2800, 1)) goto (ram, 0x4dd44c, 1) |  | (ram, 0x4dd44c, 1), (unique, 0x2800, 1) | inferred |
| 413 | 0x4dd420 | (unique, 0x1000024d, 4) = float_mult((stack, 0xffffffffffffff54, 4), (ram, 0xcbb430, 4)) | (unique, 0x1000024d, 4) | (stack, 0xffffffffffffff54, 4), (ram, 0xcbb430, 4) | inferred |
| 414 | 0x4dd424 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb42c, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb42c, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 415 | 0x4dd424 | (unique, 0x10000137, 4) = float_add((unique, 0x1000024d, 4), (unique, 0x176400, 4)) | (unique, 0x10000137, 4) | (unique, 0x1000024d, 4), (unique, 0x176400, 4) | inferred |
| 416 | 0x4dd42c | (unique, 0x2800, 1) = float_lessequal((unique, 0x10000137, 4), (const, 0x40000000, 4)) | (unique, 0x2800, 1) | (unique, 0x10000137, 4), (const, 0x40000000, 4) | inferred |
| 417 | 0x4dd42c | if ((unique, 0x2800, 1)) goto (ram, 0x4dd44c, 1) |  | (ram, 0x4dd44c, 1), (unique, 0x2800, 1) | inferred |
| 418 | 0x4dd43c | (unique, 0x10000255, 4) = float_mult((stack, 0xffffffffffffff58, 4), (ram, 0xcbb440, 4)) | (unique, 0x10000255, 4) | (stack, 0xffffffffffffff58, 4), (ram, 0xcbb440, 4) | inferred |
| 419 | 0x4dd440 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb43c, 4), (stack, 0xffffffffffffff54, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb43c, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 420 | 0x4dd440 | (unique, 0x10000259, 4) = float_add((unique, 0x10000255, 4), (unique, 0x176400, 4)) | (unique, 0x10000259, 4) | (unique, 0x10000255, 4), (unique, 0x176400, 4) | inferred |
| 421 | 0x4dd448 | (unique, 0x2b00, 1) = float_lessequal((unique, 0x10000259, 4), (const, 0x40000000, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000259, 4), (const, 0x40000000, 4) | inferred |
| 422 | 0x4dd448 | if ((unique, 0x2b00, 1)) goto (ram, 0x4dd2b4, 1) |  | (ram, 0x4dd2b4, 1), (unique, 0x2b00, 1) | inferred |
| 423 | 0x4dd44c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 424 | 0x4dd450 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (register, 0x51e0, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x51e0, 4) | inferred |
| 425 | 0x4dd454 | if ((register, 0x100, 1)) goto (ram, 0x4dd478, 1) |  | (ram, 0x4dd478, 1), (register, 0x100, 1) | inferred |
| 426 | 0x4dd464 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 427 | 0x4dd46c | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x100004cd, 8), (unique, 0x23700, 8), (const, 0x40000000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x100004cd, 8), (unique, 0x23700, 8), ... | inferred |
| 428 | 0x4dd46c | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0x65c, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0x65c, 4) | inferred |
| 429 | 0x4dd46c | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x1000022d, 4), (const, 0x65c, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x1000022d, 4), (const, 0x65c, 4) | inferred |
| 430 | 0x4dd46c | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x10000127, 4), (const, 0x65c, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000127, 4), (const, 0x65c, 4) | inferred |
| 431 | 0x4dd46c | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x65c, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x65c, 4) | inferred |
| 432 | 0x4dd46c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x65c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x65c, 4) | inferred |
| 433 | 0x4dd46c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x65c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x65c, 4) | inferred |
| 434 | 0x4dd46c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x65c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x65c, 4) | inferred |
| 435 | 0x4dd46c | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0x65c, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0x65c, 4) | inferred |
| 436 | 0x4dd46c | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0x65c, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0x65c, 4) | inferred |
| 437 | 0x4dd46c | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0x65c, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0x65c, 4) | inferred |
| 438 | 0x4dd46c | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0x65c, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0x65c, 4) | inferred |
| 439 | 0x4dd46c | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0x65c, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0x65c, 4) | inferred |
| 440 | 0x4dd46c | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0x65c, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0x65c, 4) | inferred |
| 441 | 0x4dd46c | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0x65c, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0x65c, 4) | inferred |
| 442 | 0x4dd46c | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0x65c, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0x65c, 4) | inferred |
| 443 | 0x4dd46c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x65c, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x65c, 4) | inferred |
| 444 | 0x4dd46c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x65c, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x65c, 4) | inferred |
| 445 | 0x4dd46c | (unique, 0x100004cd, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100004cd, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 446 | 0x4dd470 | (unique, 0x1000062e, 1) = float_lessequal((register, 0x51e0, 4), (register, 0x5120, 4)) | (unique, 0x1000062e, 1) | (register, 0x51e0, 4), (register, 0x5120, 4) | inferred |
| 447 | 0x4dd474 | if ((unique, 0x1000062e, 1)) goto (ram, 0x4dd488, 1) |  | (ram, 0x4dd488, 1), (unique, 0x1000062e, 1) | inferred |
| 448 | 0x4dd474 | (unique, 0x1000062d, 1) = phi((register, 0x4000, 1), (unique, 0x5d00, 1)) | (unique, 0x1000062d, 1) | (register, 0x4000, 1), (unique, 0x5d00, 1) | inferred |
| 449 | 0x4dd474 | (unique, 0x1000062f, 1) = phi((stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)) | (unique, 0x1000062f, 1) | (stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1) | inferred |
| 450 | 0x4dd474 | (unique, 0x10000630, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (unique, 0x10000630, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 451 | 0x4dd474 | (unique, 0x10000634, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (unique, 0x10000634, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 452 | 0x4dd474 | (unique, 0x10000638, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x10000638, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 453 | 0x4dd474 | (unique, 0x1000063c, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x1000063c, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 454 | 0x4dd474 | (unique, 0x10000640, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (unique, 0x10000640, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 455 | 0x4dd474 | (unique, 0x10000644, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (unique, 0x10000644, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 456 | 0x4dd474 | (unique, 0x10000648, 4) = phi((ram, 0xcbb420, 4), (ram, 0xcbb420, 4)) | (unique, 0x10000648, 4) | (ram, 0xcbb420, 4), (ram, 0xcbb420, 4) | inferred |
| 457 | 0x4dd474 | (unique, 0x1000064c, 4) = phi((ram, 0xcbb424, 4), (ram, 0xcbb424, 4)) | (unique, 0x1000064c, 4) | (ram, 0xcbb424, 4), (ram, 0xcbb424, 4) | inferred |
| 458 | 0x4dd474 | (unique, 0x10000650, 4) = phi((ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4)) | (unique, 0x10000650, 4) | (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4) | inferred |
| 459 | 0x4dd474 | (unique, 0x10000654, 4) = phi((ram, 0xcbb430, 4), (ram, 0xcbb430, 4)) | (unique, 0x10000654, 4) | (ram, 0xcbb430, 4), (ram, 0xcbb430, 4) | inferred |
| 460 | 0x4dd474 | (unique, 0x10000658, 4) = phi((ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4)) | (unique, 0x10000658, 4) | (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4) | inferred |
| 461 | 0x4dd474 | (unique, 0x1000065c, 4) = phi((ram, 0xcbb440, 4), (ram, 0xcbb440, 4)) | (unique, 0x1000065c, 4) | (ram, 0xcbb440, 4), (ram, 0xcbb440, 4) | inferred |
| 462 | 0x4dd474 | (unique, 0x10000660, 4) = phi((ram, 0xcbb448, 4), (ram, 0xcbb448, 4)) | (unique, 0x10000660, 4) | (ram, 0xcbb448, 4), (ram, 0xcbb448, 4) | inferred |
| 463 | 0x4dd474 | (unique, 0x10000664, 4) = phi((ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4)) | (unique, 0x10000664, 4) | (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4) | inferred |
| 464 | 0x4dd474 | (unique, 0x10000668, 4) = phi((ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)) | (unique, 0x10000668, 4) | (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | inferred |
| 465 | 0x4dd474 | (unique, 0x1000066c, 4) = phi((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (unique, 0x1000066c, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 466 | 0x4dd478 | (stack, 0xffffffffffffff3c, 1) = phi((stack, 0xffffffffffffff3c, 1), (unique, 0x1000062f, 1)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (unique, 0x1000062f, 1) | inferred |
| 467 | 0x4dd478 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (unique, 0x10000630, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (unique, 0x10000630, 4) | inferred |
| 468 | 0x4dd478 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (unique, 0x10000634, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (unique, 0x10000634, 4) | inferred |
| 469 | 0x4dd478 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (unique, 0x10000638, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (unique, 0x10000638, 4) | inferred |
| 470 | 0x4dd478 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (unique, 0x1000063c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (unique, 0x1000063c, 4) | inferred |
| 471 | 0x4dd478 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (unique, 0x10000640, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (unique, 0x10000640, 4) | inferred |
| 472 | 0x4dd478 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (unique, 0x10000644, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (unique, 0x10000644, 4) | inferred |
| 473 | 0x4dd478 | (ram, 0xcbb420, 4) = phi((ram, 0xcbb420, 4), (unique, 0x10000648, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (unique, 0x10000648, 4) | inferred |
| 474 | 0x4dd478 | (ram, 0xcbb424, 4) = phi((ram, 0xcbb424, 4), (unique, 0x1000064c, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (unique, 0x1000064c, 4) | inferred |
| 475 | 0x4dd478 | (ram, 0xcbb42c, 4) = phi((ram, 0xcbb42c, 4), (unique, 0x10000650, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (unique, 0x10000650, 4) | inferred |
| 476 | 0x4dd478 | (ram, 0xcbb430, 4) = phi((ram, 0xcbb430, 4), (unique, 0x10000654, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (unique, 0x10000654, 4) | inferred |
| 477 | 0x4dd478 | (ram, 0xcbb43c, 4) = phi((ram, 0xcbb43c, 4), (unique, 0x10000658, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (unique, 0x10000658, 4) | inferred |
| 478 | 0x4dd478 | (ram, 0xcbb440, 4) = phi((ram, 0xcbb440, 4), (unique, 0x1000065c, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (unique, 0x1000065c, 4) | inferred |
| 479 | 0x4dd478 | (ram, 0xcbb448, 4) = phi((ram, 0xcbb448, 4), (unique, 0x10000660, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (unique, 0x10000660, 4) | inferred |
| 480 | 0x4dd478 | (ram, 0xcbb44c, 4) = phi((ram, 0xcbb44c, 4), (unique, 0x10000664, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (unique, 0x10000664, 4) | inferred |
| 481 | 0x4dd478 | (ram, 0xdc7ef4, 4) = phi((ram, 0xdc7ef4, 4), (unique, 0x10000668, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (unique, 0x10000668, 4) | inferred |
| 482 | 0x4dd478 | (ram, 0xdc7ef8, 4) = phi((ram, 0xdc7ef8, 4), (unique, 0x1000066c, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (unique, 0x1000066c, 4) | inferred |
| 483 | 0x4dd478 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (unique, 0x1000062d, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (unique, 0x1000062d, 1) | inferred |
| 484 | 0x4dd480 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 485 | 0x4dd480 | if ((unique, 0x2b00, 1)) goto (ram, 0x4dd488, 1) |  | (ram, 0x4dd488, 1), (unique, 0x2b00, 1) | inferred |
| 486 | 0x4dd484 | (unique, 0x30c00, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 487 | 0x4dd484 | if ((unique, 0x30c00, 1)) goto (ram, 0x4dd4b8, 1) |  | (ram, 0x4dd4b8, 1), (unique, 0x30c00, 1) | inferred |
| 488 | 0x4dd488 | (stack, 0xffffffffffffff3c, 1) = phi((stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1), (unique, 0x1000062f, 1), (stack, 0xffffffffffffff3c, 1)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1), (un... | inferred |
| 489 | 0x4dd488 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (unique, 0x10000630, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (un... | inferred |
| 490 | 0x4dd488 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (unique, 0x10000634, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (un... | inferred |
| 491 | 0x4dd488 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (unique, 0x10000638, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (un... | inferred |
| 492 | 0x4dd488 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (unique, 0x1000063c, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (un... | inferred |
| 493 | 0x4dd488 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (unique, 0x10000640, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (un... | inferred |
| 494 | 0x4dd488 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (unique, 0x10000644, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (un... | inferred |
| 495 | 0x4dd488 | (ram, 0xcbb420, 4) = phi((ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (unique, 0x10000648, 4), (ram, 0xcbb420, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (unique, 0x10000648, 4), (r... | inferred |
| 496 | 0x4dd488 | (ram, 0xcbb424, 4) = phi((ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (unique, 0x1000064c, 4), (ram, 0xcbb424, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (unique, 0x1000064c, 4), (r... | inferred |
| 497 | 0x4dd488 | (ram, 0xcbb42c, 4) = phi((ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (unique, 0x10000650, 4), (ram, 0xcbb42c, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (unique, 0x10000650, 4), (r... | inferred |
| 498 | 0x4dd488 | (ram, 0xcbb430, 4) = phi((ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (unique, 0x10000654, 4), (ram, 0xcbb430, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (unique, 0x10000654, 4), (r... | inferred |
| 499 | 0x4dd488 | (ram, 0xcbb43c, 4) = phi((ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (unique, 0x10000658, 4), (ram, 0xcbb43c, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (unique, 0x10000658, 4), (r... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -360 | local_168 | undefined8 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined4 | local | 0 | 0 | 0 |
| -348 | local_15c | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -324 | local_144 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined1 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x4dcfcc\n0x4dd084"]
    BB1["Block 1\n0x4dd084\n0x4dd084"]
    BB2["Block 2\n0x4dd084\n0x4dd08c"]
    BB3["Block 3\n0x4dd08c\n0x4dd08c"]
    BB4["Block 4\n0x4dd08c\n0x4dd0f8"]
    BB5["Block 5\n0x4dd0fc\n0x4dd100"]
    BB6["Block 6\n0x4dd104\n0x4dd10c"]
    BB7["Block 7\n0x4dd110\n0x4dd130"]
    BB8["Block 8\n0x4dd130\n0x4dd130"]
    BB9["Block 9\n0x4dd130\n0x4dd16c"]
    BB10["Block 10\n0x4dd170\n0x4dd190"]
    BB11["Block 11\n0x4dd194\n0x4dd198"]
    BB12["Block 12\n0x4dd19c\n0x4dd1b4"]
    BB13["Block 13\n0x4dd1b8\n0x4dd1c8"]
    BB14["Block 14\n0x4dd1cc\n0x4dd1dc"]
    BB15["Block 15\n0x4dd1e0\n0x4dd1e8"]
    BB16["Block 16\n0x4dd1ec\n0x4dd1fc"]
    BB17["Block 17\n0x4dd21c\n0x4dd21c"]
    BB18["Block 18\n0x4dd220\n0x4dd22c"]
    BB19["Block 19\n0x4dd200\n0x4dd210"]
    BB20["Block 20\n0x4dd214\n0x4dd214"]
    BB21["Block 21\n0x4dd230\n0x4dd23c"]
    BB22["Block 22\n0x4dd240\n0x4dd25c"]
    BB23["Block 23\n0x4dd260\n0x4dd280"]
    BB24["Block 24\n0x4dd28c\n0x4dd2b0"]
    BB25["Block 25\n0x4dd2d8\n0x4dd39c"]
    BB26["Block 26\n0x4dd45c\n0x4dd474"]
    BB27["Block 27\n0x4dd3a0\n0x4dd3d4"]
    BB28["Block 28\n0x4dd3d8\n0x4dd3f0"]
    BB29["Block 29\n0x4dd3f4\n0x4dd414"]
    BB30["Block 30\n0x4dd418\n0x4dd42c"]
    BB31["Block 31\n0x4dd430\n0x4dd448"]
    BB32["Block 32\n0x4dd2b4\n0x4dd2d0"]
    BB33["Block 33\n0x4dd474\n0x4dd474"]
    BB34["Block 34\n0x4dd44c\n0x4dd454"]
    BB35["Block 35\n0x4dd478\n0x4dd480"]
    BB36["Block 36\n0x4dd484\n0x4dd484"]
    BB37["Block 37\n0x4dd488\n0x4dd490"]
    BB38["Block 38\n0x4dd494\n0x4dd49c"]
    BB39["Block 39\n0x4dd4a0\n0x4dd4a4"]
    BB40["Block 40\n0x4dd4a8\n0x4dd4b4"]
    BB41["Block 41\n0x4dd4b8\n0x4dd508"]
    BB42["Block 42\n0x4dd57c\n0x4dd590"]
    BB43["Block 43\n0x4dd54c\n0x4dd5a0"]
    BB44["Block 44\n0x4dd548\n0x4dd578"]
    BB45["Block 45\n0x4dd50c\n0x4dd514"]
    BB46["Block 46\n0x4dd530\n0x4dd538"]
    BB47["Block 47\n0x4dd53c\n0x4dd544"]
    BB48["Block 48\n0x4dd548\n0x4dd578"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB47
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB47
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB47
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB47
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB47
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB46
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB46
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB46
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB46
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB46
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB46
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB46
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB33
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB45
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB45
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB48
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB25
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB13
    BB47 -->|"branch false"| BB5
    BB47 -->|"branch true"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dcfcc | 0x4dd084 | 0 | 2 |
| 1 | 0x4dd084 | 0x4dd084 | 1 | 1 |
| 2 | 0x4dd084 | 0x4dd08c | 2 | 2 |
| 3 | 0x4dd08c | 0x4dd08c | 1 | 1 |
| 4 | 0x4dd08c | 0x4dd0f8 | 2 | 1 |
| 5 | 0x4dd0fc | 0x4dd100 | 2 | 2 |
| 6 | 0x4dd104 | 0x4dd10c | 1 | 2 |
| 7 | 0x4dd110 | 0x4dd130 | 1 | 2 |
| 8 | 0x4dd130 | 0x4dd130 | 1 | 1 |
| 9 | 0x4dd130 | 0x4dd16c | 2 | 2 |
| 10 | 0x4dd170 | 0x4dd190 | 1 | 2 |
| 11 | 0x4dd194 | 0x4dd198 | 1 | 2 |
| 12 | 0x4dd19c | 0x4dd1b4 | 1 | 1 |
| 13 | 0x4dd1b8 | 0x4dd1c8 | 2 | 2 |
| 14 | 0x4dd1cc | 0x4dd1dc | 1 | 2 |
| 15 | 0x4dd1e0 | 0x4dd1e8 | 1 | 2 |
| 16 | 0x4dd1ec | 0x4dd1fc | 1 | 2 |
| 17 | 0x4dd21c | 0x4dd21c | 1 | 2 |
| 18 | 0x4dd220 | 0x4dd22c | 1 | 1 |
| 19 | 0x4dd200 | 0x4dd210 | 1 | 2 |
| 20 | 0x4dd214 | 0x4dd214 | 1 | 2 |
| 21 | 0x4dd230 | 0x4dd23c | 3 | 2 |
| 22 | 0x4dd240 | 0x4dd25c | 1 | 2 |
| 23 | 0x4dd260 | 0x4dd280 | 1 | 2 |
| 24 | 0x4dd28c | 0x4dd2b0 | 2 | 1 |
| 25 | 0x4dd2d8 | 0x4dd39c | 2 | 2 |
| 26 | 0x4dd45c | 0x4dd474 | 1 | 1 |
| 27 | 0x4dd3a0 | 0x4dd3d4 | 1 | 2 |
| 28 | 0x4dd3d8 | 0x4dd3f0 | 1 | 2 |
| 29 | 0x4dd3f4 | 0x4dd414 | 1 | 2 |
| 30 | 0x4dd418 | 0x4dd42c | 1 | 2 |
| 31 | 0x4dd430 | 0x4dd448 | 1 | 2 |
| 32 | 0x4dd2b4 | 0x4dd2d0 | 1 | 1 |
| 33 | 0x4dd474 | 0x4dd474 | 2 | 2 |
| 34 | 0x4dd44c | 0x4dd454 | 5 | 2 |
| 35 | 0x4dd478 | 0x4dd480 | 2 | 2 |
| 36 | 0x4dd484 | 0x4dd484 | 1 | 2 |
| 37 | 0x4dd488 | 0x4dd490 | 4 | 2 |
| 38 | 0x4dd494 | 0x4dd49c | 1 | 2 |
| 39 | 0x4dd4a0 | 0x4dd4a4 | 1 | 2 |
| 40 | 0x4dd4a8 | 0x4dd4b4 | 1 | 2 |
| 41 | 0x4dd4b8 | 0x4dd508 | 2 | 2 |
| 42 | 0x4dd57c | 0x4dd590 | 1 | 2 |
| 43 | 0x4dd54c | 0x4dd5a0 | 1 | 0 |
| 44 | 0x4dd548 | 0x4dd578 | 1 | 0 |
| 45 | 0x4dd50c | 0x4dd514 | 5 | 2 |
| 46 | 0x4dd530 | 0x4dd538 | 8 | 2 |
| 47 | 0x4dd53c | 0x4dd544 | 6 | 2 |
| 48 | 0x4dd548 | 0x4dd578 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x4dcfcc\n0x4dd0fb"]
    BB1["Block 1\n0x4dd0fc\n0x4dd103"]
    BB2["Block 2\n0x4dd104\n0x4dd10f"]
    BB3["Block 3\n0x4dd110\n0x4dd16f"]
    BB4["Block 4\n0x4dd170\n0x4dd193"]
    BB5["Block 5\n0x4dd194\n0x4dd19b"]
    BB6["Block 6\n0x4dd19c\n0x4dd1b7"]
    BB7["Block 7\n0x4dd1b8\n0x4dd1cb"]
    BB8["Block 8\n0x4dd1cc\n0x4dd1df"]
    BB9["Block 9\n0x4dd1e0\n0x4dd1eb"]
    BB10["Block 10\n0x4dd1ec\n0x4dd1ff"]
    BB11["Block 11\n0x4dd200\n0x4dd213"]
    BB12["Block 12\n0x4dd214\n0x4dd217"]
    BB13["Block 13\n0x4dd218\n0x4dd21b"]
    BB14["Block 14\n0x4dd21c\n0x4dd21f"]
    BB15["Block 15\n0x4dd220\n0x4dd22f"]
    BB16["Block 16\n0x4dd230\n0x4dd23f"]
    BB17["Block 17\n0x4dd240\n0x4dd25f"]
    BB18["Block 18\n0x4dd260\n0x4dd283"]
    BB19["Block 19\n0x4dd284\n0x4dd28b"]
    BB20["Block 20\n0x4dd28c\n0x4dd2b3"]
    BB21["Block 21\n0x4dd2b4\n0x4dd2d3"]
    BB22["Block 22\n0x4dd2d4\n0x4dd2d7"]
    BB23["Block 23\n0x4dd2d8\n0x4dd39f"]
    BB24["Block 24\n0x4dd3a0\n0x4dd3d7"]
    BB25["Block 25\n0x4dd3d8\n0x4dd3f3"]
    BB26["Block 26\n0x4dd3f4\n0x4dd417"]
    BB27["Block 27\n0x4dd418\n0x4dd42f"]
    BB28["Block 28\n0x4dd430\n0x4dd44b"]
    BB29["Block 29\n0x4dd44c\n0x4dd457"]
    BB30["Block 30\n0x4dd458\n0x4dd45b"]
    BB31["Block 31\n0x4dd45c\n0x4dd477"]
    BB32["Block 32\n0x4dd478\n0x4dd483"]
    BB33["Block 33\n0x4dd484\n0x4dd487"]
    BB34["Block 34\n0x4dd488\n0x4dd493"]
    BB35["Block 35\n0x4dd494\n0x4dd49f"]
    BB36["Block 36\n0x4dd4a0\n0x4dd4a7"]
    BB37["Block 37\n0x4dd4a8\n0x4dd4b7"]
    BB38["Block 38\n0x4dd4b8\n0x4dd50b"]
    BB39["Block 39\n0x4dd50c\n0x4dd517"]
    BB40["Block 40\n0x4dd518\n0x4dd52f"]
    BB41["Block 41\n0x4dd530\n0x4dd53b"]
    BB42["Block 42\n0x4dd53c\n0x4dd547"]
    BB43["Block 43\n0x4dd548\n0x4dd54b"]
    BB44["Block 44\n0x4dd54c\n0x4dd57b"]
    BB45["Block 45\n0x4dd57c\n0x4dd593"]
    BB46["Block 46\n0x4dd594\n0x4dd5a3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB42
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB42
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB42
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB42
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB42
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB41
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB41
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB41
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB41
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB41
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB41
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB41
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB34
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB21
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB34
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB45
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB23
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB7
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB1
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB45 -->|"CONDITIONAL JUMP"| BB43
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dcfcc | 0x4dd0fb | 76 |
| 1 | 0x4dd0fc | 0x4dd103 | 2 |
| 2 | 0x4dd104 | 0x4dd10f | 3 |
| 3 | 0x4dd110 | 0x4dd16f | 24 |
| 4 | 0x4dd170 | 0x4dd193 | 9 |
| 5 | 0x4dd194 | 0x4dd19b | 2 |
| 6 | 0x4dd19c | 0x4dd1b7 | 7 |
| 7 | 0x4dd1b8 | 0x4dd1cb | 5 |
| 8 | 0x4dd1cc | 0x4dd1df | 5 |
| 9 | 0x4dd1e0 | 0x4dd1eb | 3 |
| 10 | 0x4dd1ec | 0x4dd1ff | 5 |
| 11 | 0x4dd200 | 0x4dd213 | 5 |
| 12 | 0x4dd214 | 0x4dd217 | 1 |
| 13 | 0x4dd218 | 0x4dd21b | 1 |
| 14 | 0x4dd21c | 0x4dd21f | 1 |
| 15 | 0x4dd220 | 0x4dd22f | 4 |
| 16 | 0x4dd230 | 0x4dd23f | 4 |
| 17 | 0x4dd240 | 0x4dd25f | 8 |
| 18 | 0x4dd260 | 0x4dd283 | 9 |
| 19 | 0x4dd284 | 0x4dd28b | 2 |
| 20 | 0x4dd28c | 0x4dd2b3 | 10 |
| 21 | 0x4dd2b4 | 0x4dd2d3 | 8 |
| 22 | 0x4dd2d4 | 0x4dd2d7 | 1 |
| 23 | 0x4dd2d8 | 0x4dd39f | 50 |
| 24 | 0x4dd3a0 | 0x4dd3d7 | 14 |
| 25 | 0x4dd3d8 | 0x4dd3f3 | 7 |
| 26 | 0x4dd3f4 | 0x4dd417 | 9 |
| 27 | 0x4dd418 | 0x4dd42f | 6 |
| 28 | 0x4dd430 | 0x4dd44b | 7 |
| 29 | 0x4dd44c | 0x4dd457 | 3 |
| 30 | 0x4dd458 | 0x4dd45b | 1 |
| 31 | 0x4dd45c | 0x4dd477 | 7 |
| 32 | 0x4dd478 | 0x4dd483 | 3 |
| 33 | 0x4dd484 | 0x4dd487 | 1 |
| 34 | 0x4dd488 | 0x4dd493 | 3 |
| 35 | 0x4dd494 | 0x4dd49f | 3 |
| 36 | 0x4dd4a0 | 0x4dd4a7 | 2 |
| 37 | 0x4dd4a8 | 0x4dd4b7 | 4 |
| 38 | 0x4dd4b8 | 0x4dd50b | 21 |
| 39 | 0x4dd50c | 0x4dd517 | 3 |
| 40 | 0x4dd518 | 0x4dd52f | 6 |
| 41 | 0x4dd530 | 0x4dd53b | 3 |
| 42 | 0x4dd53c | 0x4dd547 | 3 |
| 43 | 0x4dd548 | 0x4dd54b | 1 |
| 44 | 0x4dd54c | 0x4dd57b | 12 |
| 45 | 0x4dd57c | 0x4dd593 | 6 |
| 46 | 0x4dd594 | 0x4dd5a3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 5 | 6 |
| 6 | 7 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 16 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 25 | 33 |
| 27 | 34 |
| 25 | 35 |
| 35 | 36 |
| 25 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 25 | 41 |
| 41 | 42 |
| 42 | 43 |
| 25 | 45 |
| 13 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CentreY | float |
| parameter | CentreX | float |
| parameter | MaxRad | float |
| parameter | MinRad | float |
| parameter | MaxRadClose | float |
| parameter | MinRadClose | float |
| parameter | pFromNode | CNodeAddress * |
| parameter | pResult | CVector * |
| parameter | pFraction | float * |
| parameter | pToNode | CNodeAddress * |
| parameter | pInvCam | CMatrix * |
| parameter | bIncludeSwitchedOffs | bool |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000869, 8) |
| global_write | addr: (unique, 0x10000879, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    GeneratePedCreationCoors["GeneratePedCreationCoors"]
    GeneratePedCreationCoors_caller["GeneratePedCreationCoors"]
    GeneratePedCreationCoors_caller --> GeneratePedCreationCoors
    rand_callee["rand"]
    GeneratePedCreationCoors -->|"call"| rand_callee
    rand_callee["rand"]
    GeneratePedCreationCoors -->|"call"| rand_callee
    rand_callee["rand"]
    GeneratePedCreationCoors -->|"call"| rand_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    GeneratePedCreationCoors -->|"call"| RwV3dTransformPoints_callee
    IsSphereVisible_callee["IsSphereVisible"]
    GeneratePedCreationCoors -->|"call"| IsSphereVisible_callee
    rand_callee["rand"]
    GeneratePedCreationCoors -->|"call"| rand_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    GeneratePedCreationCoors -->|"call"| FindGroundZFor3DCoord_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GeneratePedCreationCoors` | `CPathFind` | `0x32b120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4dd024` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4dd118` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4dd2d8` | No | Yes | rand |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x4dd3b8` | No | Yes | RwV3dTransformPoints |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x4dd46c` | No | Yes | IsSphereVisible |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4dd4a8` | No | Yes | rand |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x4dd500` | No | Yes | FindGroundZFor3DCoord |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946940` | — | — | DATA | No | Yes |
| `0x32b12c` | CPathFind::GeneratePedCreationCoors | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872230` | — | — | INDIRECTION | No | Yes |
| `0x8b6910` | — | — | DATA | No | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

