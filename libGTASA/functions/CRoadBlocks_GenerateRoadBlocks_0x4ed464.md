# Function: `GenerateRoadBlocks`

> **Qualified Name:** `CRoadBlocks::GenerateRoadBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ed464` |
| **Signature** | `void GenerateRoadBlocks(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRoadBlocks` |
| **Class** | `CRoadBlocks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 528 |
| **Body Range** | `0x4ed464` .. `0x4edca3` |

## Function Metadata

**Comment:**

roadblocks.cpp:148
DWARF DIE: 5d871e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ed464
 * Qualified namespace: CRoadBlocks
 * Class / struct (namespace): CRoadBlocks
 * Signature: void GenerateRoadBlocks(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: GetRoadBlockNodeInfo @ 0x4edca4 | CRoadBlocks
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: CreateRoadBlockBetween2Points @ 0x4edde4 | CRoadBlocks
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: CWanted * | CWanted
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: Int16 * | Int16
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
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
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: ulong | ulong
 * TYPE: CPathNode * | CPathNode
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* roadblocks.cpp:148
   DWARF DIE: 5d871e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRoadBlocks::GenerateRoadBlocks(void)

{
  Int16 *pIVar1;
  Int16 *pIVar2;
  Int16 *pIVar3;
  Int16 *pIVar4;
  CNodeAddress CVar5;
  uint uVar6;
  uint uVar7;
  Int32 IVar8;
  bool bVar9;
  uint uVar10;
  CWanted *pCVar11;
  CVehicle *pCVar12;
  bool8 bVar13;
  Int16 *pIVar14;
  ulong uVar15;
  CPathNode *pCVar16;
  ulong uVar17;
  Int16 *pIVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  CVector Point1;
  CVector CVar29;
  CVector Point1_00;
  CVector Point2;
  CVector Point2_00;
  CVector Point2_01;
  CEntity *pCStack_1c0;
  CColPoint CStack_1b8;
  CVector local_188;
  CVector local_178;
  CVector local_168;
  CVector local_158;
  CMatrix CStack_148;
  CMatrix CStack_f8;
  float local_a8;
  float local_a4;
  
                    /* Unresolved local var: Int16 NumCarsGenerated@[???]
                       Unresolved local var: Int32 Batch@[???]
                       Unresolved local var: Int32 ListNode@[???]
                       Unresolved local var: float DiffX@[???]
                       Unresolved local var: float Width@[???]
                       Unresolved local var: CVector VecAlongRoadBlock@[???]
                       Unresolved local var: Int32 ListNode2@[???]
                       Unresolved local var: float Width2@[???]
                       Unresolved local var: CVector VecAlongRoadBlock2@[???]
                       Unresolved local var: float DiffY@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector v2@[???]
                       Unresolved local var: CVector v1@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: CMatrix OurMat2@[???]
                       Unresolved local var: CMatrix OurMat@[???]
                       Unresolved local var: CNodeAddress Node@[???]
                       Unresolved local var: CNodeAddress Node2@[???]
                       Unresolved local var: CPathNode * pNode@[???]
                       Unresolved local var: CPathNode * pNode2@[???]
                       Unresolved local var: Int32 ScriptRoadBlock@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_f8.m_pRwMat = (RwMatrix *)0x0;
  CStack_f8.m_owner = 0;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_148.m_pRwMat = (RwMatrix *)0x0;
  CStack_148.m_owner = 0;
  pCVar11 = FindPlayerWanted(-1);
  if ((pCVar11->m_nChanceOnRoadBlock == 0) ||
     (pCVar12 = FindPlayerVehicle(-1,false), pCVar12 == (CVehicle *)0x0)) {
    bGenerateDynamicRoadBlocks = false;
  }
  else {
    if (bGenerateDynamicRoadBlocks == false) {
      memset(InOrOut,1,0x145);
    }
    bGenerateDynamicRoadBlocks = true;
    uVar7 = (CTimer::m_FrameCounter & 0xf) * 0x145;
    uVar10 = uVar7 >> 4;
    uVar17 = (ulong)uVar10;
    uVar6 = uVar7 + 0x145 >> 4;
    uVar7 = NumRoadBlocks;
    if ((int)uVar6 <= NumRoadBlocks) {
      uVar7 = uVar6;
    }
    if ((int)uVar10 < (int)uVar7) {
      do {
        CVar5 = RoadBlockNodes[uVar17];
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
        pCVar16 = ThePaths.pNodes[CVar5.Region];
        if (pCVar16 != (CPathNode *)0x0) {
          uVar7 = (uint)CVar5 >> 0x10;
          CVar29 = FindPlayerCoors(-1);
          pIVar14 = &pCVar16[uVar7].CoorsX;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
          fVar27 = CVar29.super_RwV3d.x + (float)(int)*pIVar14 * -0.125;
          if ((fVar27 <= -90.0) || (90.0 <= fVar27)) {
            InOrOut[uVar17] = '\0';
          }
          else {
            pIVar3 = &pCVar16[uVar7].CoorsY;
            CVar29 = FindPlayerCoors(-1);
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
            fVar28 = CVar29.super_RwV3d.y + (float)(int)*pIVar3 * -0.125;
            if ((fVar28 <= -90.0) || (90.0 <= fVar28)) {
              InOrOut[uVar17] = '\0';
            }
            else if (90.0 <= SQRT(fVar28 * fVar28 + fVar27 * fVar27)) {
              InOrOut[uVar17] = '\0';
            }
            else if (InOrOut[uVar17] == '\0') {
              InOrOut[uVar17] = '\x01';
              uVar10 = rand();
              pCVar11 = FindPlayerWanted(-1);
              if (((uVar10 & 0x7f) < (uint)pCVar11->m_nChanceOnRoadBlock) &&
                 (bVar9 = GetRoadBlockNodeInfo(CVar5,&local_a4,&local_158), fVar27 = local_a4, bVar9
                 )) {
                pIVar4 = &pCVar16[uVar7].CoorsZ;
                if (pCVar16[uVar7].Width == 0) {
                  if (NumRoadBlocks < 1) {
                    if (NumRoadBlocks == 0) goto LAB_004ed7d4;
                  }
                  else {
                    uVar15 = 0;
                    do {
                      if ((uVar17 != uVar15) && (InOrOut[uVar15] == '\0')) {
                        CVar5 = RoadBlockNodes[uVar15];
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
                        pCVar16 = ThePaths.pNodes[CVar5.Region];
                        if (pCVar16 != (CPathNode *)0x0) {
                          uVar7 = (uint)CVar5 >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                          pIVar18 = &pCVar16[uVar7].CoorsX;
                          fVar28 = (float)(int)*pIVar18 * -0.125 + (float)(int)*pIVar14 * 0.125;
                          if ((-30.0 < fVar28) && (fVar28 < 30.0)) {
                            pIVar1 = &pCVar16[uVar7].CoorsY;
                            fVar28 = (float)(int)*pIVar1 * -0.125 + (float)(int)*pIVar3 * 0.125;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                            if (((-30.0 < fVar28) &&
                                (((fVar28 < 30.0 &&
                                  (bVar9 = GetRoadBlockNodeInfo(CVar5,&local_a8,&local_168), bVar9))
                                 && (fVar27 == local_a8)))) &&
                               (0.7 < ABS(local_158.super_RwV3d.y * local_168.super_RwV3d.y +
                                          local_168.super_RwV3d.x * local_158.super_RwV3d.x +
                                          local_158.super_RwV3d.z * local_168.super_RwV3d.z))) {
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                              local_178.super_RwV3d.x = (float)(int)*pIVar14 * 0.125 + 0.0;
                              local_178.super_RwV3d.y = (float)(int)*pIVar3 * 0.125 + 0.0;
                              local_178.super_RwV3d.z = (float)(int)*pIVar4 * 0.125 + 1.0;
                              pIVar2 = &pCVar16[uVar7].CoorsZ;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                              local_188.super_RwV3d.x = (float)(int)*pIVar18 * 0.125 + 0.0;
                              local_188.super_RwV3d.y = (float)(int)*pIVar1 * 0.125 + 0.0;
                              local_188.super_RwV3d.z = (float)(int)*pIVar2 * 0.125 + 1.0;
                              bVar9 = CWorld::ProcessLineOfSight
                                                (&local_178,&local_188,&CStack_1b8,&pCStack_1c0,true
                                                 ,false,false,false,false,false,false,false);
                              if (!bVar9) {
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                                local_158.super_RwV3d.x =
                                     (float)(int)*pIVar14 * -0.125 + (float)(int)*pIVar18 * 0.125;
                                local_158.super_RwV3d.y =
                                     (float)(int)*pIVar3 * -0.125 + (float)(int)*pIVar1 * 0.125;
                                local_158.super_RwV3d.z =
                                     (float)(int)*pIVar4 * -0.125 + (float)(int)*pIVar2 * 0.125;
                                CVector::Normalise(&local_158);
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                                fVar27 = fVar27 * 0.5;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                                CVar29.super_RwV3d.y =
                                     fVar27 * local_158.super_RwV3d.y + (float)(int)*pIVar1 * 0.125;
                                CVar29.super_RwV3d.z =
                                     fVar27 * local_158.super_RwV3d.z + (float)(int)*pIVar2 * 0.125;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                                Point2_00.super_RwV3d.x =
                                     (float)(int)*pIVar14 * 0.125 - local_158.super_RwV3d.x * fVar27
                                ;
                                CVar29.super_RwV3d.x =
                                     local_158.super_RwV3d.x * fVar27 + (float)(int)*pIVar18 * 0.125
                                ;
                                Point2_00.super_RwV3d.y =
                                     (float)(int)*pIVar3 * 0.125 - fVar27 * local_158.super_RwV3d.y;
                                Point2_00.super_RwV3d.z =
                                     (float)(int)*pIVar4 * 0.125 - fVar27 * local_158.super_RwV3d.z;
                                CreateRoadBlockBetween2Points(CVar29,Point2_00,0);
                                IVar8 = NumRoadBlocks;
                                InOrOut[uVar15] = '\x01';
                                if ((int)uVar15 == IVar8) goto LAB_004ed7d4;
                                goto LAB_004edb64;
                              }
                            }
                          }
                        }
                      }
                      uVar15 = uVar15 + 1;
                    } while ((long)uVar15 < (long)NumRoadBlocks);
                    if ((int)uVar15 == NumRoadBlocks) {
LAB_004ed7d4:
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                      fVar26 = local_a4 * 0.5;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                      fVar27 = (float)(int)*pIVar14 * 0.125 + local_158.super_RwV3d.x * fVar26;
                      fVar19 = (float)(int)*pIVar3 * 0.125 + fVar26 * local_158.super_RwV3d.y;
                      fVar20 = (float)(int)*pIVar4 * 0.125 + fVar26 * local_158.super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                      fVar23 = (float)(int)*pIVar14 * 0.125 - local_158.super_RwV3d.x * fVar26;
                      fVar28 = (float)(int)*pIVar3 * 0.125 - fVar26 * local_158.super_RwV3d.y;
                      fVar26 = (float)(int)*pIVar4 * 0.125 - fVar26 * local_158.super_RwV3d.z;
                      goto LAB_004ed83c;
                    }
                  }
                }
                else {
                    /* Begin: lexical_block_23
                       Unresolved local var: float Reservation@[???]
                       Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                  fVar28 = (float)pCVar16[uVar7].Width * 0.0625;
                  fVar26 = fVar28 + local_a4 * 0.5;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                  Point1_00.super_RwV3d.y =
                       (float)(int)*pIVar3 * 0.125 + fVar26 * local_158.super_RwV3d.y;
                  Point1_00.super_RwV3d.z =
                       (float)(int)*pIVar4 * 0.125 + local_158.super_RwV3d.z * fVar26;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                  Point2_01.super_RwV3d.x =
                       (float)(int)*pIVar14 * 0.125 + local_158.super_RwV3d.x * fVar28;
                  Point1_00.super_RwV3d.x =
                       (float)(int)*pIVar14 * 0.125 + fVar26 * local_158.super_RwV3d.x;
                  Point2_01.super_RwV3d.y =
                       (float)(int)*pIVar3 * 0.125 + local_158.super_RwV3d.y * fVar28;
                  Point2_01.super_RwV3d.z =
                       (float)(int)*pIVar4 * 0.125 + local_158.super_RwV3d.z * fVar28;
                  CreateRoadBlockBetween2Points(Point1_00,Point2_01,0);
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                  fVar27 = (float)(int)*pIVar14 * 0.125 - local_158.super_RwV3d.x * fVar28;
                  fVar19 = (float)(int)*pIVar3 * 0.125 - local_158.super_RwV3d.y * fVar28;
                  fVar20 = (float)(int)*pIVar4 * 0.125 - local_158.super_RwV3d.z * fVar28;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                  fVar23 = (float)(int)*pIVar14 * 0.125 - fVar26 * local_158.super_RwV3d.x;
                  fVar28 = (float)(int)*pIVar3 * 0.125 - fVar26 * local_158.super_RwV3d.y;
                  fVar26 = (float)(int)*pIVar4 * 0.125 - fVar26 * local_158.super_RwV3d.z;
LAB_004ed83c:
                  Point1.super_RwV3d.y = fVar19;
                  Point1.super_RwV3d.x = fVar27;
                  Point1.super_RwV3d.z = fVar20;
                  Point2.super_RwV3d.y = fVar28;
                  Point2.super_RwV3d.x = fVar23;
                  Point2.super_RwV3d.z = fVar26;
                  CreateRoadBlockBetween2Points(Point1,Point2,0);
                }
              }
            }
          }
        }
LAB_004edb64:
        uVar17 = uVar17 + 1;
        uVar7 = NumRoadBlocks;
        if ((int)uVar6 <= NumRoadBlocks) {
          uVar7 = uVar6;
        }
      } while ((long)uVar17 < (long)(int)uVar7);
    }
  }
  uVar17 = (ulong)CTimer::m_FrameCounter & 0xf;
  if (aScriptRoadBlocks[uVar17].bActive != '\0') {
                    /* Begin: lexical_block_29
                       Unresolved local var: CVector Center@[???]
                       Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar27 = aScriptRoadBlocks[uVar17].Coors1.super_RwV3d.x;
    fVar28 = aScriptRoadBlocks[uVar17].Coors2.super_RwV3d.x;
    uVar21 = aScriptRoadBlocks[uVar17].Coors1.super_RwV3d.y;
    uVar22 = aScriptRoadBlocks[uVar17].Coors1.super_RwV3d.z;
    uVar24 = aScriptRoadBlocks[uVar17].Coors2.super_RwV3d.y;
    uVar25 = aScriptRoadBlocks[uVar17].Coors2.super_RwV3d.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    CVar29 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar26 = -CVar29.super_RwV3d.y + ((float)uVar21 + (float)uVar24) * 0.5;
    fVar19 = -CVar29.super_RwV3d.z + ((float)uVar22 + (float)uVar25) * 0.5;
    fVar27 = (fVar27 + fVar28) * 0.5 - CVar29.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    if (90.0 <= SQRT(fVar19 * fVar19 + fVar26 * fVar26 + fVar27 * fVar27)) {
      bVar13 = '\x01';
    }
    else {
      if (aScriptRoadBlocks[uVar17].bSafeToCreate == '\0') goto LAB_004edc64;
      CreateRoadBlockBetween2Points
                ((CVector)aScriptRoadBlocks[uVar17].Coors1.super_RwV3d,
                 (CVector)aScriptRoadBlocks[uVar17].Coors2.super_RwV3d,
                 (uint)aScriptRoadBlocks[uVar17].bGangRoadBlock);
      bVar13 = '\0';
    }
    aScriptRoadBlocks[uVar17].bSafeToCreate = bVar13;
  }
LAB_004edc64:
  CMatrix::~CMatrix(&CStack_148);
  CMatrix::~CMatrix(&CStack_f8);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ed498` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4ed49c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x4ed4a0` | **COPY** | `(stack, 0xfffffffffffffef8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x4ed4a4` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x4ed4a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x4ed4a8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4ed4a8` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4ed4a8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4ed4a8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4ed4a8` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4ed4a8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4ed4a8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4ed4a8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4ed4a8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4ed4a8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4ed4a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4ed4a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4ed4a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4ed4a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4ed4a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4ed4a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4ed4a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4ed4a8` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4ed4a8` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4ed4a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4ed4ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x4ed4ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4ed4b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 28 | `0x4ed4b0` | **CBRANCH** | `` | `(ram, 0x4ed584, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4ed4bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 30 | `0x4ed4bc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4ed4bc` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4ed4bc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4ed4bc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4ed4bc` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4ed4bc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4ed4bc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4ed4bc` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4ed4bc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4ed4bc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4ed4bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4ed4bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4ed4bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4ed4bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4ed4bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4ed4bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4ed4bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4ed4bc` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4ed4bc` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4ed4bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4ed4c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x4ed4c0` | **CBRANCH** | `` | `(ram, 0x4ed584, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4ed4d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa9ae00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 53 | `0x4ed4d0` | **CBRANCH** | `` | `(ram, 0x4ed4e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4ed4e4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100008b3, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 55 | `0x4ed4e4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4ed4e4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4ed4e4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4ed4e4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4ed4e4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4ed4e4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4ed4e4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4ed4e4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4ed4e4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4ed4e4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4ed4e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4ed4e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4ed4e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4ed4e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4ed4e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4ed4e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4ed4e4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4ed4e4` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4ed4e4` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4ed4e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4ed4e4` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(const, 0x0, 8), (const, 0xa9aaf8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4ed4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4ed4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4ed4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4ed4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4ed4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4ed4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4ed4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4ed4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4ed4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4ed4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4ed4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4ed4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4ed4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4ed4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x4ed4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x4ed4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4ed4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4ed4e8` | **MULTIEQUAL** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4ed4e8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4ed504` | **COPY** | `(ram, 0xa9ae00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x4ed508` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0xf, 4)` | Bitwise AND |
| 97 | `0x4ed510` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (const, 0x145, 4)` | Integer multiplication |
| 98 | `0x4ed514` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 99 | `0x4ed514` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x4ed518` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x145, 4)` | Integer addition |
| 101 | `0x4ed51c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x4ed524` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10000c98, 4), (ram, 0xa9a5e0, 4)` | Signed integer less-than-or-equal (<=) |
| 103 | `0x4ed524` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4ed524` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000c90, 4), (unique, 0x10000c94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4ed524` | **COPY** | `(unique, 0x10000c90, 4)` | `(ram, 0xa9a5e0, 4)` | Direct copy/assignment of a value |
| 106 | `0x4ed524` | **COPY** | `(unique, 0x10000c94, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 107 | `0x4ed524` | **CAST** | `(unique, 0x10000c98, 4)` | `(unique, 0x50c00, 4)` | Type cast without changing bit representation |
| 108 | `0x4ed530` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000c9c, 4), (unique, 0x10000ca0, 4)` | Signed integer less-than (<) |
| 109 | `0x4ed530` | **CBRANCH** | `` | `(ram, 0x4edb7c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4ed530` | **CAST** | `(unique, 0x10000c9c, 4)` | `(unique, 0x50c00, 4)` | Type cast without changing bit representation |
| 111 | `0x4ed530` | **CAST** | `(unique, 0x10000ca0, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 112 | `0x4ed584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4ed584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4ed584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4ed584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4ed584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4ed584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4ed584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4ed584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4ed584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4ed584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4ed584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4ed584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4ed584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4ed584` | **MULTIEQUAL** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4ed584` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4ed58c` | **COPY** | `(ram, 0xa9ae00, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 128 | `0x4ed590` | **BRANCH** | `` | `(ram, 0x4edb7c, 1)` | Unconditional jump to target address |
| 129 | `0x4ed5b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xa9a5e0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 130 | `0x4ed5b4` | **CBRANCH** | `` | `(ram, 0x4ed5cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 131 | `0x4ed5c4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 132 | `0x4ed5c8` | **BRANCH** | `` | `(ram, 0x4ed5ec, 1)` | Unconditional jump to target address |
| 133 | `0x4ed5d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa9a5e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 134 | `0x4ed5d4` | **CBRANCH** | `` | `(ram, 0x4ed7d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x4ed5ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 136 | `0x4ed5ec` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4ed5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4ed5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4ed5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4ed5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4ed5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4ed5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4ed5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4ed5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4ed5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4ed5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4ed5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4ed5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4ed5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4ed5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4ed5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4ed5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4ed5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x4ed5ec` | **MULTIEQUAL** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x4ed5ec` | **MULTIEQUAL** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x4ed5ec` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4ed5f0` | **CBRANCH** | `` | `(ram, 0x4ed7b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x4ed5f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008bb, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x4ed5f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 160 | `0x4ed5f4` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(const, 0x0, 8), (const, 0xa9aaf8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4ed5f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 162 | `0x4ed5f8` | **CBRANCH** | `` | `(ram, 0x4ed7b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4ed5fc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 164 | `0x4ed5fc` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(const, 0x0, 8), (const, 0xa9a5e4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4ed5fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008a3, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x4ed600` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 167 | `0x4ed600` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x4ed604` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x4ed604` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4ed604` | **PTRSUB** | `(unique, 0x10000a33, 8)` | `(unique, 0x10000883, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4ed604` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000a33, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x4ed608` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 173 | `0x4ed608` | **CBRANCH** | `` | `(ram, 0x4ed7ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 174 | `0x4ed60c` | **INT_RIGHT** | `(unique, 0x10000653, 4)` | `(unique, 0x10000ca8, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 175 | `0x4ed60c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000653, 4)` | Zero-extend integer to a larger bit-width |
| 176 | `0x4ed60c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000653, 4)` | Zero-extend integer to a larger bit-width |
| 177 | `0x4ed60c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000653, 4)` | Zero-extend integer to a larger bit-width |
| 178 | `0x4ed60c` | **CAST** | `(unique, 0x10000ca8, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 179 | `0x4ed618` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 180 | `0x4ed61c` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 181 | `0x4ed61c` | **PTRADD** | `(unique, 0x10000b58, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x4ed61c` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x10000b58, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4ed624` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 184 | `0x4ed624` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 185 | `0x4ed628` | **INT2FLOAT** | `(unique, 0x10000315, 4)` | `(unique, 0x100001e1, 4)` | P-code operation |
| 186 | `0x4ed628` | **INT_SEXT** | `(unique, 0x100001e1, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 187 | `0x4ed62c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 188 | `0x4ed630` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000315, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 189 | `0x4ed630` | **FLOAT_ADD** | `(unique, 0x10000319, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 190 | `0x4ed638` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc1f00000, 4), (unique, 0x10000319, 4)` | Floating-point less-than |
| 191 | `0x4ed638` | **CBRANCH** | `` | `(ram, 0x4ed7ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 192 | `0x4ed644` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000319, 4), (const, 0x41f00000, 4)` | Floating-point less-than |
| 193 | `0x4ed648` | **CBRANCH** | `` | `(ram, 0x4ed7b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 194 | `0x4ed64c` | **PTRADD** | `(unique, 0x10000b68, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x4ed64c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b68, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4ed650` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 197 | `0x4ed654` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 198 | `0x4ed658` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 199 | `0x4ed660` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 200 | `0x4ed664` | **INT2FLOAT** | `(unique, 0x10000321, 4)` | `(unique, 0x10000209, 4)` | P-code operation |
| 201 | `0x4ed664` | **INT_SEXT** | `(unique, 0x10000209, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 202 | `0x4ed668` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 203 | `0x4ed66c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000321, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 204 | `0x4ed66c` | **FLOAT_ADD** | `(unique, 0x10000325, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 205 | `0x4ed674` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc1f00000, 4), (unique, 0x10000325, 4)` | Floating-point less-than |
| 206 | `0x4ed674` | **CBRANCH** | `` | `(ram, 0x4ed7b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 207 | `0x4ed678` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000325, 4), (const, 0x41f00000, 4)` | Floating-point less-than |
| 208 | `0x4ed67c` | **CBRANCH** | `` | `(ram, 0x4ed7b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 209 | `0x4ed684` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4ed688` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4ed6a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4edca4, 8), (unique, 0x49a00, 4), (register, 0x4008, 8), (uni...` | Direct function call |
| 212 | `0x4ed6a0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4ed6a0` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4ed6a0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4ed6a0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4ed6a0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4ed6a0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4ed6a0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4ed6a0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4ed6a0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4ed6a0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4ed6a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4ed6a0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4ed6a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4ed6a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4ed6a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4ed6a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4ed6a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4ed6a0` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4ed6a0` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4ed6a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4ed6a4` | **CBRANCH** | `` | `(ram, 0x4ed5dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 233 | `0x4ed6b8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x10000c84, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point equality comparison |
| 234 | `0x4ed6bc` | **CBRANCH** | `` | `(ram, 0x4ed5e4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4ed6d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffeac, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 236 | `0x4ed6d4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xfffffffffffffeb0, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 237 | `0x4ed6d4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffe9c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 238 | `0x4ed6d4` | **SUBPIECE** | `(register, 0x5044, 4)` | `(stack, 0xfffffffffffffe9c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x4ed6d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffea8, 4)` | Floating-point multiplication |
| 240 | `0x4ed6d8` | **FLOAT_ADD** | `(unique, 0x10000331, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 241 | `0x4ed6e0` | **FLOAT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x10000331, 4), (register, 0x5024, 4)` | Floating-point addition |
| 242 | `0x4ed6e4` | **FLOAT_ABS** | `(unique, 0x10000339, 4)` | `(unique, 0x10000335, 4)` | Floating-point absolute value |
| 243 | `0x4ed6ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f333333, 4), (unique, 0x10000339, 4)` | Floating-point less-than |
| 244 | `0x4ed6ec` | **CBRANCH** | `` | `(ram, 0x4ed7b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 245 | `0x4ed6f0` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 246 | `0x4ed6f4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 247 | `0x4ed6f8` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 248 | `0x4ed704` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 249 | `0x4ed708` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 250 | `0x4ed70c` | **INT2FLOAT** | `(unique, 0x10000341, 4)` | `(unique, 0x1000025d, 4)` | P-code operation |
| 251 | `0x4ed70c` | **INT_SEXT** | `(unique, 0x1000025d, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 252 | `0x4ed710` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 253 | `0x4ed714` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 254 | `0x4ed71c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000341, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 255 | `0x4ed71c` | **FLOAT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 256 | `0x4ed720` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 257 | `0x4ed720` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 258 | `0x4ed724` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 259 | `0x4ed724` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 260 | `0x4ed728` | **PTRADD** | `(unique, 0x10000b78, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x4ed728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b78, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4ed734` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 263 | `0x4ed738` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 264 | `0x4ed740` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 265 | `0x4ed748` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 266 | `0x4ed74c` | **INT2FLOAT** | `(unique, 0x1000034d, 4)` | `(unique, 0x10000269, 4)` | P-code operation |
| 267 | `0x4ed74c` | **INT_SEXT** | `(unique, 0x10000269, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 268 | `0x4ed750` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 269 | `0x4ed754` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 270 | `0x4ed758` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 271 | `0x4ed75c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000034d, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 272 | `0x4ed75c` | **FLOAT_ADD** | `(unique, 0x10000351, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 273 | `0x4ed760` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 274 | `0x4ed760` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 275 | `0x4ed764` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 276 | `0x4ed764` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 277 | `0x4ed768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x4ed76c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4ed770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4ed774` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4ed7a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 282 | `0x4ed7a4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0x10000351, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4ed7a4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(register, 0x5020, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4ed7a4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(register, 0x5040, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4ed7a4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x10000345, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4ed7a4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(register, 0x5020, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4ed7a4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(register, 0x5040, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4ed7a4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4ed7a4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4ed7a4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4ed7a4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4ed7a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4ed7a4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4ed7a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4ed7a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4ed7a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4ed7a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4ed7a4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4ed7a4` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4ed7a4` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4ed7a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4ed7a8` | **CBRANCH** | `` | `(ram, 0x4ed848, 1), (unique, 0x10000ad1, 1)` | Conditional branch based on boolean condition |
| 303 | `0x4ed7a8` | **BOOL_NEGATE** | `(unique, 0x10000ad1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 304 | `0x4ed7b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x4ed7b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x4ed7b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x4ed7b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x4ed7b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x4ed7b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x4ed7b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x4ed7b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x4ed7b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x4ed7b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x4ed7b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x4ed7b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x4ed7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x4ed7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x4ed7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x4ed7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x4ed7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x4ed7b4` | **MULTIEQUAL** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x4ed7b4` | **MULTIEQUAL** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x4ed7b4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x4ed7bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 325 | `0x4ed7c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa9a5e0, 4)` | Sign-extend integer to a larger bit-width |
| 326 | `0x4ed7c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000cac, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 327 | `0x4ed7c8` | **CBRANCH** | `` | `(ram, 0x4ed5ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 328 | `0x4ed7c8` | **CAST** | `(unique, 0x10000cac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 329 | `0x4ed7cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (ram, 0xa9a5e0, 4)` | Integer equality comparison (==) |
| 330 | `0x4ed7cc` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 331 | `0x4ed7d0` | **CBRANCH** | `` | `(ram, 0x4edb5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 332 | `0x4ed7d4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 333 | `0x4ed7d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x4ed7d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x4ed7d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x4ed7d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x4ed7d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x4ed7d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x4ed7d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x4ed7d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x4ed7d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x4ed7d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x4ed7d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x4ed7d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x4ed7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x4ed7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x4ed7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x4ed7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x4ed7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x4ed7d4` | **MULTIEQUAL** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x4ed7d4` | **MULTIEQUAL** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x4ed7d4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x4ed7d8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 354 | `0x4ed7dc` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 355 | `0x4ed7f0` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 356 | `0x4ed7f4` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 357 | `0x4ed7fc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 358 | `0x4ed800` | **INT2FLOAT** | `(unique, 0x10000359, 4)` | `(unique, 0x10000275, 4)` | P-code operation |
| 359 | `0x4ed800` | **INT_SEXT** | `(unique, 0x10000275, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 360 | `0x4ed804` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 361 | `0x4ed808` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 362 | `0x4ed80c` | **FLOAT_MULT** | `(unique, 0x1000047b, 4)` | `(stack, 0xfffffffffffffea8, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 363 | `0x4ed810` | **FLOAT_MULT** | `(unique, 0x1000051d, 4)` | `(register, 0x5060, 4), (stack, 0xfffffffffffffeac, 4)` | Floating-point multiplication |
| 364 | `0x4ed814` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (stack, 0xfffffffffffffeb0, 4)` | Floating-point multiplication |
| 365 | `0x4ed818` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10000359, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 366 | `0x4ed81c` | **FLOAT_MULT** | `(unique, 0x1000059b, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 367 | `0x4ed820` | **FLOAT_MULT** | `(unique, 0x100005e5, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 368 | `0x4ed824` | **FLOAT_ADD** | `(unique, 0x1000035d, 4)` | `(register, 0x5060, 4), (unique, 0x1000047b, 4)` | Floating-point addition |
| 369 | `0x4ed828` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000059b, 4), (unique, 0x1000051d, 4)` | Floating-point addition |
| 370 | `0x4ed82c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x100005e5, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 371 | `0x4ed830` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x1000047b, 4)` | Floating-point subtraction |
| 372 | `0x4ed834` | **FLOAT_SUB** | `(unique, 0x1000047f, 4)` | `(unique, 0x1000059b, 4), (unique, 0x1000051d, 4)` | Floating-point subtraction |
| 373 | `0x4ed838` | **FLOAT_SUB** | `(unique, 0x10000521, 4)` | `(unique, 0x100005e5, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 374 | `0x4ed83c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x4ed83c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x4ed83c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x4ed83c` | **MULTIEQUAL** | `(unique, 0x1000080a, 4)` | `(unique, 0x100003bd, 4), (unique, 0x1000035d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x4ed83c` | **MULTIEQUAL** | `(unique, 0x1000080e, 4)` | `(unique, 0x100004b7, 4), (unique, 0x1000047f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x4ed83c` | **MULTIEQUAL** | `(unique, 0x10000812, 4)` | `(unique, 0x10000555, 4), (unique, 0x10000521, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x4ed83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x4ed83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x4ed83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x4ed83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x4ed83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x4ed83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x4ed83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x4ed83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x4ed83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x4ed83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x4ed83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x4ed83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x4ed83c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x4ed83c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x4ed83c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x4ed83c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x4ed83c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x4ed83c` | **MULTIEQUAL** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x4ed83c` | **MULTIEQUAL** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x4ed83c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x4ed840` | **CALL** | `` | `(ram, 0x4edde4, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (const...` | Direct function call |
| 401 | `0x4ed840` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 402 | `0x4ed840` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 403 | `0x4ed840` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 404 | `0x4ed840` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 405 | `0x4ed840` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4ed840` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4ed840` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4ed840` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4ed840` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4ed840` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4ed840` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4ed840` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4ed840` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4ed840` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4ed840` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4ed840` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4ed840` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4ed840` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4ed840` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4ed840` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4ed840` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4ed840` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4ed840` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4ed840` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4ed840` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 426 | `0x4ed840` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 427 | `0x4ed840` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x1000080a, 4)` | Direct copy/assignment of a value |
| 428 | `0x4ed840` | **COPY** | `(register, 0x50a0, 4)` | `(unique, 0x10000812, 4)` | Direct copy/assignment of a value |
| 429 | `0x4ed840` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x1000080e, 4)` | Direct copy/assignment of a value |
| 430 | `0x4ed840` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 431 | `0x4ed844` | **BRANCH** | `` | `(ram, 0x4edb5c, 1)` | Unconditional jump to target address |
| 432 | `0x4ed84c` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 433 | `0x4ed850` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 434 | `0x4ed854` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 435 | `0x4ed858` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 436 | `0x4ed860` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 437 | `0x4ed864` | **INT_SEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 438 | `0x4ed86c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 439 | `0x4ed878` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 440 | `0x4ed87c` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 441 | `0x4ed880` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 442 | `0x4ed884` | **INT2FLOAT** | `(unique, 0x1000048b, 4)` | `(unique, 0x1000043f, 4)` | P-code operation |
| 443 | `0x4ed884` | **INT_SEXT** | `(unique, 0x1000043f, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 444 | `0x4ed888` | **INT2FLOAT** | `(unique, 0x1000052d, 4)` | `(unique, 0x100004e5, 4)` | P-code operation |
| 445 | `0x4ed888` | **INT_SEXT** | `(unique, 0x100004e5, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 446 | `0x4ed88c` | **INT2FLOAT** | `(unique, 0x10000369, 4)` | `(unique, 0x1000027d, 4)` | P-code operation |
| 447 | `0x4ed88c` | **INT_SEXT** | `(unique, 0x1000027d, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 448 | `0x4ed890` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 449 | `0x4ed894` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 450 | `0x4ed898` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 451 | `0x4ed89c` | **FLOAT_MULT** | `(unique, 0x1000048f, 4)` | `(unique, 0x1000048b, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 452 | `0x4ed8a0` | **FLOAT_MULT** | `(unique, 0x10000531, 4)` | `(unique, 0x1000052d, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 453 | `0x4ed8a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000369, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 454 | `0x4ed8a4` | **FLOAT_ADD** | `(unique, 0x1000036d, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 455 | `0x4ed8a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 456 | `0x4ed8a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000048f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 457 | `0x4ed8ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 458 | `0x4ed8ac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000531, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 459 | `0x4ed8b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x4ed8bc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 461 | `0x4ed8bc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4ed8bc` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4ed8bc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4ed8bc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4ed8bc` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4ed8bc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4ed8bc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4ed8bc` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4ed8bc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x1000036d, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4ed8bc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(register, 0x5020, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4ed8bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x5040, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4ed8bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4ed8bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4ed8bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4ed8bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4ed8bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4ed8bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4ed8bc` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4ed8bc` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4ed8bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4ed8d0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 482 | `0x4ed8d8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10000c84, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 483 | `0x4ed8dc` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 484 | `0x4ed8e0` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 485 | `0x4ed8e4` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 486 | `0x4ed8e8` | **LOAD** | `(register, 0x5200, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 487 | `0x4ed8ec` | **FLOAT_MULT** | `(unique, 0x10000497, 4)` | `(stack, 0xfffffffffffffea8, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 488 | `0x4ed8f0` | **FLOAT_MULT** | `(unique, 0x10000539, 4)` | `(register, 0x5060, 4), (stack, 0xfffffffffffffeac, 4)` | Floating-point multiplication |
| 489 | `0x4ed8f4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (stack, 0xfffffffffffffeb0, 4)` | Floating-point multiplication |
| 490 | `0x4ed8f8` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 491 | `0x4ed900` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 492 | `0x4ed904` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 493 | `0x4ed910` | **INT_SEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 494 | `0x4ed914` | **INT2FLOAT** | `(unique, 0x10000375, 4)` | `(unique, 0x10000289, 4)` | P-code operation |
| 495 | `0x4ed914` | **INT_SEXT** | `(unique, 0x10000289, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 496 | `0x4ed918` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 497 | `0x4ed91c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 498 | `0x4ed920` | **INT2FLOAT** | `(unique, 0x100005a3, 4)` | `(unique, 0x10000583, 4)` | P-code operation |
| 499 | `0x4ed920` | **INT_SEXT** | `(unique, 0x10000583, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 500 | `0x4ed924` | **INT2FLOAT** | `(unique, 0x100005ed, 4)` | `(unique, 0x100005d1, 4)` | P-code operation |
| 501 | `0x4ed924` | **INT_SEXT** | `(unique, 0x100005d1, 4)` | `(register, 0x5200, 2)` | Sign-extend integer to a larger bit-width |
| 502 | `0x4ed928` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 503 | `0x4ed92c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000375, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 504 | `0x4ed92c` | **FLOAT_ADD** | `(unique, 0x10000379, 4)` | `(unique, 0x10000497, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 505 | `0x4ed930` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 506 | `0x4ed930` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000539, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 507 | `0x4ed934` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 508 | `0x4ed934` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 509 | `0x4ed938` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100005a3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 510 | `0x4ed938` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (unique, 0x10000497, 4)` | Floating-point subtraction |
| 511 | `0x4ed93c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100005ed, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 512 | `0x4ed93c` | **FLOAT_SUB** | `(unique, 0x1000049b, 4)` | `(unique, 0x199c00, 4), (unique, 0x10000539, 4)` | Floating-point subtraction |
| 513 | `0x4ed940` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5220, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 514 | `0x4ed940` | **FLOAT_SUB** | `(unique, 0x1000053d, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 515 | `0x4ed948` | **CALL** | `` | `(ram, 0x4edde4, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (const...` | Direct function call |
| 516 | `0x4ed948` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 517 | `0x4ed948` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 518 | `0x4ed948` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 519 | `0x4ed948` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 520 | `0x4ed948` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4ed948` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4ed948` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4ed948` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4ed948` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4ed948` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4ed948` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4ed948` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4ed948` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4ed948` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4ed948` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4ed948` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4ed948` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4ed948` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4ed948` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4ed948` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4ed948` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4ed948` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4ed948` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4ed948` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4ed948` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000379, 4)` | Direct copy/assignment of a value |
| 541 | `0x4ed948` | **COPY** | `(register, 0x50a0, 4)` | `(unique, 0x1000053d, 4)` | Direct copy/assignment of a value |
| 542 | `0x4ed948` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x1000049b, 4)` | Direct copy/assignment of a value |
| 543 | `0x4ed948` | **COPY** | `(unique, 0x10000c80, 4)` | `(ram, 0xa9a5e0, 4)` | Direct copy/assignment of a value |
| 544 | `0x4ed960` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008c3, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x4ed960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 546 | `0x4ed960` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4ed960` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4ed960` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4ed960` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(const, 0x0, 8), (const, 0xa9aaf8, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x4ed964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (unique, 0x10000c80, 4)` | Integer equality comparison (==) |
| 551 | `0x4ed964` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 552 | `0x4ed968` | **CBRANCH** | `` | `(ram, 0x4ed7d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 553 | `0x4ed970` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 554 | `0x4ed970` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x4ed970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x4ed970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x4ed970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x4ed970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x4ed970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x4ed970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x4ed970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x4ed970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x4ed970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x4ed970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x4ed970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x4ed970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x4ed970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x4ed970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x4ed970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x4ed970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x4ed970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x4ed970` | **MULTIEQUAL** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x4ed970` | **MULTIEQUAL** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x4ed970` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x4ed970` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(const, 0x0, 8), (const, 0xa9a5e4, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x4ed970` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008ab, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x4ed974` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 578 | `0x4ed974` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 579 | `0x4ed978` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 580 | `0x4ed978` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x4ed978` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(unique, 0x10000893, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x4ed978` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000a4b, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x4ed97c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 584 | `0x4ed97c` | **CBRANCH** | `` | `(ram, 0x4edb64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 585 | `0x4ed984` | **INT_RIGHT** | `(unique, 0x10000786, 4)` | `(unique, 0x10000ca4, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 586 | `0x4ed984` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x10000786, 4)` | Zero-extend integer to a larger bit-width |
| 587 | `0x4ed984` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x10000786, 4)` | Zero-extend integer to a larger bit-width |
| 588 | `0x4ed984` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x10000786, 4)` | Zero-extend integer to a larger bit-width |
| 589 | `0x4ed984` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x10000786, 4)` | Zero-extend integer to a larger bit-width |
| 590 | `0x4ed984` | **CAST** | `(unique, 0x10000ca4, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 591 | `0x4ed988` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 592 | `0x4ed988` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4ed988` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4ed988` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4ed988` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4ed988` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4ed988` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4ed988` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4ed988` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4ed988` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4ed988` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4ed988` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4ed988` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4ed988` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4ed988` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4ed988` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4ed988` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4ed988` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4ed988` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4ed988` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4ed988` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4ed994` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 613 | `0x4ed994` | **PTRADD** | `(unique, 0x10000bb8, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x4ed994` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x4ed998` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 616 | `0x4ed998` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 617 | `0x4ed99c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 618 | `0x4ed99c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x10000159, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 619 | `0x4ed99c` | **SUBPIECE** | `(unique, 0x10000159, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 620 | `0x4ed9a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (const, 0xc2b40000, 4)` | Floating-point less-than-or-equal |
| 621 | `0x4ed9a4` | **CBRANCH** | `` | `(ram, 0x4edb34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 622 | `0x4ed9a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42b40000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 623 | `0x4ed9ac` | **CBRANCH** | `` | `(ram, 0x4edb34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 624 | `0x4ed9b4` | **PTRADD** | `(unique, 0x10000bc8, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x4ed9b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000bc8, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x4ed9b8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 627 | `0x4ed9b8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 628 | `0x4ed9b8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4ed9b8` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4ed9b8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4ed9b8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4ed9b8` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4ed9b8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4ed9b8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4ed9b8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4ed9b8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4ed9b8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4ed9b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4ed9b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4ed9b8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4ed9b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4ed9b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4ed9b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4ed9b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4ed9b8` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4ed9b8` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4ed9b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4ed9bc` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 649 | `0x4ed9c4` | **INT2FLOAT** | `(unique, 0x1000038d, 4)` | `(unique, 0x1000015d, 4)` | P-code operation |
| 650 | `0x4ed9c4` | **INT_SEXT** | `(unique, 0x1000015d, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 651 | `0x4ed9c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000038d, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 652 | `0x4ed9c8` | **FLOAT_ADD** | `(unique, 0x10000391, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 653 | `0x4ed9d0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000391, 4), (const, 0xc2b40000, 4)` | Floating-point less-than-or-equal |
| 654 | `0x4ed9d0` | **CBRANCH** | `` | `(ram, 0x4edb44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 655 | `0x4ed9d4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42b40000, 4), (unique, 0x10000391, 4)` | Floating-point less-than-or-equal |
| 656 | `0x4ed9d8` | **CBRANCH** | `` | `(ram, 0x4edb44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 657 | `0x4ed9e0` | **FLOAT_MULT** | `(unique, 0x10000395, 4)` | `(unique, 0x10000391, 4), (unique, 0x10000391, 4)` | Floating-point multiplication |
| 658 | `0x4ed9e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 659 | `0x4ed9e8` | **FLOAT_ADD** | `(unique, 0x10000399, 4)` | `(unique, 0x10000395, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 660 | `0x4ed9ec` | **FLOAT_SQRT** | `(unique, 0x1000039d, 4)` | `(unique, 0x10000399, 4)` | Floating-point square root |
| 661 | `0x4ed9f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42b40000, 4), (unique, 0x1000039d, 4)` | Floating-point less-than-or-equal |
| 662 | `0x4ed9f4` | **CBRANCH** | `` | `(ram, 0x4edb58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 663 | `0x4ed9f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008cb, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x4ed9f8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 665 | `0x4ed9f8` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(const, 0x0, 8), (const, 0xa9aaf8, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x4ed9fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 667 | `0x4ed9fc` | **CBRANCH** | `` | `(ram, 0x4edb5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 668 | `0x4eda00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008d3, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x4eda00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 670 | `0x4eda00` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4eda00` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4eda00` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4eda00` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(const, 0x0, 8), (const, 0xa9aaf8, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x4eda04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 675 | `0x4eda04` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4eda04` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4eda04` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4eda04` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4eda04` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4eda04` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4eda04` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4eda04` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4eda04` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4eda04` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4eda04` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4eda04` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4eda04` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4eda04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4eda04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4eda04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4eda04` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4eda04` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4eda04` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4eda04` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4eda08` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Bitwise AND |
| 696 | `0x4eda10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 697 | `0x4eda10` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4eda10` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4eda10` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4eda10` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4eda10` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4eda10` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4eda10` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4eda10` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4eda10` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4eda10` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4eda10` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4eda10` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4eda10` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4eda10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4eda10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4eda10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4eda10` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4eda10` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4eda10` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4eda10` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4eda14` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 718 | `0x4eda14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x4eda18` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 720 | `0x4eda18` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 721 | `0x4eda1c` | **CBRANCH** | `` | `(ram, 0x4ed594, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 722 | `0x4eda24` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x4eda28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x4eda38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4edca4, 8), (unique, 0x49a00, 4), (register, 0x4008, 8), (uni...` | Direct function call |
| 725 | `0x4eda38` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4eda38` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4eda38` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4eda38` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4eda38` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4eda38` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4eda38` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4eda38` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4eda38` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4eda38` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4eda38` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4eda38` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4eda38` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4eda38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4eda38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4eda38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4eda38` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4eda38` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4eda38` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4eda38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4eda38` | **COPY** | `(unique, 0x10000c84, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 746 | `0x4eda3c` | **CBRANCH** | `` | `(ram, 0x4ed594, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 747 | `0x4eda48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 748 | `0x4eda48` | **PTRADD** | `(unique, 0x10000be0, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x4eda48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000be0, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x4eda4c` | **PTRADD** | `(unique, 0x10000bf0, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 751 | `0x4eda4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x4eda54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 753 | `0x4eda54` | **CBRANCH** | `` | `(ram, 0x4ed5a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 754 | `0x4eda58` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 755 | `0x4eda5c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 756 | `0x4eda60` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 757 | `0x4eda6c` | **INT2FLOAT** | `(unique, 0x100003a1, 4)` | `(unique, 0x1000087a, 4)` | P-code operation |
| 758 | `0x4eda6c` | **INT_ZEXT** | `(unique, 0x1000087a, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 759 | `0x4eda78` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(unique, 0x100003a1, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 760 | `0x4eda80` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 761 | `0x4eda84` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 762 | `0x4eda8c` | **INT2FLOAT** | `(unique, 0x100003a9, 4)` | `(unique, 0x100001a9, 4)` | P-code operation |
| 763 | `0x4eda8c` | **INT_SEXT** | `(unique, 0x100001a9, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 764 | `0x4eda90` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 765 | `0x4eda94` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 766 | `0x4edaa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 767 | `0x4edaa4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 768 | `0x4edaa8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x100003a9, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 769 | `0x4edaac` | **FLOAT_MULT** | `(unique, 0x100004a7, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 770 | `0x4edab0` | **FLOAT_MULT** | `(unique, 0x100005f5, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 771 | `0x4edab4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (stack, 0xfffffffffffffea8, 4)` | Floating-point multiplication |
| 772 | `0x4edab4` | **FLOAT_ADD** | `(unique, 0x100003ad, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 773 | `0x4edab8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (stack, 0xfffffffffffffeac, 4)` | Floating-point multiplication |
| 774 | `0x4edab8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100004a7, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 775 | `0x4edabc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffeb0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 776 | `0x4edabc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x100005f5, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 777 | `0x4edac0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffea8, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 778 | `0x4edac0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 779 | `0x4edac4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffeac, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 780 | `0x4edac4` | **FLOAT_ADD** | `(unique, 0x100004ab, 4)` | `(unique, 0x100004a7, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 781 | `0x4edac8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffeb0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 782 | `0x4edac8` | **FLOAT_ADD** | `(unique, 0x10000549, 4)` | `(unique, 0x100005f5, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 783 | `0x4edad0` | **CALL** | `` | `(ram, 0x4edde4, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (const...` | Direct function call |
| 784 | `0x4edad0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 785 | `0x4edad0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 786 | `0x4edad0` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 787 | `0x4edad0` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 788 | `0x4edad0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4edad0` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x4edad0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4edad0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4edad0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4edad0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4edad0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4edad0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4edad0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x4edad0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x4edad0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x4edad0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4edad0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4edad0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4edad0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x4edad0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4edad0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4edad0` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4edad0` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x4edad0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4edad0` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x100003ad, 4)` | Direct copy/assignment of a value |
| 809 | `0x4edad0` | **COPY** | `(register, 0x50a0, 4)` | `(unique, 0x10000549, 4)` | Direct copy/assignment of a value |
| 810 | `0x4edad0` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x100004ab, 4)` | Direct copy/assignment of a value |
| 811 | `0x4edad4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 812 | `0x4edad8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 813 | `0x4edadc` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 814 | `0x4edaec` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 815 | `0x4edaf0` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 816 | `0x4edaf4` | **INT2FLOAT** | `(unique, 0x100003b9, 4)` | `(unique, 0x100001b1, 4)` | P-code operation |
| 817 | `0x4edaf4` | **INT_SEXT** | `(unique, 0x100001b1, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 818 | `0x4edaf8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 819 | `0x4edafc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 820 | `0x4edb00` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(unique, 0x100003b9, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 821 | `0x4edb04` | **FLOAT_MULT** | `(unique, 0x100005ab, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 822 | `0x4edb08` | **FLOAT_MULT** | `(unique, 0x100005f9, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 823 | `0x4edb0c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xfffffffffffffea8, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 824 | `0x4edb0c` | **FLOAT_SUB** | `(unique, 0x100003bd, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 825 | `0x4edb10` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xfffffffffffffeac, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 826 | `0x4edb10` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100005ab, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 827 | `0x4edb14` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xfffffffffffffeb0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 828 | `0x4edb14` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x100005f9, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 829 | `0x4edb18` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5140, 4), (stack, 0xfffffffffffffea8, 4)` | Floating-point multiplication |
| 830 | `0x4edb18` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 831 | `0x4edb1c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5140, 4), (stack, 0xfffffffffffffeac, 4)` | Floating-point multiplication |
| 832 | `0x4edb1c` | **FLOAT_SUB** | `(unique, 0x100004b7, 4)` | `(unique, 0x100005ab, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 833 | `0x4edb20` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5140, 4), (stack, 0xfffffffffffffeb0, 4)` | Floating-point multiplication |
| 834 | `0x4edb20` | **FLOAT_SUB** | `(unique, 0x10000555, 4)` | `(unique, 0x100005f9, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 835 | `0x4edb30` | **BRANCH** | `` | `(ram, 0x4ed83c, 1)` | Unconditional jump to target address |
| 836 | `0x4edb3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008db, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 837 | `0x4edb3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 838 | `0x4edb3c` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4edb3c` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4edb3c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4edb3c` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(const, 0x0, 8), (const, 0xa9aaf8, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x4edb40` | **BRANCH** | `` | `(ram, 0x4edb64, 1)` | Unconditional jump to target address |
| 843 | `0x4edb50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008e3, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 844 | `0x4edb50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 845 | `0x4edb50` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x4edb50` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x4edb50` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x4edb50` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(const, 0x0, 8), (const, 0xa9aaf8, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x4edb54` | **BRANCH** | `` | `(ram, 0x4edb60, 1)` | Unconditional jump to target address |
| 850 | `0x4edb58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008eb, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 851 | `0x4edb58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 852 | `0x4edb58` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x4edb58` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4edb58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4edb58` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(const, 0x0, 8), (const, 0xa9aaf8, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x4edb64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x4edb64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x4edb64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x4edb64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x4edb64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x4edb64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x4edb64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x4edb64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 8)` | `(stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x4edb64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x4edb64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x4edb64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x4edb64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x4edb64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x4edb64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x4edb64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x4edb64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x4edb64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x4edb64` | **MULTIEQUAL** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x4edb64` | **MULTIEQUAL** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x4edb64` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x4edb68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 877 | `0x4edb70` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10000cb4, 4), (ram, 0xa9a5e0, 4)` | Signed integer less-than-or-equal (<=) |
| 878 | `0x4edb70` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 879 | `0x4edb70` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000c88, 4), (unique, 0x10000c8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x4edb70` | **COPY** | `(unique, 0x10000c88, 4)` | `(ram, 0xa9a5e0, 4)` | Direct copy/assignment of a value |
| 881 | `0x4edb70` | **COPY** | `(unique, 0x10000c8c, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 882 | `0x4edb70` | **CAST** | `(unique, 0x10000cb4, 4)` | `(unique, 0x50c00, 4)` | Type cast without changing bit representation |
| 883 | `0x4edb74` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000cb8, 4)` | Sign-extend integer to a larger bit-width |
| 884 | `0x4edb74` | **CAST** | `(unique, 0x10000cb8, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 885 | `0x4edb78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000cbc, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 886 | `0x4edb78` | **CBRANCH** | `` | `(ram, 0x4ed970, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 887 | `0x4edb78` | **CAST** | `(unique, 0x10000cbc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 888 | `0x4edb7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x4edb7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x4edb7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x4edb7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x4edb7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x4edb7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x4edb7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x4edb7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x4edb7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x4edb7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x4edb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x4edb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x4edb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x4edb7c` | **MULTIEQUAL** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x4edb7c` | **MULTIEQUAL** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x4edb7c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x4edb8c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdc590, 4)` | Zero-extend integer to a larger bit-width |
| 905 | `0x4edb94` | **INT_AND** | `(register, 0x4098, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Bitwise AND |
| 906 | `0x4edb9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 907 | `0x4edb9c` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x4edb9c` | **PTRADD** | `(unique, 0x10000a5b, 8)` | `(unique, 0x1000092b, 8), (register, 0x4098, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 909 | `0x4edb9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a5b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x4edba0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 911 | `0x4edba0` | **CBRANCH** | `` | `(ram, 0x4edc64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 912 | `0x4edba8` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x4edba8` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x100008f3, 8), (register, 0x4098, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 914 | `0x4edbbc` | **LOAD** | `(unique, 0x100003c1, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c00, 8)` | Load value from memory address |
| 915 | `0x4edbbc` | **PTRSUB** | `(unique, 0x100009e3, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x4edbbc` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(unique, 0x100009e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x4edbbc` | **PTRSUB** | `(unique, 0x10000c00, 8)` | `(unique, 0x10000ae5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x4edbc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aed, 8)` | Load value from memory address |
| 919 | `0x4edbc0` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x4edbc0` | **PTRSUB** | `(unique, 0x100009eb, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x4edbc0` | **PTRADD** | `(unique, 0x10000a6b, 8)` | `(unique, 0x1000090b, 8), (register, 0x4098, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 922 | `0x4edbc0` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000a6b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x4edbc0` | **PTRSUB** | `(unique, 0x10000aed, 8)` | `(unique, 0x100009eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x4edbc4` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x4edbc4` | **PTRADD** | `(unique, 0x10000a7b, 8)` | `(unique, 0x100008fb, 8), (register, 0x4098, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 926 | `0x4edbc4` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000a7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x4edbc4` | **PTRSUB** | `(unique, 0x10000c28, 8)` | `(unique, 0x10000c20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x4edbc4` | **PTRSUB** | `(unique, 0x10000c30, 8)` | `(unique, 0x10000c28, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x4edbc4` | **PTRSUB** | `(unique, 0x10000c38, 8)` | `(unique, 0x10000a7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x4edbc4` | **PTRSUB** | `(unique, 0x10000c40, 8)` | `(unique, 0x10000c38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x4edbc4` | **PTRSUB** | `(unique, 0x10000c48, 8)` | `(unique, 0x10000c40, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x4edbc4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c30, 8)` | Load value from memory address |
| 933 | `0x4edbc4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c48, 8)` | Load value from memory address |
| 934 | `0x4edbc8` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x4edbc8` | **PTRADD** | `(unique, 0x10000a93, 8)` | `(unique, 0x1000091b, 8), (register, 0x4098, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 936 | `0x4edbc8` | **PTRSUB** | `(unique, 0x10000c50, 8)` | `(unique, 0x10000a93, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x4edbc8` | **PTRSUB** | `(unique, 0x10000c58, 8)` | `(unique, 0x10000c50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x4edbc8` | **PTRSUB** | `(unique, 0x10000c60, 8)` | `(unique, 0x10000c58, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x4edbc8` | **PTRSUB** | `(unique, 0x10000c68, 8)` | `(unique, 0x10000a93, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x4edbc8` | **PTRSUB** | `(unique, 0x10000c70, 8)` | `(unique, 0x10000c68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x4edbc8` | **PTRSUB** | `(unique, 0x10000c78, 8)` | `(unique, 0x10000c70, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x4edbc8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c60, 8)` | Load value from memory address |
| 943 | `0x4edbc8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c78, 8)` | Load value from memory address |
| 944 | `0x4edbd0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x100003c1, 4), (register, 0x5020, 4)` | Floating-point addition |
| 945 | `0x4edbd8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x10000cc4, 4), (unique, 0x10000cc8, 4)` | Floating-point addition |
| 946 | `0x4edbd8` | **FLOAT_ADD** | `(register, 0x5124, 4)` | `(unique, 0x10000ccc, 4), (unique, 0x10000cd0, 4)` | Floating-point addition |
| 947 | `0x4edbd8` | **CAST** | `(unique, 0x10000cc4, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 948 | `0x4edbd8` | **CAST** | `(unique, 0x10000cc8, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 949 | `0x4edbd8` | **CAST** | `(unique, 0x10000ccc, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 950 | `0x4edbd8` | **CAST** | `(unique, 0x10000cd0, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 951 | `0x4edbdc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 952 | `0x4edbdc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 953 | `0x4edbdc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 954 | `0x4edbdc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x4edbdc` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x4edbdc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x4edbdc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x4edbdc` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x4edbdc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x4edbdc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x4edbdc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x4edbdc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x4edbdc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x4edbdc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x4edbdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4edbdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4edbdc` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x4edbdc` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x4edbdc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x4edbe8` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 971 | `0x4edbe8` | **FLOAT_NEG** | `(register, 0x5024, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 972 | `0x4edbf0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 973 | `0x4edbf0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5124, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 974 | `0x4edbf0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 975 | `0x4edbf0` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 976 | `0x4edbf4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 977 | `0x4edbf4` | **FLOAT_SUB** | `(unique, 0x100003c9, 4)` | `(unique, 0x199c00, 4), (unique, 0x100001bd, 4)` | Floating-point subtraction |
| 978 | `0x4edbf4` | **SUBPIECE** | `(unique, 0x100001bd, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 979 | `0x4edbfc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 980 | `0x4edbfc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 981 | `0x4edc00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100003c9, 4), (unique, 0x100003c9, 4)` | Floating-point multiplication |
| 982 | `0x4edc00` | **FLOAT_ADD** | `(unique, 0x100003cd, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 983 | `0x4edc08` | **FLOAT_ADD** | `(unique, 0x100003d1, 4)` | `(register, 0x5024, 4), (unique, 0x100003cd, 4)` | Floating-point addition |
| 984 | `0x4edc0c` | **FLOAT_SQRT** | `(unique, 0x100003d5, 4)` | `(unique, 0x100003d1, 4)` | Floating-point square root |
| 985 | `0x4edc10` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42b40000, 4), (unique, 0x100003d5, 4)` | Floating-point less-than-or-equal |
| 986 | `0x4edc14` | **PTRSUB** | `(unique, 0x1000093b, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x4edc14` | **PTRADD** | `(unique, 0x10000aab, 8)` | `(unique, 0x1000093b, 8), (register, 0x4098, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 988 | `0x4edc14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000aab, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x4edc18` | **CBRANCH** | `` | `(ram, 0x4edc5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 990 | `0x4edc1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 991 | `0x4edc20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 992 | `0x4edc20` | **CBRANCH** | `` | `(ram, 0x4edc64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 993 | `0x4edc3c` | **LOAD** | `(unique, 0x10000832, 12)` | `(const, 0x1b1, 4), (unique, 0x10000c18, 8)` | Load value from memory address |
| 994 | `0x4edc3c` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x4edc3c` | **PTRSUB** | `(unique, 0x10000c18, 8)` | `(unique, 0x10000b15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x4edc48` | **LOAD** | `(unique, 0x1000083e, 12)` | `(const, 0x1b1, 4), (unique, 0x10000b1d, 8)` | Load value from memory address |
| 997 | `0x4edc48` | **PTRSUB** | `(unique, 0x10000b1d, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x4edc4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 999 | `0x4edc4c` | **PTRSUB** | `(unique, 0x1000094b, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x4edc4c` | **PTRADD** | `(unique, 0x10000abb, 8)` | `(unique, 0x1000094b, 8), (register, 0x4098, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1001 | `0x4edc4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000abb, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x4edc50` | **CALL** | `` | `(ram, 0x4edde4, 8), (unique, 0x10000cd4, 12), (unique, 0x10000ce0, 12...` | Direct function call |
| 1003 | `0x4edc50` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1004 | `0x4edc50` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x4edc50` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x4edc50` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4edc50` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x4edc50` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4edc50` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x4edc50` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4edc50` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x4edc50` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4edc50` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4edc50` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4edc50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4edc50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4edc50` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4edc50` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4edc50` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4edc50` | **CAST** | `(unique, 0x10000cd4, 12)` | `(unique, 0x10000832, 12)` | Type cast without changing bit representation |
| 1021 | `0x4edc50` | **CAST** | `(unique, 0x10000ce0, 12)` | `(unique, 0x1000083e, 12)` | Type cast without changing bit representation |
| 1022 | `0x4edc54` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1023 | `0x4edc58` | **BRANCH** | `` | `(ram, 0x4edc60, 1)` | Unconditional jump to target address |
| 1024 | `0x4edc5c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1025 | `0x4edc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4040, 1)` | Store value to memory address |
| 1026 | `0x4edc60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x4edc60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x4edc60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x4edc60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x4edc60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x4edc60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x4edc60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x4edc60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x4edc60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x4edc60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x4edc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x4edc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x4edc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x4edc60` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x4edc60` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x4edc60` | **MULTIEQUAL** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x4edc60` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x4edc60` | **MULTIEQUAL** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x4edc60` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x4edc60` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x4edc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x4edc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x4edc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x4edc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x4edc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x4edc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x4edc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x4edc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x4edc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x4edc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x4edc64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x4edc64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x4edc64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x4edc64` | **MULTIEQUAL** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x4edc64` | **MULTIEQUAL** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x4edc64` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x4edc64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x4edc68` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 1064 | `0x4edc68` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x4edc68` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x4edc68` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x4edc68` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4edc68` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4edc68` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4edc68` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x4edc68` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x4edc68` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x4edc68` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x4edc68` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x4edc68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4edc68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x4edc68` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x4edc68` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x4edc68` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x4edc6c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x4edc70` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 1082 | `0x4edc70` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4edc70` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4edc70` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4edc70` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x4edc70` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x4edc70` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4edc70` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x4edc70` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x4edc70` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x4edc70` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x4edc70` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x4edc70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4edc70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4edc70` | **INDIRECT** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4edc70` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4edc70` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4edca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1099 | `0x4edca0` | **COPY** | `(ram, 0xa9a5e0, 4)` | `(ram, 0xa9a5e0, 4)` | Direct copy/assignment of a value |
| 1100 | `0x4edca0` | **COPY** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1)` | Direct copy/assignment of a value |
| 1101 | `0x4edca0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_ABS | Floating-point absolute value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SQRT | Floating-point square root |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar11 | (register, 0x4000, 8) | ? | — | 76 | 9935 | 9859 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 398 | 9947 | 9549 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 86 | 87 | 1 |
| bVar13 | (register, 0x4040, 1) | ? | — | 956 | 9787 | 8831 |
| bVar13 | (register, 0x4040, 1) | ? | — | 9785 | 9787 | 2 |
| bVar13 | (register, 0x4040, 1) | ? | — | 9786 | 9787 | 1 |
| pIVar14 | (register, 0x40a0, 8) | ? | — | 252 | 10026 | 9774 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 2738 | 10080 | 7342 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 2735 | 10085 | 7350 |
| uVar7 | (unique, 0x55e00, 4) | ? | — | 123 | 130 | 7 |
| uVar7 | (unique, 0x10000653, 4) | ? | — | 7779 | 10012 | 2233 |
| uVar7 | (unique, 0x10000786, 4) | ? | — | 8033 | 10050 | 2017 |
| uVar7 | (unique, 0x10000c88, 4) | ? | — | 2735 | 10074 | 7339 |
| uVar7 | (unique, 0x10000c8c, 4) | ? | — | 2735 | 10075 | 7340 |
| uVar7 | (unique, 0x10000c90, 4) | ? | — | 2738 | 10076 | 7338 |
| uVar7 | (unique, 0x10000c94, 4) | ? | — | 2738 | 10077 | 7339 |
| IVar8 | (unique, 0x10000c80, 4) | ? | — | 2129 | 10072 | 7943 |
| bVar9 | (register, 0x4000, 1) | ? | — | 427 | 432 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1290 | 1295 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1587 | 9987 | 8400 |
| uVar10 | (unique, 0x50c00, 4) | ? | — | 125 | 10079 | 9954 |
| uVar10 | (register, 0x4000, 4) | ? | — | 393 | 394 | 1 |
| pIVar3 | (unique, 0x23700, 8) | ? | — | 301 | 10028 | 9727 |
| pIVar4 | (unique, 0x23700, 8) | ? | — | 462 | 10033 | 9571 |
| CVar5 | (unique, 0x49a00, 4) | ? | — | 227 | 10081 | 9854 |
| CVar5 | (unique, 0x49a00, 4) | ? | — | 1107 | 10082 | 8975 |
| uVar6 | (unique, 0x50c00, 4) | ? | — | 134 | 10084 | 9950 |
| pIVar1 | (unique, 0x23700, 8) | ? | — | 1201 | 10016 | 8815 |
| pIVar2 | (unique, 0x23700, 8) | ? | — | 1480 | 10018 | 8538 |
| local_188 | (unique, 0x10000351, 4) | ? | — | 1522 | 8524 | 7002 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8515 | 8515 | 0 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8515 | 8547 | 32 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8516 | 8547 | 31 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8517 | 8546 | 29 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8542 | 8546 | 4 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8542 | 8547 | 5 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8523 | 8537 | 14 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8523 | 8536 | 13 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8524 | 8536 | 12 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8533 | 8540 | 7 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8533 | 8538 | 5 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8528 | 8538 | 10 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8528 | 8540 | 12 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8525 | 8526 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8526 | 8540 | 14 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8518 | 8543 | 25 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8518 | 8540 | 22 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8519 | 8540 | 21 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8520 | 8521 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8521 | 8540 | 19 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8522 | 8540 | 18 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8527 | 8538 | 11 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8540 | 8543 | 3 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8529 | 8545 | 16 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8529 | 8545 | 16 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8530 | 8544 | 14 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8544 | 8545 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8531 | 8545 | 14 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8531 | 8532 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 8532 | 8532 | 0 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 71 | 8879 | 8808 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8879 | 8911 | 32 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8880 | 8911 | 31 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8881 | 8910 | 29 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8906 | 8910 | 4 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8906 | 8911 | 5 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8887 | 8901 | 14 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8887 | 8900 | 13 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8888 | 8900 | 12 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8897 | 8904 | 7 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8897 | 8902 | 5 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8892 | 8902 | 10 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8892 | 8904 | 12 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8889 | 8890 | 1 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8890 | 8904 | 14 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8882 | 8907 | 25 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8882 | 8904 | 22 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8883 | 8904 | 21 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8884 | 8885 | 1 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8885 | 8904 | 19 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8886 | 8904 | 18 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8891 | 8902 | 11 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8904 | 8907 | 3 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8893 | 8909 | 16 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8893 | 8909 | 16 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8894 | 8908 | 14 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8908 | 8909 | 1 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8895 | 8909 | 14 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8895 | 8896 | 1 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8896 | 8896 | 0 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 64 | 8945 | 8881 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8945 | 8977 | 32 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8946 | 8977 | 31 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8947 | 8976 | 29 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8972 | 8976 | 4 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8972 | 8977 | 5 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8953 | 8967 | 14 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8953 | 8966 | 13 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8954 | 8966 | 12 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8963 | 8970 | 7 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8963 | 8968 | 5 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8958 | 8968 | 10 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8958 | 8970 | 12 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8955 | 8956 | 1 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8956 | 8970 | 14 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8948 | 8973 | 25 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8948 | 8970 | 22 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8949 | 8970 | 21 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8950 | 8951 | 1 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8951 | 8970 | 19 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8952 | 8970 | 18 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8957 | 8968 | 11 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8970 | 8973 | 3 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8959 | 8975 | 16 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8959 | 8975 | 16 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8960 | 8974 | 14 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8974 | 8975 | 1 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8961 | 8975 | 14 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8961 | 8962 | 1 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | ? | — | 8962 | 8962 | 0 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8746 | 8746 | 0 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8746 | 8747 | 1 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8747 | 8777 | 30 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8748 | 8777 | 29 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8774 | 8777 | 3 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8754 | 8768 | 14 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 4851 | 8767 | 3916 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8755 | 8767 | 12 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8764 | 8771 | 7 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8764 | 8769 | 5 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8759 | 8769 | 10 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8759 | 8771 | 12 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8756 | 8757 | 1 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8757 | 8771 | 14 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8749 | 8774 | 25 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8749 | 8771 | 22 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8750 | 8771 | 21 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8751 | 8752 | 1 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8752 | 8771 | 19 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8753 | 8771 | 18 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8758 | 8769 | 11 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | ? | — | 8771 | 8774 | 3 |
| local_178 | (unique, 0x10000345, 4) | ? | — | 1447 | 8623 | 7176 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8614 | 8614 | 0 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8614 | 8646 | 32 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8615 | 8646 | 31 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8616 | 8645 | 29 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8641 | 8645 | 4 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8641 | 8646 | 5 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8622 | 8636 | 14 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8622 | 8635 | 13 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8623 | 8635 | 12 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8632 | 8639 | 7 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8632 | 8637 | 5 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8627 | 8637 | 10 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8627 | 8639 | 12 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8624 | 8625 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8625 | 8639 | 14 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8617 | 8642 | 25 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8617 | 8639 | 22 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8618 | 8639 | 21 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8619 | 8620 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8620 | 8639 | 19 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8621 | 8639 | 18 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8626 | 8637 | 11 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8639 | 8642 | 3 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8628 | 8644 | 16 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8628 | 8644 | 16 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8629 | 8643 | 14 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8643 | 8644 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8630 | 8644 | 14 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8630 | 8631 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 8631 | 8631 | 0 |
| local_158 | (unique, 0x1000036d, 4) | ? | — | 1907 | 8789 | 6882 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8779 | 8779 | 0 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8779 | 8811 | 32 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8780 | 8811 | 31 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8781 | 8810 | 29 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8806 | 8810 | 4 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8806 | 8811 | 5 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8787 | 8801 | 14 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1349 | 8800 | 7451 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8788 | 8800 | 12 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8797 | 8804 | 7 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1719 | 8802 | 7083 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8792 | 8802 | 10 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8792 | 8804 | 12 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1989 | 8790 | 6801 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8790 | 8804 | 14 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8782 | 8807 | 25 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8782 | 8804 | 22 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8783 | 8804 | 21 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8784 | 8785 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8785 | 8804 | 19 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 574 | 8804 | 8230 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 677 | 8802 | 8125 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8804 | 8807 | 3 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8793 | 8809 | 16 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8793 | 8809 | 16 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8794 | 8808 | 14 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8808 | 8809 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8795 | 8809 | 14 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8795 | 8796 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 8796 | 8796 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9011 | 9011 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9011 | 9012 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9012 | 9042 | 30 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9013 | 9042 | 29 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9039 | 9042 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9019 | 9033 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 7835 | 9032 | 1197 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9020 | 9032 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9029 | 9036 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9029 | 9034 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9024 | 9034 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9024 | 9036 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9021 | 9022 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9022 | 9036 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9014 | 9039 | 25 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9014 | 9036 | 22 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9015 | 9036 | 21 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9016 | 9017 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9017 | 9036 | 19 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9018 | 9036 | 18 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9023 | 9034 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9036 | 9039 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9044 | 9044 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9044 | 9045 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9045 | 9075 | 30 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9046 | 9075 | 29 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9072 | 9075 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9052 | 9066 | 14 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9052 | 9065 | 13 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9053 | 9065 | 12 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9062 | 9069 | 7 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1699 | 9067 | 7368 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9057 | 9067 | 10 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9057 | 9069 | 12 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9054 | 9055 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9055 | 9069 | 14 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9047 | 9072 | 25 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9047 | 9069 | 22 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9048 | 9069 | 21 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9049 | 9050 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9050 | 9069 | 19 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 557 | 10073 | 9516 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9056 | 9067 | 11 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9069 | 9072 | 3 |
| uVar25 | (register, 0x5064, 4) | ? | — | 10071 | 10090 | 19 |
| fVar26 | (unique, 0x10000521, 4) | ? | — | 1774 | 8174 | 6400 |
| fVar26 | (unique, 0x10000555, 4) | ? | — | 688 | 8174 | 7486 |
| fVar26 | (unique, 0x10000812, 4) | ? | — | 8174 | 10041 | 1867 |
| fVar26 | (register, 0x5020, 4) | ? | — | 833 | 850 | 17 |
| fVar26 | (register, 0x5060, 4) | ? | — | 1699 | 1729 | 30 |
| fVar26 | (register, 0x5140, 4) | ? | — | 558 | 687 | 129 |
| fVar27 | (unique, 0x1000035d, 4) | ? | — | 1749 | 8172 | 6423 |
| fVar27 | (unique, 0x100003bd, 4) | ? | — | 678 | 8172 | 7494 |
| fVar27 | (unique, 0x100003c1, 4) | ? | — | 779 | 801 | 22 |
| fVar27 | (unique, 0x100003c9, 4) | ? | — | 839 | 855 | 16 |
| fVar27 | (unique, 0x1000080a, 4) | ? | — | 8172 | 10040 | 1868 |
| fVar27 | (unique, 0x10000c84, 4) | ? | — | 1960 | 10073 | 8113 |
| fVar27 | (register, 0x5060, 4) | ? | — | 1960 | 1999 | 39 |
| fVar27 | (register, 0x5160, 4) | ? | — | 260 | 8049 | 7789 |
| fVar28 | (unique, 0x10000319, 4) | ? | — | 1160 | 7799 | 6639 |
| fVar28 | (unique, 0x10000325, 4) | ? | — | 1242 | 7826 | 6584 |
| fVar28 | (unique, 0x10000391, 4) | ? | — | 319 | 8068 | 7749 |
| fVar28 | (unique, 0x1000047f, 4) | ? | — | 1769 | 8173 | 6404 |
| fVar28 | (unique, 0x100004b7, 4) | ? | — | 686 | 8173 | 7487 |
| fVar28 | (unique, 0x1000080e, 4) | ? | — | 8173 | 10042 | 1869 |
| fVar28 | (register, 0x5020, 4) | ? | — | 785 | 801 | 16 |
| fVar28 | (register, 0x5160, 4) | ? | — | 503 | 681 | 178 |
| Point2_00 | (VARIABLE, 0x10, 12) | ? | — | 2109 | 2280 | 171 |
| Point2_01 | (VARIABLE, 0x10, 12) | ? | — | 589 | 2286 | 1697 |
| fVar23 | (register, 0x5060, 4) | ? | — | 7950 | 10043 | 2093 |
| fVar23 | (register, 0x5060, 4) | ? | — | 684 | 7950 | 7266 |
| fVar23 | (register, 0x5060, 4) | ? | — | 1764 | 7950 | 6186 |
| uVar24 | (register, 0x5060, 4) | ? | — | 10070 | 10088 | 18 |
| fVar20 | (register, 0x5040, 4) | ? | — | 7946 | 10038 | 2092 |
| fVar20 | (register, 0x5040, 4) | ? | — | 682 | 7946 | 7264 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1759 | 7946 | 6187 |
| uVar21 | (register, 0x5040, 4) | ? | — | 10061 | 10087 | 26 |
| uVar22 | (register, 0x5044, 4) | ? | — | 10062 | 10089 | 27 |
| Point2 | (VARIABLE, 0x10, 12) | ? | — | 705 | 2292 | 1587 |
| Point1 | (VARIABLE, 0x0, 12) | ? | — | 705 | 2268 | 1563 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 247 | 3988 | 3741 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 299 | 2250 | 1951 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 2109 | 2256 | 147 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 816 | 4013 | 3197 |
| Point1_00 | (VARIABLE, 0x0, 12) | ? | — | 589 | 2262 | 1673 |
| fVar19 | (register, 0x5020, 4) | ? | — | 7942 | 10039 | 2097 |
| fVar19 | (register, 0x5020, 4) | ? | — | 680 | 7942 | 7262 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1754 | 7942 | 6188 |
| fVar19 | (register, 0x5024, 4) | ? | — | 834 | 851 | 17 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 1602 | 10083 | 8481 |
| uVar15 | (register, 0x40a8, 8) | ? | — | 1089 | 9936 | 8847 |
| uVar15 | (register, 0x40a8, 8) | ? | — | 1083 | 3747 | 2664 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 1121 | 10017 | 8896 |
| pCVar16 | (register, 0x40a8, 8) | ? | — | 241 | 10032 | 9791 |
| uVar17 | (unique, 0x23700, 8) | ? | — | 716 | 10086 | 9370 |
| uVar17 | (register, 0x4098, 8) | ? | — | 760 | 9979 | 9219 |
| uVar17 | (register, 0x40b8, 8) | ? | — | 381 | 9945 | 9564 |
| uVar17 | (register, 0x40b8, 8) | ? | — | 126 | 3762 | 3636 |
| pIVar18 | (register, 0x40e0, 8) | ? | — | 1135 | 10014 | 8879 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar13 | (register, 0x4040, 1) | 0x4edc60 | STORE@0x4edc60 |
| uVar7 | (unique, 0x3b200, 4) | 0x4ed524 | CAST@0x4ed530 |
| uVar7 | (unique, 0x3b200, 4) | 0x4edb70 | CAST@0x4edb74 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x4ed4e8 | MULTIEQUAL@0x4ed970, MULTIEQUAL@0x4edb7c |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x4ed584 | MULTIEQUAL@0x4edb7c |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x4ed5ec | INDIRECT@0x4ed6a0, MULTIEQUAL@0x4ed7b4, MULTIEQUAL@0x4ed7b4, MULTIEQUAL@0x4ed7b4, MULTI... |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x4ed7b4 | MULTIEQUAL@0x4ed5ec, MULTIEQUAL@0x4ed7d4, MULTIEQUAL@0x4edb64 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x4ed7d4 | MULTIEQUAL@0x4ed83c |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x4ed83c | INDIRECT@0x4ed840 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x4ed970 | INDIRECT@0x4ed988, MULTIEQUAL@0x4edb64 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x4edb64 | MULTIEQUAL@0x4ed970, MULTIEQUAL@0x4edb7c |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x4edb7c | INDIRECT@0x4edbdc, MULTIEQUAL@0x4edc64 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x4edc60 | MULTIEQUAL@0x4edc64 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x4edc64 | INDIRECT@0x4edc68 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | 0x4ed4e8 | MULTIEQUAL@0x4ed970, MULTIEQUAL@0x4edb7c |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | 0x4ed584 | MULTIEQUAL@0x4edb7c |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | 0x4ed5ec | INDIRECT@0x4ed6a0, MULTIEQUAL@0x4ed7b4, MULTIEQUAL@0x4ed7b4, MULTIEQUAL@0x4ed7b4, MULTI... |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | 0x4ed7b4 | MULTIEQUAL@0x4ed5ec, MULTIEQUAL@0x4ed7d4, MULTIEQUAL@0x4edb64 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | 0x4ed7d4 | MULTIEQUAL@0x4ed83c |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | 0x4ed83c | INDIRECT@0x4ed840 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | 0x4ed970 | INDIRECT@0x4ed988, MULTIEQUAL@0x4edb64 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | 0x4edb64 | MULTIEQUAL@0x4ed970, MULTIEQUAL@0x4edb7c |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | 0x4edb7c | INDIRECT@0x4edbdc, MULTIEQUAL@0x4edc64 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | 0x4edc60 | MULTIEQUAL@0x4edc64 |
| CStack_148 | (stack, 0xfffffffffffffef8, 8) | 0x4edc64 | INDIRECT@0x4edc68 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x4ed4e8 | MULTIEQUAL@0x4ed970, MULTIEQUAL@0x4edb7c |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x4ed584 | MULTIEQUAL@0x4edb7c |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x4ed5ec | INDIRECT@0x4ed6a0, MULTIEQUAL@0x4ed7b4, MULTIEQUAL@0x4ed7b4, MULTIEQUAL@0x4ed7b4, MULTI... |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x4ed7b4 | MULTIEQUAL@0x4ed5ec, MULTIEQUAL@0x4ed7d4, MULTIEQUAL@0x4edb64 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x4ed7d4 | MULTIEQUAL@0x4ed83c |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x4ed83c | INDIRECT@0x4ed840 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x4ed970 | INDIRECT@0x4ed988, MULTIEQUAL@0x4edb64 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x4edb64 | MULTIEQUAL@0x4ed970, MULTIEQUAL@0x4edb7c |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x4edb7c | INDIRECT@0x4edbdc, MULTIEQUAL@0x4edc64 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x4edc60 | MULTIEQUAL@0x4edc64 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x4edc64 | INDIRECT@0x4edc68 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | 0x4ed4e8 | MULTIEQUAL@0x4ed970 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | 0x4ed5ec | INDIRECT@0x4ed6a0, MULTIEQUAL@0x4ed7b4, MULTIEQUAL@0x4ed7b4, MULTIEQUAL@0x4ed7b4, MULTI... |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | 0x4ed7b4 | MULTIEQUAL@0x4ed5ec, MULTIEQUAL@0x4ed7d4, MULTIEQUAL@0x4edb64 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | 0x4ed7d4 | MULTIEQUAL@0x4ed83c |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | 0x4ed83c | INDIRECT@0x4ed840 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | 0x4ed970 | INDIRECT@0x4ed988, MULTIEQUAL@0x4edb64 |
| local_168 | (stack, 0xfffffffffffffe9c, 8) | 0x4edb64 | MULTIEQUAL@0x4ed970 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x4ed4e8 | MULTIEQUAL@0x4ed970, MULTIEQUAL@0x4edb7c |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x4ed584 | MULTIEQUAL@0x4edb7c |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x4ed5ec | INDIRECT@0x4ed6a0, MULTIEQUAL@0x4ed7b4, MULTIEQUAL@0x4ed7b4, MULTIEQUAL@0x4ed7b4, MULTI... |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x4ed7b4 | MULTIEQUAL@0x4ed5ec, MULTIEQUAL@0x4ed7d4, MULTIEQUAL@0x4edb64 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x4ed7d4 | MULTIEQUAL@0x4ed83c |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x4ed83c | INDIRECT@0x4ed840 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x4ed970 | INDIRECT@0x4ed988, MULTIEQUAL@0x4edb64 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x4edb64 | MULTIEQUAL@0x4ed970, MULTIEQUAL@0x4edb7c |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x4edb7c | INDIRECT@0x4edbdc, MULTIEQUAL@0x4edc64 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x4edc60 | MULTIEQUAL@0x4edc64 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x4edc64 | INDIRECT@0x4edc68 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x4ed4e8 | MULTIEQUAL@0x4ed970, MULTIEQUAL@0x4edb7c |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x4ed584 | MULTIEQUAL@0x4edb7c |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x4ed5ec | INDIRECT@0x4ed6a0, MULTIEQUAL@0x4ed7b4, MULTIEQUAL@0x4ed7b4, MULTIEQUAL@0x4ed7b4, MULTI... |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x4ed7b4 | MULTIEQUAL@0x4ed5ec, MULTIEQUAL@0x4ed7d4, MULTIEQUAL@0x4edb64 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x4ed7d4 | FLOAT_MULT@0x4ed80c, MULTIEQUAL@0x4ed83c |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x4ed83c | INDIRECT@0x4ed840 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x4ed970 | INDIRECT@0x4ed988, MULTIEQUAL@0x4edb64 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x4edb64 | MULTIEQUAL@0x4ed970, MULTIEQUAL@0x4edb7c |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x4edb7c | INDIRECT@0x4edbdc, MULTIEQUAL@0x4edc64 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x4edc60 | MULTIEQUAL@0x4edc64 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x4edc64 | INDIRECT@0x4edc68 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4ed4e8 | MULTIEQUAL@0x4ed970 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4ed5ec | INDIRECT@0x4ed6a0, MULTIEQUAL@0x4ed7b4, MULTIEQUAL@0x4ed7b4, MULTIEQUAL@0x4ed7b4, MULTI... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4ed7b4 | MULTIEQUAL@0x4ed5ec, MULTIEQUAL@0x4ed7d4, MULTIEQUAL@0x4edb64 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4ed7d4 | MULTIEQUAL@0x4ed83c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4ed83c | INDIRECT@0x4ed840 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4ed970 | INDIRECT@0x4ed988, MULTIEQUAL@0x4edb64 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4edb64 | MULTIEQUAL@0x4ed970 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4ed4e8 | MULTIEQUAL@0x4ed970 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4ed5ec | INDIRECT@0x4ed6a0, MULTIEQUAL@0x4ed7b4, MULTIEQUAL@0x4ed7b4, MULTIEQUAL@0x4ed7b4, MULTI... |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4ed7b4 | MULTIEQUAL@0x4ed5ec, MULTIEQUAL@0x4ed7d4, MULTIEQUAL@0x4edb64 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4ed7d4 | FLOAT_MULT@0x4ed7fc, MULTIEQUAL@0x4ed83c |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4ed83c | INDIRECT@0x4ed840 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4ed970 | INDIRECT@0x4ed988, MULTIEQUAL@0x4edb64 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4edb64 | MULTIEQUAL@0x4ed970 |
| fVar26 | (unique, 0x10000812, 4) | 0x4ed83c | COPY@0x4ed840 |
| fVar27 | (unique, 0x1000080a, 4) | 0x4ed83c | COPY@0x4ed840 |
| fVar28 | (unique, 0x1000080e, 4) | 0x4ed83c | COPY@0x4ed840 |
| fVar23 | (register, 0x5060, 4) | 0x4ed83c | COPY@0x4ed840 |
| fVar20 | (register, 0x5040, 4) | 0x4ed83c | COPY@0x4ed840 |
| fVar19 | (register, 0x5020, 4) | 0x4ed83c | COPY@0x4ed840 |
| uVar15 | (register, 0x40a8, 8) | 0x4ed5ec | INT_NOTEQUAL@0x4ed5ec, PTRADD@0x4ed5f4, PTRADD@0x4ed5fc, PTRADD@0x4ed960, SUBPIECE@0x4e... |
| uVar17 | (register, 0x40b8, 8) | 0x4ed970 | PTRADD@0x4ed970, PTRADD@0x4edb50, PTRADD@0x4edb58, PTRADD@0x4ed9f8, PTRADD@0x4eda00, IN... |

### SSA Def-Use Graph

Nodes: 303 | Edges: 938

## Decompiler AST

Nodes: 2256 | Edges: 2255

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ed464 | — |
| block_1 | BlockNode | B1 | 0x4ed4b4 | — |
| block_2 | BlockNode | B2 | 0x4ed584 | — |
| block_3 | BlockNode | B3 | 0x4ed4c4 | — |
| block_4 | BlockNode | B4 | 0x4ed4d4 | — |
| block_5 | BlockNode | B5 | 0x4ed4e8 | — |
| block_6 | BlockNode | B6 | 0x4ed524 | — |
| block_7 | BlockNode | B7 | 0x4ed524 | — |
| block_8 | BlockNode | B8 | 0x4ed970 | — |
| block_9 | BlockNode | B9 | 0x4ed980 | — |
| block_10 | BlockNode | B10 | 0x4ed9a8 | — |
| block_11 | BlockNode | B11 | 0x4ed9b0 | — |
| block_12 | BlockNode | B12 | 0x4ed9d4 | — |
| block_13 | BlockNode | B13 | 0x4edb44 | — |
| block_14 | BlockNode | B14 | 0x4ed9dc | — |
| block_15 | BlockNode | B15 | 0x4edb58 | — |
| block_16 | BlockNode | B16 | 0x4ed9f8 | — |
| block_17 | BlockNode | B17 | 0x4eda00 | — |
| block_18 | BlockNode | B18 | 0x4eda20 | — |
| block_19 | BlockNode | B19 | 0x4eda40 | — |
| block_20 | BlockNode | B20 | 0x4ed5a4 | — |
| block_21 | BlockNode | B21 | 0x4ed5cc | — |
| block_22 | BlockNode | B22 | 0x4ed5b8 | — |
| block_23 | BlockNode | B23 | 0x4ed5ec | — |
| block_24 | BlockNode | B24 | 0x4ed5f4 | — |
| block_25 | BlockNode | B25 | 0x4ed5fc | — |
| block_26 | BlockNode | B26 | 0x4ed60c | — |
| block_27 | BlockNode | B27 | 0x4ed63c | — |
| block_28 | BlockNode | B28 | 0x4ed64c | — |
| block_29 | BlockNode | B29 | 0x4ed678 | — |
| block_30 | BlockNode | B30 | 0x4ed680 | — |
| block_31 | BlockNode | B31 | 0x4ed6a8 | — |
| block_32 | BlockNode | B32 | 0x4ed6c0 | — |
| block_33 | BlockNode | B33 | 0x4ed6f0 | — |
| block_34 | BlockNode | B34 | 0x4ed848 | — |
| block_35 | BlockNode | B35 | 0x4ed7b4 | — |
| block_36 | BlockNode | B36 | 0x4ed7cc | — |
| block_37 | BlockNode | B37 | 0x4ed7d4 | — |
| block_38 | BlockNode | B38 | 0x4eda58 | — |
| block_39 | BlockNode | B39 | 0x4ed83c | — |
| block_40 | BlockNode | B40 | 0x4edb34 | — |
| block_41 | BlockNode | B41 | 0x4edb64 | — |
| block_42 | BlockNode | B42 | 0x4edb70 | — |
| block_43 | BlockNode | B43 | 0x4edb70 | — |
| block_44 | BlockNode | B44 | 0x4edb7c | — |
| block_45 | BlockNode | B45 | 0x4edba4 | — |
| block_46 | BlockNode | B46 | 0x4edc5c | — |
| block_47 | BlockNode | B47 | 0x4edc1c | — |
| block_48 | BlockNode | B48 | 0x4edc24 | — |
| block_49 | BlockNode | B49 | 0x4edc60 | — |
| block_50 | BlockNode | B50 | 0x4edc64 | — |
| stmt_0 | StmtNode | assignment | 0x4ed498 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff48, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ed49c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ed4a0 | 2 |
| expr_5 | ExprNode | (stack, 0xfffffffffffffef8, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ed4a4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff00, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x4ed4a8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ed4a8 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x4c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ed4a8 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (stack, 0xfffffffffffffe7c, 4), (const, 0x4c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ed4a8 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x4c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ed4a8 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x4c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ed4a8 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0x4c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ed4a8 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x4c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ed4a8 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x4c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ed4a8 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffe9c, 8) (stack, 0xfffffffffffffe9c, 8), (const, 0x4c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ed4a8 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x4c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ed4a8 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x4c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ed4a8 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x4c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ed4a8 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x4c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ed4a8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x4c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ed4a8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x4c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ed4a8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x4c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ed4a8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ed4a8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x4c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ed4a8 | 22 |
| expr_45 | ExprNode | (ram, 0xa9a5e0, 4) (ram, 0xa9a5e0, 4), (const, 0x4c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ed4a8 | 23 |
| expr_47 | ExprNode | (ram, 0xa9ae00, 1) (ram, 0xa9ae00, 1), (const, 0x4c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ed4a8 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x4c, 4) | — | — |
| stmt_50 | StmtNode | load | 0x4ed4ac | 25 |
| expr_51 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ed4ac | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ed4b0 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x4ed4b0 | 28 |
| expr_57 | ExprNode | None (ram, 0x4ed584, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x4ed4bc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_60 | StmtNode | assignment | 0x4ed4bc | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x56, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ed4bc | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (stack, 0xfffffffffffffe7c, 4), (const, 0x56, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ed4bc | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ed4bc | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x56, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ed4bc | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ed4bc | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x56, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ed4bc | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ed4bc | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffe9c, 8) (stack, 0xfffffffffffffe9c, 8), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ed4bc | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x56, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ed4bc | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x56, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ed4bc | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x56, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ed4bc | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x56, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ed4bc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x56, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ed4bc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x56, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ed4bc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x56, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ed4bc | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x56, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ed4bc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x56, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ed4bc | 47 |
| expr_95 | ExprNode | (ram, 0xa9a5e0, 4) (ram, 0xa9a5e0, 4), (const, 0x56, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ed4bc | 48 |
| expr_97 | ExprNode | (ram, 0xa9ae00, 1) (ram, 0xa9ae00, 1), (const, 0x56, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ed4bc | 49 |
| expr_99 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x56, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ed4c0 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x4ed4c0 | 51 |
| expr_103 | ExprNode | None (ram, 0x4ed584, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ed4d0 | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (ram, 0xa9ae00, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x4ed4d0 | 53 |
| expr_107 | ExprNode | None (ram, 0x4ed4e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | call | 0x4ed4e4 | 54 |
| expr_109 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100008b3, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_110 | StmtNode | assignment | 0x4ed4e4 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x67, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ed4e4 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (stack, 0xfffffffffffffe7c, 4), (const, 0x67, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ed4e4 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x67, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ed4e4 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x67, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ed4e4 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0x67, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ed4e4 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x67, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ed4e4 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x67, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ed4e4 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffe9c, 8) (stack, 0xfffffffffffffe9c, 8), (const, 0x67, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ed4e4 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x67, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ed4e4 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x67, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ed4e4 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x67, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ed4e4 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x67, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ed4e4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x67, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ed4e4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x67, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ed4e4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x67, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ed4e4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x67, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ed4e4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x67, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ed4e4 | 72 |
| expr_145 | ExprNode | (ram, 0xa9a5e0, 4) (ram, 0xa9a5e0, 4), (const, 0x67, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ed4e4 | 73 |
| expr_147 | ExprNode | (ram, 0xa9ae00, 1) (ram, 0xa9ae00, 1), (const, 0x67, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ed4e4 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x67, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ed4e4 | 75 |
| expr_151 | ExprNode | (unique, 0x100008b3, 8) (const, 0x0, 8), (const, 0xa9aaf8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ed4e8 | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x4ed4e8 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (stack, 0xfffffffffffffe7c, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x4ed4e8 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x4ed4e8 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x4ed4e8 | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x4ed4e8 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x4ed4e8 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x4ed4e8 | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffe9c, 8) (stack, 0xfffffffffffffe9c, 8), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x4ed4e8 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x4ed4e8 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x4ed4e8 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x4ed4e8 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x4ed4e8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x4ed4e8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x4ed4e8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x4ed4e8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x4ed4e8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x4ed4e8 | 93 |
| expr_187 | ExprNode | (ram, 0xa9a5e0, 4) (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ed4e8 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ed504 | 95 |
| expr_191 | ExprNode | (ram, 0xa9ae00, 1) (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ed508 | 96 |
| expr_193 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc590, 4), (const, 0xf, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ed510 | 97 |
| expr_195 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (const, 0x145, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ed514 | 98 |
| expr_197 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ed514 | 99 |
| expr_199 | ExprNode | (register, 0x40b8, 8) (unique, 0x50c00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ed518 | 100 |
| expr_201 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x145, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ed51c | 101 |
| expr_203 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ed524 | 102 |
| expr_205 | ExprNode | (unique, 0x3d00, 1) (unique, 0x10000c98, 4), (ram, 0xa9a5e0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x4ed524 | 103 |
| expr_207 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ed524 | 104 |
| expr_209 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000c90, 4), (unique, 0x10000c94, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ed524 | 105 |
| expr_211 | ExprNode | (unique, 0x10000c90, 4) (ram, 0xa9a5e0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ed524 | 106 |
| expr_213 | ExprNode | (unique, 0x10000c94, 4) (unique, 0x50c00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ed524 | 107 |
| expr_215 | ExprNode | (unique, 0x10000c98, 4) (unique, 0x50c00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ed530 | 108 |
| expr_217 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000c9c, 4), (unique, 0x10000ca0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x4ed530 | 109 |
| expr_219 | ExprNode | None (ram, 0x4edb7c, 1), (unique, 0x2200, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ed530 | 110 |
| expr_221 | ExprNode | (unique, 0x10000c9c, 4) (unique, 0x50c00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ed530 | 111 |
| expr_223 | ExprNode | (unique, 0x10000ca0, 4) (unique, 0x3b200, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ed584 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x4ed584 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (stack, 0xfffffffffffffe7c, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x4ed584 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x4ed584 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x4ed584 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x4ed584 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x4ed584 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x4ed584 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x4ed584 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x4ed584 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x4ed584 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x4ed584 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x4ed584 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x4ed584 | 125 |
| expr_251 | ExprNode | (ram, 0xa9a5e0, 4) (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ed584 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4ed58c | 127 |
| expr_255 | ExprNode | (ram, 0xa9ae00, 1) (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x4ed590 | 128 |
| expr_257 | ExprNode | None (ram, 0x4edb7c, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4ed5b4 | 129 |
| expr_259 | ExprNode | (unique, 0x2400, 1) (ram, 0xa9a5e0, 4), (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x4ed5b4 | 130 |
| expr_261 | ExprNode | None (ram, 0x4ed5cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4ed5c4 | 131 |
| expr_263 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x4ed5c8 | 132 |
| expr_265 | ExprNode | None (ram, 0x4ed5ec, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4ed5d0 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (ram, 0xa9a5e0, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x4ed5d4 | 134 |
| expr_269 | ExprNode | None (ram, 0x4ed7d4, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ed5ec | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (register, 0x40a8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4ed5ec | 136 |
| expr_273 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4ed5ec | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x4ed5ec | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (stack, 0xfffffffffffffe7c, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x4ed5ec | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x4ed5ec | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x4ed5ec | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x4ed5ec | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x4ed5ec | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x4ed5ec | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffe9c, 8) (stack, 0xfffffffffffffe9c, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x4ed5ec | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x4ed5ec | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x4ed5ec | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x4ed5ec | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x4ed5ec | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x4ed5ec | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x4ed5ec | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x4ed5ec | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x4ed5ec | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x4ed5ec | 154 |
| expr_309 | ExprNode | (ram, 0xa9a5e0, 4) (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4ed5ec | 155 |
| expr_311 | ExprNode | (ram, 0xa9ae00, 1) (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4ed5ec | 156 |
| expr_313 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x4ed5f0 | 157 |
| expr_315 | ExprNode | None (ram, 0x4ed7b4, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x4ed5f4 | 158 |
| expr_317 | ExprNode | (unique, 0xe300, 8) (unique, 0x100008bb, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_318 | StmtNode | load | 0x4ed5f4 | 159 |
| expr_319 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4ed5f4 | 160 |
| expr_321 | ExprNode | (unique, 0x100008bb, 8) (const, 0x0, 8), (const, 0xa9aaf8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4ed5f8 | 161 |
| expr_323 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x4ed5f8 | 162 |
| expr_325 | ExprNode | None (ram, 0x4ed7b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_326 | StmtNode | load | 0x4ed5fc | 163 |
| expr_327 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4ed5fc | 164 |
| expr_329 | ExprNode | (unique, 0x100008a3, 8) (const, 0x0, 8), (const, 0xa9a5e4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4ed5fc | 165 |
| expr_331 | ExprNode | (unique, 0xe300, 8) (unique, 0x100008a3, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_332 | StmtNode | assignment | 0x4ed600 | 166 |
| expr_333 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x4ed600 | 167 |
| expr_335 | ExprNode | (unique, 0xa700, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | load | 0x4ed604 | 168 |
| expr_337 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4ed604 | 169 |
| expr_339 | ExprNode | (unique, 0x10000883, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4ed604 | 170 |
| expr_341 | ExprNode | (unique, 0x10000a33, 8) (unique, 0x10000883, 8), (const, 0x1008, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4ed604 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a33, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_344 | StmtNode | assignment | 0x4ed608 | 172 |
| expr_345 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x4ed608 | 173 |
| expr_347 | ExprNode | None (ram, 0x4ed7ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x4ed60c | 174 |
| expr_349 | ExprNode | (unique, 0x10000653, 4) (unique, 0x10000ca8, 4), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4ed60c | 175 |
| expr_351 | ExprNode | (register, 0x4050, 8) (unique, 0x10000653, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4ed60c | 176 |
| expr_353 | ExprNode | (register, 0x4050, 8) (unique, 0x10000653, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4ed60c | 177 |
| expr_355 | ExprNode | (register, 0x4050, 8) (unique, 0x10000653, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4ed60c | 178 |
| expr_357 | ExprNode | (unique, 0x10000ca8, 4) (unique, 0x49a00, 4) | — | — |
| stmt_358 | StmtNode | load | 0x4ed618 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_360 | StmtNode | load | 0x4ed61c | 180 |
| expr_361 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4ed61c | 181 |
| expr_363 | ExprNode | (unique, 0x10000b58, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_364 | StmtNode | assignment | 0x4ed61c | 182 |
| expr_365 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000b58, 8), (const, 0x10, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4ed624 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (register, 0x4048, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4ed624 | 184 |
| expr_369 | ExprNode | (register, 0x4048, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x4ed628 | 185 |
| expr_371 | ExprNode | (unique, 0x10000315, 4) (unique, 0x100001e1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4ed628 | 186 |
| expr_373 | ExprNode | (unique, 0x100001e1, 4) (register, 0x5000, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x4ed62c | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbe000000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4ed630 | 188 |
| expr_377 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000315, 4), (const, 0x3e000000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4ed630 | 189 |
| expr_379 | ExprNode | (unique, 0x10000319, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4ed638 | 190 |
| expr_381 | ExprNode | (unique, 0x2b00, 1) (const, 0xc1f00000, 4), (unique, 0x10000319, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x4ed638 | 191 |
| expr_383 | ExprNode | None (ram, 0x4ed7ac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x4ed644 | 192 |
| expr_385 | ExprNode | (register, 0x100, 1) (unique, 0x10000319, 4), (const, 0x41f00000, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x4ed648 | 193 |
| expr_387 | ExprNode | None (ram, 0x4ed7b4, 1), (register, 0x100, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x4ed64c | 194 |
| expr_389 | ExprNode | (unique, 0x10000b68, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_390 | StmtNode | assignment | 0x4ed64c | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000b68, 8), (const, 0x12, 8) | — | — |
| stmt_392 | StmtNode | load | 0x4ed650 | 196 |
| expr_393 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_394 | StmtNode | load | 0x4ed654 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4ed658 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x4ed660 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4ed664 | 200 |
| expr_401 | ExprNode | (unique, 0x10000321, 4) (unique, 0x10000209, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4ed664 | 201 |
| expr_403 | ExprNode | (unique, 0x10000209, 4) (register, 0x5000, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x4ed668 | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbe000000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4ed66c | 203 |
| expr_407 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000321, 4), (const, 0x3e000000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4ed66c | 204 |
| expr_409 | ExprNode | (unique, 0x10000325, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4ed674 | 205 |
| expr_411 | ExprNode | (unique, 0x2b00, 1) (const, 0xc1f00000, 4), (unique, 0x10000325, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x4ed674 | 206 |
| expr_413 | ExprNode | None (ram, 0x4ed7b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x4ed678 | 207 |
| expr_415 | ExprNode | (register, 0x100, 1) (unique, 0x10000325, 4), (const, 0x41f00000, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x4ed67c | 208 |
| expr_417 | ExprNode | None (ram, 0x4ed7b4, 1), (register, 0x100, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x4ed684 | 209 |
| expr_419 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4ed688 | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_422 | StmtNode | call | 0x4ed6a0 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 1) (ram, 0x4edca4, 8), (unique, 0x49a00, 4), (register, 0x... | — | — |
| stmt_424 | StmtNode | assignment | 0x4ed6a0 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x50a, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4ed6a0 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (stack, 0xfffffffffffffe7c, 4), (const, 0x50a, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4ed6a0 | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x50a, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4ed6a0 | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x50a, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4ed6a0 | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0x50a, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4ed6a0 | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x50a, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4ed6a0 | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x50a, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4ed6a0 | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffe9c, 8) (stack, 0xfffffffffffffe9c, 8), (const, 0x50a, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4ed6a0 | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x50a, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4ed6a0 | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x50a, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4ed6a0 | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x50a, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4ed6a0 | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x50a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ed498 | (stack, 0xffffffffffffff48, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff48, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4ed49c | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x4ed4a0 | (stack, 0xfffffffffffffef8, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffef8, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x4ed4a4 | (stack, 0xffffffffffffff00, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff00, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x4ed4a8 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 5 | 0x4ed4a8 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x4c, 4) | inferred |
| 6 | 0x4ed4a8 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x4c, 4) | inferred |
| 7 | 0x4ed4a8 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x4c, 4) | inferred |
| 8 | 0x4ed4a8 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x4c, 4) | inferred |
| 9 | 0x4ed4a8 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x4c, 4) | inferred |
| 10 | 0x4ed4a8 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x4c, 4) | inferred |
| 11 | 0x4ed4a8 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x4c, 4) | inferred |
| 12 | 0x4ed4a8 | (stack, 0xfffffffffffffe9c, 8) = indirect((stack, 0xfffffffffffffe9c, 8), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe9c, 8) | (stack, 0xfffffffffffffe9c, 8), (const, 0x4c, 4) | inferred |
| 13 | 0x4ed4a8 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x4c, 4) | inferred |
| 14 | 0x4ed4a8 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x4c, 4) | inferred |
| 15 | 0x4ed4a8 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x4c, 4) | inferred |
| 16 | 0x4ed4a8 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x4c, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x4c, 4) | inferred |
| 17 | 0x4ed4a8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x4c, 4) | inferred |
| 18 | 0x4ed4a8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x4c, 4) | inferred |
| 19 | 0x4ed4a8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4c, 4) | inferred |
| 20 | 0x4ed4a8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4c, 4) | inferred |
| 21 | 0x4ed4a8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x4c, 4) | inferred |
| 22 | 0x4ed4a8 | (ram, 0xa9a5e0, 4) = indirect((ram, 0xa9a5e0, 4), (const, 0x4c, 4)) | (ram, 0xa9a5e0, 4) | (ram, 0xa9a5e0, 4), (const, 0x4c, 4) | inferred |
| 23 | 0x4ed4a8 | (ram, 0xa9ae00, 1) = indirect((ram, 0xa9ae00, 1), (const, 0x4c, 4)) | (ram, 0xa9ae00, 1) | (ram, 0xa9ae00, 1), (const, 0x4c, 4) | inferred |
| 24 | 0x4ed4a8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x4c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x4c, 4) | inferred |
| 25 | 0x4ed4ac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x4ed4ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 27 | 0x4ed4b0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 28 | 0x4ed4b0 | if ((unique, 0x31500, 1)) goto (ram, 0x4ed584, 1) |  | (ram, 0x4ed584, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x4ed4bc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 30 | 0x4ed4bc | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x56, 4) | inferred |
| 31 | 0x4ed4bc | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x56, 4) | inferred |
| 32 | 0x4ed4bc | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x56, 4) | inferred |
| 33 | 0x4ed4bc | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x56, 4) | inferred |
| 34 | 0x4ed4bc | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x56, 4) | inferred |
| 35 | 0x4ed4bc | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x56, 4) | inferred |
| 36 | 0x4ed4bc | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x56, 4) | inferred |
| 37 | 0x4ed4bc | (stack, 0xfffffffffffffe9c, 8) = indirect((stack, 0xfffffffffffffe9c, 8), (const, 0x56, 4)) | (stack, 0xfffffffffffffe9c, 8) | (stack, 0xfffffffffffffe9c, 8), (const, 0x56, 4) | inferred |
| 38 | 0x4ed4bc | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x56, 4) | inferred |
| 39 | 0x4ed4bc | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x56, 4) | inferred |
| 40 | 0x4ed4bc | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x56, 4) | inferred |
| 41 | 0x4ed4bc | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x56, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x56, 4) | inferred |
| 42 | 0x4ed4bc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x56, 4) | inferred |
| 43 | 0x4ed4bc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x56, 4) | inferred |
| 44 | 0x4ed4bc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x56, 4) | inferred |
| 45 | 0x4ed4bc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x56, 4) | inferred |
| 46 | 0x4ed4bc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x56, 4) | inferred |
| 47 | 0x4ed4bc | (ram, 0xa9a5e0, 4) = indirect((ram, 0xa9a5e0, 4), (const, 0x56, 4)) | (ram, 0xa9a5e0, 4) | (ram, 0xa9a5e0, 4), (const, 0x56, 4) | inferred |
| 48 | 0x4ed4bc | (ram, 0xa9ae00, 1) = indirect((ram, 0xa9ae00, 1), (const, 0x56, 4)) | (ram, 0xa9ae00, 1) | (ram, 0xa9ae00, 1), (const, 0x56, 4) | inferred |
| 49 | 0x4ed4bc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x56, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x56, 4) | inferred |
| 50 | 0x4ed4c0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4ed4c0 | if ((unique, 0x31600, 1)) goto (ram, 0x4ed584, 1) |  | (ram, 0x4ed584, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x4ed4d0 | (unique, 0x31300, 1) = int_equal((ram, 0xa9ae00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa9ae00, 1), (const, 0x0, 1) | inferred |
| 53 | 0x4ed4d0 | if ((unique, 0x31300, 1)) goto (ram, 0x4ed4e8, 1) |  | (ram, 0x4ed4e8, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x4ed4e4 | (ram, 0x31fff0, 8)((unique, 0x100008b3, 8), (const, 0x1, 4), (const, 0x145, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100008b3, 8), (const, 0x1, 4), (cons... | inferred |
| 55 | 0x4ed4e4 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x67, 4) | inferred |
| 56 | 0x4ed4e4 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x67, 4) | inferred |
| 57 | 0x4ed4e4 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x67, 4) | inferred |
| 58 | 0x4ed4e4 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x67, 4) | inferred |
| 59 | 0x4ed4e4 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x67, 4) | inferred |
| 60 | 0x4ed4e4 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x67, 4) | inferred |
| 61 | 0x4ed4e4 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x67, 4) | inferred |
| 62 | 0x4ed4e4 | (stack, 0xfffffffffffffe9c, 8) = indirect((stack, 0xfffffffffffffe9c, 8), (const, 0x67, 4)) | (stack, 0xfffffffffffffe9c, 8) | (stack, 0xfffffffffffffe9c, 8), (const, 0x67, 4) | inferred |
| 63 | 0x4ed4e4 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x67, 4) | inferred |
| 64 | 0x4ed4e4 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x67, 4) | inferred |
| 65 | 0x4ed4e4 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x67, 4) | inferred |
| 66 | 0x4ed4e4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x67, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x67, 4) | inferred |
| 67 | 0x4ed4e4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x67, 4) | inferred |
| 68 | 0x4ed4e4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x67, 4) | inferred |
| 69 | 0x4ed4e4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x67, 4) | inferred |
| 70 | 0x4ed4e4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x67, 4) | inferred |
| 71 | 0x4ed4e4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x67, 4) | inferred |
| 72 | 0x4ed4e4 | (ram, 0xa9a5e0, 4) = indirect((ram, 0xa9a5e0, 4), (const, 0x67, 4)) | (ram, 0xa9a5e0, 4) | (ram, 0xa9a5e0, 4), (const, 0x67, 4) | inferred |
| 73 | 0x4ed4e4 | (ram, 0xa9ae00, 1) = indirect((ram, 0xa9ae00, 1), (const, 0x67, 4)) | (ram, 0xa9ae00, 1) | (ram, 0xa9ae00, 1), (const, 0x67, 4) | inferred |
| 74 | 0x4ed4e4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x67, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x67, 4) | inferred |
| 75 | 0x4ed4e4 | (unique, 0x100008b3, 8) = ptrsub((const, 0x0, 8), (const, 0xa9aaf8, 8)) | (unique, 0x100008b3, 8) | (const, 0x0, 8), (const, 0xa9aaf8, 8) | inferred |
| 76 | 0x4ed4e8 | (stack, 0xfffffffffffffe78, 4) = phi((stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4) | inferred |
| 77 | 0x4ed4e8 | (stack, 0xfffffffffffffe7c, 4) = phi((stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4) | inferred |
| 78 | 0x4ed4e8 | (stack, 0xfffffffffffffe80, 4) = phi((stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4) | inferred |
| 79 | 0x4ed4e8 | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 80 | 0x4ed4e8 | (stack, 0xfffffffffffffe8c, 4) = phi((stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4) | inferred |
| 81 | 0x4ed4e8 | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 82 | 0x4ed4e8 | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 83 | 0x4ed4e8 | (stack, 0xfffffffffffffe9c, 8) = phi((stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8)) | (stack, 0xfffffffffffffe9c, 8) | (stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8) | inferred |
| 84 | 0x4ed4e8 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 85 | 0x4ed4e8 | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4) | inferred |
| 86 | 0x4ed4e8 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 87 | 0x4ed4e8 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 88 | 0x4ed4e8 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 89 | 0x4ed4e8 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 90 | 0x4ed4e8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 91 | 0x4ed4e8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 92 | 0x4ed4e8 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 93 | 0x4ed4e8 | (ram, 0xa9a5e0, 4) = phi((ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4)) | (ram, 0xa9a5e0, 4) | (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4) | inferred |
| 94 | 0x4ed4e8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 95 | 0x4ed504 | (ram, 0xa9ae00, 1) = copy((const, 0x1, 1)) | (ram, 0xa9ae00, 1) | (const, 0x1, 1) | inferred |
| 96 | 0x4ed508 | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0xf, 4) | inferred |
| 97 | 0x4ed510 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (const, 0x145, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (const, 0x145, 4) | inferred |
| 98 | 0x4ed514 | (unique, 0x50c00, 4) = int_right((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 99 | 0x4ed514 | (register, 0x40b8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40b8, 8) | (unique, 0x50c00, 4) | inferred |
| 100 | 0x4ed518 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x145, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x145, 4) | exact |
| 101 | 0x4ed51c | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 102 | 0x4ed524 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x10000c98, 4), (ram, 0xa9a5e0, 4)) | (unique, 0x3d00, 1) | (unique, 0x10000c98, 4), (ram, 0xa9a5e0, 4) | inferred |
| 103 | 0x4ed524 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 104 | 0x4ed524 | (unique, 0x3b200, 4) = phi((unique, 0x10000c90, 4), (unique, 0x10000c94, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000c90, 4), (unique, 0x10000c94, 4) | inferred |
| 105 | 0x4ed524 | (unique, 0x10000c90, 4) = copy((ram, 0xa9a5e0, 4)) | (unique, 0x10000c90, 4) | (ram, 0xa9a5e0, 4) | inferred |
| 106 | 0x4ed524 | (unique, 0x10000c94, 4) = copy((unique, 0x50c00, 4)) | (unique, 0x10000c94, 4) | (unique, 0x50c00, 4) | inferred |
| 107 | 0x4ed524 | (unique, 0x10000c98, 4) = cast((unique, 0x50c00, 4)) | (unique, 0x10000c98, 4) | (unique, 0x50c00, 4) | inferred |
| 108 | 0x4ed530 | (unique, 0x2200, 1) = int_sless((unique, 0x10000c9c, 4), (unique, 0x10000ca0, 4)) | (unique, 0x2200, 1) | (unique, 0x10000c9c, 4), (unique, 0x10000ca0, 4) | inferred |
| 109 | 0x4ed530 | if ((unique, 0x2200, 1)) goto (ram, 0x4edb7c, 1) |  | (ram, 0x4edb7c, 1), (unique, 0x2200, 1) | inferred |
| 110 | 0x4ed530 | (unique, 0x10000c9c, 4) = cast((unique, 0x50c00, 4)) | (unique, 0x10000c9c, 4) | (unique, 0x50c00, 4) | inferred |
| 111 | 0x4ed530 | (unique, 0x10000ca0, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000ca0, 4) | (unique, 0x3b200, 4) | inferred |
| 112 | 0x4ed584 | (stack, 0xfffffffffffffe78, 4) = phi((stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4) | inferred |
| 113 | 0x4ed584 | (stack, 0xfffffffffffffe7c, 4) = phi((stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4) | inferred |
| 114 | 0x4ed584 | (stack, 0xfffffffffffffe80, 4) = phi((stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4) | inferred |
| 115 | 0x4ed584 | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 116 | 0x4ed584 | (stack, 0xfffffffffffffe8c, 4) = phi((stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4) | inferred |
| 117 | 0x4ed584 | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 118 | 0x4ed584 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 119 | 0x4ed584 | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4) | inferred |
| 120 | 0x4ed584 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 121 | 0x4ed584 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 122 | 0x4ed584 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 123 | 0x4ed584 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 124 | 0x4ed584 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 125 | 0x4ed584 | (ram, 0xa9a5e0, 4) = phi((ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4)) | (ram, 0xa9a5e0, 4) | (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4) | inferred |
| 126 | 0x4ed584 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 127 | 0x4ed58c | (ram, 0xa9ae00, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ae00, 1) | (const, 0x0, 1) | inferred |
| 128 | 0x4ed590 | branch((ram, 0x4edb7c, 1)) |  | (ram, 0x4edb7c, 1) | inferred |
| 129 | 0x4ed5b4 | (unique, 0x2400, 1) = int_sless((ram, 0xa9a5e0, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xa9a5e0, 4), (const, 0x1, 4) | inferred |
| 130 | 0x4ed5b4 | if ((unique, 0x2400, 1)) goto (ram, 0x4ed5cc, 1) |  | (ram, 0x4ed5cc, 1), (unique, 0x2400, 1) | inferred |
| 131 | 0x4ed5c4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 132 | 0x4ed5c8 | branch((ram, 0x4ed5ec, 1)) |  | (ram, 0x4ed5ec, 1) | inferred |
| 133 | 0x4ed5d0 | (register, 0x108, 1) = int_equal((ram, 0xa9a5e0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xa9a5e0, 4), (const, 0x0, 4) | inferred |
| 134 | 0x4ed5d4 | if ((register, 0x108, 1)) goto (ram, 0x4ed7d4, 1) |  | (ram, 0x4ed7d4, 1), (register, 0x108, 1) | inferred |
| 135 | 0x4ed5ec | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (register, 0x40a8, 8) | inferred |
| 136 | 0x4ed5ec | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 137 | 0x4ed5ec | (stack, 0xfffffffffffffe78, 4) = phi((stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4) | inferred |
| 138 | 0x4ed5ec | (stack, 0xfffffffffffffe7c, 4) = phi((stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4) | inferred |
| 139 | 0x4ed5ec | (stack, 0xfffffffffffffe80, 4) = phi((stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4) | inferred |
| 140 | 0x4ed5ec | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 141 | 0x4ed5ec | (stack, 0xfffffffffffffe8c, 4) = phi((stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4) | inferred |
| 142 | 0x4ed5ec | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 143 | 0x4ed5ec | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 144 | 0x4ed5ec | (stack, 0xfffffffffffffe9c, 8) = phi((stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8)) | (stack, 0xfffffffffffffe9c, 8) | (stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8) | inferred |
| 145 | 0x4ed5ec | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 146 | 0x4ed5ec | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4) | inferred |
| 147 | 0x4ed5ec | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 148 | 0x4ed5ec | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 149 | 0x4ed5ec | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 150 | 0x4ed5ec | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 151 | 0x4ed5ec | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 152 | 0x4ed5ec | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 153 | 0x4ed5ec | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 154 | 0x4ed5ec | (ram, 0xa9a5e0, 4) = phi((ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4)) | (ram, 0xa9a5e0, 4) | (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4) | inferred |
| 155 | 0x4ed5ec | (ram, 0xa9ae00, 1) = phi((ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1)) | (ram, 0xa9ae00, 1) | (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1) | inferred |
| 156 | 0x4ed5ec | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 157 | 0x4ed5f0 | if ((register, 0x108, 1)) goto (ram, 0x4ed7b4, 1) |  | (ram, 0x4ed7b4, 1), (register, 0x108, 1) | inferred |
| 158 | 0x4ed5f4 | (unique, 0xe300, 8) = ptradd((unique, 0x100008bb, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100008bb, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 159 | 0x4ed5f4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 160 | 0x4ed5f4 | (unique, 0x100008bb, 8) = ptrsub((const, 0x0, 8), (const, 0xa9aaf8, 8)) | (unique, 0x100008bb, 8) | (const, 0x0, 8), (const, 0xa9aaf8, 8) | inferred |
| 161 | 0x4ed5f8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 162 | 0x4ed5f8 | if ((unique, 0x31300, 1)) goto (ram, 0x4ed7b4, 1) |  | (ram, 0x4ed7b4, 1), (unique, 0x31300, 1) | inferred |
| 163 | 0x4ed5fc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 164 | 0x4ed5fc | (unique, 0x100008a3, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a5e4, 8)) | (unique, 0x100008a3, 8) | (const, 0x0, 8), (const, 0xa9a5e4, 8) | inferred |
| 165 | 0x4ed5fc | (unique, 0xe300, 8) = ptradd((unique, 0x100008a3, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100008a3, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 166 | 0x4ed600 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 167 | 0x4ed600 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 168 | 0x4ed604 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x4ed604 | (unique, 0x10000883, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000883, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 170 | 0x4ed604 | (unique, 0x10000a33, 8) = ptrsub((unique, 0x10000883, 8), (const, 0x1008, 8)) | (unique, 0x10000a33, 8) | (unique, 0x10000883, 8), (const, 0x1008, 8) | inferred |
| 171 | 0x4ed604 | (unique, 0xc200, 8) = ptradd((unique, 0x10000a33, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a33, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 172 | 0x4ed608 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4ed608 | if ((unique, 0x31600, 1)) goto (ram, 0x4ed7ac, 1) |  | (ram, 0x4ed7ac, 1), (unique, 0x31600, 1) | inferred |
| 174 | 0x4ed60c | (unique, 0x10000653, 4) = int_right((unique, 0x10000ca8, 4), (const, 0x10, 8)) | (unique, 0x10000653, 4) | (unique, 0x10000ca8, 4), (const, 0x10, 8) | inferred |
| 175 | 0x4ed60c | (register, 0x4050, 8) = int_zext((unique, 0x10000653, 4)) | (register, 0x4050, 8) | (unique, 0x10000653, 4) | inferred |
| 176 | 0x4ed60c | (register, 0x4050, 8) = int_zext((unique, 0x10000653, 4)) | (register, 0x4050, 8) | (unique, 0x10000653, 4) | inferred |
| 177 | 0x4ed60c | (register, 0x4050, 8) = int_zext((unique, 0x10000653, 4)) | (register, 0x4050, 8) | (unique, 0x10000653, 4) | inferred |
| 178 | 0x4ed60c | (unique, 0x10000ca8, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000ca8, 4) | (unique, 0x49a00, 4) | inferred |
| 179 | 0x4ed618 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 180 | 0x4ed61c | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 181 | 0x4ed61c | (unique, 0x10000b58, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000b58, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 182 | 0x4ed61c | (register, 0x40e0, 8) = ptrsub((unique, 0x10000b58, 8), (const, 0x10, 8)) | (register, 0x40e0, 8) | (unique, 0x10000b58, 8), (const, 0x10, 8) | inferred |
| 183 | 0x4ed624 | (register, 0x5020, 4) = int2float((register, 0x4048, 4)) | (register, 0x5020, 4) | (register, 0x4048, 4) | inferred |
| 184 | 0x4ed624 | (register, 0x4048, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4048, 4) | (unique, 0x4bf00, 2) | inferred |
| 185 | 0x4ed628 | (unique, 0x10000315, 4) = int2float((unique, 0x100001e1, 4)) | (unique, 0x10000315, 4) | (unique, 0x100001e1, 4) | inferred |
| 186 | 0x4ed628 | (unique, 0x100001e1, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x100001e1, 4) | (register, 0x5000, 2) | inferred |
| 187 | 0x4ed62c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xbe000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbe000000, 4) | inferred |
| 188 | 0x4ed630 | (unique, 0x176400, 4) = float_mult((unique, 0x10000315, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000315, 4), (const, 0x3e000000, 4) | inferred |
| 189 | 0x4ed630 | (unique, 0x10000319, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (unique, 0x10000319, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 190 | 0x4ed638 | (unique, 0x2b00, 1) = float_less((const, 0xc1f00000, 4), (unique, 0x10000319, 4)) | (unique, 0x2b00, 1) | (const, 0xc1f00000, 4), (unique, 0x10000319, 4) | inferred |
| 191 | 0x4ed638 | if ((unique, 0x2b00, 1)) goto (ram, 0x4ed7ac, 1) |  | (ram, 0x4ed7ac, 1), (unique, 0x2b00, 1) | inferred |
| 192 | 0x4ed644 | (register, 0x100, 1) = float_less((unique, 0x10000319, 4), (const, 0x41f00000, 4)) | (register, 0x100, 1) | (unique, 0x10000319, 4), (const, 0x41f00000, 4) | inferred |
| 193 | 0x4ed648 | if ((register, 0x100, 1)) goto (ram, 0x4ed7b4, 1) |  | (ram, 0x4ed7b4, 1), (register, 0x100, 1) | inferred |
| 194 | 0x4ed64c | (unique, 0x10000b68, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000b68, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 195 | 0x4ed64c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000b68, 8), (const, 0x12, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b68, 8), (const, 0x12, 8) | inferred |
| 196 | 0x4ed650 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 197 | 0x4ed654 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 198 | 0x4ed658 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 199 | 0x4ed660 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 200 | 0x4ed664 | (unique, 0x10000321, 4) = int2float((unique, 0x10000209, 4)) | (unique, 0x10000321, 4) | (unique, 0x10000209, 4) | inferred |
| 201 | 0x4ed664 | (unique, 0x10000209, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000209, 4) | (register, 0x5000, 2) | inferred |
| 202 | 0x4ed668 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xbe000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbe000000, 4) | inferred |
| 203 | 0x4ed66c | (unique, 0x176400, 4) = float_mult((unique, 0x10000321, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000321, 4), (const, 0x3e000000, 4) | inferred |
| 204 | 0x4ed66c | (unique, 0x10000325, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (unique, 0x10000325, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 205 | 0x4ed674 | (unique, 0x2b00, 1) = float_less((const, 0xc1f00000, 4), (unique, 0x10000325, 4)) | (unique, 0x2b00, 1) | (const, 0xc1f00000, 4), (unique, 0x10000325, 4) | inferred |
| 206 | 0x4ed674 | if ((unique, 0x2b00, 1)) goto (ram, 0x4ed7b4, 1) |  | (ram, 0x4ed7b4, 1), (unique, 0x2b00, 1) | inferred |
| 207 | 0x4ed678 | (register, 0x100, 1) = float_less((unique, 0x10000325, 4), (const, 0x41f00000, 4)) | (register, 0x100, 1) | (unique, 0x10000325, 4), (const, 0x41f00000, 4) | inferred |
| 208 | 0x4ed67c | if ((register, 0x100, 1)) goto (ram, 0x4ed7b4, 1) |  | (ram, 0x4ed7b4, 1), (register, 0x100, 1) | inferred |
| 209 | 0x4ed684 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 210 | 0x4ed688 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 211 | 0x4ed6a0 | (register, 0x4000, 1) = (ram, 0x4edca4, 8)((unique, 0x49a00, 4), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x4edca4, 8), (unique, 0x49a00, 4), (register, 0x4008, 8), (u... | inferred |
| 212 | 0x4ed6a0 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x50a, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x50a, 4) | inferred |
| 213 | 0x4ed6a0 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x50a, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x50a, 4) | inferred |
| 214 | 0x4ed6a0 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x50a, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x50a, 4) | inferred |
| 215 | 0x4ed6a0 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x50a, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x50a, 4) | inferred |
| 216 | 0x4ed6a0 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x50a, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x50a, 4) | inferred |
| 217 | 0x4ed6a0 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x50a, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x50a, 4) | inferred |
| 218 | 0x4ed6a0 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x50a, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x50a, 4) | inferred |
| 219 | 0x4ed6a0 | (stack, 0xfffffffffffffe9c, 8) = indirect((stack, 0xfffffffffffffe9c, 8), (const, 0x50a, 4)) | (stack, 0xfffffffffffffe9c, 8) | (stack, 0xfffffffffffffe9c, 8), (const, 0x50a, 4) | inferred |
| 220 | 0x4ed6a0 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x50a, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x50a, 4) | inferred |
| 221 | 0x4ed6a0 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x50a, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x50a, 4) | inferred |
| 222 | 0x4ed6a0 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x50a, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x50a, 4) | inferred |
| 223 | 0x4ed6a0 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x50a, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x50a, 4) | inferred |
| 224 | 0x4ed6a0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x50a, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x50a, 4) | inferred |
| 225 | 0x4ed6a0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x50a, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x50a, 4) | inferred |
| 226 | 0x4ed6a0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x50a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x50a, 4) | inferred |
| 227 | 0x4ed6a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x50a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x50a, 4) | inferred |
| 228 | 0x4ed6a0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x50a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x50a, 4) | inferred |
| 229 | 0x4ed6a0 | (ram, 0xa9a5e0, 4) = indirect((ram, 0xa9a5e0, 4), (const, 0x50a, 4)) | (ram, 0xa9a5e0, 4) | (ram, 0xa9a5e0, 4), (const, 0x50a, 4) | inferred |
| 230 | 0x4ed6a0 | (ram, 0xa9ae00, 1) = indirect((ram, 0xa9ae00, 1), (const, 0x50a, 4)) | (ram, 0xa9ae00, 1) | (ram, 0xa9ae00, 1), (const, 0x50a, 4) | inferred |
| 231 | 0x4ed6a0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x50a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x50a, 4) | inferred |
| 232 | 0x4ed6a4 | if ((register, 0x4000, 1)) goto (ram, 0x4ed5dc, 1) |  | (ram, 0x4ed5dc, 1), (register, 0x4000, 1) | inferred |
| 233 | 0x4ed6b8 | (register, 0x101, 1) = float_equal((unique, 0x10000c84, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x101, 1) | (unique, 0x10000c84, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 234 | 0x4ed6bc | if ((register, 0x101, 1)) goto (ram, 0x4ed5e4, 1) |  | (ram, 0x4ed5e4, 1), (register, 0x101, 1) | inferred |
| 235 | 0x4ed6d4 | (register, 0x5020, 4) = float_mult((stack, 0xfffffffffffffeac, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (stack, 0xfffffffffffffeac, 4), (register, 0x5040, 4) | inferred |
| 236 | 0x4ed6d4 | (register, 0x5024, 4) = float_mult((stack, 0xfffffffffffffeb0, 4), (register, 0x5044, 4)) | (register, 0x5024, 4) | (stack, 0xfffffffffffffeb0, 4), (register, 0x5044, 4) | inferred |
| 237 | 0x4ed6d4 | (register, 0x5040, 4) = subpiece((stack, 0xfffffffffffffe9c, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (stack, 0xfffffffffffffe9c, 8), (const, 0x0, 4) | inferred |
| 238 | 0x4ed6d4 | (register, 0x5044, 4) = subpiece((stack, 0xfffffffffffffe9c, 8), (const, 0x4, 4)) | (register, 0x5044, 4) | (stack, 0xfffffffffffffe9c, 8), (const, 0x4, 4) | inferred |
| 239 | 0x4ed6d8 | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffea8, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 240 | 0x4ed6d8 | (unique, 0x10000331, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (unique, 0x10000331, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 241 | 0x4ed6e0 | (unique, 0x10000335, 4) = float_add((unique, 0x10000331, 4), (register, 0x5024, 4)) | (unique, 0x10000335, 4) | (unique, 0x10000331, 4), (register, 0x5024, 4) | inferred |
| 242 | 0x4ed6e4 | (unique, 0x10000339, 4) = float_abs((unique, 0x10000335, 4)) | (unique, 0x10000339, 4) | (unique, 0x10000335, 4) | inferred |
| 243 | 0x4ed6ec | (unique, 0x2b00, 1) = float_less((const, 0x3f333333, 4), (unique, 0x10000339, 4)) | (unique, 0x2b00, 1) | (const, 0x3f333333, 4), (unique, 0x10000339, 4) | inferred |
| 244 | 0x4ed6ec | if ((unique, 0x2b00, 1)) goto (ram, 0x4ed7b4, 1) |  | (ram, 0x4ed7b4, 1), (unique, 0x2b00, 1) | inferred |
| 245 | 0x4ed6f0 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 246 | 0x4ed6f4 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 247 | 0x4ed6f8 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 248 | 0x4ed704 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 249 | 0x4ed708 | (register, 0x5040, 4) = int_sext((register, 0x5040, 2)) | (register, 0x5040, 4) | (register, 0x5040, 2) | inferred |
| 250 | 0x4ed70c | (unique, 0x10000341, 4) = int2float((unique, 0x1000025d, 4)) | (unique, 0x10000341, 4) | (unique, 0x1000025d, 4) | inferred |
| 251 | 0x4ed70c | (unique, 0x1000025d, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x1000025d, 4) | (register, 0x5000, 2) | inferred |
| 252 | 0x4ed710 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 253 | 0x4ed714 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 254 | 0x4ed71c | (unique, 0x176400, 4) = float_mult((unique, 0x10000341, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000341, 4), (const, 0x3e000000, 4) | inferred |
| 255 | 0x4ed71c | (unique, 0x10000345, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (unique, 0x10000345, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 256 | 0x4ed720 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 257 | 0x4ed720 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 258 | 0x4ed724 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 259 | 0x4ed724 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 260 | 0x4ed728 | (unique, 0x10000b78, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000b78, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 261 | 0x4ed728 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000b78, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b78, 8), (const, 0x14, 8) | inferred |
| 262 | 0x4ed734 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 263 | 0x4ed738 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 264 | 0x4ed740 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 265 | 0x4ed748 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 266 | 0x4ed74c | (unique, 0x1000034d, 4) = int2float((unique, 0x10000269, 4)) | (unique, 0x1000034d, 4) | (unique, 0x10000269, 4) | inferred |
| 267 | 0x4ed74c | (unique, 0x10000269, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000269, 4) | (register, 0x5000, 2) | inferred |
| 268 | 0x4ed750 | (register, 0x5040, 4) = int_sext((register, 0x5040, 2)) | (register, 0x5040, 4) | (register, 0x5040, 2) | inferred |
| 269 | 0x4ed754 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 270 | 0x4ed758 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 271 | 0x4ed75c | (unique, 0x176400, 4) = float_mult((unique, 0x1000034d, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000034d, 4), (const, 0x3e000000, 4) | inferred |
| 272 | 0x4ed75c | (unique, 0x10000351, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (unique, 0x10000351, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 273 | 0x4ed760 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 274 | 0x4ed760 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 275 | 0x4ed764 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 276 | 0x4ed764 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 277 | 0x4ed768 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 278 | 0x4ed76c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 279 | 0x4ed770 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | inferred |
| 280 | 0x4ed774 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe40, 8) | inferred |
| 281 | 0x4ed7a4 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 282 | 0x4ed7a4 | (stack, 0xfffffffffffffe78, 4) = indirect((unique, 0x10000351, 4), (const, 0x633, 4)) | (stack, 0xfffffffffffffe78, 4) | (unique, 0x10000351, 4), (const, 0x633, 4) | inferred |
| 283 | 0x4ed7a4 | (stack, 0xfffffffffffffe7c, 4) = indirect((register, 0x5020, 4), (const, 0x633, 4)) | (stack, 0xfffffffffffffe7c, 4) | (register, 0x5020, 4), (const, 0x633, 4) | inferred |
| 284 | 0x4ed7a4 | (stack, 0xfffffffffffffe80, 4) = indirect((register, 0x5040, 4), (const, 0x633, 4)) | (stack, 0xfffffffffffffe80, 4) | (register, 0x5040, 4), (const, 0x633, 4) | inferred |
| 285 | 0x4ed7a4 | (stack, 0xfffffffffffffe88, 4) = indirect((unique, 0x10000345, 4), (const, 0x633, 4)) | (stack, 0xfffffffffffffe88, 4) | (unique, 0x10000345, 4), (const, 0x633, 4) | inferred |
| 286 | 0x4ed7a4 | (stack, 0xfffffffffffffe8c, 4) = indirect((register, 0x5020, 4), (const, 0x633, 4)) | (stack, 0xfffffffffffffe8c, 4) | (register, 0x5020, 4), (const, 0x633, 4) | inferred |
| 287 | 0x4ed7a4 | (stack, 0xfffffffffffffe90, 4) = indirect((register, 0x5040, 4), (const, 0x633, 4)) | (stack, 0xfffffffffffffe90, 4) | (register, 0x5040, 4), (const, 0x633, 4) | inferred |
| 288 | 0x4ed7a4 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x633, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x633, 4) | inferred |
| 289 | 0x4ed7a4 | (stack, 0xfffffffffffffe9c, 8) = indirect((stack, 0xfffffffffffffe9c, 8), (const, 0x633, 4)) | (stack, 0xfffffffffffffe9c, 8) | (stack, 0xfffffffffffffe9c, 8), (const, 0x633, 4) | inferred |
| 290 | 0x4ed7a4 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x633, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x633, 4) | inferred |
| 291 | 0x4ed7a4 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x633, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x633, 4) | inferred |
| 292 | 0x4ed7a4 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x633, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x633, 4) | inferred |
| 293 | 0x4ed7a4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x633, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x633, 4) | inferred |
| 294 | 0x4ed7a4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x633, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x633, 4) | inferred |
| 295 | 0x4ed7a4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x633, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x633, 4) | inferred |
| 296 | 0x4ed7a4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x633, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x633, 4) | inferred |
| 297 | 0x4ed7a4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x633, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x633, 4) | inferred |
| 298 | 0x4ed7a4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x633, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x633, 4) | inferred |
| 299 | 0x4ed7a4 | (ram, 0xa9a5e0, 4) = indirect((ram, 0xa9a5e0, 4), (const, 0x633, 4)) | (ram, 0xa9a5e0, 4) | (ram, 0xa9a5e0, 4), (const, 0x633, 4) | inferred |
| 300 | 0x4ed7a4 | (ram, 0xa9ae00, 1) = indirect((ram, 0xa9ae00, 1), (const, 0x633, 4)) | (ram, 0xa9ae00, 1) | (ram, 0xa9ae00, 1), (const, 0x633, 4) | inferred |
| 301 | 0x4ed7a4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x633, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x633, 4) | inferred |
| 302 | 0x4ed7a8 | if ((unique, 0x10000ad1, 1)) goto (ram, 0x4ed848, 1) |  | (ram, 0x4ed848, 1), (unique, 0x10000ad1, 1) | inferred |
| 303 | 0x4ed7a8 | (unique, 0x10000ad1, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000ad1, 1) | (register, 0x4000, 1) | inferred |
| 304 | 0x4ed7b4 | (stack, 0xfffffffffffffe78, 4) = phi((stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (st... | inferred |
| 305 | 0x4ed7b4 | (stack, 0xfffffffffffffe7c, 4) = phi((stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (st... | inferred |
| 306 | 0x4ed7b4 | (stack, 0xfffffffffffffe80, 4) = phi((stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (st... | inferred |
| 307 | 0x4ed7b4 | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (st... | inferred |
| 308 | 0x4ed7b4 | (stack, 0xfffffffffffffe8c, 4) = phi((stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (st... | inferred |
| 309 | 0x4ed7b4 | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (st... | inferred |
| 310 | 0x4ed7b4 | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (st... | inferred |
| 311 | 0x4ed7b4 | (stack, 0xfffffffffffffe9c, 8) = phi((stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8)) | (stack, 0xfffffffffffffe9c, 8) | (stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8), (st... | inferred |
| 312 | 0x4ed7b4 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (st... | inferred |
| 313 | 0x4ed7b4 | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (st... | inferred |
| 314 | 0x4ed7b4 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (st... | inferred |
| 315 | 0x4ed7b4 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (st... | inferred |
| 316 | 0x4ed7b4 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 317 | 0x4ed7b4 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 318 | 0x4ed7b4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 319 | 0x4ed7b4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 320 | 0x4ed7b4 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 321 | 0x4ed7b4 | (ram, 0xa9a5e0, 4) = phi((ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4)) | (ram, 0xa9a5e0, 4) | (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0... | inferred |
| 322 | 0x4ed7b4 | (ram, 0xa9ae00, 1) = phi((ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1)) | (ram, 0xa9ae00, 1) | (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0... | inferred |
| 323 | 0x4ed7b4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 324 | 0x4ed7bc | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 325 | 0x4ed7c0 | (register, 0x4040, 8) = int_sext((ram, 0xa9a5e0, 4)) | (register, 0x4040, 8) | (ram, 0xa9a5e0, 4) | inferred |
| 326 | 0x4ed7c8 | (unique, 0x2400, 1) = int_sless((unique, 0x10000cac, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x10000cac, 8), (register, 0x4040, 8) | inferred |
| 327 | 0x4ed7c8 | if ((unique, 0x2400, 1)) goto (ram, 0x4ed5ec, 1) |  | (ram, 0x4ed5ec, 1), (unique, 0x2400, 1) | inferred |
| 328 | 0x4ed7c8 | (unique, 0x10000cac, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cac, 8) | (unique, 0x23700, 8) | inferred |
| 329 | 0x4ed7cc | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (ram, 0xa9a5e0, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (ram, 0xa9a5e0, 4) | inferred |
| 330 | 0x4ed7cc | (register, 0x40a8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 331 | 0x4ed7d0 | if ((register, 0x108, 1)) goto (ram, 0x4edb5c, 1) |  | (ram, 0x4edb5c, 1), (register, 0x108, 1) | inferred |
| 332 | 0x4ed7d4 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 333 | 0x4ed7d4 | (stack, 0xfffffffffffffe78, 4) = phi((stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (st... | inferred |
| 334 | 0x4ed7d4 | (stack, 0xfffffffffffffe7c, 4) = phi((stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (st... | inferred |
| 335 | 0x4ed7d4 | (stack, 0xfffffffffffffe80, 4) = phi((stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (st... | inferred |
| 336 | 0x4ed7d4 | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (st... | inferred |
| 337 | 0x4ed7d4 | (stack, 0xfffffffffffffe8c, 4) = phi((stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (st... | inferred |
| 338 | 0x4ed7d4 | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (st... | inferred |
| 339 | 0x4ed7d4 | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (st... | inferred |
| 340 | 0x4ed7d4 | (stack, 0xfffffffffffffe9c, 8) = phi((stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8)) | (stack, 0xfffffffffffffe9c, 8) | (stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8), (st... | inferred |
| 341 | 0x4ed7d4 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (st... | inferred |
| 342 | 0x4ed7d4 | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (st... | inferred |
| 343 | 0x4ed7d4 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (st... | inferred |
| 344 | 0x4ed7d4 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (st... | inferred |
| 345 | 0x4ed7d4 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 346 | 0x4ed7d4 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 347 | 0x4ed7d4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 348 | 0x4ed7d4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 349 | 0x4ed7d4 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 350 | 0x4ed7d4 | (ram, 0xa9a5e0, 4) = phi((ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4)) | (ram, 0xa9a5e0, 4) | (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4) | inferred |
| 351 | 0x4ed7d4 | (ram, 0xa9ae00, 1) = phi((ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1)) | (ram, 0xa9ae00, 1) | (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1) | inferred |
| 352 | 0x4ed7d4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 353 | 0x4ed7d8 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 354 | 0x4ed7dc | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 355 | 0x4ed7f0 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 356 | 0x4ed7f4 | (register, 0x5040, 4) = int_sext((register, 0x5040, 2)) | (register, 0x5040, 4) | (register, 0x5040, 2) | inferred |
| 357 | 0x4ed7fc | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffff5c, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x3f000000, 4) | inferred |
| 358 | 0x4ed800 | (unique, 0x10000359, 4) = int2float((unique, 0x10000275, 4)) | (unique, 0x10000359, 4) | (unique, 0x10000275, 4) | inferred |
| 359 | 0x4ed800 | (unique, 0x10000275, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000275, 4) | (register, 0x5000, 2) | inferred |
| 360 | 0x4ed804 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 361 | 0x4ed808 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 362 | 0x4ed80c | (unique, 0x1000047b, 4) = float_mult((stack, 0xfffffffffffffea8, 4), (register, 0x5060, 4)) | (unique, 0x1000047b, 4) | (stack, 0xfffffffffffffea8, 4), (register, 0x5060, 4) | inferred |
| 363 | 0x4ed810 | (unique, 0x1000051d, 4) = float_mult((register, 0x5060, 4), (stack, 0xfffffffffffffeac, 4)) | (unique, 0x1000051d, 4) | (register, 0x5060, 4), (stack, 0xfffffffffffffeac, 4) | inferred |
| 364 | 0x4ed814 | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (stack, 0xfffffffffffffeb0, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 365 | 0x4ed818 | (register, 0x5060, 4) = float_mult((unique, 0x10000359, 4), (const, 0x3e000000, 4)) | (register, 0x5060, 4) | (unique, 0x10000359, 4), (const, 0x3e000000, 4) | inferred |
| 366 | 0x4ed81c | (unique, 0x1000059b, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (unique, 0x1000059b, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 367 | 0x4ed820 | (unique, 0x100005e5, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (unique, 0x100005e5, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 368 | 0x4ed824 | (unique, 0x1000035d, 4) = float_add((register, 0x5060, 4), (unique, 0x1000047b, 4)) | (unique, 0x1000035d, 4) | (register, 0x5060, 4), (unique, 0x1000047b, 4) | inferred |
| 369 | 0x4ed828 | (register, 0x5020, 4) = float_add((unique, 0x1000059b, 4), (unique, 0x1000051d, 4)) | (register, 0x5020, 4) | (unique, 0x1000059b, 4), (unique, 0x1000051d, 4) | inferred |
| 370 | 0x4ed82c | (register, 0x5040, 4) = float_add((unique, 0x100005e5, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (unique, 0x100005e5, 4), (register, 0x50c0, 4) | inferred |
| 371 | 0x4ed830 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (unique, 0x1000047b, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x1000047b, 4) | inferred |
| 372 | 0x4ed834 | (unique, 0x1000047f, 4) = float_sub((unique, 0x1000059b, 4), (unique, 0x1000051d, 4)) | (unique, 0x1000047f, 4) | (unique, 0x1000059b, 4), (unique, 0x1000051d, 4) | inferred |
| 373 | 0x4ed838 | (unique, 0x10000521, 4) = float_sub((unique, 0x100005e5, 4), (register, 0x50c0, 4)) | (unique, 0x10000521, 4) | (unique, 0x100005e5, 4), (register, 0x50c0, 4) | inferred |
| 374 | 0x4ed83c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 375 | 0x4ed83c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 376 | 0x4ed83c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 377 | 0x4ed83c | (unique, 0x1000080a, 4) = phi((unique, 0x100003bd, 4), (unique, 0x1000035d, 4)) | (unique, 0x1000080a, 4) | (unique, 0x100003bd, 4), (unique, 0x1000035d, 4) | inferred |
| 378 | 0x4ed83c | (unique, 0x1000080e, 4) = phi((unique, 0x100004b7, 4), (unique, 0x1000047f, 4)) | (unique, 0x1000080e, 4) | (unique, 0x100004b7, 4), (unique, 0x1000047f, 4) | inferred |
| 379 | 0x4ed83c | (unique, 0x10000812, 4) = phi((unique, 0x10000555, 4), (unique, 0x10000521, 4)) | (unique, 0x10000812, 4) | (unique, 0x10000555, 4), (unique, 0x10000521, 4) | inferred |
| 380 | 0x4ed83c | (stack, 0xfffffffffffffe78, 4) = phi((stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4) | inferred |
| 381 | 0x4ed83c | (stack, 0xfffffffffffffe7c, 4) = phi((stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4) | inferred |
| 382 | 0x4ed83c | (stack, 0xfffffffffffffe80, 4) = phi((stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4) | inferred |
| 383 | 0x4ed83c | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 384 | 0x4ed83c | (stack, 0xfffffffffffffe8c, 4) = phi((stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4) | inferred |
| 385 | 0x4ed83c | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 386 | 0x4ed83c | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 387 | 0x4ed83c | (stack, 0xfffffffffffffe9c, 8) = phi((stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8)) | (stack, 0xfffffffffffffe9c, 8) | (stack, 0xfffffffffffffe9c, 8), (stack, 0xfffffffffffffe9c, 8) | inferred |
| 388 | 0x4ed83c | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 389 | 0x4ed83c | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4) | inferred |
| 390 | 0x4ed83c | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 391 | 0x4ed83c | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 392 | 0x4ed83c | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 393 | 0x4ed83c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 394 | 0x4ed83c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 395 | 0x4ed83c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 396 | 0x4ed83c | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 397 | 0x4ed83c | (ram, 0xa9a5e0, 4) = phi((ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4)) | (ram, 0xa9a5e0, 4) | (ram, 0xa9a5e0, 4), (ram, 0xa9a5e0, 4) | inferred |
| 398 | 0x4ed83c | (ram, 0xa9ae00, 1) = phi((ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1)) | (ram, 0xa9ae00, 1) | (ram, 0xa9ae00, 1), (ram, 0xa9ae00, 1) | inferred |
| 399 | 0x4ed83c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 400 | 0x4ed840 | (ram, 0x4edde4, 8)((VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (const, 0x0, 4)) |  | (ram, 0x4edde4, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (con... | inferred |
| 401 | 0x4ed840 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 402 | 0x4ed840 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 403 | 0x4ed840 | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 404 | 0x4ed840 | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 405 | 0x4ed840 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x2c1, 4) | inferred |
| 406 | 0x4ed840 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x2c1, 4) | inferred |
| 407 | 0x4ed840 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x2c1, 4) | inferred |
| 408 | 0x4ed840 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x2c1, 4) | inferred |
| 409 | 0x4ed840 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x2c1, 4) | inferred |
| 410 | 0x4ed840 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x2c1, 4) | inferred |
| 411 | 0x4ed840 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x2c1, 4) | inferred |
| 412 | 0x4ed840 | (stack, 0xfffffffffffffe9c, 8) = indirect((stack, 0xfffffffffffffe9c, 8), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffe9c, 8) | (stack, 0xfffffffffffffe9c, 8), (const, 0x2c1, 4) | inferred |
| 413 | 0x4ed840 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x2c1, 4) | inferred |
| 414 | 0x4ed840 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x2c1, 4) | inferred |
| 415 | 0x4ed840 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x2c1, 4) | inferred |
| 416 | 0x4ed840 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x2c1, 4) | inferred |
| 417 | 0x4ed840 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2c1, 4) | inferred |
| 418 | 0x4ed840 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x2c1, 4) | inferred |
| 419 | 0x4ed840 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2c1, 4) | inferred |
| 420 | 0x4ed840 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2c1, 4) | inferred |
| 421 | 0x4ed840 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x2c1, 4) | inferred |
| 422 | 0x4ed840 | (ram, 0xa9a5e0, 4) = indirect((ram, 0xa9a5e0, 4), (const, 0x2c1, 4)) | (ram, 0xa9a5e0, 4) | (ram, 0xa9a5e0, 4), (const, 0x2c1, 4) | inferred |
| 423 | 0x4ed840 | (ram, 0xa9ae00, 1) = indirect((ram, 0xa9ae00, 1), (const, 0x2c1, 4)) | (ram, 0xa9ae00, 1) | (ram, 0xa9ae00, 1), (const, 0x2c1, 4) | inferred |
| 424 | 0x4ed840 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2c1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2c1, 4) | inferred |
| 425 | 0x4ed840 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 426 | 0x4ed840 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 427 | 0x4ed840 | (register, 0x5000, 4) = copy((unique, 0x1000080a, 4)) | (register, 0x5000, 4) | (unique, 0x1000080a, 4) | inferred |
| 428 | 0x4ed840 | (register, 0x50a0, 4) = copy((unique, 0x10000812, 4)) | (register, 0x50a0, 4) | (unique, 0x10000812, 4) | inferred |
| 429 | 0x4ed840 | (register, 0x5080, 4) = copy((unique, 0x1000080e, 4)) | (register, 0x5080, 4) | (unique, 0x1000080e, 4) | inferred |
| 430 | 0x4ed840 | (register, 0x5060, 4) = copy((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 431 | 0x4ed844 | branch((ram, 0x4edb5c, 1)) |  | (ram, 0x4edb5c, 1) | inferred |
| 432 | 0x4ed84c | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 433 | 0x4ed850 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 434 | 0x4ed854 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 435 | 0x4ed858 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 436 | 0x4ed860 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 437 | 0x4ed864 | (register, 0x5060, 4) = int_sext((register, 0x5060, 2)) | (register, 0x5060, 4) | (register, 0x5060, 2) | inferred |
| 438 | 0x4ed86c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 439 | 0x4ed878 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 440 | 0x4ed87c | (register, 0x5040, 4) = int_sext((register, 0x5040, 2)) | (register, 0x5040, 4) | (register, 0x5040, 2) | inferred |
| 441 | 0x4ed880 | (register, 0x5060, 4) = int2float((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 442 | 0x4ed884 | (unique, 0x1000048b, 4) = int2float((unique, 0x1000043f, 4)) | (unique, 0x1000048b, 4) | (unique, 0x1000043f, 4) | inferred |
| 443 | 0x4ed884 | (unique, 0x1000043f, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x1000043f, 4) | (register, 0x5080, 2) | inferred |
| 444 | 0x4ed888 | (unique, 0x1000052d, 4) = int2float((unique, 0x100004e5, 4)) | (unique, 0x1000052d, 4) | (unique, 0x100004e5, 4) | inferred |
| 445 | 0x4ed888 | (unique, 0x100004e5, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x100004e5, 4) | (register, 0x50a0, 2) | inferred |
| 446 | 0x4ed88c | (unique, 0x10000369, 4) = int2float((unique, 0x1000027d, 4)) | (unique, 0x10000369, 4) | (unique, 0x1000027d, 4) | inferred |
| 447 | 0x4ed88c | (unique, 0x1000027d, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x1000027d, 4) | (register, 0x5000, 2) | inferred |
| 448 | 0x4ed890 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 449 | 0x4ed894 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 450 | 0x4ed898 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0xbe000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xbe000000, 4) | inferred |
| 451 | 0x4ed89c | (unique, 0x1000048f, 4) = float_mult((unique, 0x1000048b, 4), (const, 0xbe000000, 4)) | (unique, 0x1000048f, 4) | (unique, 0x1000048b, 4), (const, 0xbe000000, 4) | inferred |
| 452 | 0x4ed8a0 | (unique, 0x10000531, 4) = float_mult((unique, 0x1000052d, 4), (const, 0xbe000000, 4)) | (unique, 0x10000531, 4) | (unique, 0x1000052d, 4), (const, 0xbe000000, 4) | inferred |
| 453 | 0x4ed8a4 | (unique, 0x176400, 4) = float_mult((unique, 0x10000369, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000369, 4), (const, 0x3e000000, 4) | inferred |
| 454 | 0x4ed8a4 | (unique, 0x1000036d, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (unique, 0x1000036d, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 455 | 0x4ed8a8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 456 | 0x4ed8a8 | (register, 0x5020, 4) = float_add((unique, 0x1000048f, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x1000048f, 4), (unique, 0x176400, 4) | inferred |
| 457 | 0x4ed8ac | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 458 | 0x4ed8ac | (register, 0x5040, 4) = float_add((unique, 0x10000531, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (unique, 0x10000531, 4), (unique, 0x176400, 4) | inferred |
| 459 | 0x4ed8b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 460 | 0x4ed8bc | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 461 | 0x4ed8bc | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x786, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x786, 4) | inferred |
| 462 | 0x4ed8bc | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x786, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x786, 4) | inferred |
| 463 | 0x4ed8bc | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x786, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x786, 4) | inferred |
| 464 | 0x4ed8bc | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x786, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x786, 4) | inferred |
| 465 | 0x4ed8bc | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x786, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x786, 4) | inferred |
| 466 | 0x4ed8bc | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x786, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x786, 4) | inferred |
| 467 | 0x4ed8bc | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x786, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x786, 4) | inferred |
| 468 | 0x4ed8bc | (stack, 0xfffffffffffffe9c, 8) = indirect((stack, 0xfffffffffffffe9c, 8), (const, 0x786, 4)) | (stack, 0xfffffffffffffe9c, 8) | (stack, 0xfffffffffffffe9c, 8), (const, 0x786, 4) | inferred |
| 469 | 0x4ed8bc | (stack, 0xfffffffffffffea8, 4) = indirect((unique, 0x1000036d, 4), (const, 0x786, 4)) | (stack, 0xfffffffffffffea8, 4) | (unique, 0x1000036d, 4), (const, 0x786, 4) | inferred |
| 470 | 0x4ed8bc | (stack, 0xfffffffffffffeac, 4) = indirect((register, 0x5020, 4), (const, 0x786, 4)) | (stack, 0xfffffffffffffeac, 4) | (register, 0x5020, 4), (const, 0x786, 4) | inferred |
| 471 | 0x4ed8bc | (stack, 0xfffffffffffffeb0, 4) = indirect((register, 0x5040, 4), (const, 0x786, 4)) | (stack, 0xfffffffffffffeb0, 4) | (register, 0x5040, 4), (const, 0x786, 4) | inferred |
| 472 | 0x4ed8bc | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x786, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x786, 4) | inferred |
| 473 | 0x4ed8bc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x786, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x786, 4) | inferred |
| 474 | 0x4ed8bc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x786, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x786, 4) | inferred |
| 475 | 0x4ed8bc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x786, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x786, 4) | inferred |
| 476 | 0x4ed8bc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x786, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x786, 4) | inferred |
| 477 | 0x4ed8bc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x786, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x786, 4) | inferred |
| 478 | 0x4ed8bc | (ram, 0xa9a5e0, 4) = indirect((ram, 0xa9a5e0, 4), (const, 0x786, 4)) | (ram, 0xa9a5e0, 4) | (ram, 0xa9a5e0, 4), (const, 0x786, 4) | inferred |
| 479 | 0x4ed8bc | (ram, 0xa9ae00, 1) = indirect((ram, 0xa9ae00, 1), (const, 0x786, 4)) | (ram, 0xa9ae00, 1) | (ram, 0xa9ae00, 1), (const, 0x786, 4) | inferred |
| 480 | 0x4ed8bc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x786, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x786, 4) | inferred |
| 481 | 0x4ed8d0 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 482 | 0x4ed8d8 | (register, 0x5060, 4) = float_mult((unique, 0x10000c84, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (unique, 0x10000c84, 4), (const, 0x3f000000, 4) | inferred |
| 483 | 0x4ed8dc | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 484 | 0x4ed8e0 | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 485 | 0x4ed8e4 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 486 | 0x4ed8e8 | (register, 0x5200, 2) = *((const, 0x1b1, 4)) | (register, 0x5200, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 487 | 0x4ed8ec | (unique, 0x10000497, 4) = float_mult((stack, 0xfffffffffffffea8, 4), (register, 0x5060, 4)) | (unique, 0x10000497, 4) | (stack, 0xfffffffffffffea8, 4), (register, 0x5060, 4) | inferred |
| 488 | 0x4ed8f0 | (unique, 0x10000539, 4) = float_mult((register, 0x5060, 4), (stack, 0xfffffffffffffeac, 4)) | (unique, 0x10000539, 4) | (register, 0x5060, 4), (stack, 0xfffffffffffffeac, 4) | inferred |
| 489 | 0x4ed8f4 | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (stack, 0xfffffffffffffeb0, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 490 | 0x4ed8f8 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 491 | 0x4ed900 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 492 | 0x4ed904 | (register, 0x5040, 4) = int_sext((register, 0x5040, 2)) | (register, 0x5040, 4) | (register, 0x5040, 2) | inferred |
| 493 | 0x4ed910 | (register, 0x5060, 4) = int_sext((register, 0x5060, 2)) | (register, 0x5060, 4) | (register, 0x5060, 2) | inferred |
| 494 | 0x4ed914 | (unique, 0x10000375, 4) = int2float((unique, 0x10000289, 4)) | (unique, 0x10000375, 4) | (unique, 0x10000289, 4) | inferred |
| 495 | 0x4ed914 | (unique, 0x10000289, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000289, 4) | (register, 0x5000, 2) | inferred |
| 496 | 0x4ed918 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 497 | 0x4ed91c | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 498 | 0x4ed920 | (unique, 0x100005a3, 4) = int2float((unique, 0x10000583, 4)) | (unique, 0x100005a3, 4) | (unique, 0x10000583, 4) | inferred |
| 499 | 0x4ed920 | (unique, 0x10000583, 4) = int_sext((register, 0x50e0, 2)) | (unique, 0x10000583, 4) | (register, 0x50e0, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -544 | local_220 | undefined1 | local | 0 | 0 | 0 |
| -536 | local_218 | undefined1 | local | 0 | 0 | 0 |
| -528 | local_210 | undefined1 | local | 0 | 0 | 0 |
| -520 | local_208 | undefined1 | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined8 | local | 0 | 0 | 0 |
| -488 | local_1e8 | undefined8 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined8 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined8 | local | 0 | 0 | 0 |
| -460 | local_1cc | undefined4 | local | 0 | 0 | 0 |
| -456 | local_1c8 | undefined8 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined4 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined4 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined4 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined4 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -356 | local_164 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -340 | local_154 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 51 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x4ed464\n0x4ed4b0"]
    BB1["Block 1\n0x4ed4b4\n0x4ed4c0"]
    BB2["Block 2\n0x4ed584\n0x4ed590"]
    BB3["Block 3\n0x4ed4c4\n0x4ed4d0"]
    BB4["Block 4\n0x4ed4d4\n0x4ed4e4"]
    BB5["Block 5\n0x4ed4e8\n0x4ed524"]
    BB6["Block 6\n0x4ed524\n0x4ed524"]
    BB7["Block 7\n0x4ed524\n0x4ed530"]
    BB8["Block 8\n0x4ed970\n0x4ed97c"]
    BB9["Block 9\n0x4ed980\n0x4ed9a4"]
    BB10["Block 10\n0x4ed9a8\n0x4ed9ac"]
    BB11["Block 11\n0x4ed9b0\n0x4ed9d0"]
    BB12["Block 12\n0x4ed9d4\n0x4ed9d8"]
    BB13["Block 13\n0x4edb44\n0x4edb54"]
    BB14["Block 14\n0x4ed9dc\n0x4ed9f4"]
    BB15["Block 15\n0x4edb58\n0x4edb58"]
    BB16["Block 16\n0x4ed9f8\n0x4ed9fc"]
    BB17["Block 17\n0x4eda00\n0x4eda1c"]
    BB18["Block 18\n0x4eda20\n0x4eda3c"]
    BB19["Block 19\n0x4eda40\n0x4eda54"]
    BB20["Block 20\n0x4ed5a4\n0x4ed5b4"]
    BB21["Block 21\n0x4ed5cc\n0x4ed5d4"]
    BB22["Block 22\n0x4ed5b8\n0x4ed5c8"]
    BB23["Block 23\n0x4ed5ec\n0x4ed5f0"]
    BB24["Block 24\n0x4ed5f4\n0x4ed5f8"]
    BB25["Block 25\n0x4ed5fc\n0x4ed608"]
    BB26["Block 26\n0x4ed60c\n0x4ed638"]
    BB27["Block 27\n0x4ed63c\n0x4ed648"]
    BB28["Block 28\n0x4ed64c\n0x4ed674"]
    BB29["Block 29\n0x4ed678\n0x4ed67c"]
    BB30["Block 30\n0x4ed680\n0x4ed6a4"]
    BB31["Block 31\n0x4ed6a8\n0x4ed6bc"]
    BB32["Block 32\n0x4ed6c0\n0x4ed6ec"]
    BB33["Block 33\n0x4ed6f0\n0x4ed7a8"]
    BB34["Block 34\n0x4ed848\n0x4ed968"]
    BB35["Block 35\n0x4ed7b4\n0x4ed7c8"]
    BB36["Block 36\n0x4ed7cc\n0x4ed7d0"]
    BB37["Block 37\n0x4ed7d4\n0x4ed838"]
    BB38["Block 38\n0x4eda58\n0x4edb30"]
    BB39["Block 39\n0x4ed83c\n0x4ed844"]
    BB40["Block 40\n0x4edb34\n0x4edb40"]
    BB41["Block 41\n0x4edb64\n0x4edb70"]
    BB42["Block 42\n0x4edb70\n0x4edb70"]
    BB43["Block 43\n0x4edb70\n0x4edb78"]
    BB44["Block 44\n0x4edb7c\n0x4edba0"]
    BB45["Block 45\n0x4edba4\n0x4edc18"]
    BB46["Block 46\n0x4edc5c\n0x4edc5c"]
    BB47["Block 47\n0x4edc1c\n0x4edc20"]
    BB48["Block 48\n0x4edc24\n0x4edc58"]
    BB49["Block 49\n0x4edc60\n0x4edc60"]
    BB50["Block 50\n0x4edc64\n0x4edca0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB44
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB44
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB41
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB40
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB40
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB41
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB41
    BB16 -->|"branch false"| BB41
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB41
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB41
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB38
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB41
    BB21 -->|"branch true"| BB37
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB23
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB8
    BB44 -->|"branch false"| BB50
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB49
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB50
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ed464 | 0x4ed4b0 | 0 | 2 |
| 1 | 0x4ed4b4 | 0x4ed4c0 | 1 | 2 |
| 2 | 0x4ed584 | 0x4ed590 | 2 | 1 |
| 3 | 0x4ed4c4 | 0x4ed4d0 | 1 | 2 |
| 4 | 0x4ed4d4 | 0x4ed4e4 | 1 | 1 |
| 5 | 0x4ed4e8 | 0x4ed524 | 2 | 2 |
| 6 | 0x4ed524 | 0x4ed524 | 1 | 1 |
| 7 | 0x4ed524 | 0x4ed530 | 2 | 2 |
| 8 | 0x4ed970 | 0x4ed97c | 2 | 2 |
| 9 | 0x4ed980 | 0x4ed9a4 | 1 | 2 |
| 10 | 0x4ed9a8 | 0x4ed9ac | 1 | 2 |
| 11 | 0x4ed9b0 | 0x4ed9d0 | 1 | 2 |
| 12 | 0x4ed9d4 | 0x4ed9d8 | 1 | 2 |
| 13 | 0x4edb44 | 0x4edb54 | 2 | 1 |
| 14 | 0x4ed9dc | 0x4ed9f4 | 1 | 2 |
| 15 | 0x4edb58 | 0x4edb58 | 1 | 1 |
| 16 | 0x4ed9f8 | 0x4ed9fc | 1 | 2 |
| 17 | 0x4eda00 | 0x4eda1c | 1 | 2 |
| 18 | 0x4eda20 | 0x4eda3c | 1 | 2 |
| 19 | 0x4eda40 | 0x4eda54 | 1 | 2 |
| 20 | 0x4ed5a4 | 0x4ed5b4 | 1 | 2 |
| 21 | 0x4ed5cc | 0x4ed5d4 | 1 | 2 |
| 22 | 0x4ed5b8 | 0x4ed5c8 | 1 | 1 |
| 23 | 0x4ed5ec | 0x4ed5f0 | 2 | 2 |
| 24 | 0x4ed5f4 | 0x4ed5f8 | 1 | 2 |
| 25 | 0x4ed5fc | 0x4ed608 | 1 | 2 |
| 26 | 0x4ed60c | 0x4ed638 | 1 | 2 |
| 27 | 0x4ed63c | 0x4ed648 | 1 | 2 |
| 28 | 0x4ed64c | 0x4ed674 | 1 | 2 |
| 29 | 0x4ed678 | 0x4ed67c | 1 | 2 |
| 30 | 0x4ed680 | 0x4ed6a4 | 1 | 2 |
| 31 | 0x4ed6a8 | 0x4ed6bc | 1 | 2 |
| 32 | 0x4ed6c0 | 0x4ed6ec | 1 | 2 |
| 33 | 0x4ed6f0 | 0x4ed7a8 | 1 | 2 |
| 34 | 0x4ed848 | 0x4ed968 | 1 | 2 |
| 35 | 0x4ed7b4 | 0x4ed7c8 | 11 | 2 |
| 36 | 0x4ed7cc | 0x4ed7d0 | 1 | 2 |
| 37 | 0x4ed7d4 | 0x4ed838 | 3 | 1 |
| 38 | 0x4eda58 | 0x4edb30 | 1 | 1 |
| 39 | 0x4ed83c | 0x4ed844 | 2 | 1 |
| 40 | 0x4edb34 | 0x4edb40 | 2 | 1 |
| 41 | 0x4edb64 | 0x4edb70 | 11 | 2 |
| 42 | 0x4edb70 | 0x4edb70 | 1 | 1 |
| 43 | 0x4edb70 | 0x4edb78 | 2 | 2 |
| 44 | 0x4edb7c | 0x4edba0 | 3 | 2 |
| 45 | 0x4edba4 | 0x4edc18 | 1 | 2 |
| 46 | 0x4edc5c | 0x4edc5c | 1 | 1 |
| 47 | 0x4edc1c | 0x4edc20 | 1 | 2 |
| 48 | 0x4edc24 | 0x4edc58 | 1 | 1 |
| 49 | 0x4edc60 | 0x4edc60 | 2 | 1 |
| 50 | 0x4edc64 | 0x4edca0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 56 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x4ed464\n0x4ed4b3"]
    BB1["Block 1\n0x4ed4b4\n0x4ed4c3"]
    BB2["Block 2\n0x4ed4c4\n0x4ed4d3"]
    BB3["Block 3\n0x4ed4d4\n0x4ed4e7"]
    BB4["Block 4\n0x4ed4e8\n0x4ed533"]
    BB5["Block 5\n0x4ed534\n0x4ed583"]
    BB6["Block 6\n0x4ed584\n0x4ed593"]
    BB7["Block 7\n0x4ed594\n0x4ed5a3"]
    BB8["Block 8\n0x4ed5a4\n0x4ed5b7"]
    BB9["Block 9\n0x4ed5b8\n0x4ed5cb"]
    BB10["Block 10\n0x4ed5cc\n0x4ed5d7"]
    BB11["Block 11\n0x4ed5d8\n0x4ed5db"]
    BB12["Block 12\n0x4ed5dc\n0x4ed5e3"]
    BB13["Block 13\n0x4ed5e4\n0x4ed5eb"]
    BB14["Block 14\n0x4ed5ec\n0x4ed5f3"]
    BB15["Block 15\n0x4ed5f4\n0x4ed5fb"]
    BB16["Block 16\n0x4ed5fc\n0x4ed60b"]
    BB17["Block 17\n0x4ed60c\n0x4ed63b"]
    BB18["Block 18\n0x4ed63c\n0x4ed64b"]
    BB19["Block 19\n0x4ed64c\n0x4ed677"]
    BB20["Block 20\n0x4ed678\n0x4ed67f"]
    BB21["Block 21\n0x4ed680\n0x4ed6a7"]
    BB22["Block 22\n0x4ed6a8\n0x4ed6bf"]
    BB23["Block 23\n0x4ed6c0\n0x4ed6ef"]
    BB24["Block 24\n0x4ed6f0\n0x4ed7ab"]
    BB25["Block 25\n0x4ed7ac\n0x4ed7b3"]
    BB26["Block 26\n0x4ed7b4\n0x4ed7cb"]
    BB27["Block 27\n0x4ed7cc\n0x4ed7d3"]
    BB28["Block 28\n0x4ed7d4\n0x4ed83b"]
    BB29["Block 29\n0x4ed83c\n0x4ed847"]
    BB30["Block 30\n0x4ed848\n0x4ed96b"]
    BB31["Block 31\n0x4ed96c\n0x4ed96f"]
    BB32["Block 32\n0x4ed970\n0x4ed97f"]
    BB33["Block 33\n0x4ed980\n0x4ed9a7"]
    BB34["Block 34\n0x4ed9a8\n0x4ed9af"]
    BB35["Block 35\n0x4ed9b0\n0x4ed9d3"]
    BB36["Block 36\n0x4ed9d4\n0x4ed9db"]
    BB37["Block 37\n0x4ed9dc\n0x4ed9f7"]
    BB38["Block 38\n0x4ed9f8\n0x4ed9ff"]
    BB39["Block 39\n0x4eda00\n0x4eda1f"]
    BB40["Block 40\n0x4eda20\n0x4eda3f"]
    BB41["Block 41\n0x4eda40\n0x4eda57"]
    BB42["Block 42\n0x4eda58\n0x4edb33"]
    BB43["Block 43\n0x4edb34\n0x4edb43"]
    BB44["Block 44\n0x4edb44\n0x4edb57"]
    BB45["Block 45\n0x4edb58\n0x4edb5b"]
    BB46["Block 46\n0x4edb5c\n0x4edb5f"]
    BB47["Block 47\n0x4edb60\n0x4edb63"]
    BB48["Block 48\n0x4edb64\n0x4edb7b"]
    BB49["Block 49\n0x4edb7c\n0x4edba3"]
    BB50["Block 50\n0x4edba4\n0x4edc1b"]
    BB51["Block 51\n0x4edc1c\n0x4edc23"]
    BB52["Block 52\n0x4edc24\n0x4edc5b"]
    BB53["Block 53\n0x4edc5c\n0x4edc5f"]
    BB54["Block 54\n0x4edc60\n0x4edc63"]
    BB55["Block 55\n0x4edc64\n0x4edca3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB49
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB32
    BB6 -->|"UNCONDITIONAL JUMP"| BB49
    BB7 -->|"UNCONDITIONAL JUMP"| BB48
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB28
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB46
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB26
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB12
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB13
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB14
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB46
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB46
    BB30 -->|"CONDITIONAL JUMP"| BB28
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB46
    BB32 -->|"CONDITIONAL JUMP"| BB48
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB43
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB43
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB44
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB44
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB45
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB46
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB7
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB7
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB8
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB29
    BB43 -->|"UNCONDITIONAL JUMP"| BB48
    BB44 -->|"UNCONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB32
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB55
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB54
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ed464 | 0x4ed4b3 | 20 |
| 1 | 0x4ed4b4 | 0x4ed4c3 | 4 |
| 2 | 0x4ed4c4 | 0x4ed4d3 | 4 |
| 3 | 0x4ed4d4 | 0x4ed4e7 | 5 |
| 4 | 0x4ed4e8 | 0x4ed533 | 19 |
| 5 | 0x4ed534 | 0x4ed583 | 20 |
| 6 | 0x4ed584 | 0x4ed593 | 4 |
| 7 | 0x4ed594 | 0x4ed5a3 | 4 |
| 8 | 0x4ed5a4 | 0x4ed5b7 | 5 |
| 9 | 0x4ed5b8 | 0x4ed5cb | 5 |
| 10 | 0x4ed5cc | 0x4ed5d7 | 3 |
| 11 | 0x4ed5d8 | 0x4ed5db | 1 |
| 12 | 0x4ed5dc | 0x4ed5e3 | 2 |
| 13 | 0x4ed5e4 | 0x4ed5eb | 2 |
| 14 | 0x4ed5ec | 0x4ed5f3 | 2 |
| 15 | 0x4ed5f4 | 0x4ed5fb | 2 |
| 16 | 0x4ed5fc | 0x4ed60b | 4 |
| 17 | 0x4ed60c | 0x4ed63b | 12 |
| 18 | 0x4ed63c | 0x4ed64b | 4 |
| 19 | 0x4ed64c | 0x4ed677 | 11 |
| 20 | 0x4ed678 | 0x4ed67f | 2 |
| 21 | 0x4ed680 | 0x4ed6a7 | 10 |
| 22 | 0x4ed6a8 | 0x4ed6bf | 6 |
| 23 | 0x4ed6c0 | 0x4ed6ef | 12 |
| 24 | 0x4ed6f0 | 0x4ed7ab | 47 |
| 25 | 0x4ed7ac | 0x4ed7b3 | 2 |
| 26 | 0x4ed7b4 | 0x4ed7cb | 6 |
| 27 | 0x4ed7cc | 0x4ed7d3 | 2 |
| 28 | 0x4ed7d4 | 0x4ed83b | 26 |
| 29 | 0x4ed83c | 0x4ed847 | 3 |
| 30 | 0x4ed848 | 0x4ed96b | 73 |
| 31 | 0x4ed96c | 0x4ed96f | 1 |
| 32 | 0x4ed970 | 0x4ed97f | 4 |
| 33 | 0x4ed980 | 0x4ed9a7 | 10 |
| 34 | 0x4ed9a8 | 0x4ed9af | 2 |
| 35 | 0x4ed9b0 | 0x4ed9d3 | 9 |
| 36 | 0x4ed9d4 | 0x4ed9db | 2 |
| 37 | 0x4ed9dc | 0x4ed9f7 | 7 |
| 38 | 0x4ed9f8 | 0x4ed9ff | 2 |
| 39 | 0x4eda00 | 0x4eda1f | 8 |
| 40 | 0x4eda20 | 0x4eda3f | 8 |
| 41 | 0x4eda40 | 0x4eda57 | 6 |
| 42 | 0x4eda58 | 0x4edb33 | 55 |
| 43 | 0x4edb34 | 0x4edb43 | 4 |
| 44 | 0x4edb44 | 0x4edb57 | 5 |
| 45 | 0x4edb58 | 0x4edb5b | 1 |
| 46 | 0x4edb5c | 0x4edb5f | 1 |
| 47 | 0x4edb60 | 0x4edb63 | 1 |
| 48 | 0x4edb64 | 0x4edb7b | 6 |
| 49 | 0x4edb7c | 0x4edba3 | 10 |
| 50 | 0x4edba4 | 0x4edc1b | 30 |
| 51 | 0x4edc1c | 0x4edc23 | 2 |
| 52 | 0x4edc24 | 0x4edc5b | 14 |
| 53 | 0x4edc5c | 0x4edc5f | 1 |
| 54 | 0x4edc60 | 0x4edc63 | 1 |
| 55 | 0x4edc64 | 0x4edca3 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 23 | 35 |
| 35 | 36 |
| 20 | 37 |
| 19 | 38 |
| 19 | 39 |
| 9 | 40 |
| 8 | 41 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 45 | 49 |
| 44 | 50 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x4edca4, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x4edde4, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x4edde4, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x4edca4, 8) |
| call_arg | callee: (ram, 0x4edde4, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x4edde4, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GenerateRoadBlocks["GenerateRoadBlocks"]
    GenerateRoadBlocks_caller["GenerateRoadBlocks"]
    GenerateRoadBlocks_caller --> GenerateRoadBlocks
    FindPlayerWanted_callee["FindPlayerWanted"]
    GenerateRoadBlocks -->|"call"| FindPlayerWanted_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GenerateRoadBlocks -->|"call"| FindPlayerVehicle_callee
    memset_callee["memset"]
    GenerateRoadBlocks -->|"call"| memset_callee
    GetRoadBlockNodeInfo_callee["GetRoadBlockNodeInfo"]
    GenerateRoadBlocks -->|"call"| GetRoadBlockNodeInfo_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    GenerateRoadBlocks -->|"call"| ProcessLineOfSight_callee
    CreateRoadBlockBetween2Points_callee["CreateRoadBlockBetween2Points"]
    GenerateRoadBlocks -->|"call"| CreateRoadBlockBetween2Points_callee
    Normalise_callee["Normalise"]
    GenerateRoadBlocks -->|"call"| Normalise_callee
    CreateRoadBlockBetween2Points_callee["CreateRoadBlockBetween2Points"]
    GenerateRoadBlocks -->|"call"| CreateRoadBlockBetween2Points_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    GenerateRoadBlocks -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    GenerateRoadBlocks -->|"call"| FindPlayerCoors_callee
    rand_callee["rand"]
    GenerateRoadBlocks -->|"call"| rand_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    GenerateRoadBlocks -->|"call"| FindPlayerWanted_callee
    GetRoadBlockNodeInfo_callee["GetRoadBlockNodeInfo"]
    GenerateRoadBlocks -->|"call"| GetRoadBlockNodeInfo_callee
    CreateRoadBlockBetween2Points_callee["CreateRoadBlockBetween2Points"]
    GenerateRoadBlocks -->|"call"| CreateRoadBlockBetween2Points_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    GenerateRoadBlocks -->|"call"| FindPlayerCoors_callee
    CreateRoadBlockBetween2Points_callee["CreateRoadBlockBetween2Points"]
    GenerateRoadBlocks -->|"call"| CreateRoadBlockBetween2Points_callee
    _CMatrix_callee["~CMatrix"]
    GenerateRoadBlocks -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    GenerateRoadBlocks -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateRoadBlocks` | `CRoadBlocks` | `0x32cce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x4ed4a8` | No | Yes | FindPlayerWanted |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4ed4bc` | No | Yes | FindPlayerVehicle |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4ed4e4` | No | Yes | memset |
| `GetRoadBlockNodeInfo` | `CRoadBlocks` | `0x4edca4` | `0x4ed6a0` | No | No |  |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x4ed7a4` | No | Yes | ProcessLineOfSight |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` | `0x4ed840` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4ed8bc` | No | Yes | Normalise |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` | `0x4ed948` | No | No |  |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4ed988` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4ed9b8` | No | Yes | FindPlayerCoors |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4eda04` | No | Yes | rand |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x4eda10` | No | Yes | FindPlayerWanted |
| `GetRoadBlockNodeInfo` | `CRoadBlocks` | `0x4edca4` | `0x4eda38` | No | No |  |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` | `0x4edad0` | No | No |  |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4edbdc` | No | Yes | FindPlayerCoors |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` | `0x4edc50` | No | No |  |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x4edc68` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x4edc70` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947720` | — | — | DATA | No | Yes |
| `0x32ccec` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | COMPUTED_CALL | Yes | Yes |
| `0x872808` | — | — | INDIRECTION | No | Yes |
| `0x8b81d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | WRITE | Yes | Yes |

## Class Context: `CRoadBlocks`

```mermaid
classDiagram
    class CRoadBlocks {
        undefined ?
        Init()
        GenerateRoadBlockPedsForCar()
        RegisterScriptRoadBlock()
        ClearScriptRoadBlocks()
        GenerateRoadBlocks()
    }
    note "No inheritance relations found"
```

